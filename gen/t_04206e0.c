#include "web.h"
u32 f_425f00(u32,u32);
u32 f_426620(u32,u32);
u32 f_426d40(u32,u32);
u32 f_426e40(u32,u32);
u32 f_426ea0(u32,u32);
u32 f_426fd0(u32,u32);
u32 f_4206e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4206e0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L420924;}
L420714:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4207a8;}
L42071c:;
x0=MV(eax,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42071c;}
L420763:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4207a8:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L420846;}
L4207b1:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4207b1;}
L420801:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420846:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
L42084f:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x4=S_punpcklbw(x4,x5);
x2=S_pmullw(x2,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(ebx,0));
x4=S_pmullw(x4,MV(ebx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,x3);
x0=S_paddw(x0,x4);
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42084f;}
L4208df:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420924:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L420b78;}
L42092d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4209ca;}
L420935:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420935;}
L420985:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4209ca:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L420a7f;}
L4209d3:;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L4209e2:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,x4);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4209e2;}
L420a3a:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420a7f:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L420a97:;
x4=MV(eax,0);
x2=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x2=S_pmullw(x2,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_punpcklbw(x0,x5);
x2=S_paddw(x2,x3);
x3=x4;
x3=S_punpcklbw(x3,x5);
x0=S_pmullw(x0,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_paddw(x0,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420a97;}
L420b33:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420b78:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L420c5e;}
L420b80:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
L420b89:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x4=S_punpcklbw(x4,x5);
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,x3);
x0=S_paddw(x0,x4);
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420b89;}
L420c19:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420c5e:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L420db8;}
L420c67:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,x3);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L420ccb:;
x4=MV(eax,0);
x3=MV(eax,1);
x2=x4;
x2=S_punpckhbw(x2,x5);
x1=x3;
x1=S_punpckhbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,x3);
x2=S_paddw(x2,x1);
x1=MV(esi,0);
x4=S_psraw(x4,0x4ull);
x2=S_psraw(x2,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x4=S_packuswb(x4,x2);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,x4);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420ccb;}
L420d73:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L420db8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433ca20u;
ebx=ebx+0x433ca20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,x3);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L420e25:;
x3=MV(eax,0);
x4=MV(eax,1);
x1=x3;
x1=S_punpckhbw(x1,x5);
x2=x4;
x2=S_punpckhbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x4=S_punpcklbw(x4,x5);
x3=S_pmullw(x3,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x3=S_paddw(x3,MV(0x433ca10u,0));
x1=S_pmullw(x1,MV(edx,0));
x2=S_pmullw(x2,MV(edx,16));
x1=S_paddw(x1,MV(0x433ca10u,0));
x3=S_paddw(x3,x4);
x1=S_paddw(x1,x2);
x3=S_psraw(x3,0x4ull);
x1=S_psraw(x1,0x4ull);
x4=x3;
x4=S_packuswb(x4,x1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_pmullw(x2,MV(ebx,0));
x1=S_pmullw(x1,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,x1);
x1=MV(esi,0);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_paddw(x0,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420e25;}
L420f01:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_420f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L420f50:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 n=1;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42114f;}
L420f86:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L421009;}
L420f8a:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L420f8a;}
L420fd5:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421009:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42109e;}
L421012:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx*2,0));
x1=v_d(M32(esi,0));
x0=S_pavgb(x0,x2);
x3=v_d(M32(esi+edi,0));
x2=S_pavgb(x2,x4);
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421012;}
L42106a:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42109e:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L4210a7:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx*2,0));
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4210a7;}
L42111b:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42114f:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42137e;}
L421158:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4211f2;}
L421160:;
x0=v_d(M32(eax,0));
x4=v_d(M32(eax,1));
x2=v_d(M32(eax+ecx,0));
x1=v_d(M32(esi,0));
x0=S_pavgb(x0,x4);
x4=v_d(M32(eax+ecx,1));
x3=v_d(M32(esi+edi,0));
x2=S_pavgb(x2,x4);
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421160;}
L4211be:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4211f2:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4212a8;}
L4211fb:;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L42120a:;
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x1=v_d(M32(eax+ecx,1));
x2=S_pavgb(x2,x3);
x4=S_pavgb(x4,x1);
x0=S_pavgb(x0,x2);
x2=S_pavgb(x2,x4);
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42120a;}
L421274:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4212a8:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L4212c0:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4212c0;}
L42134a:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42137e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42143d;}
L421386:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L42138f:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx,1));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x1);
x1=v_d(M32(esi,0));
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_pmaddubsw(x2,MV(edx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42138f;}
L421409:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42143d:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42152e;}
L421446:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L421470:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421470;}
L4214fa:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42152e:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x0);
eax=eax+ecx;
L421565:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
eax=eax+ecx;
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x2=S_packuswb(x2,x2);
x4=S_packuswb(x4,x4);
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421565;}
L42161a:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,48);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_421650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L421650:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 n=1;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L421886;}
L421686:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42171e;}
L42168e:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42168e;}
L4216d9:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42171e:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4217c4;}
L421727:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx*2,0));
x1=v_q(M64(esi,0));
x0=S_pavgb(x0,x2);
x3=v_q(M64(esi+edi,0));
x2=S_pavgb(x2,x4);
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421727;}
L42177f:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4217c4:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L4217cd:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx*2,0));
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4217cd;}
L421841:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421886:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L421ae8;}
L42188f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42193a;}
L421897:;
x0=v_q(M64(eax,0));
x4=v_q(M64(eax,1));
x2=v_q(M64(eax+ecx,0));
x1=v_q(M64(esi,0));
x0=S_pavgb(x0,x4);
x4=v_q(M64(eax+ecx,1));
x3=v_q(M64(esi+edi,0));
x2=S_pavgb(x2,x4);
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421897;}
L4218f5:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42193a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L421a01;}
L421943:;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L421952:;
x2=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x1=v_q(M64(eax+ecx,1));
x2=S_pavgb(x2,x3);
x4=S_pavgb(x4,x1);
x0=S_pavgb(x0,x2);
x2=S_pavgb(x2,x4);
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421952;}
L4219bc:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421a01:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L421a19:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421a19;}
L421aa3:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421ae8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L421bb8;}
L421af0:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L421af9:;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx,1));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x1);
x1=v_q(M64(esi,0));
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_pmaddubsw(x2,MV(edx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421af9;}
L421b73:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421bb8:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L421cba;}
L421bc1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L421beb:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421beb;}
L421c75:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421cba:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x0);
eax=eax+ecx;
L421cf1:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
eax=eax+ecx;
x4=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x2=S_packuswb(x2,x2);
x4=S_packuswb(x4,x4);
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421cf1;}
L421da6:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_421df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L421df0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L422014;}
L421e24:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L421eb8;}
L421e2c:;
x0=MV(eax,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421e2c;}
L421e73:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421eb8:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L421f56;}
L421ec1:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421ec1;}
L421f11:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L421f56:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L421f5f:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L421f5f;}
L421fcf:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422014:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L422244;}
L42201d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4220ba;}
L422025:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422025;}
L422075:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4220ba:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42216f;}
L4220c3:;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L4220d2:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,x4);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4220d2;}
L42212a:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42216f:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L422187:;
x4=MV(eax,0);
x2=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422187;}
L4221ff:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422244:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42230a;}
L42224c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L422255:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422255;}
L4222c5:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42230a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42242c;}
L422313:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L42235b:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x2=x4;
x2=S_punpckhbw(x2,x3);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x4=S_packuswb(x4,x2);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42235b;}
L4223e7:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42242c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L42247d:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x2=x4;
x2=S_punpckhbw(x2,x3);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=x1;
x3=S_punpckhbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x4=S_packuswb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x1=S_punpcklbw(x1,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42247d;}
L422529:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,48);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_422570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L422570:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 t=(esp+52);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 t=(esp+48);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4227d9;}
L4225ac:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L422646;}
L4225b4:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax+ecx,0));
x0=S_punpckldq(x0,x1);
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4225b4;}
L422612:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422646:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4226ee;}
L42264f:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x1=v_d(M32(eax+ecx*2,0));
x2=S_punpckldq(x2,x1);
x1=v_d(M32(esi,0));
x0=S_punpckldq(x0,x2);
x3=v_d(M32(esi+edi,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x4=v_q(M64(ebp,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42264f;}
L4226ba:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4226ee:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
L4226f7:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx*2,0));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x2);
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x4=S_pmullw(x4,MV(ebx,16));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,MV(0x433ca10u,0));
x1=v_d(M32(esi,0));
x2=S_paddw(x2,x4);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4226f7;}
L4227a5:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4227d9:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L422a71;}
L4227e2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42288f;}
L4227ea:;
x0=v_d(M32(eax,0));
x4=v_d(M32(eax,1));
x1=v_d(M32(eax+ecx,0));
x0=S_punpckldq(x0,x1);
x2=v_d(M32(eax+ecx,1));
x4=S_punpckldq(x4,x2);
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4227ea;}
L42285b:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42288f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L422961;}
L422898:;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L4228a7:;
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x1=v_d(M32(eax+ecx,0));
x2=S_punpckldq(x2,x1);
x1=v_d(M32(eax+ecx,1));
x3=S_punpckldq(x3,x1);
x2=S_pavgb(x2,x3);
x0=S_punpckldq(x0,x2);
x4=S_pshuflw(x4,x2,14);
x1=v_d(M32(esi,0));
x0=S_pavgb(x0,x2);
x3=v_d(M32(esi+edi,0));
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4228a7;}
L42292d:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422961:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
x0=S_punpcklbw(x0,x5);
L42297d:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_d(M32(esi+edi,0));
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x2);
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x0=S_paddw(x0,x1);
x1=MV(ebx,16);
x1=S_pmullw(x1,x4);
x2=S_paddw(x2,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x1=v_d(M32(esi,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42297d;}
L422a3d:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422a71:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L422b6a;}
L422a79:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
L422a82:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx,1));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,MV(0x433ca10u,0));
x1=v_d(M32(esi,0));
x2=S_paddw(x2,x4);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422a82;}
L422b36:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422b6a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L422c9d;}
L422b73:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L422ba9:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_punpcklbw(x2,x5);
x1=S_punpcklbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x1=v_d(M32(esi,0));
x4=S_paddw(x4,x3);
x3=v_d(M32(esi+edi,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422ba9;}
L422c69:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422c9d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433ca20u;
ebx=ebx+0x433ca20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x0=S_psraw(x0,0x4ull);
eax=eax+ecx;
L422cdc:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
eax=eax+ecx;
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x2=S_punpcklbw(x2,x5);
x1=S_punpcklbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x4=S_paddw(x4,x3);
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pmullw(x0,MV(ebx,0));
x3=MV(ebx,16);
x3=S_pmullw(x3,x2);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x4);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x3);
x3=v_d(M32(esi+edi,0));
x2=S_paddw(x2,x1);
x1=v_d(M32(esi,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422cdc;}
L422dcf:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_422e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L422e10:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 t=(esp+52);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 t=(esp+48);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4230a1;}
L422e4c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L422ef3;}
L422e54:;
x0=v_q(M64(eax,0));
x0=v_sethi(x0,M64(eax+ecx,0));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422e54;}
L422eae:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422ef3:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L422fa7;}
L422efc:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x2=v_sethi(x2,M64(eax+ecx*2,0));
x1=v_q(M64(esi,0));
x0=S_movlhps(x0,x2);
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422efc;}
L422f62:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L422fa7:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
L422fb0:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx*2,0));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x2);
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x4=S_pmullw(x4,MV(ebx,16));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,MV(0x433ca10u,0));
x1=v_q(M64(esi,0));
x2=S_paddw(x2,x4);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L422fb0;}
L42305c:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4230a1:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L423351;}
L4230aa:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42315f;}
L4230b2:;
x0=v_q(M64(eax,0));
x4=v_q(M64(eax,1));
x0=v_sethi(x0,M64(eax+ecx,0));
x4=v_sethi(x4,M64(eax+ecx,1));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4230b2;}
L42311a:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42315f:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L423232;}
L423168:;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L423177:;
x2=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x2=v_sethi(x2,M64(eax+ecx,0));
x3=v_sethi(x3,M64(eax+ecx,1));
x2=S_pavgb(x2,x3);
x0=S_movlhps(x0,x2);
x4=S_movhlps(x4,x2);
x1=v_q(M64(esi,0));
x0=S_pavgb(x0,x2);
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423177;}
L4231ed:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423232:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
x0=S_punpcklbw(x0,x5);
L42324e:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_q(M64(esi+edi,0));
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x2);
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x0=S_paddw(x0,x1);
x1=MV(ebx,16);
x1=S_pmullw(x1,x4);
x2=S_paddw(x2,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x1=v_q(M64(esi,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42324e;}
L42330c:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423351:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L423459;}
L423359:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
L423362:;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx,1));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_punpcklbw(x2,x5);
x4=S_punpcklbw(x4,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,MV(0x433ca10u,0));
x1=v_q(M64(esi,0));
x2=S_paddw(x2,x4);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423362;}
L423414:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423459:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42359b;}
L423462:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L423498:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_punpcklbw(x2,x5);
x1=S_punpcklbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x1=v_q(M64(esi,0));
x4=S_paddw(x4,x3);
x3=v_q(M64(esi+edi,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423498;}
L423556:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42359b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433ca20u;
ebx=ebx+0x433ca20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x0=S_psraw(x0,0x4ull);
eax=eax+ecx;
L4235da:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
eax=eax+ecx;
x4=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x2=S_punpcklbw(x2,x5);
x1=S_punpcklbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_paddw(x2,x1);
x4=S_paddw(x4,x3);
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pmullw(x0,MV(ebx,0));
x3=MV(ebx,16);
x3=S_pmullw(x3,x2);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(ebx,0));
x1=MV(ebx,16);
x1=S_pmullw(x1,x4);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x3);
x3=v_q(M64(esi+edi,0));
x2=S_paddw(x2,x1);
x1=v_q(M64(esi,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4235da;}
L4236cb:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_423710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L423710:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L423988;}
L423744:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4237e4;}
L42374c:;
x0=MV(eax,0);
x1=MV(esi,0);
x0=S_pavgb(x0,MV(ebp,0));
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42374c;}
L42379f:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4237e4:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42388e;}
L4237ed:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4237ed;}
L423849:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42388e:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
L423897:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x4=S_punpcklbw(x4,x5);
x2=S_pmullw(x2,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(ebx,0));
x4=S_pmullw(x4,MV(ebx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,x3);
x0=S_paddw(x0,x4);
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423897;}
L423943:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423988:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L423c10;}
L423991:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L423a3a;}
L423999:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423999;}
L4239f5:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423a3a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L423afb;}
L423a43:;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L423a52:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,x4);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423a52;}
L423ab6:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423afb:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433ca20u;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L423b13:;
x4=MV(eax,0);
x2=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x2=S_pmullw(x2,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_punpcklbw(x0,x5);
x2=S_paddw(x2,x3);
x3=x4;
x3=S_punpcklbw(x3,x5);
x0=S_pmullw(x0,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_paddw(x0,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423b13;}
L423bcb:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423c10:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L423d12;}
L423c18:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
L423c21:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x4;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x4=S_punpcklbw(x4,x5);
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,x3);
x0=S_paddw(x0,x4);
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423c21;}
L423ccd:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423d12:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L423e78;}
L423d1b:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433ca20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,x3);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L423d7f:;
x4=MV(eax,0);
x3=MV(eax,1);
x2=x4;
x2=S_punpckhbw(x2,x5);
x1=x3;
x1=S_punpckhbw(x1,x5);
x4=S_punpcklbw(x4,x5);
x3=S_punpcklbw(x3,x5);
x4=S_pmullw(x4,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,x3);
x2=S_paddw(x2,x1);
x1=MV(esi,0);
x4=S_psraw(x4,0x4ull);
x2=S_psraw(x2,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x4=S_packuswb(x4,x2);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,x4);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423d7f;}
L423e33:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L423e78:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433ca20u;
ebx=ebx+0x433ca20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pmullw(x0,MV(edx,0));
x1=S_pmullw(x1,MV(edx,16));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_pmullw(x2,MV(edx,0));
x3=S_pmullw(x3,MV(edx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,x1);
x2=S_paddw(x2,x3);
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L423ee5:;
x3=MV(eax,0);
x4=MV(eax,1);
x1=x3;
x1=S_punpckhbw(x1,x5);
x2=x4;
x2=S_punpckhbw(x2,x5);
x3=S_punpcklbw(x3,x5);
x4=S_punpcklbw(x4,x5);
x3=S_pmullw(x3,MV(edx,0));
x4=S_pmullw(x4,MV(edx,16));
x3=S_paddw(x3,MV(0x433ca10u,0));
x1=S_pmullw(x1,MV(edx,0));
x2=S_pmullw(x2,MV(edx,16));
x1=S_paddw(x1,MV(0x433ca10u,0));
x3=S_paddw(x3,x4);
x1=S_paddw(x1,x2);
x3=S_psraw(x3,0x4ull);
x1=S_psraw(x1,0x4ull);
x4=x3;
x4=S_packuswb(x4,x1);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_pmullw(x2,MV(ebx,0));
x1=S_pmullw(x1,MV(ebx,16));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_pmullw(x0,MV(ebx,0));
x3=S_pmullw(x3,MV(ebx,16));
x2=S_paddw(x2,x1);
x1=MV(esi,0);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_paddw(x0,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x1=S_punpcklbw(x1,x5);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L423ee5;}
L423fdd:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_424030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L424030:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 t=(esp+52);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 t=(esp+48);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424281;}
L42406c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424106;}
L424074:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax+ecx,0));
x0=S_punpckldq(x0,x1);
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424074;}
L4240d2:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424106:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4241ae;}
L42410f:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x1=v_d(M32(eax+ecx*2,0));
x2=S_punpckldq(x2,x1);
x1=v_d(M32(esi,0));
x0=S_punpckldq(x0,x2);
x3=v_d(M32(esi+edi,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x4=v_q(M64(ebp,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42410f;}
L42417a:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4241ae:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L4241b7:;
x0=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx*2,0));
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4241b7;}
L42424d:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424281:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4244fd;}
L42428a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424337;}
L424292:;
x0=v_d(M32(eax,0));
x4=v_d(M32(eax,1));
x1=v_d(M32(eax+ecx,0));
x0=S_punpckldq(x0,x1);
x2=v_d(M32(eax+ecx,1));
x4=S_punpckldq(x4,x2);
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424292;}
L424303:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424337:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L424409;}
L424340:;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L42434f:;
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x1=v_d(M32(eax+ecx,0));
x2=S_punpckldq(x2,x1);
x1=v_d(M32(eax+ecx,1));
x3=S_punpckldq(x3,x1);
x2=S_pavgb(x2,x3);
x0=S_punpckldq(x0,x2);
x4=S_pshuflw(x4,x2,14);
x1=v_d(M32(esi,0));
x0=S_pavgb(x0,x2);
x3=v_d(M32(esi+edi,0));
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42434f;}
L4243d5:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424409:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L424421:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424421;}
L4244c9:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4244fd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4245de;}
L424505:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L42450e:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x2=v_d(M32(eax+ecx,0));
x4=v_d(M32(eax+ecx,1));
x3=v_d(M32(esi+edi,0));
x0=S_punpcklbw(x0,x1);
x1=v_d(M32(esi,0));
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_pmaddubsw(x2,MV(edx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42450e;}
L4245aa:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4245de:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4246ed;}
L4245e7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L424611:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x4=v_d(M32(eax+ecx,0));
x3=v_d(M32(eax+ecx,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x1=v_d(M32(esi,0));
x3=v_d(M32(esi+edi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424611;}
L4246b9:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4246ed:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x0);
eax=eax+ecx;
L424724:;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,1));
eax=eax+ecx;
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=v_d(M32(esi+edi,0));
x1=v_d(M32(esi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x2=S_packuswb(x2,x2);
x4=S_packuswb(x4,x4);
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x0=S_movlhps(x0,x2);
x0=S_packuswb(x0,x2);
x2=v_q(M64(ebp,0));
x0=S_pavgb(x0,x2);
x0=S_punpcklbw(x0,x5);
x2=S_movhlps(x2,x0);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424724;}
L4247f7:;
x4=S_pshuflw(x4,x6,14);
x3=S_pshuflw(x3,x7,14);
x6=S_paddw(x6,x4);
x7=S_paddd(x7,x3);
x5=S_pcmpgtw(x5,x6);
ecx=M32(esp,56);
x6=S_punpcklwd(x6,x5);
M32(ecx,0)=x7[0];
x4=S_pshuflw(x4,x6,14);
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_424830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L424830:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 t=(esp+52);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 t=(esp+48);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424aa9;}
L42486c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424913;}
L424874:;
x0=v_q(M64(eax,0));
x0=v_sethi(x0,M64(eax+ecx,0));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424874;}
L4248ce:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424913:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4249c7;}
L42491c:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x2=v_sethi(x2,M64(eax+ecx*2,0));
x1=v_q(M64(esi,0));
x0=S_movlhps(x0,x2);
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,x2);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42491c;}
L424982:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4249c7:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L4249d0:;
x0=v_q(M64(eax,0));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx*2,0));
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4249d0;}
L424a64:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424aa9:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L424d3d;}
L424ab2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424b67;}
L424aba:;
x0=v_q(M64(eax,0));
x4=v_q(M64(eax,1));
x0=v_sethi(x0,M64(eax+ecx,0));
x4=v_sethi(x4,M64(eax+ecx,1));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,x4);
x3=S_punpcklbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424aba;}
L424b22:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424b67:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L424c3a;}
L424b70:;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L424b7f:;
x2=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x2=v_sethi(x2,M64(eax+ecx,0));
x3=v_sethi(x3,M64(eax+ecx,1));
x2=S_pavgb(x2,x3);
x0=S_movlhps(x0,x2);
x4=S_movhlps(x4,x2);
x1=v_q(M64(esi,0));
x0=S_pavgb(x0,x2);
x3=v_q(M64(esi+edi,0));
x0=S_pavgb(x0,MV(ebp,0));
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424b7f;}
L424bf5:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424c3a:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L424c52:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_pavgb(x2,x1);
x4=S_pavgb(x4,x3);
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424c52;}
L424cf8:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424d3d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L424e2d;}
L424d45:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L424d4e:;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x2=v_q(M64(eax+ecx,0));
x4=v_q(M64(eax+ecx,1));
x3=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x1);
x1=v_q(M64(esi,0));
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_pmaddubsw(x2,MV(edx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424d4e;}
L424de8:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424e2d:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L424f4b;}
L424e36:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
eax=eax+ecx;
x0=S_psraw(x0,0x4ull);
L424e60:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x4=v_q(M64(eax+ecx,0));
x3=v_q(M64(eax+ecx,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x1=v_q(M64(esi,0));
x3=v_q(M64(esi+edi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x0=S_pavgw(x0,x2);
x2=S_pavgw(x2,x4);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=S_punpcklbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=(eax+ecx*2);
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424e60;}
L424f06:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L424f4b:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
x0=S_punpcklbw(x0,x1);
x0=S_pmaddubsw(x0,MV(edx,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x0);
eax=eax+ecx;
L424f82:;
x2=v_q(M64(eax,0));
x1=v_q(M64(eax,1));
eax=eax+ecx;
x4=v_q(M64(eax,0));
x3=v_q(M64(eax,1));
x2=S_punpcklbw(x2,x1);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=v_q(M64(esi+edi,0));
x1=v_q(M64(esi,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x2=S_packuswb(x2,x2);
x4=S_packuswb(x4,x4);
x0=S_punpcklbw(x0,x2);
x2=S_punpcklbw(x2,x4);
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_pmaddubsw(x2,MV(ebx,0));
x3=S_punpcklbw(x3,x5);
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
x1=S_punpcklbw(x1,x5);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=(esi+edi*2);
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L424f82;}
L425053:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_4250a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4250a0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
eax=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ebx=M32(esp,32);
esi=M32(esp,36);
edi=M32(esp,40);
ebp=M32(esp,44);
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x5=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4252fc;}
L4250d4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L425174;}
L4250dc:;
x0=MV(eax,0);
x1=MV(esi,0);
x0=S_pavgb(x0,MV(ebp,0));
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4250dc;}
L42512f:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L425174:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42521e;}
L42517d:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42517d;}
L4251d9:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42521e:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
L425227:;
x0=MV(eax,0);
x4=MV(eax+ecx,0);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L425227;}
L4252b7:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4252fc:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L425564;}
L425305:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4253ae;}
L42530d:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,MV(ebp,0));
x1=S_punpcklbw(x1,x5);
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42530d;}
L425369:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L4253ae:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L42546f;}
L4253b7:;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L4253c6:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x3);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_pavgb(x0,x4);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4253c6;}
L42542a:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42546f:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x433cb20u;
x0=MV(eax,0);
x3=MV(eax,1);
eax=eax+ecx;
x0=S_pavgb(x0,x3);
L425487:;
x4=MV(eax,0);
x2=MV(eax,1);
x1=MV(esi,0);
x4=S_pavgb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x3=x1;
x3=S_punpckhbw(x3,x5);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L425487;}
L42551f:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L425564:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L42564a;}
L42556c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
L425575:;
x0=MV(eax,0);
x4=MV(eax,1);
x1=MV(esi,0);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L425575;}
L425605:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L42564a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L425778;}
L425653:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x433cb20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L42569b:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x2=x4;
x2=S_punpckhbw(x2,x3);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x4=S_packuswb(x4,x2);
x0=S_pavgb(x0,x4);
x3=x1;
x3=S_punpckhbw(x3,x5);
x1=S_punpcklbw(x1,x5);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L42569b;}
L425733:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L425778:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx+0x433cb20u;
ebx=ebx+0x433cb20u;
x0=MV(eax,0);
x1=MV(eax,1);
x2=x0;
x2=S_punpckhbw(x2,x1);
x0=S_punpcklbw(x0,x1);
x2=S_pmaddubsw(x2,MV(edx,0));
x0=S_pmaddubsw(x0,MV(edx,0));
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x0=S_psraw(x0,0x4ull);
x2=S_psraw(x2,0x4ull);
eax=eax+ecx;
x0=S_packuswb(x0,x2);
L4257c9:;
x4=MV(eax,0);
x3=MV(eax,1);
x1=MV(esi,0);
x2=x4;
x2=S_punpckhbw(x2,x3);
x4=S_punpcklbw(x4,x3);
x2=S_pmaddubsw(x2,MV(edx,0));
x4=S_pmaddubsw(x4,MV(edx,0));
x3=x1;
x3=S_punpckhbw(x3,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x4=S_paddw(x4,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x4=S_psraw(x4,0x4ull);
x4=S_packuswb(x4,x2);
x2=x0;
x2=S_punpckhbw(x2,x4);
x0=S_punpcklbw(x0,x4);
x2=S_pmaddubsw(x2,MV(ebx,0));
x0=S_pmaddubsw(x0,MV(ebx,0));
x1=S_punpcklbw(x1,x5);
x2=S_paddw(x2,MV(0x433ca10u,0));
x0=S_paddw(x0,MV(0x433ca10u,0));
x2=S_psraw(x2,0x4ull);
x0=S_psraw(x0,0x4ull);
x0=S_packuswb(x0,x2);
x0=S_pavgb(x0,MV(ebp,0));
x2=x0;
x2=S_punpckhbw(x2,x5);
x0=S_punpcklbw(x0,x5);
x2=S_psubw(x2,x3);
x0=S_psubw(x0,x1);
x6=S_paddw(x6,x2);
x2=S_pmaddwd(x2,x2);
x6=S_paddw(x6,x0);
x0=S_pmaddwd(x0,x0);
x7=S_paddd(x7,x2);
x7=S_paddd(x7,x0);
x0=x4;
eax=eax+ecx;
esi=esi+edi;
ebp=ebp+M32(esp,48);
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))){goto L4257c9;}
L425891:;
x5=S_pcmpgtw(x5,x6);
x3=S_movhlps(x3,x7);
x4=x6;
x4=S_punpcklwd(x4,x5);
x6=S_punpckhwd(x6,x5);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
x3=S_pshufd(x3,x7,1);
x4=S_movhlps(x4,x6);
x7=S_paddd(x7,x3);
x6=S_paddd(x6,x4);
ecx=M32(esp,56);
x4=S_pshufd(x4,x6,1);
M32(ecx,0)=x7[0];
x6=S_paddd(x6,x4);
eax=x6[0];
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_425900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 of=0;u32 pf=0;
L425900:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0;fr=0;
esp-=4;M32(esp,0)=(g_efl&~0x8d5u)|0x202|(0?1:0)|(parity((u8)fr)?4:0)|(((i32)fr==0)?64:0)|(((i32)fr<0)?128:0)|(0?2048:0);
eax=M32(esp,0);esp+=4;
ecx=eax;
eax=eax^0x200000u;
esp-=4;M32(esp,0)=eax;
g_efl=M32(esp,0);esp+=4;cf=g_efl&1;pf=g_efl>>2&1;zf=g_efl>>6&1;sf=g_efl>>7&1;of=g_efl>>11&1;
esp-=4;M32(esp,0)=(g_efl&~0x8d5u)|0x202|(cf?1:0)|(pf?4:0)|(zf?64:0)|(sf?128:0)|(of?2048:0);
eax=M32(esp,0);esp+=4;
ecx=ecx^eax;
eax=0;
esi=M32(esp,20);
M32(esi,8)=eax;
{u32 n=0x15u&31,a=ecx;cf=a>>n&1;}
if(!cf){goto L425ad2;}
L425928:;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
edi=eax;
eax=0;
{u32 a=ebx,b=0x756e6547u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=eax;
{u32 a=edx,b=0x49656e69u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=ebp|eax;
{u32 a=ecx,b=0x6c65746eu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 b=eax,a=ebp;u32 r=a|b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L4259e5;}
L425955:;
{u32 a=ebx,b=0x68747541u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=eax;
{u32 a=edx,b=0x69746e65u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=esi|eax;
{u32 a=ecx,b=0x444d4163u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L4259e5;}
L42597c:;
eax=0x80000000u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
{u32 a=eax,b=0x80000001u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4259e5;}
L42598e:;
esi=eax;
eax=0x80000001u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
ebp=ebp|ecx;
ebp=ebp&0x801u;
{u32 a=esi,b=0x80000008u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4259e5;}
L4259ab:;
eax=0x80000008u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=0x1u;
ecx=0;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
{u32 n=0x1cu&31,a=edx;cf=a>>n&1;}
if(!cf){goto L425a6b;}
L4259c9:;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx&0xffu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L425a6b;}
L4259da:;
edx=edx&0xefffffffu;
goto L425a6b;
L4259e5:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0xffffffffu;
if((ca<cb)){goto L425a0a;}
L4259f3:;
eax=0x4u;
ecx=0x0u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=eax;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xfffu;
L425a0a:;
eax=0x1u;
ecx=0;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
edx=edx&0xbfefffffu;
{u32 a=ebp,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L425a3a;}
L425a22:;
edx=edx|0x40000000u;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0xfu)<<8);
{u8 a=(u8)(eax>>8),b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L425a3a;}
L425a34:;
edx=edx|0x100000u;
L425a3a:;
{u32 n=0x1cu&31,a=edx;cf=a>>n&1;}
if(!cf){goto L425a6b;}
L425a44:;
edx=edx&0xefffffffu;
{u32 a=esi,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L425a6b;}
L425a53:;
edx=edx|0x10000000u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L425a6b;}
L425a65:;
edx=edx&0xefffffffu;
L425a6b:;
ebp=ebp&0x800u;
ecx=ecx&0xfffff7ffu;
esi=edx;
ebp=ebp|ecx;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(esp,20);
if((ca<cb)){goto L425a94;}
L425a88:;
eax=0x7u;
ecx=0;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
M32(edi,8)=ebx;
L425a94:;
{u32 n=0x1bu&31,a=ebp;cf=a>>n&1;}
if(!cf){goto L425ac4;}
L425a9e:;
ecx=0;
TRAP(0x425aa0);
L425ac4:;
ebp=ebp&0xefffe7ffu;
{u32 t=(edi+8),b=0xffffffdfu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=esi;
edx=ebp;
L425ad2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_425c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L425c20:;
edx=M32(esp,4);
ecx=M32(esp,8);
eax=0;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L425c50;}
L425c33:;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L425c4a;}
L425c3c:;
M8(edx,0)=(u8)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=(edx+1);
if((fa!=fb)){goto L425c3c;}
L425c4a:;
esp+=4;SG(ecx);SG(edx);return eax;
L425c50:;
{u32 a=edx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L425c69;}
L425c5c:;
M8(edx,0)=(u8)eax;
ecx=(ecx-0x1u);
edx=(edx+1);
goto L425c50;
L425c69:;
M32(edx,0)=eax;
ecx=(ecx-0x4u);
{u32 a=ecx,b=0xfffffffcu;u32 r=a&b;(void)r;fr=r;}
edx=(edx+4);
if(!((i32)fr==0)){goto L425c69;}
L425c7d:;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L425c3c;}
L425c86:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_425c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L425c90:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,12);
edi=M32(esp,16);
ecx=M32(esp,20);
eax=0;
edx=0;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L425cc3;}
L425cab:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+1);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(edi,0));
edi=(edi+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L425cab;}
L425cbe:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L425cc3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_425dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L425dd0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=0;
edi=M32(esp,12);
ebx=M32(esp,16);
{u32 a=ebx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L425e40;}
L425de5:;
ecx=0x8u;
TRAP(0x425dea);
L425e40:;
edx=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_425f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L425f00:;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
ebx=0;
edx=M32(ecx,4);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,8);
ebx=0;
edx=M32(ecx,12);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,16);
ebx=0;
edx=M32(ecx,20);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,24);
ebx=0;
edx=M32(ecx,28);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,32);
ebx=0;
edx=M32(ecx,36);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,40);
ebx=0;
edx=M32(ecx,44);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,48);
ebx=0;
edx=M32(ecx,52);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,56);
ebx=0;
edx=M32(ecx,60);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,64);
ebx=0;
edx=M32(ecx,68);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,72);
ebx=0;
edx=M32(ecx,76);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,80);
ebx=0;
edx=M32(ecx,84);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,88);
ebx=0;
edx=M32(ecx,92);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,96);
ebx=0;
edx=M32(ecx,100);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,104);
ebx=0;
edx=M32(ecx,108);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,112);
ebx=0;
edx=M32(ecx,116);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,120);
ebx=0;
edx=M32(ecx,124);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
esp=esp+0x4u;
esp+=4;SG(edx);SG(esi);SG(edi);return eax;
}
u32 f_426620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L426620:;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,120);
ebx=0;
edx=M32(ecx,124);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,112);
ebx=0;
edx=M32(ecx,116);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,104);
ebx=0;
edx=M32(ecx,108);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,96);
ebx=0;
edx=M32(ecx,100);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,88);
ebx=0;
edx=M32(ecx,92);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,80);
ebx=0;
edx=M32(ecx,84);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,72);
ebx=0;
edx=M32(ecx,76);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,64);
ebx=0;
edx=M32(ecx,68);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,56);
ebx=0;
edx=M32(ecx,60);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,48);
ebx=0;
edx=M32(ecx,52);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,40);
ebx=0;
edx=M32(ecx,44);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,32);
ebx=0;
edx=M32(ecx,36);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,24);
ebx=0;
edx=M32(ecx,28);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,16);
ebx=0;
edx=M32(ecx,20);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
eax=M32(ecx,8);
ebx=0;
edx=M32(ecx,12);
eax=eax^esi;
ecx=0;
edx=edx^esi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
edi=edi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
edi=edi^M32(ebp+ebx,1536);
edi=edi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
edi=edi^M32(ebp+eax,1024);
edi=edi^M32(ebp+edx,1280);
eax=M32(ecx,0);
ebx=0;
edx=M32(ecx,4);
eax=eax^edi;
ecx=0;
edx=edx^edi;
eax=eax&0xfcfcfcfcu;
edx=edx&0xcfcfcfcfu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
esi=esi^M32(ebp+ebx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esi=esi^M32(ebp+ecx,512);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^M32(ebp+ebx,256);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi^M32(ebp+ecx,768);
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
eax=eax&0xffu;
edx=edx&0xffu;
esi=esi^M32(ebp+ebx,1536);
esi=esi^M32(ebp+ecx,1792);
ecx=M32(esp,0);
esi=esi^M32(ebp+eax,1024);
esi=esi^M32(ebp+edx,1280);
esp=esp+0x4u;
esp+=4;SG(edx);SG(esi);SG(edi);return eax;
}
u32 f_426d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L426d40:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
eax=M32(esi,0);
ebx=M32(esp,28);
edi=M32(esi,4);
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=eax;
eax=eax^edi;
eax=eax&0xf0f0f0f0u;
esi=esi^eax;
edi=edi^eax;
{u32 n=20;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0xfff0000fu;
eax=eax^edi;
esi=esi^edi;
{u32 n=14;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax;
eax=eax^esi;
eax=eax&0x33333333u;
edi=edi^eax;
esi=esi^eax;
{u32 n=22;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=esi;
esi=esi^edi;
esi=esi&0x3fc03fcu;
eax=eax^esi;
edi=edi^esi;
{u32 n=9;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=eax;
eax=eax^edi;
eax=eax&0xaaaaaaaau;
esi=esi^eax;
edi=edi^eax;
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esp-=4;M32(esp,0)=0x426dacu;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+1876);
ecx=M32(esp,24);
{u32 a=ebx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L426dca;}
L426dc0:;
SG(ebp);SG(esi);SG(edi);CP(0x426dc5)g_esp=esp;eax=f_425f00(ecx,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);
goto L426dcf;
L426dca:;
SG(ebp);SG(esi);SG(edi);CP(0x426dcf)g_esp=esp;eax=f_426620(ecx,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);
L426dcf:;
edx=M32(esp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0xaaaaaaaau;
eax=eax^edi;
esi=esi^edi;
{u32 n=23;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax;
eax=eax^esi;
eax=eax&0x3fc03fcu;
edi=edi^eax;
esi=esi^eax;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0x33333333u;
eax=eax^edi;
esi=esi^edi;
{u32 n=18;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=esi;
esi=esi^eax;
esi=esi&0xfff0000fu;
edi=edi^esi;
eax=eax^esi;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=edi;
edi=edi^eax;
edi=edi&0xf0f0f0f0u;
esi=esi^edi;
eax=eax^edi;
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
M32(edx,0)=eax;
M32(edx,4)=esi;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_426e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L426e40:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
esi=M32(eax,0);
ebx=M32(esp,28);
{u32 n=3;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=M32(eax,4);
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esp-=4;M32(esp,0)=0x426e5eu;
ebp=M32(esp,0);esp+=4;
ebp=(ebp+1698);
ecx=M32(esp,24);
{u32 a=ebx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L426e7c;}
L426e72:;
SG(ebp);SG(esi);SG(edi);CP(0x426e77)g_esp=esp;eax=f_425f00(ecx,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);
goto L426e81;
L426e7c:;
SG(ebp);SG(esi);SG(edi);CP(0x426e81)g_esp=esp;eax=f_426620(ecx,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);
L426e81:;
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
eax=M32(esp,20);
{u32 n=3;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
M32(eax,0)=edi;
M32(eax,4)=esi;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_426ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L426ea0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,8);
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(ebx,4);
esp=esp-0xcu;
{u32 n=4;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edi;
edi=edi^esi;
edi=edi&0xf0f0f0f0u;
edx=edx^edi;
esi=esi^edi;
{u32 n=20;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=esi;
esi=esi^edx;
esi=esi&0xfff0000fu;
edi=edi^esi;
edx=edx^esi;
{u32 n=14;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=edi;
edi=edi^edx;
edi=edi&0x33333333u;
esi=esi^edi;
edx=edx^edi;
{u32 n=22;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edx;
edx=edx^esi;
edx=edx&0x3fc03fcu;
edi=edi^edx;
esi=esi^edx;
{u32 n=9;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edi;
edi=edi^esi;
edi=edi&0xaaaaaaaau;
edx=edx^edi;
esi=esi^edi;
{u32 n=3;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
M32(ebx,4)=esi;
eax=M32(esp,36);
M32(ebx,0)=edx;
edi=M32(esp,40);
esi=M32(esp,44);
M32(esp,8)=0x1u;
M32(esp,4)=eax;
M32(esp,0)=ebx;
CP(0x426f30)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
M32(esp,8)=0x0u;
M32(esp,4)=edi;
M32(esp,0)=ebx;
CP(0x426f44)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
M32(esp,8)=0x1u;
M32(esp,4)=esi;
M32(esp,0)=ebx;
CP(0x426f58)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(ebx,0);
esi=M32(ebx,4);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0xaaaaaaaau;
eax=eax^edi;
esi=esi^edi;
{u32 n=23;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax;
eax=eax^esi;
eax=eax&0x3fc03fcu;
edi=edi^eax;
esi=esi^eax;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0x33333333u;
eax=eax^edi;
esi=esi^edi;
{u32 n=18;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=esi;
esi=esi^eax;
esi=esi&0xfff0000fu;
edi=edi^esi;
eax=eax^esi;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=edi;
edi=edi^eax;
edi=edi&0xf0f0f0f0u;
esi=esi^edi;
eax=eax^edi;
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
M32(ebx,0)=eax;
M32(ebx,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_426fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L426fd0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,8);
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(ebx,4);
esp=esp-0xcu;
{u32 n=4;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edi;
edi=edi^esi;
edi=edi&0xf0f0f0f0u;
edx=edx^edi;
esi=esi^edi;
{u32 n=20;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=esi;
esi=esi^edx;
esi=esi&0xfff0000fu;
edi=edi^esi;
edx=edx^esi;
{u32 n=14;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=edi;
edi=edi^edx;
edi=edi&0x33333333u;
esi=esi^edi;
edx=edx^edi;
{u32 n=22;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edx;
edx=edx^esi;
edx=edx&0x3fc03fcu;
edi=edi^edx;
esi=esi^edx;
{u32 n=9;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edi;
edi=edi^esi;
edi=edi&0xaaaaaaaau;
edx=edx^edi;
esi=esi^edi;
{u32 n=3;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
M32(ebx,4)=esi;
esi=M32(esp,36);
M32(ebx,0)=edx;
edi=M32(esp,40);
eax=M32(esp,44);
M32(esp,8)=0x0u;
M32(esp,4)=eax;
M32(esp,0)=ebx;
CP(0x427060)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
M32(esp,8)=0x1u;
M32(esp,4)=edi;
M32(esp,0)=ebx;
CP(0x427074)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
M32(esp,8)=0x0u;
M32(esp,4)=esi;
M32(esp,0)=ebx;
CP(0x427088)g_esp=esp;eax=f_426e40(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(ebx,0);
esi=M32(ebx,4);
{u32 n=2;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0xaaaaaaaau;
eax=eax^edi;
esi=esi^edi;
{u32 n=23;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=eax;
eax=eax^esi;
eax=eax&0x3fc03fcu;
edi=edi^eax;
esi=esi^eax;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=edi;
edi=edi^esi;
edi=edi&0x33333333u;
eax=eax^edi;
esi=esi^edi;
{u32 n=18;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=esi;
esi=esi^eax;
esi=esi&0xfff0000fu;
edi=edi^esi;
eax=eax^esi;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=edi;
edi=edi^eax;
edi=edi&0xf0f0f0f0u;
esi=esi^edi;
eax=eax^edi;
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
M32(ebx,0)=eax;
M32(ebx,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_427100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L427100:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=M32(esp,28);
ebx=M32(esp,36);
esi=M32(ebx,0);
edi=M32(ebx,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=esp;
esi=M32(esp,36);
edi=M32(esp,40);
ecx=M32(esp,56);
esp-=4;M32(esp,0)=ecx;
eax=M32(esp,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4271db;}
L427133:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,12);
ebx=M32(esp,16);
if(((i32)fr==0)){goto L427176;}
L427144:;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=eax^ecx;
ebx=ebx^edx;
M32(esp,12)=eax;
M32(esp,16)=ebx;
CP(0x42715a)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,12);
ebx=M32(esp,16);
M32(edi,0)=eax;
M32(edi,4)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L427144;}
L427176:;
ebp=M32(esp,56);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L427294;}
L427183:;
esp-=4;M32(esp,0)=0x427188u;
edx=M32(esp,0);esp+=4;
ecx=(edx+312);
ebp=M32(ecx+ebp*4,0);
ebp=ebp+edx;
ecx=0;
edx=0;
{u32 t=ebp;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
L4271db:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,20);
ebx=M32(esp,24);
if(((i32)fr==0)){goto L427233;}
L4271ec:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(esp,12)=eax;
M32(esp,16)=ebx;
CP(0x4271fe)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,12);
ebx=M32(esp,16);
ecx=M32(esp,20);
edx=M32(esp,24);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(esp,20)=eax;
M32(esp,24)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L4271ec;}
L427233:;
ebp=M32(esp,56);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L427294;}
L427240:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(esp,12)=eax;
M32(esp,16)=ebx;
CP(0x427252)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,12);
ebx=M32(esp,16);
ecx=M32(esp,20);
edx=M32(esp,24);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M8(edi,6)=(u8)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,5)=(u8)(edx>>8);
M8(edi,4)=(u8)edx;
M32(edi,0)=ecx;
goto L42728f;
L42728f:;
goto L427294;
L427294:;
ecx=M32(esp,64);
esp=esp+0x1cu;
M32(ecx,0)=eax;
M32(ecx,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
}
u32 f_427300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L427300:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=M32(esp,28);
ebx=M32(esp,44);
esi=M32(ebx,0);
edi=M32(ebx,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=esp;
esi=M32(esp,36);
edi=M32(esp,40);
ecx=M32(esp,64);
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4273e4;}
L42733c:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,16);
ebx=M32(esp,20);
if(((i32)fr==0)){goto L42737f;}
L42734d:;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=eax^ecx;
ebx=ebx^edx;
M32(esp,16)=eax;
M32(esp,20)=ebx;
CP(0x427363)g_esp=esp;eax=f_426ea0(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,16);
ebx=M32(esp,20);
M32(edi,0)=eax;
M32(edi,4)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L42734d;}
L42737f:;
ebp=M32(esp,60);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L42749d;}
L42738c:;
esp-=4;M32(esp,0)=0x427391u;
edx=M32(esp,0);esp+=4;
ecx=(edx+303);
ebp=M32(ecx+ebp*4,0);
ebp=ebp+edx;
ecx=0;
edx=0;
{u32 t=ebp;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
L4273e4:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,24);
ebx=M32(esp,28);
if(((i32)fr==0)){goto L42743c;}
L4273f5:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(esp,16)=eax;
M32(esp,20)=ebx;
CP(0x427407)g_esp=esp;eax=f_426fd0(0,0);esp+=4;
eax=M32(esp,16);
ebx=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(esp,24)=eax;
M32(esp,28)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L4273f5;}
L42743c:;
ebp=M32(esp,60);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L42749d;}
L427449:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(esp,16)=eax;
M32(esp,20)=ebx;
CP(0x42745b)g_esp=esp;eax=f_426fd0(0,0);esp+=4;
eax=M32(esp,16);
ebx=M32(esp,20);
ecx=M32(esp,24);
edx=M32(esp,28);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M8(edi,6)=(u8)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,5)=(u8)(edx>>8);
M8(edi,4)=(u8)edx;
M32(edi,0)=ecx;
goto L427498;
L427498:;
goto L42749d;
L42749d:;
ecx=M32(esp,76);
esp=esp+0x20u;
M32(ecx,0)=eax;
M32(ecx,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
}
u32 f_427d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L427d00:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
edx=M32(esp,24);
esi=M32(esp,28);
ebp=M32(esp,32);
eax=0;
ebx=0;
{u32 a=edx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L428017;}
L427d21:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,4));
edi=edi+0x8u;
ecx=(esi+edx);
ebp=ebp-esi;
M32(esp,24)=ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=M32(edi,256),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L427fe0;}
L427d41:;
ecx=M32(edi+eax*4,0);
{u32 b=0xfffffffcu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L427fa0;}
L427d4d:;
M32(esp,32)=ebp;
{u32 a=edx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L427ef0;}
L427d5d:;
ebp=(0x433af70u);
{u32 t=(ebp),n=0x1au&31;u32 a=M32(t,0);cf=a>>n&1;}
if(!cf){goto L427ef0;}
L427d6e:;
ebp=M32(esp,32);
edx=edx&0xfffffff8u;
edx=(esi+edx-0x8u);
M32(edi-0x4u,0)=edx;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427d90);
ecx=M32(edi+eax*4,0);
TRAP(0x427d96);
goto L427dca;
L427da0:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427da2);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427db8);
TRAP(0x427dbb);
TRAP(0x427dbe);
ecx=M32(edi+eax*4,0);
TRAP(0x427dc6);
L427dca:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427dde);
ecx=M32(edi+eax*4,0);
TRAP(0x427de4);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427dea);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427e00);
ecx=M32(edi+eax*4,0);
TRAP(0x427e06);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427e0c);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427e22);
ecx=M32(edi+eax*4,0);
TRAP(0x427e28);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427e2e);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427e44);
ecx=M32(edi+eax*4,0);
TRAP(0x427e4a);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427e50);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427e66);
ecx=M32(edi+eax*4,0);
TRAP(0x427e6c);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427e72);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427e88);
ecx=M32(edi+eax*4,0);
TRAP(0x427e8e);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
TRAP(0x427e94);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
eax=(u8)eax;
edx=(u8)edx;
TRAP(0x427eaa);
ecx=M32(edi+eax*4,0);
TRAP(0x427eb0);
edx=ebx;
ebx=0;
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
{u32 a=esi,b=M32(edi-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(esi+8);
if((ca<cb)){goto L427da0;}
L427ec6:;
TRAP(0x427ec6);
TRAP(0x427eca);
TRAP(0x427ecd);

{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42800f;}
L427ede:;
goto L427fa0;
L427ef0:;
edx=(esi+edx-0x4u);
M32(esp,28)=edx;
L427ef8:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
ecx=M32(edi+eax*4,0);
ebp=M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(edi+eax*4,0);
ebp=ebp|M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(edi+eax*4,0);
ebp=ebp|M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(esp,32);
ebp=ebp|M32(edi+edx*4,0);
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ebp=ebp^M32(esi,0);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx+esi,0)=ebp;
esi=(esi+4);
ecx=M32(edi+eax*4,0);
if((ca<cb)){goto L427ef8;}
L427f86:;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42800f;}
L427f90:;
ebp=M32(esp,32);












L427fa0:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
edx=M32(edi+edx*4,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(esi,0));
esi=(esi+1);
ecx=M32(edi+eax*4,0);
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp+esi-0x1u,0)=(u8)edx;
if((ca<cb)){goto L427fa0;}
L427fce:;
goto L42800f;
L427fe0:;
ecx=M8(edi+eax,0);
L427fe4:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M8(edi+ebx,0);
M8(edi+ebx,0)=(u8)ecx;
M8(edi+eax,0)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)ecx);
edx=M8(edi+edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x1u);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(esi,0));
esi=(esi+1);
ecx=M8(edi+eax,0);
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp+esi-0x1u,0)=(u8)edx;
if((ca<cb)){goto L427fe4;}
L42800f:;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi-0x4u,0)=ebx;
M8(edi-0x8u,0)=(u8)eax;
L428017:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_427eec(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L427eec:;




edx=(esi+edx-0x4u);
M32(esp,28)=edx;
L427ef8:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
ecx=M32(edi+eax*4,0);
ebp=M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(edi+eax*4,0);
ebp=ebp|M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(edi+eax*4,0);
ebp=ebp|M32(edi+edx*4,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ecx=M32(esp,32);
ebp=ebp|M32(edi+edx*4,0);
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebp=r;}
ebp=ebp^M32(esi,0);
{u32 a=esi,b=M32(esp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx+esi,0)=ebp;
esi=(esi+4);
ecx=M32(edi+eax*4,0);
if((ca<cb)){goto L427ef8;}
L427f86:;
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L42800f;}
L427f90:;
ebp=M32(esp,32);












L427fa0:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ecx);
edx=M32(edi+ebx*4,0);
M32(edi+ebx*4,0)=ecx;
M32(edi+eax*4,0)=edx;
edx=edx+ecx;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=edx&0xffu;
edx=M32(edi+edx*4,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(esi,0));
esi=(esi+1);
ecx=M32(edi+eax*4,0);
{u32 a=esi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp+esi-0x1u,0)=(u8)edx;
if((ca<cb)){goto L427fa0;}
L427fce:;
goto L42800f;
L42800f:;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(edi-0x4u,0)=ebx;
M8(edi-0x8u,0)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
