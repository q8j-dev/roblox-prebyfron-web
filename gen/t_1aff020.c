#include "web.h"
u32 f_1af3070(u32,u32);
u32 f_1afebe0(u32,u32);
u32 f_1afed70(u32,u32);
u32 f_1aff020(u32,u32);
u32 f_1b00830(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b2159(u32,u32);
u32 f_1aff020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1aff020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=edx;
ebx=eax;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x4=v_d(M32(0x39909c8u,0));
ecx=M32(ebp,8);
ebx=ebx-edi;
esi=esi-ecx;
x5=v_d(M32(0x3990cfcu,0));
eax=esi;
M32(ebp-0xcu,0)=edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(ebp-0x10u,0)=ebx;
eax=eax-edx;
M32(ebp-0x4u,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aff05f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0xfffffffeu;
edx=eax;
M32(ebp-0x1cu,0)=edx;
eax=(esi+1);
esi=0;
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,16);
x1=v_d(M32(eax+edi*4,0));
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x5);
edi=S_tt(v_f(x0));
{u32 a=edi,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aff09c;}
L1aff095:;
edi=0x3ffu;
goto L1aff0a3;
L1aff09c:;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=eax;}
L1aff0a3:;
eax=edx;
M32(ebp-0x8u,0)=0x1u;
eax=eax*ebx;
ebx=M32(ebp,24);
x3=v_d(M32(ebx,1112));
edx=(u32)((i32)eax>>31);
x0=x3;
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,20);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edi;
eax=eax*eax;
M32(ebp,12)=eax;
eax=M32(ebp-0xcu,0);
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
eax=M32(ebp,12);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1aff115;}
L1aff0e2:;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(edi);
x0=x1;
x0=S_addss(x0,v_d(M32(ebx,1096)));
x2=S_cvtdq2ps(x2,x2);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1aff229;}
L1aff104:;
x1=S_subss(x1,v_d(M32(ebx,1100)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1aff229;}
L1aff115:;
edi=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aff1de;}
L1aff122:;
eax=edx;
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+edi*4);

L1aff130:;
esi=esi+M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
M32(ebp,8)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff13f;}
L1aff13d:;
esi=esi-eax;
L1aff13f:;
ebx=M32(ebp,8);
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x1cu,0);}
ecx=ecx+eax;
ebx=M32(ebp,24);
eax=M32(ebp,16);
M32(ebp,8)=ecx;
x1=v_d(M32(eax+edx,0));
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,x5);
ecx=S_tt(v_f(x0));
{u32 a=ecx,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aff17a;}
L1aff173:;
ecx=0x3ffu;
goto L1aff181;
L1aff17a:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
L1aff181:;
eax=M32(ebp,8);
x0=x3;
x0=S_addss(x0,v_d(M32(edx,0)));
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax-ecx;
eax=eax*eax;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1aff1cb;}
L1aff19b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aff1cb;}
L1aff19f:;
x1=v_d(M32(ebp,8));
x1=S_cvtdq2ps(x1,x1);
x2=v_d(ecx);
x0=x1;
x0=S_addss(x0,v_d(M32(ebx,1096)));
x2=S_cvtdq2ps(x2,x2);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1aff229;}
L1aff1be:;
x1=S_subss(x1,v_d(M32(ebx,1100)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1aff229;}
L1aff1cb:;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x4u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff130;}
L1aff1db:;
eax=M32(ebp,12);
L1aff1de:;
ecx=M32(ebp-0x8u,0);
x0=v_d(M32(ebx,1096));
x0=S_mulss(x0,x0);
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(M32(ebx,1104));
x0=S_divss(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1aff235;}
L1aff205:;
x0=v_d(M32(ebx,1100));
x0=S_mulss(x0,x0);
x0=S_divss(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1aff235;}
L1aff21a:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aff21b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1aff235;}
L1aff229:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aff235:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aff240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1aff240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x136cu;
esp=esp-0x136cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,1284);
eax=0;
M32(esp,28)=ecx;
ecx=M32(edx,1288);
M32(esp,24)=edx;
M32(esp,8)=ecx;
M32(esp,32)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,1296);
M32(esp,28)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aff42c;}
L1aff283:;
edx=(ebx*4);
eax=0xffffff38u;
ecx=edx;
edi=(esp+80);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
edi=(esp+344);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
edi=(esp+872);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=edx;
edi=(esp+608);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x1u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=(esp+1136);
ecx=edx;
eax=eax|0xffffffffu;
edx=M32(esp,32);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(esp,16);
L1aff2e4:;
eax=(ebx-0x1u);
esi=0;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aff811;}
L1aff2f5:;
edi=(esp+1400);
ebx=0;

L1aff300:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx+esi*4,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx+esi*4,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
CP(0x1aff318)g_esp=esp;eax=f_1afebe0(ecx,edx);esp+=4;
ecx=M32(esp,36);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(esp,52);
esp=esp+0x14u;
ebx=ebx+eax;
edi=edi+0x38u;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff300;}
L1aff32f:;
edi=M32(esp,28);
M32(esp,20)=ebx;
ebx=M32(esp,40);
eax=M32(esp,20);
L1aff33f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aff811;}
L1aff347:;
esp-=4;M32(esp,0)=edi;
eax=(esp+20);
M32(esp,28)=0xffffff38u;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,24)=0xffffff38u;
edx=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
ecx=(esp+1412);
CP(0x1aff371)g_esp=esp;eax=f_1afed70(ecx,edx);esp+=4;
eax=M32(esp,36);
esi=0x2u;
edi=M32(esp,28);
esp=esp+0xcu;
M32(esp,80)=eax;
M32(esp,344)=eax;
M32(esp,348)=edi;
M32(esp,84)=edi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aff653;}
L1aff39f:;
edx=M32(esp,32);
eax=(edx+528);
M32(esp,24)=eax;

L1aff3b0:;
eax=M32(eax,0);
ecx=M32(esp+eax*4,872);
eax=M32(esp+eax*4,608);
M32(esp,76)=ecx;
M32(esp,56)=eax;
{u32 a=M32(esp+ecx*4,1136),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aff632;}
L1aff3d5:;
edi=M32(edx+ecx*4,520);
edx=M32(edx+eax*4,520);
M32(esp,68)=edx;
edx=M32(esp,28);
M32(esp,64)=edi;
edi=(esp+344);
M32(esp+ecx*4,1136)=eax;
ebx=M32(edx+ecx*4,836);
edx=M32(edx+eax*4,836);
M32(esp,20)=edx;
edx=M32(esp+ecx*4,80);
ecx=(edi+ecx*4);
edi=M32(ecx,0);
M32(esp,44)=ebx;
M32(esp,72)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff456;}
L1aff424:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aff452;}
L1aff428:;
edi=edx;
goto L1aff456;
L1aff42c:;
if(!((i32)fr==0)){goto L1aff2e4;}
L1aff432:;
edx=M32(ebp,8);
eax=(esp+1400);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
CP(0x1aff44a)g_esp=esp;eax=f_1afebe0(ecx,edx);esp+=4;
esp=esp+0x14u;
goto L1aff33f;
L1aff452:;
edi=edi+edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1aff456:;
ebx=M32(esp+eax*4,344);
ecx=(esp+80);
ecx=(ecx+eax*4);
M32(esp,52)=ecx;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff47a;}
L1aff46e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aff476;}
L1aff472:;
ebx=ecx;
goto L1aff47a;
L1aff476:;
ebx=ebx+ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
L1aff47a:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aff81c;}
L1aff483:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aff81c;}
L1aff48c:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(esp,24);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,52);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1aff4a5)g_esp=esp;eax=f_1aff020(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aff617;}
L1aff4b0:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,68);
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,68)=0xffffff38u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
M32(esp,60)=0xffffff38u;
M32(esp,28)=0xffffff38u;
M32(esp,56)=0xffffff38u;
edx=M32(eax,0);
eax=(ecx*8);
eax=eax-ecx;
edx=edx-ecx;
ecx=(esp+1412);
ecx=(ecx+eax*8);
CP(0x1aff502)g_esp=esp;eax=f_1afed70(ecx,edx);esp+=4;
edx=M32(esp,80);
ecx=(esp+56);
esp=esp+0xcu;
M32(esp,20)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
eax=M32(ecx,0);
edx=edx-eax;
ecx=(eax*8);
ecx=ecx-eax;
eax=(esp+1412);
ecx=(eax+ecx*8);
CP(0x1aff53b)g_esp=esp;eax=f_1afed70(ecx,edx);esp+=4;
esp=esp+0xcu;
edx=eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
M32(esp,16)=eax;
if((fa==fb)){goto L1aff553;}
L1aff54f:;
ecx=eax;
goto L1aff55b;
L1aff553:;
edi=M32(esp,60);
ecx=M32(esp,48);
L1aff55b:;
M32(esp,48)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aff569;}
L1aff563:;
M32(esp,16)=ecx;
goto L1aff56d;
L1aff569:;
ebx=M32(esp,44);
L1aff56d:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aff57c;}
L1aff574:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aff617;}
L1aff57c:;
eax=M32(esp,72);
edx=M32(esp,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(eax,0)=edi;
eax=M32(esp,80);
if(((i32)fr==0)){eax=edi;}
edi=M32(esp,16);
M32(esp,80)=eax;
eax=M32(esp,52);
M32(esp+esi*4,80)=ecx;
ecx=M32(esp,56);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+esi*4,344)=edi;
M32(eax,0)=ebx;
eax=M32(esp,348);
if((fa==fb)){eax=ebx;}
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,348)=eax;
if(((i32)fa>=(i32)fb)){goto L1aff5cb;}
L1aff5c7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff62a;}
L1aff5cb:;
eax=M32(esp,24);
ebx=M32(eax,0);
eax=(ebx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff5f5;}
L1aff5d8:;

L1aff5e0:;
{u32 a=M32(esp+eax*4,608),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aff5f5;}
L1aff5e9:;
M32(esp+eax*4,608)=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1aff5e0;}
L1aff5f5:;
eax=(ebx+1);
ebx=M32(esp,40);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aff62e;}
L1aff600:;
{u32 a=M32(esp+eax*4,872),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aff62e;}
L1aff609:;
M32(esp+eax*4,872)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff600;}
L1aff615:;
goto L1aff62e;
L1aff617:;
M32(esp+esi*4,344)=0xffffff38u;
M32(esp+esi*4,80)=0xffffff38u;
L1aff62a:;
ebx=M32(esp,40);
L1aff62e:;
edx=M32(esp,32);
L1aff632:;
eax=M32(esp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
M32(esp,24)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff3b0;}
L1aff646:;
edi=M32(esp,84);
esi=M32(esp,344);
goto L1aff657;
L1aff653:;
esi=M32(esp,24);
L1aff657:;
eax=M32(esp,36);
ecx=(ebx*4+7);
ebx=M32(esp,36);
ecx=ecx&0xfffffff8u;
M32(esp,20)=ecx;
edx=M32(eax,72);
eax=(edx+ecx);
{u32 a=eax,b=M32(ebx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,40);
if(((i32)fa<=(i32)fb)){goto L1aff6c1;}
L1aff67c:;
edx=M32(esp,36);
{u32 a=M32(edx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aff6ac;}
L1aff686:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1aff68d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,40);
esp=esp+0x4u;
ecx=M32(edx,72);
{u32 t=(edx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,84);
M32(eax,4)=ecx;
ecx=M32(edx,68);
M32(eax,0)=ecx;
ecx=M32(esp,20);
M32(edx,84)=eax;
L1aff6ac:;
esp-=4;M32(esp,0)=ecx;
M32(edx,76)=ecx;
CP(0x1aff6b5)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
esp=esp+0x4u;
edx=0;
M32(ecx,68)=eax;
L1aff6c1:;
eax=M32(esp,36);
ecx=M32(eax,68);
eax=M32(esp,20);
ecx=ecx+edx;
eax=eax+edx;
M32(esp,16)=ecx;
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,36);
M32(edx,72)=eax;
if(((i32)fa<(i32)fb)){goto L1aff6f2;}
L1aff6e2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aff6ec;}
L1aff6e6:;
esi=M32(esp,80);
goto L1aff6f2;
L1aff6ec:;
esi=esi+M32(esp,80);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L1aff6f2:;
M32(ecx,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aff701;}
L1aff6f8:;
edi=M32(esp,348);
goto L1aff714;
L1aff701:;
{u32 a=M32(esp,348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff714;}
L1aff70b:;
edi=edi+M32(esp,348);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1aff714:;
M32(ecx,4)=edi;
M32(esp,20)=0x2u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aff813;}
L1aff728:;
edi=M32(esp,28);
ebx=0xfffffcfcu;
eax=(edi+844);
M32(esp,24)=eax;
eax=M32(esp,32);
ebx=ebx-eax;
M32(esp,52)=ebx;
edx=(eax+780);
M32(esp,44)=edx;

L1aff750:;
eax=M32(edx,252);
esi=M32(edx,0);
edi=M32(edi+eax*4,836);
eax=M32(ecx+eax*4,0);
ebx=M32(ecx+esi*4,0);
eax=eax&0x7fffu;
ecx=M32(esp,24);
ebx=ebx&0x7fffu;
ebx=ebx-eax;
M32(esp,56)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,0);
eax=eax^edx;
eax=eax-edx;
ecx=ecx-edi;
eax=eax*ecx;
ecx=M32(esp,28);
ecx=M32(ecx+esi*4,836);
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aff796);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(esp,56);
ecx=(eax+edx);
edx=edx-eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,20);
if(!((i32)fr<0)){edx=ecx;}
ecx=M32(esp+ebx*4,80);
eax=M32(esp+ebx*4,344);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff7c5;}
L1aff7b9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aff7c1;}
L1aff7bd:;
eax=ecx;
goto L1aff7c9;
L1aff7c1:;
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1aff7c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aff7cd;}
L1aff7c9:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aff7d4;}
L1aff7cd:;
eax=edx;
eax=eax|0x8000u;
L1aff7d4:;
edx=M32(esp,44);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(esp,52);
esi=M32(esp,16);
ecx=ecx+edx;
edi=M32(esp,28);
edx=edx+0x4u;
M32(esp,20)=ebx;
M32(ecx+esi,0)=eax;
{u32 t=(esp+24),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,16);
M32(esp,44)=edx;
{u32 a=ebx,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff750;}
L1aff808:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aff811:;
ecx=0;
L1aff813:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aff81c:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1aff823)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0x1aff823);
}
u32 f_1aff830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aff830:;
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
x0=v_d(M32(ebx,16));
esp-=4;M32(esp,0)=esi;
esi=M32(edx,1284);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x30u,0)=x0;
M32(ebp-0x14u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1affa37;}
L1aff86d:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1affa37;}
L1aff877:;
edx=(esi*4);
CP(0x1aff883)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=0;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aff9b4;}
L1aff892:;
ecx=M32(ebx,12);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aff9c1;}
L1aff89e:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff9c1;}
L1aff8ab:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aff8c3;}
L1aff8b5:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aff9bf;}
L1aff8c3:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aff8db;}
L1aff8cd:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aff9bf;}
L1aff8db:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1aff8e9;}
L1aff8e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1aff8e9:;
x5=MV(0x39978d0u,0);
x7=(V){0,0,0,0};
x5=S_psubd(x5,MV(ebp-0x30u,0));
x6=MV(0x3997870u,0);
x4=MV(0x3997890u,0);
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=edi;
eax=eax-ecx;
edi=ecx;
M32(ebp-0xcu,0)=eax;
eax=edx;
edx=M32(ebp-0xcu,0);
eax=eax-ecx;
M32(ebp-0x10u,0)=eax;
eax=0;
esi=M32(ebp-0x10u,0);
L1aff924:;
x3=MV(edx+edi,0);
ecx=0x10u;
eax=eax+0x4u;
edi=(edi+16);
x0=x3;
x3=S_pand(x3,x4);
x0=S_pand(x0,x6);
x3=S_pcmpeqd(x3,x7);
x1=MV(edi-0x10u,0);
x3=S_pandn(x3,MV(0x399e390u,0));
x2=x1;
x1=S_pand(x1,x4);
x2=S_pand(x2,x6);
x1=S_pcmpeqd(x1,x7);
x2=S_pmulld(x2,MV(ebp-0x30u,0));
x1=S_pandn(x1,MV(0x399e390u,0));
x3=S_pand(x3,x1);
x0=S_pmulld(x0,x5);
x2=S_paddd(x2,x0);
x0=v_d(ecx);
x2=S_paddd(x2,x4);
ecx=M32(ebx,12);
x2=S_psrad(x2,v_lo64(x0));
x0=x2;
x0=S_por(x0,x4);
x0=S_pand(x0,x3);
x3=S_pandn(x3,x2);
x0=S_por(x0,x3);
MV(esi+edi-0x10u,0)=x0;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff924;}
L1aff9a4:;
esi=M32(ebp-0x14u,0);
edi=M32(ebx,8);
edx=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aff9c1;}
L1aff9b4:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aff9bf:;
eax=0;
L1aff9c1:;
edx=0x10000u;
edi=edi-ecx;
edx=edx-M32(ebx,16);
M32(ebp-0x10u,0)=edx;
edx=(ecx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-ecx;
esi=esi-eax;
M32(ebp-0xcu,0)=edx;
edx=M32(ebp-0x14u,0);
L1aff9e1:;
ecx=M32(edx+edi,0);
eax=M32(edx,0);
ecx=ecx&0x7fffu;
ecx=ecx*M32(ebp-0x10u,0);
eax=eax&0x7fffu;
eax=eax*M32(ebx,16);
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx+ecx,0)=eax;
{u32 a=M32(edx+edi,0),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1affa23;}
L1affa13:;
{u32 a=M32(edx,0),b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1affa23;}
L1affa1b:;
eax=eax|0x8000u;
M32(edx+ecx,0)=eax;
L1affa23:;
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aff9e1;}
L1affa2b:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1affa37:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1affa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1affa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x178u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x34u,0)=esi;
eax=M32(esi,64);
edx=M32(edi,1296);
ebx=M32(edi,1284);
eax=M32(eax,4);
M32(ebp-0xcu,0)=edx;
eax=M32(eax,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(eax,2848);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b00040;}
L1affa96:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1affaeb;}
L1affa9c:;
edi=edx;

L1affaa0:;
ecx=M32(eax+esi*4,0);
edx=ecx;
eax=M32(edi,832);
edx=edx&0x7fffu;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1affad2;}
L1affab7:;
switch(eax){case 0:goto L1affabe;case 1:goto L1affaca;case 2:goto L1affac3;case 3:goto L1affacf;default:BADJMP(0x1affab7,eax);}
L1affabe:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L1affad2;
L1affac3:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
L1affaca:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L1affad2;
L1affacf:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1affad2:;
eax=M32(ebp,12);
ecx=ecx&0x8000u;
ecx=ecx|edx;
M32(eax+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affaa0;}
L1affae5:;
edi=M32(ebp,8);
edx=M32(ebp-0xcu,0);
L1affaeb:;
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x178u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x174u,0)=eax;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1affc5b;}
L1affb08:;
esi=M32(ebp,12);
ecx=(edi+780);
M32(ebp-0x4u,0)=ecx;
eax=(esi+8);
M32(ebp-0x14u,0)=eax;
eax=(edx+844);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x178u);
eax=eax-esi;
ebx=ebx+0xfffffffeu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ebx;
L1affb34:;
eax=M32(ecx,252);
ecx=M32(ecx,0);
ebx=M32(esi+ecx*4,0);
ebx=ebx&0x7fffu;
edi=M32(edx+eax*4,836);
eax=(esi+eax*4);
edx=(esi+ecx*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,0);
eax=eax&0x7fffu;
M32(ebp-0x30u,0)=edx;
ebx=ebx-eax;
M32(ebp-0x20u,0)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=M32(ebp-0x8u,0);
esi=esi^edx;
esi=esi-edx;
eax=M32(eax,0);
eax=eax-edi;
esi=esi*eax;
eax=M32(ebp-0xcu,0);
ecx=M32(eax+ecx*4,836);
eax=esi;
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1affb86);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x20u,0);
esi=edi;
esi=esi-eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x14u,0);
ecx=(eax+edi);
if(!((i32)fr<0)){esi=ecx;}
ecx=M32(ebx,0);
{u32 a=ecx,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1affc17;}
L1affba4:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1affc17;}
L1affba8:;
eax=M32(ebp,8);
edx=esi;
eax=M32(eax,1292);
eax=eax-esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1affbef;}
L1affbbe:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1affbdb;}
L1affbc6:;
eax=M32(ebp-0x1cu,0);
edx=edx-ecx;
M32(eax,0)=edi;
ecx=(edx-0x1u);
eax=M32(ebp-0x30u,0);
{u32 t=(eax),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1affc21;
L1affbdb:;
eax=M32(ebp-0x1cu,0);
ecx=ecx+ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(eax,0)=edi;
eax=M32(ebp-0x30u,0);
{u32 t=(eax),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1affc21;
L1affbef:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affc05;}
L1affbf3:;
eax=M32(ebp-0x1cu,0);
ecx=ecx+edx;
M32(eax,0)=edi;
eax=M32(ebp-0x30u,0);
{u32 t=(eax),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1affc21;
L1affc05:;
eax=M32(ebp-0x1cu,0);
ecx=ecx+ecx;
M32(eax,0)=edi;
eax=M32(ebp-0x30u,0);
{u32 t=(eax),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1affc21;
L1affc17:;
esi=esi|0x8000u;
ecx=0;
M32(ebx,0)=esi;
L1affc21:;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0xcu,0);
esi=M32(ebp,12);
M32(ebx+eax,0)=ecx;
ebx=ebx+0x4u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ebx;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L1affb34;}
L1affc4a:;
ebx=M32(ebp-0x174u,0);
esi=M32(ebp-0x178u,0);
edi=M32(ebp,8);
goto L1affc5e;
L1affc5b:;
ebx=M32(ebp-0x18u,0);
L1affc5e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1affc6a)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,1292);
esp=esp+0xcu;
{u32 t=(edi+1308);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=ecx;
if((fa==fb)){goto L1affc9b;}
L1affc82:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
edx=(edx+1);
if(!zf){goto L1affc82;}
L1affc89:;
eax=(edx+edx);
{u32 t=(edi+1304),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
L1affc94:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1affc94;}
L1affc99:;
goto L1affc9d;
L1affc9b:;
eax=0;
L1affc9d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1affca8)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,1292);
esp=esp+0xcu;
ecx=0x0u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1affcc5;}
L1affcbb:;

L1affcc0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1affcc0;}
L1affcc5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1affccd)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x8u,0)=0x2u;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1affeee;}
L1affcea:;
edx=(ecx+4);
M32(ebp-0x20u,0)=edx;
L1affcf0:;
edx=M32(edx,0);
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=edx;
ebx=0;
MV(ebp-0x54u,0)=x0;
esi=M32(ecx+edx*4,192);
eax=M32(ecx+edx*4,128);
edx=0x1u;
ecx=esi;
M32(ebp-0x14u,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=ecx;
MV(ebp-0x44u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1affe21;}
L1affd2c:;
esi=0;
MV(ebp-0x74u,0)=x0;
MV(ebp-0x64u,0)=x0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1affd7b;}
L1affd3a:;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x2cu,0);
ecx=(ecx+10);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);

L1affd50:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1affd5d;}
L1affd56:;
eax=0x1u;
goto L1affd67;
L1affd5d:;
eax=M32(edi+eax*4,1824);
eax=M32(eax,4);
L1affd67:;
M32(ebp+esi*4-0x74u,0)=eax;
ecx=ecx+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affd50;}
L1affd73:;
eax=M32(ebp-0x14u,0);
ecx=ebx;
edi=M32(ebp,8);
L1affd7b:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1affdca;}
L1affd81:;
eax=M32(ebp-0x8u,0);
edi=(ebp-0x178u);
edi=(edi+eax*4);

L1affd90:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1affdac;}
L1affd96:;
ecx=M32(edi,0);
L1affd98:;
{u32 a=ecx,b=M32(ebp+eax*4-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affda5;}
L1affd9e:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affd98;}
L1affda3:;
goto L1affda9;
L1affda5:;
M32(ebp+esi*4-0x54u,0)=eax;
L1affda9:;
ecx=M32(ebp-0x10u,0);
L1affdac:;
eax=M32(ebp+esi*4-0x54u,0);
edi=edi+0x4u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+M32(ebp-0x18u,0);
ebx=ebx|eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affd90;}
L1affdc3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1affe13;}
L1affdc7:;
edi=M32(ebp,8);
L1affdca:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
eax=M32(eax+ecx*4,256);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(ebp-0x28u,0);
esi=(eax+ecx*8);
eax=M32(esi,12);
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1affe13;}
L1affdee:;
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+ebx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,20);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1affe04)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,12);
esp=esp+0xcu;
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+ebx,0);
goto L1affe18;
L1affe13:;
edi=M32(ebp,8);
eax=0;
L1affe18:;
{u32 t=(edi+1300),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
L1affe21:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1affed0;}
L1affe2b:;
eax=M32(ebp-0x4u,0);
edx=(ebp-0x178u);
ecx=(eax*8+80);
eax=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=ecx;
edx=(edx+eax*4);
M32(ebp-0x4u,0)=edx;
L1affe47:;
eax=M32(ebp+ebx*4-0x54u,0);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1affebb;}
L1affe57:;
esi=M32(edx,0);
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp-0x28u,0);
{u32 a=esi,b=M32(ecx+eax*8,4);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx+eax*8);
if(((i32)fa>=(i32)fb)){goto L1affeb8;}
L1affe6e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1affeab;}
L1affe72:;
eax=M32(edi,12);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1affeab;}
L1affe7a:;
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,20);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x1affe90)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,12);
esp=esp+0xcu;
edi=M32(ebp,8);
edx=M32(ebp-0x4u,0);
eax=M32(eax,8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
{u32 t=(edi+1304),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1affebb;
L1affeab:;
edi=M32(ebp,8);
eax=0;
{u32 t=(edi+1304),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1affebb;
L1affeb8:;
edi=M32(ebp,8);
L1affebb:;
eax=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x18u,0);
edx=edx+0x4u;
M32(ebp-0x4u,0)=edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affe47;}
L1affed0:;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x20u,0);
edx=edx+0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1affcf0;}
L1affeee:;
eax=M32(ebp-0x34u,0);
edi=0;
edx=M32(ebp-0x2cu,0);
esi=0;
ebx=M32(ecx,832);
ecx=M32(ebp,12);
eax=M32(eax,28);
M32(ebp-0x28u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
ebx=ebx*M32(ecx,0);
eax=M32(edx+eax*4,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,8);
{u32 a=M32(eax,1284),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b00012;}
L1afff2c:;
eax=eax+0x108u;
M32(ebp-0x8u,0)=eax;
L1afff34:;
edx=M32(eax,0);
eax=M32(ecx+edx*4,0);
ecx=eax;
ecx=ecx&0x7fffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1affff0;}
L1afff49:;
esi=M32(ebp-0xcu,0);
eax=M32(esi,832);
eax=eax*ecx;
ecx=M32(esi+edx*4,836);
M32(ebp-0x1cu,0)=ecx;
ecx=ecx-edi;
M32(ebp-0x2cu,0)=ecx;
edi=0;
esi=eax;
M32(ebp-0x10u,0)=eax;
esi=esi-ebx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1afff70);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
eax=eax*M32(ebp-0x2cu,0);
M32(ebp-0x30u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx^edx;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=esi;
eax=eax-ecx;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){edx=M32(ebp-0x18u,0);}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afffb9;}
L1afffb0:;
eax=M32(ebp,16);
M32(eax+ecx*4,0)=ebx;
eax=M32(ebp-0x20u,0);
L1afffb9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1afffe8;}
L1afffbe:;
edx=M32(ebp-0x2cu,0);
L1afffc1:;
edi=edi+eax;
esi=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afffcb;}
L1afffc9:;
edi=edi-edx;
L1afffcb:;
eax=M32(ebp-0x30u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
ebx=ebx+eax;
eax=M32(ebp,16);
M32(eax+ecx*4,0)=ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1afffc1;}
L1afffe5:;
esi=M32(ebp-0x1cu,0);
L1afffe8:;
ebx=M32(ebp-0x10u,0);
edi=esi;
M32(ebp-0x28u,0)=edi;
L1affff0:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x8u,0);
eax=eax+0x4u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=M32(edx,1284);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L1afff34;}
L1b00012:;
ecx=M32(ebp-0x34u,0);
eax=M32(ecx,36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b00034;}
L1b00021:;
eax=M32(ebp,16);
M32(eax+esi*4,0)=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx,36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b00021;}
L1b00034:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b00040:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b0004a)g_esp=esp;eax=f_1b00830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1b00060)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
