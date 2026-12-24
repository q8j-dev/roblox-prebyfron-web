#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71e790(u32,u32);
u32 f_71ed70(u32,u32);
u32 f_7345e0(u32,u32);
u32 f_763870(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_a4afc0(u32,u32);
u32 f_a539a0(u32,u32);
u32 f_a73870(u32,u32);
u32 f_a795a0(u32,u32);
u32 f_b4bf20(u32,u32);
u32 f_b65e10(u32,u32);
u32 f_ea7a70(u32,u32);
u32 f_f71750(u32,u32);
u32 f_18ee310(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e46280(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f638d0(u32,u32);
u32 f_2067360(u32,u32);
u32 f_206af10(u32,u32);
u32 f_206afe0(u32,u32);
u32 f_20f5c00(u32,u32);
u32 f_20ff540(u32,u32);
u32 f_213d800(u32,u32);
u32 f_218bf60(u32,u32);
u32 f_218c090(u32,u32);
u32 f_218c180(u32,u32);
u32 f_218c310(u32,u32);
u32 f_218c440(u32,u32);
u32 f_218c5c0(u32,u32);
u32 f_2190150(u32,u32);
u32 f_2190510(u32,u32);
u32 f_2190760(u32,u32);
u32 f_21907e0(u32,u32);
u32 f_2190c00(u32,u32);
u32 f_21910e0(u32,u32);
u32 f_21919c0(u32,u32);
u32 f_2191dd0(u32,u32);
u32 f_2191f80(u32,u32);
u32 f_21920d0(u32,u32);
u32 f_2192120(u32,u32);
u32 f_21922c0(u32,u32);
u32 f_21926c0(u32,u32);
u32 f_2192bf0(u32,u32);
u32 f_2193730(u32,u32);
u32 f_2194e00(u32,u32);
u32 f_2194f50(u32,u32);
u32 f_2195160(u32,u32);
u32 f_2198830(u32,u32);
u32 f_21e0750(u32,u32);
u32 f_21e0b40(u32,u32);
u32 f_21e1b90(u32,u32);
u32 f_21e1c30(u32,u32);
u32 f_21e1d50(u32,u32);
u32 f_21e2050(u32,u32);
u32 f_21e2570(u32,u32);
u32 f_21e2890(u32,u32);
u32 f_21e32b0(u32,u32);
u32 f_21e3680(u32,u32);
u32 f_21e3870(u32,u32);
u32 f_21e3950(u32,u32);
u32 f_21e3b70(u32,u32);
u32 f_21e4440(u32,u32);
u32 f_2233820(u32,u32);
u32 f_2233b80(u32,u32);
u32 f_268ade1(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bd156(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_2190150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2190150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp=esp-0x8u;
edx=edx+0x3u;
x6=(V){0,0,0,0};
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(esi,0);}
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(esi,76)=edx;
if(((i32)fr==0)){ebx=eax;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(edx+ebx);
ecx=(eax+256);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21901a3;}
L219018c:;

L2190190:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x3=S_addss(x3,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190190;}
L21901a3:;
x1=v_d(M32(0x398f8ccu,0));
eax=(ebx-0x100u);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x2=x6;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+edi;
x3=S_mulss(x3,x1);
ecx=(eax+256);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21901e3;}
L21901ca:;

L21901d0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21901d0;}
L21901e3:;
eax=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
x2=S_mulss(x2,x1);
ecx=eax;
edx=(eax+256);
M32(esi,104)=x2[0];
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219022d;}
L2190200:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219022d;}
L2190207:;

L2190210:;
x1=v_d(M32(ecx,0));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190210;}
L219022d:;
x0=x2;
x2=S_addss(x2,x2);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M8(ebp-0x2u,0)=((da>db)?1:0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2190261;}
L2190248:;
x1=v_d(M32(ecx,0));
x0=v_d(M32(0x3990bd0u,0));
x1=S_mulss(x1,x1);
M8(ebp-0x1u,0)=0x1u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L2190265;}
L2190261:;
M8(ebp-0x1u,0)=0x0u;
L2190265:;
eax=M32(esi,64);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2190274;}
L219026d:;
ebx=0;
goto L21903c7;
L2190274:;
edi=M32(esi,32);
edx=(edi+eax*4);
eax=(edi+36);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21902a1;}
L2190281:;
ecx=(eax+4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21902a1;}
L2190288:;

L2190290:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190290;}
L21902a1:;
x5=v_d(M32(edi,4));
x4=v_d(M32(0x3990d6cu,0));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
x3=v_d(M32(0x398fd88u,0));
x2=v_d(M32(0x3991164u,0));
if((da>db)){goto L21902da;}
L21902c7:;
eax=0;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L21902df;}
L21902ce:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L21902df;}
L21902da:;
eax=0x1u;
L21902df:;
x5=v_d(M32(edi,8));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L21902fa;}
L21902e9:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L21902ff;}
L21902ee:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L21902ff;}
L21902fa:;
eax=0x2u;
L21902ff:;
x5=v_d(M32(edi,12));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L219031a;}
L2190309:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219031f;}
L219030e:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219031f;}
L219031a:;
eax=0x3u;
L219031f:;
x5=v_d(M32(edi,16));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L219033a;}
L2190329:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219033f;}
L219032e:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219033f;}
L219033a:;
eax=0x4u;
L219033f:;
x5=v_d(M32(edi,20));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L219035a;}
L2190349:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219035f;}
L219034e:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219035f;}
L219035a:;
eax=0x5u;
L219035f:;
x5=v_d(M32(edi,24));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L219037a;}
L2190369:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219037f;}
L219036e:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219037f;}
L219037a:;
eax=0x6u;
L219037f:;
x5=v_d(M32(edi,28));
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L219039a;}
L2190389:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219039f;}
L219038e:;
x0=x1;
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L219039f;}
L219039a:;
eax=0x7u;
L219039f:;
x0=v_d(M32(edi,32));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L21903bf;}
L21903a9:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L21903b7;}
L21903ae:;
x1=S_mulss(x1,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L21903bf;}
L21903b7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L21903c4;}
L21903bb:;
ebx=0;
goto L21903c7;
L21903bf:;
eax=0x8u;
L21903c4:;
ebx=(eax+1);
L21903c7:;
edi=M32(esi,80);
eax=0x0u;
{u32 b=ebx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){edi=eax;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2190492;}
L21903dd:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190473;}
L21903e6:;
eax=M32(esi,24);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190473;}
L21903f2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190473;}
L21903f6:;
x0=v_d(M32(esi,16));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L219040d;}
L2190404:;
x6=v_d(M32(esi,12));
x6=S_divss(x6,x0);
L219040d:;
x6=S_mulss(x6,v_d(M32(0x3990b94u,0)));
esp=esp-0x8u;
M32(esp,4)=x6[0];
M32(esp,0)=0x40000000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x219042a)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(esi,100));
esp=esp+0x8u;
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fe0cu,0)));
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x8u,0));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x398fde8u,0));
x0=S_minss(x0,x1);
x1=v_d(M32(0x398f8f4u,0));
x1=S_maxss(x1,x0);
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(esi,108)));
x1=S_addss(x1,x2);
M32(esi,100)=x1[0];
L2190473:;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(esi+12);
esp-=4;M32(esp,0)=edi;
CP(0x219047f)g_esp=esp;eax=f_2190760(ecx,0);esp+=8;
ecx=M32(esi,80);
eax=M32(esi,76);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax+ecx;
ecx=M32(ebp,8);
ecx=ecx+0x3u;
ecx=ecx+ebx;
goto L21904a9;
L2190492:;
M32(esi,12)=eax;
M32(esi,20)=eax;
M32(esi,24)=eax;
M32(esi,28)=eax;
eax=0;
M32(esi,16)=0x80000000u;
ecx=0;
L21904a9:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,68)=ecx;
M32(esi,72)=eax;
if((fa==fb)){goto L21904bf;}
L21904b5:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21904bf;}
L21904bb:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L21904c1;
L21904bf:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L21904c1:;
M8(esi,84)=(u8)eax;
ecx=(ebp+8);
M32(esi,80)=0x0u;
M32(esi,108)=0x0u;
M32(esi,56)=0x0u;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=0x0u;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x21904ee)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
M32(esi,60)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_x7=x7;return eax;
}
u32 f_2190510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2190510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x108u);
edi=M32(esi,76);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp,8);
eax=(edi+256);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
eax=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xffffffc0u;
edx=edx+0x40u;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21905a7;}
L2190549:;
eax=(ebp+edx*4-0x10cu);
M32(ebp-0x4u,0)=eax;
eax=(edi-0x4u);
eax=(eax+edx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2190564;}
L219055d:;
eax=edi;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21905a7;}
L2190564:;
eax=edi;
ecx=(ebp-0x108u);

L2190570:;
x0=MV(eax,0);
ebx=ebx+0x10u;
x0=S_mulps(x0,x0);
MV(ecx,0)=x0;
x0=MV(eax,16);
x0=S_mulps(x0,x0);
MV(ecx,16)=x0;
x0=MV(eax,32);
x0=S_mulps(x0,x0);
MV(ecx,32)=x0;
x0=MV(eax,48);
eax=eax+0x40u;
x0=S_mulps(x0,x0);
MV(ecx,48)=x0;
ecx=ecx+0x40u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190570;}
L21905a7:;
edx=(edi+256);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21905c7;}
L21905b1:;
ecx=ecx-eax;
L21905b3:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x0);
M32(ecx+eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21905b3;}
L21905c7:;
ecx=M32(esi,76);
eax=(ebp-0x108u);
edx=M32(esi,88);
x0=(V){0,0,0,0};
x3=v_d(M32(esi,104));

L21905e0:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
edi=(ebp-0x8u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21905e0;}
L21905ee:;
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
x1=v_d(M32(0x398f704u,0));
x2=v_d(M32(edx+ecx*4,0));
x1=S_maxss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398ff0cu,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L219062b;}
L2190617:;
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398fd88u,0)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L219062b;}
L2190627:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L219062d;
L219062b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L219062d:;
M32(edx+ecx*4,0)=x1[0];
{u8 a=M8(esi,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190649;}
L2190638:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2190649;}
L219063c:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L2190649;}
L2190641:;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(esi,84)=(u8)eax;
goto L219064d;
L2190649:;
M8(esi,84)=0x1u;
L219064d:;
eax=M32(esi,76);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L219074e;}
L2190659:;
edi=(ebp-0x108u);
x5=v_q(M64(0x398fa08u,0));
x6=v_d(M32(0x398f754u,0));
x7=v_d(M32(0x3990bf8u,0));
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2190700;}
L2190680:;
x0=v_d(M32(edi,0));
ecx=(esi+32);
x0=S_cvtps2pd(x0,x0);
{u32 t=(esi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x2=v_d(M32(esi,20));
x0=S_addsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x1=S_mulss(x1,x6);
x1=S_subss(x1,x7);
M32(esi,20)=x2[0];
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi,12)));
M32(esi,12)=x0[0];
x2=v_d(M32(esi,108));
g_x1=x1;g_x2=x2;CP(0x21906ea)g_esp=esp;eax=f_21907e0(ecx,0);esp+=4;
edi=edi+0x4u;
eax=(ebp-0x8u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190680;}
L21906f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x7=x7;return eax;
L2190700:;
x0=v_d(M32(edi,0));
ecx=(esi+32);
x0=S_cvtps2pd(x0,x0);
x2=v_d(M32(esi,108));
x0=S_addsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x4u,0)=x0[0];
eax=M32(ebp-0x4u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x1=S_mulss(x1,x6);
x1=S_subss(x1,x7);
g_x1=x1;g_x2=x2;CP(0x2190744)g_esp=esp;eax=f_21907e0(ecx,0);esp+=4;
edi=edi+0x4u;
eax=(ebp-0x8u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190700;}
L219074e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x7=x7;return eax;
}
u32 f_2190760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L2190760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=edx;
eax=eax*edx;
M32(ecx,0)=0x0u;
x1=v_d(edx);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x398f9e0u,0)));
M32(ecx,4)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21907bf;}
L219079c:;
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(ecx,12)=edx;
M32(ecx,16)=0x0u;
x0=S_subss(x0,x1);
M32(ecx,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L21907bf:;
x0=(V){0,0,0,0};
M32(ecx,12)=edx;
M32(ecx,8)=x0[0];
M32(ecx,16)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_21907e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L21907e0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0;
x4=x2;
x3=x1;
x3=S_mulss(x3,v_d(M32(0x3990b94u,0)));
edx=M32(edi,28);
ecx=edx;
esi=M32(edi,12);
x0=v_d(M32(edi,24));
x0=S_cvtdq2ps(x0,x0);
ebx=(edx-0x5u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=eax;}
eax=M32(edi,16);
eax=eax-esi;
x0=S_subss(x0,v_d(M32(0x3990c58u,0)));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
x0=S_mulss(x0,x1);
edx=edx-ecx;
x2=v_d(edx);
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21908c6;}
L2190840:;
eax=ecx;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21908b0;}
L219084a:;
eax=(ebx+3);

L2190850:;
x0=x2;
x2=S_addss(x2,x3);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi+ecx*4-0x4u,0)));
x2=S_addss(x2,x3);
M32(esi+ecx*4-0x4u,0)=x0[0];
x0=x2;
x2=S_addss(x2,x3);
x0=S_addss(x0,v_d(M32(esi+ecx*4-0x8u,0)));
M32(esi+ecx*4-0x8u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esi+ecx*4-0xcu,0)));
x2=S_addss(x2,x3);
M32(esi+ecx*4-0xcu,0)=x0[0];
ecx=ecx-0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2190850;}
L21908a1:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21908c6;}
L21908a5:;

L21908b0:;
x0=x2;
x2=S_addss(x2,x3);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21908b0;}
L21908c6:;
{u32 t=(edi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,24),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190908;}
L21908cf:;
edx=M32(edi,28);
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21908fe;}
L21908d7:;
eax=M32(edi,12);
ecx=M32(edi,0);
x0=v_d(M32(eax+edx*4-0x14u,0));
eax=(edx-0x4u);
x0=S_subss(x0,v_d(M32(ecx+edx*4-0x14u,0)));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(ecx+edx*4-0x14u,0)));
M32(ecx+edx*4-0x14u,0)=x0[0];
M32(edi,32)=eax;
L21908fe:;
{u32 t=(edi+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,24)=0x0u;
L2190908:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2190910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};
L2190910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+12);
M32(esp,12)=esi;
M32(esp,16)=0x0u;
CP(0x2190934)g_esp=esp;eax=f_71e790(ecx,0);esp+=8;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+11);
M8(esp,11)=0x0u;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x219094d)g_esp=esp;eax=f_71ed70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2190960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2190960:;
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
esp-=4;M32(esp,0)=0x282f8cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=edi;
SG(ebx);CP(0x219099d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190b17;}
L21909a8:;
{u32 a=AADD32((0x3f2aef4u),1);u32 r=a+1;(void)r;}
M32(edi,0)=eax;
ecx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,193));
M8(edi,4)=(u8)eax;
eax=M32(ecx,184);
M32(edi,8)=eax;
eax=M32(ecx,76);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x21909e8)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+12);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21909f9)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190a28;}
L2190a04:;
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2190a13)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L2190a28:;
ecx=M32(ebx,8);
M32(edi,24)=0x0u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
x0=v_d(M32(ecx,224));
eax=M32(ecx,112);
x0=S_mulss(x0,x0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x28u,0)=0xfffffff6u;
x0=S_mulss(x0,v_d(M32(0x3990b94u,0)));
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(ebp-0x30u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190ad9;}
L2190a7f:;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2190b2d;}
L2190a8a:;
esi=(eax+eax*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x2190a99)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x54u,0);
M32(edi,36)=eax;
ecx=(esi-0x30u);
eax=eax+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(edi,44)=eax;
esp=esp+0x4u;
eax=M32(edi,36);
esi=eax;
MV(eax,0)=x0;
edi=(eax+48);
x0=MV(ebp-0x44u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x34u,0);
MV(eax,32)=x0;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(edi,40)=eax;
eax=M32(ebx,12);
L2190ad9:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+48);
M32(ebp-0x14u,0)=0x0u;
CP(0x2190af2)g_esp=esp;eax=f_a795a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
M32(edi,60)=0x0u;
CP(0x2190b00)g_esp=esp;eax=f_2190c00(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2190b17:;
ecx=(ebp-0x24u);
CP(0x2190b1f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x2190b2d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2190b2d:;
CP(0x2190b32)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2190b32);
}
u32 f_2190b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2190b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190b86;}
L2190b62:;
eax=M32(edi,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2190b71)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
L2190b86:;
ecx=(edi+36);
SG(ebx);CP(0x2190b8e)g_esp=esp;eax=f_1e46280(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190bd5;}
L2190b95:;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2190b9e)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,20);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,12);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2190bc0)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
L2190bd5:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2190beb;}
L2190bdb:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2190be8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2190beb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2190c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2190c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
edi=M32(esi,40);
edx=M32(esi,36);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190c74;}
L2190c27:;
ecx=(edx+24);

L2190c30:;
M32(ecx-0x14u,0)=0x0u;
ecx=(ecx+48);
eax=M32(esi,8);
M32(edx,0)=eax;
edx=edx+0x30u;
M8(ecx-0x38u,0)=0x0u;
M32(ecx-0x34u,0)=0x0u;
M32(ecx-0x30u,0)=0x0u;
M32(ecx-0x2cu,0)=0x0u;
M32(ecx-0x28u,0)=0x0u;
M32(ecx-0x20u,0)=0x0u;
M32(ecx-0x1cu,0)=0xfffffff6u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2190c30;}
L2190c74:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0x2190c89)g_esp=esp;eax=f_f71750(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2190ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2190ca0:;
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
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,20);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
{u32 t=(edi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ecx,4);
edx=edx-M32(ecx,0);
eax=M32(edi,32);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(eax+1);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ecx=M32(ebp-0x18u,0);
M32(edi,28)=eax;
eax=eax+0x3fu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
edx=0;
M32(edi,32)=eax;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=eax;
if(((i32)fr==0)){ecx=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(((i32)fr==0)){ecx=edx;}
M32(ebp-0x20u,0)=ecx;
if(((i32)fr==0)){goto L219104d;}
L2190d0d:;
esi=0;
M32(ebp-0x38u,0)=0x3f4b005bu;
M32(ebp-0x34u,0)=0xbeb8b076u;
M32(ebp-0x30u,0)=0xbef0e273u;
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=eax;
L2190d31:;
eax=M32(ecx+esi,4);
eax=eax-M32(ecx+esi,0);
ecx=M32(edi,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+esi;
esp-=4;M32(esp,0)=eax;
CP(0x2190d46)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(edi,12);
ecx=M32(edi,28);
M32(ebp-0x24u,0)=0x0u;
edx=M32(eax+esi,0);
esi=(edi+28);
eax=M32(edi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx*4);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x2190d6d)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
eax=(ebp-0x28u);
{u32 a=M32(esi,0),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=esi;}
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2190dde;}
L2190d83:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x20u,0);
eax=M32(eax+ecx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,12);
edx=M32(eax+ecx,0);
M32(ebp-0x2cu,0)=edx;

L2190da0:;
ecx=(esi*4);
eax=0;
esi=M32(ebp-0x24u,0);
edx=edx+ecx;

L2190db0:;
x0=v_d(M32(ebp+eax*4-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,v_d(M32(esi+ecx,0)));
ecx=ecx-0x4u;
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2190db0;}
L2190dcc:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2190da0;}
L2190dde:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x20u,0);
esi=esi+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=esi;
if((fa!=fb)){goto L2190d31;}
L2190df4:;
x4=v_d(M32(0x399a940u,0));
ecx=0;
x5=v_d(M32(0x398f8a4u,0));
edx=0;
x6=v_d(M32(0x398f8ccu,0));
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xcu,0)=ecx;

L2190e20:;
eax=M32(edi,12);
esi=M32(edi,36);
eax=eax+ecx;
esi=esi+edx;
M32(ebp-0x20u,0)=esi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
edx=(esi+4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ebp-0x2cu);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
if((ca>=cb)){eax=edx;}
edx=M32(eax,0);
M32(esi,4)=edx;
eax=M32(edi,32);
ecx=M32(edi,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,12);
eax=eax+M32(ebp-0x8u,0);
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
M32(ebp-0x14u,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x14u,0);
if(((i32)fr==0)){eax=edi;}
edi=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
x1=v_d(M32(eax+edx*4,0));
x1=S_mulss(x1,x1);
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2190eb7;}
L2190e86:;
esi=eax;

L2190e90:;
x0=v_d(M32(esi+ecx*4,0));
x2=x1;
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L2190ea4;}
L2190ea1:;
x1=x0;
L2190ea4:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2190e90;}
L2190eb4:;
esi=M32(ebp-0x20u,0);
L2190eb7:;
eax=M32(ebp-0xcu,0);
M32(esi,4)=edx;
ecx=(eax*4);
eax=M32(edi,48);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x2cu,0)=0x0u;
M32(eax+ecx,0)=edx;
eax=M32(edi,12);
edx=M32(ebp-0x8u,0);
ecx=M32(eax+edx,0);
eax=M32(eax+edx,4);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebp-0x2cu,0);}
{u32 a=M32(edi,24),b=0x4e2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2190f08;}
L2190ef5:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190f08;}
L2190efb:;
eax=M32(esi,4);
x1=v_d(M32(ecx+eax*4,0));
x1=S_andps(x1,x4);
goto L2190f35;
L2190f08:;
x1=v_d(M32(esi,0));
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2190f3c;}
L2190f18:;
eax=M32(esi,4);
x0=v_d(M32(ecx+eax*4,0));
eax=(ebp-0x2cu);
x0=S_andps(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x2cu,0)=x0[0];
if((!(da>db))){eax=esi;}
x1=v_d(M32(eax,0));
L2190f35:;
x0=(V){0,0,0,0};
M32(esi,0)=x1[0];
L2190f3c:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2190f5f;}
L2190f42:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2190f5f;}
L2190f4b:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
eax=(ebp-0x2cu);
M32(ebp-0x2cu,0)=0x3c23d70au;
if((!(da>db))){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
L2190f5f:;
ecx=M32(ebp-0x18u,0);
esp=esp-0x8u;
eax=M32(ecx+edx,4);
eax=eax-M32(ecx+edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0xcu,0);
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(edx*4);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x6);
eax=S_tt(v_f(x0));
M32(esi,8)=eax;
eax=M32(edi,48);
edi=esp;
edx=M32(eax+ecx,0);
eax=M32(ebx,8);
M32(ebp-0x2cu,0)=edx;
esi=M32(eax,0);
eax=M32(esi,20);
eax=eax-edx;
eax=eax+M32(esi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2190fb4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,4);
ecx=(edx+edx*2);
edx=M32(ebp-0x28u,0);
eax=M32(eax+ecx*4,0);
edx=M32(edx,0);
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2aaaaaabu;
ecx=ecx-esi;
M32(ebp-0x28u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(edi,4)=eax;
if(((i32)fr==0)){esi=ecx;}
esp=esp-0x8u;
M32(edi,0)=esi;
esi=esp;
edi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
eax=eax+M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,4)=eax;
eax=(edi+28);
if(((i32)fr==0)){edx=ecx;}
M32(esi,0)=edx;
esi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
CP(0x2191022)g_esp=esp;eax=f_21910e0(ecx,0);esp+=32;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x8u,0);
edx=edx+0x30u;
M8(esi,12)=(u8)eax;
ecx=ecx+0xcu;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2190e20;}
L2191047:;
eax=M32(ebx,24);
M32(ebp-0x10u,0)=eax;
L219104d:;
ecx=M32(edi,36);
edx=M32(ebx,12);
esi=M32(ebx,16);
M32(ebp-0x28u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,12));
M8(edx,0)=(u8)eax;
edx=0x1u;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(edi,48);
eax=M32(eax,0);
M32(edi,60)=eax;
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21910d1;}
L2191077:;
eax=0x30u;
M32(ebp-0x24u,0)=eax;

L2191080:;
ecx=ecx+eax;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191092;}
L2191088:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x0u;
if((fa==fb)){goto L2191096;}
L2191092:;
M8(ebp-0x1u,0)=0x1u;
L2191096:;
x0=v_d(M32(ecx,0));
eax=esi;
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(edi,48);
ecx=M32(eax+edx*4,0);
eax=M32(edi,60);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x28u,0);
M32(edi,60)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x24u,0);
eax=eax+0x30u;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191080;}
L21910c9:;
ecx=M32(ebx,12);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx,0)=(u8)eax;
L21910d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_21910e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21910e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,24);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219113f;}
L2191108:;
eax=M32(ebx,12);
ecx=0;
eax=eax+0xffffffc0u;
M32(esi,4)=0x0u;
{u32 a=M32(ebx,12),b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,8)=0x0u;
if((ca>=cb)){ecx=eax;}
eax=(edx-0x81u);
M32(esi,12)=ecx;
edx=0;
ecx=M32(ebx,12);
ecx=ecx-0xffffff80u;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
M32(esi,16)=edx;
L219113f:;
edx=M32(edi,4);
ecx=M32(edi,0);
edi=M32(esi,12);
x3=v_d(M32(0x399a940u,0));
eax=(edx+1);
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edi=M32(ebx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21911a4;}
L2191161:;
eax=M32(ebx,20);
x1=v_d(M32(eax+ecx*4,0));
x1=S_andps(x1,x3);
x0=x1;
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
x0=v_d(M32(esi,8));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L2191189;}
L2191183:;
x0=v_ss(x0,x0);
goto L219118d;
L2191189:;
x0=v_ss(x0,x1);
L219118d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=x0[0];
edx=M32(edi,4);
eax=(edx+1);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191161;}
L21911a4:;
ecx=M32(esi,16);
eax=M32(edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if((ca<cb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21911f6;}
L21911b5:;
eax=M32(ebx,20);

L21911c0:;
x1=v_d(M32(eax+ecx*4,0));
x1=S_andps(x1,x3);
x0=x1;
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
x0=v_d(M32(esi,8));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L21911e5;}
L21911df:;
x0=v_ss(x0,x0);
goto L21911e9;
L21911e5:;
x0=v_ss(x0,x1);
L21911e9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=x0[0];
edx=M32(edi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21911c0;}
L21911f6:;
ecx=M32(ebx,24);
eax=(ecx-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191258;}
L2191200:;
ecx=ecx-M32(ebp-0xcu,0);
ecx=ecx+M32(ebp-0x8u,0);
x1=v_d(M32(esi,4));
eax=M32(ebx,12);
edx=M32(ebx,20);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x2=v_d(M32(edx+eax*4,0));
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x2=S_andps(x2,x3);
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L2191254;}
L2191242:;
x0=v_d(M32(esi,8));
x0=S_addss(x0,x0);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2191254;}
L2191250:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L2191256;
L2191254:;
eax=(eax&0xffffff00u)|(u8)(0);
L2191256:;
M8(esi,0)=(u8)eax;
L2191258:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21912c4;}
L219125d:;
eax=M32(ebx,32);
edx=(edx&0xffffff00u)|(u8)(0);
ecx=M32(ebx,28);
M8(ebp-0x1u,0)=(u8)edx;
eax=(eax+eax*2);
edi=(ecx+eax*4);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21912a9;}
L2191272:;
x2=v_d(M32(esi,20));
L2191277:;
eax=M32(ecx,0);
x1=(V){0,0,0,0};
edx=M32(ecx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191296;}
L2191283:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191283;}
L2191296:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L21912a7;}
L219129b:;
ecx=ecx+0xcu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191277;}
L21912a2:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
goto L21912a9;
L21912a7:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L21912a9:;
eax=M32(ebx,16);
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21912ba;}
L21912b1:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21912c4;}
L21912b5:;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L21912c4;
L21912ba:;
M32(esi,24)=0x0u;
M32(esi,28)=eax;
L21912c4:;
eax=M32(esi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3990cacu,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_2191310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L2191310:;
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
esp-=4;M32(esp,0)=0x282f930u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219139d;}
L2191361:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2191688;}
L219136c:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2191379)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
esp=esp+0x4u;
M32(edi,0)=eax;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
eax=0;
edx=M32(edi,0);
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
eax=(esi+edx);
M32(edi,4)=eax;
eax=M32(ebx,12);
L219139d:;
M32(ebp-0x4u,0)=0x5u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191477;}
L21913c1:;
{u32 a=eax,b=0xf83e0fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L219168d;}
L21913cc:;
esi=eax*0x108u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21913d8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=eax;
edx=(ebp-0x18u);
eax=eax+esi;
M32(ebp-0x18u,0)=0x0u;
M32(edi,20)=eax;
esi=(ebp-0x20u);
eax=M32(edx,0);
esp=esp+0x4u;
ecx=M32(edi,12);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219141f;}
L2191403:;
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2191423;}
L2191407:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2191423;}
L219140f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2191423;}
L2191417:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2191423;}
L219141f:;
eax=0;
goto L2191428;
L2191423:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2191428:;
M32(ebp-0x18u,0)=eax;
esi=(ecx+4);

L2191430:;
M32(ecx,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L219144b;}
L219143a:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2191446)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2191456;
L219144b:;
ecx=0x41u;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2191456:;
ecx=M32(ebp-0x14u,0);
esi=esi+0x108u;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x108u;
{u32 t=(ebx+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L2191430;}
L2191471:;
edi=M32(ebp-0x1cu,0);
M32(edi,16)=ecx;
L2191477:;
M8(ebp-0x4u,0)=0x6u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219165b;}
L2191492:;
esp-=4;M32(esp,0)=0x70u;
SG(ebx);CP(0x2191499)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191672;}
L21914a9:;
M32(ebp-0x24u,0)=esi;
edx=M32(ebx,8);
x0=(V){0,0,0,0};
M8(ebp-0x4u,0)=0x7u;
M32(ebp-0x20u,0)=0x0u;
ecx=M32(edx,76);
M32(esi,0)=ecx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esi,4)=ecx;
ecx=(esi+32);
{double a=v_f(x0),b=MF(edx,188);da=a;db=b;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(esi,8)=(u8)eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(edx,76);
eax=eax-0x9u;
esp-=4;M32(esp,0)=eax;
CP(0x219150f)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
ecx=(esi+44);
eax=M32(esi,36);
edx=(ebp-0x20u);
eax=eax-M32(esi,32);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x0u;
CP(0x2191531)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
M32(esi,68)=0x3u;
M32(esi,72)=0x3u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M8(esi,84)=0x0u;
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
ecx=(esi+88);
M32(ebp-0x20u,0)=0x0u;
CP(0x2191584)g_esp=esp;eax=f_a539a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(eax,188));
x0=S_andps(x0,MV(0x399a940u,0));
M32(esi,100)=x0[0];
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(edi,0);
ecx=(eax+ecx*4);
eax=(ebp-0x28u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191600;}
L21915bc:;
esi=M32(ecx,0);
eax=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191644;}
L21915c7:;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21915f2;}
L21915ce:;
eax=M32(esi,96);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21915dd)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
L21915f2:;
ecx=(esi+32);
SG(ebx);SG(edi);CP(0x21915fa)g_esp=esp;eax=f_ea7a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
goto L2191637;
L2191600:;
edx=M32(esi,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219162b;}
L2191607:;
eax=M32(esi,96);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x2191616)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
L219162b:;
ecx=(esi+32);
SG(ebx);SG(edi);CP(0x2191633)g_esp=esp;eax=f_ea7a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
L2191637:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x219163d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x4u;
L2191644:;
eax=M32(edi,4);
esi=M32(ebp-0x14u,0);
eax=eax-M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191492;}
L219165b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2191672:;
ecx=(ebp-0x34u);
CP(0x219167a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x2191688)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2191688:;
CP(0x219168d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x219168d);
L219168d:;
CP(0x2191692)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2191692);
}
u32 f_21916c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21916c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0xcu,0)=edx;
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21919b3;}
L21916e3:;
x5=v_d(M32(0x398fab0u,0));
ecx=0;
x4=v_d(M32(0x398fc00u,0));
eax=0;
M32(ebp-0x4u,0)=ecx;
x3=(V){0,0,0,0};
M32(ebp-0x8u,0)=eax;
L2191700:;
edi=M32(edx,12);
edi=edi+eax;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,32);
if((fa!=fb)){goto L2191816;}
L2191712:;
{u8 a=M8(eax+ebx*8,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191816;}
L219171d:;
x2=v_d(M32(eax+ebx*8,0));
x0=x3;
eax=M32(ebp,24);
esi=M32(ecx+eax,0);
ecx=M32(ecx+eax,4);
eax=0x7e07e07fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax*0x104u;
eax=M32(ebp,40);
eax=M32(eax+ebx*4,0)*0x104u;
ecx=ecx+esi;
eax=eax+esi;
M32(ebp-0x10u,0)=eax;
edx=(eax+260);
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191798;}
L2191766:;
x0=S_addss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191766;}
L2191771:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2191798;}
L219177a:;
eax=(ecx-0x100u);
x1=x3;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191792;}
L2191787:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191787;}
L2191792:;
x1=S_divss(x1,x0);
goto L219179b;
L2191798:;
x1=x3;
L219179b:;
x1=S_subss(x1,v_d(M32(edi,0)));
edx=M32(ebp-0x10u,0);
ecx=(edi+4);
x2=S_mulss(x2,x5);
eax=0;
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(edi,0)));
M32(edi,0)=x1[0];

L21917c0:;
x0=v_d(M32(edx+eax*4,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(edi,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx-0x4u,0)=x0[0];
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21917c0;}
L21917d7:;
x2=v_d(M32(edi,8));
ecx=(edi+8);
edx=0x3fu;
L21917e4:;
x1=x2;
x2=v_d(M32(ecx,4));
x0=x2;
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
x0=S_mulss(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L2191803;}
L21917fd:;
x0=v_ss(x0,x1);
goto L2191807;
L2191803:;
x0=v_ss(x0,x0);
L2191807:;
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21917e4;}
L2191813:;
edx=M32(ebp-0xcu,0);
L2191816:;
eax=M32(edx,0);
ecx=ebx;
ecx=ecx&0x1fu;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(eax+ebx*4,0);
eax=M32(ebp,8);
eax=M32(eax,0);
edx=edx&M32(eax+ecx*4,0);
eax=M32(ebp,40);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x4u,0);
edi=M32(eax+ebx*4,0);
eax=M32(ebp,16);
ecx=M32(eax+edx,0);
edx=M32(eax+edx,4);
eax=0;
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u8 a=M8(ebp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191992;}
L219185f:;
eax=M32(esi,0);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L219190f;}
L219186c:;
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219190f;}
L2191875:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L219190f;}
L219187d:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219190f;}
L2191887:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191992;}
L2191891:;
eax=M32(ebp,32);
{u8 a=M8(eax+ebx*8,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21918a6;}
L219189b:;
x1=v_d(M32(eax+ebx*8,0));
x1=S_mulss(x1,x5);
goto L21918a9;
L21918a6:;
x1=x3;
L21918a9:;
x0=v_d(M32(esi,108));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L21918b9;}
L21918b3:;
x0=v_ss(x0,x1);
goto L21918bd;
L21918b9:;
x0=v_ss(x0,x0);
L21918bd:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(esi,108)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2191992;}
L21918cf:;
eax=M32(esi,0);
esp=esp-0x8u;
{u32 a=M32(esi,76),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esp;
M32(eax,4)=edx;
if(((i32)fa>=(i32)fb)){goto L21918f6;}
L21918de:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edi;}
M32(eax,0)=ecx;
ecx=esi;
CP(0x21918ee)g_esp=esp;eax=f_2190510(ecx,0);esp+=12;x7=g_x7;
{u32 t=(esi+76);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L219197f;
L21918f6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){ecx=M32(ebp-0x14u,0);}
M32(eax,0)=ecx;
ecx=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x219190d)g_esp=esp;eax=f_2190150(ecx,0);esp+=16;x7=g_x7;
goto L219197f;
L219190f:;
M32(esi,56)=0x0u;
ecx=(ebp-0x14u);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x0u;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x219192b)g_esp=esp;eax=f_a73870(ecx,0);esp+=4;edx=RG(edx);x7=g_x7;
M32(esi,60)=0x0u;
esp=esp+0x8u;
M32(esi,12)=0x0u;
M32(esi,16)=0x80000000u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M8(esi,84)=0x0u;
M32(esi,108)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
L219197f:;
x4=v_d(M32(0x398fc00u,0));
x3=(V){0,0,0,0};
x5=v_d(M32(0x398fab0u,0));
L2191992:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x4u,0);
eax=eax+0x108u;
edx=M32(ebp-0xcu,0);
ecx=ecx+0xcu;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191700;}
L21919b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;return eax;
}
u32 f_21919c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21919c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191a22;}
L21919df:;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191a0a;}
L21919e6:;
eax=M32(esi,96);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21919f5)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
L2191a0a:;
ecx=(esi+32);
SG(ebx);SG(edi);CP(0x2191a12)g_esp=esp;eax=f_ea7a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2191a1f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2191a22:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2191a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2191a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191ad9;}
L2191a83:;
ecx=M32(edi,8);
eax=0x3e0f83e1u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x108u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191ab5;}
L2191aa6:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2191ae9;}
L2191ab3:;
esi=ecx;
L2191ab5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2191ac2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L2191ad9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2191ae9:;
SG(ebx);SG(edi);CP(0x2191aee)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2191aee);
}
u32 f_2191b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2191b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191b82;}
L2191b23:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191b3e;}
L2191b2a:;

L2191b30:;
ecx=esi;
SG(ebx);SG(edi);CP(0x2191b37)g_esp=esp;eax=f_21919c0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191b30;}
L2191b3e:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191b5e;}
L2191b4f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2191b93;}
L2191b5c:;
ecx=edx;
L2191b5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2191b6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L2191b82:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2191b93:;
SG(ebx);SG(edi);CP(0x2191b98)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2191b98);
}
u32 f_2191ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2191ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f97bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ecx=(edi+4);
M32(edi,0)=0x1f4u;
eax=(esi+160);
esp-=4;M32(esp,0)=eax;
CP(0x2191bdf)g_esp=esp;eax=f_21e1d50(ecx,edx);esp+=12;
esp-=4;M32(esp,0)=ebx;
ecx=(edi+60);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x2191bf0)g_esp=esp;eax=f_21e2570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=(edi+428);
M32(ebx,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
M32(edi,432)=0x0u;
{u32 a=M32(esi,176),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2191d2f;}
L2191c17:;
esp-=4;M32(esp,0)=0x18cu;
SG(ebx);CP(0x2191c21)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191d75;}
L2191c2c:;
M32(ebp,12)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=esi;
CP(0x2191c3e)g_esp=esp;eax=f_21e0750(ecx,0);esp+=12;
ecx=(ebp+16);
M8(ebp-0x4u,0)=0x2u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2191d69;}
L2191c4d:;
esi=M32(ebx,0);
M32(ebx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191d2f;}
L2191c59:;
ecx=(esi+384);
SG(ebx);CP(0x2191c64)g_esp=esp;eax=f_21e1b90(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+372);
SG(ebx);CP(0x2191c6f)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+360);
CP(0x2191c7a)g_esp=esp;eax=f_21e1c30(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+348);
SG(ebx);CP(0x2191c85)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+336);
CP(0x2191c90)g_esp=esp;eax=f_21e1c30(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+324);
SG(ebx);CP(0x2191c9b)g_esp=esp;eax=f_20f5c00(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esi,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191ce8;}
L2191ca5:;
ecx=M32(esi,320);
ecx=ecx-eax;
eax=0x7e07e07fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,312);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2191cca)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,312)=0x0u;
M32(esi,316)=0x0u;
M32(esi,320)=0x0u;
L2191ce8:;
ecx=M32(esi,300);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191d22;}
L2191cf2:;
eax=M32(esi,308);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2191d04)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
M32(esi,308)=0x0u;
L2191d22:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2191d2c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2191d2f:;
ecx=(edi+4);
CP(0x2191d37)g_esp=esp;eax=f_21e2050(ecx,0);esp+=4;
ecx=(edi+60);
CP(0x2191d3f)g_esp=esp;eax=f_21e2890(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191d4a;}
L2191d45:;
CP(0x2191d4a)g_esp=esp;eax=f_21e0b40(ecx,0);esp+=4;edx=RG(edx);
L2191d4a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,432)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2191d69:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191d2f;}
L2191d6d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2191d73)g_esp=esp;eax=f_2191dd0(0,0);esp+=8;edx=RG(edx);
goto L2191d2f;
L2191d75:;
ecx=(ebp-0x1cu);
CP(0x2191d7d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2191d8b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2191d8b);
}
u32 f_2191dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2191dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191ec9;}
L2191df5:;
ecx=(esi+384);
SG(ebx);CP(0x2191e00)g_esp=esp;eax=f_21e1b90(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+372);
SG(ebx);CP(0x2191e0b)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+360);
CP(0x2191e16)g_esp=esp;eax=f_21e1c30(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+348);
SG(ebx);CP(0x2191e21)g_esp=esp;eax=f_b65e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+336);
CP(0x2191e2c)g_esp=esp;eax=f_21e1c30(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+324);
SG(ebx);CP(0x2191e37)g_esp=esp;eax=f_20f5c00(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esi,312);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191e7f;}
L2191e41:;
ecx=M32(esi,320);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x2191e61)g_esp=esp;eax=f_2067360(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,312)=0x0u;
M32(esi,316)=0x0u;
M32(esi,320)=0x0u;
L2191e7f:;
ecx=M32(esi,300);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2191eb9;}
L2191e89:;
eax=M32(esi,308);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2191e9b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,300)=0x0u;
M32(esi,304)=0x0u;
M32(esi,308)=0x0u;
L2191eb9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2191ec6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2191ec9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2191ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 df=0;
L2191ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(esi+4);
M32(edi,260)=0x0u;
ecx=(ebp-0x4u);
eax=M32(0x31b2d78u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191f1c;}
L2191f0a:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2191f17)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2191f28;
L2191f1c:;
ecx=0x41u;
eax=0x41200000u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2191f28:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
edi=(esi+268);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2191f5a;}
L2191f48:;
esp-=4;M32(esp,0)=0x104u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2191f55)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L2191f63;
L2191f5a:;
ecx=0x41u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2191f63:;
esp-=4;M32(esp,0)=0x41u;
eax=(esi+528);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2191f73)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2191f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2191f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
edx=M32(ebp,16);
eax=0xcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
if(((i32)fa>(i32)fb)){edx=eax;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2191fb1;}
L2191fa3:;
eax=M32(ebx,0);
esi=esi+0xcu;
eax=eax-edx;
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2191fad);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
L2191fb1:;
M32(ebp-0x44u,0)=esi;
ecx=0x1u;

L2191fc0:;
eax=M32(ebp+ecx*4-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2191fca;}
L2191fc8:;
eax=M32(ebx,0);
L2191fca:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp+ecx*4-0x44u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191fc0;}
L2191fd5:;
esi=M32(ebp-0x4u,0);
edi=0;
esi=esi+0x210u;
L2191fe0:;
ecx=M32(ebp,24);
esp=esp-0x8u;
eax=M32(ebp,20);
edx=esp;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,16)=0x0u;
if(((i32)fr==0)){eax=M32(ebp,16);}
M32(edx,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(edx,4)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x219200b)g_esp=esp;eax=f_2192120(ecx,0);esp+=24;
M8(esi+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2191fe0;}
L2192014:;
ecx=(esi+65);
eax=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219202a;}
L219201d:;

L2192020:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192045;}
L2192025:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192020;}
L219202a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L219202c:;
edi=M32(ebp-0x4u,0);
edx=0;
ecx=(edi+268);
L2192037:;
{u8 a=M8(esi+edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192049;}
L219203d:;
M32(ecx,0)=0xcu;
goto L219205f;
L2192045:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L219202c;
L2192049:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L219205f;}
L219204d:;
eax=M32(ecx,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp,16)=0x0u;
if(((i32)fr<0)){eax=M32(ebp,16);}
M32(ecx,0)=eax;
L219205f:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192037;}
L2192068:;
eax=(edi+529);
edi=0x3fu;
edx=(ebp-0x4fu);
L2192076:;
{u8 a=M8(eax-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219208b;}
L219207c:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219208b;}
L2192081:;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219208b;}
L2192087:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L219208d;
L219208b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L219208d:;
M8(edx,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2192076;}
L2192096:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4fu,0));
M8(ebp-0x50u,0)=(u8)eax;
x0=MV(ebp-0x50u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edi=M32(esp,0);esp+=4;
MV(esi,0)=x0;
x0=MV(ebp-0x40u,0);
MV(esi,16)=x0;
x0=MV(ebp-0x30u,0);
MV(esi,32)=x0;
x0=MV(ebp-0x20u,0);
MV(esi,48)=x0;
M8(esi,64)=(u8)eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_21920d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L21920d0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=(V){0,0,0,0};
eax=0;
edx=(esi+268);

L21920e0:;
{u8 a=M8(esi+eax,528),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21920f6;}
L21920ea:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21920f6;}
L21920ef:;
ecx=0x1u;
goto L21920f8;
L21920f6:;
ecx=0;
L21920f8:;
x0=v_d(ecx);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_cvtdq2ps(x0,x0);
edx=edx+0x4u;
x1=S_addss(x1,x0);
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21920e0;}
L219210c:;
x1=S_mulss(x1,v_d(M32(0x398f8c8u,0)));
esi=M32(esp,0);esp+=4;
{double a=v_f(x1),b=MF(0x398fce4u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp+=4;return eax;
}
u32 f_2192120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2192120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebp,8);
x4=(V){0,0,0,0};
M32(ebp-0x8u,0)=ecx;
x3=(V){0,0,0,0};
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,4);
eax=0x7e07e07fu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=M32(ecx,4);
edx=edx-M32(ecx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=(edi+52);
M32(ebp,8)=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp,12)=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192227;}
L2192175:;
eax=M32(edi,0);
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21921e8;}
L219217e:;
eax=(eax+eax*2);
ebx=M32(ecx+eax*4,0);
ecx=(esi-0x4u);
eax=M32(ebp,16);
eax=eax+0x82u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ebx+eax*4);
edx=(ecx*4);

L21921a0:;
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(eax-0x208u,0)));
x0=S_mulss(x0,v_d(M32(eax-0x104u,0)));
x3=S_addss(x3,x1);
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,260)));
eax=eax+0x410u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21921a0;}
L21921e2:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21921f2;}
L21921e6:;
goto L2192218;
L21921e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L219221b;}
L21921ec:;
eax=(eax+eax*2);
ebx=M32(ecx+eax*4,0);
L21921f2:;
eax=edx;
ecx=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,16);
eax=eax+edx;
ecx=ecx-edx;
eax=(ebx+eax*4);
L2192203:;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x104u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2192203;}
L2192218:;
ecx=M32(ebp,8);
L219221b:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192175;}
L2192227:;
ecx=M32(ebp,16);
eax=M32(ebp-0x8u,0);
x1=v_d(M32(eax+ecx*4,4));
x1=S_mulss(x1,v_d(M32(0x3990a68u,0)));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L219225f;}
L2192240:;
eax=M32(ebp,20);
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x3=S_addss(x3,v_d(M32(eax+ecx*4,0)));
ebx=M32(esp,0);esp+=4;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L219225f:;
esp-=4;M32(esp,0)=0x397eec0u;
esp-=4;M32(esp,0)=0x74u;
esp-=4;M32(esp,0)=0x397eed0u;
ecx=(ebp-0x14u);
CP(0x2192273)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
x0=(V){0,0,0,0};
ecx=(ebp+19);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x24u);
M32(ebp-0x2cu,0)=ecx;
M64(ebp-0x34u,0)=v_lo64(x0);
CP(0x2192294)g_esp=esp;f_213d800(ecx,0);esp+=4;x0=g_x0;
ecx=(ebp-0x34u);
x1=x0;
CP(0x219229f)g_esp=esp;f_213d800(ecx,0);esp+=4;x0=g_x0;
esp=esp-0x10u;
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x3979b04u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21922bf)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21922bf);
}
u32 f_21922c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L21922c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21922de;}
L21922d6:;
edi=M32(ebp,8);
goto L21923d0;
L21922de:;
esp-=4;M32(esp,0)=0x104u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=(ebp-0x108u);
eax=edi;
esp-=4;M32(esp,0)=eax;
CP(0x21922f4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2192350;}
L21922fc:;
edx=M32(ebp,8);
edi=(ebx-0x1u);
edx=edx+0x108u;

L2192310:;
eax=0x1u;
ecx=edx;

L2192320:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x108u,0)));
M32(ebp+eax*4-0x108u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192320;}
L219233f:;
edx=edx+0x104u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2192310;}
L219234a:;
edi=(ebp-0x108u);
L2192350:;
x1=v_d(M32(0x398fe6cu,0));
eax=0x1u;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_shufps(x1,x1,0);

L2192370:;
x0=MV(ebp+eax*4-0x108u,0);
x0=S_mulps(x0,x1);
MV(ebp+eax*4-0x108u,0)=x0;
x0=MV(ebp+eax*4-0xf8u,0);
x0=S_mulps(x0,x1);
MV(ebp+eax*4-0xf8u,0)=x0;
x0=MV(ebp+eax*4-0xe8u,0);
x0=S_mulps(x0,x1);
MV(ebp+eax*4-0xe8u,0)=x0;
x0=MV(ebp+eax*4-0xd8u,0);
x0=S_mulps(x0,x1);
MV(ebp+eax*4-0xd8u,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192370;}
L21923c4:;


L21923d0:;
{u32 t=(esi+260);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(esi+260);
eax=M32(edx,0);
{u32 a=eax,b=0x208u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21923ef;}
L21923e5:;
x4=v_d(M32(0x398f850u,0));
goto L219241e;
L21923ef:;
eax=eax+0xffffffecu;
x4=v_d(M32(0x398f950u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a8u,0)));
x4=S_subss(x4,x0);
L219241e:;
x5=v_d(M32(0x3990a34u,0));
edi=edi-esi;
x6=v_d(M32(0x398f97cu,0));
ecx=0x41u;
x7=v_d(M32(0x398f9f4u,0));

L2192440:;
eax=M32(edx,0);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L219245a;}
L2192447:;
x0=v_d(M32(edi+esi,0));
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
goto L21924b2;
L219245a:;
x3=v_d(M32(esi,0));
x1=v_d(M32(edi+esi,0));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L2192498;}
L2192468:;
x2=x3;
x2=S_divss(x2,x1);
x2=S_mulss(x2,x4);
{u32 a=eax,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L219248a;}
L219247a:;
x0=x3;
x0=S_mulss(x0,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L219248a;}
L2192486:;
x2=S_mulss(x2,x7);
L219248a:;
x1=S_subss(x1,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x3);
goto L21924ae;
L2192498:;
x0=x1;
x1=x5;
x0=S_subss(x0,x3);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x3);
x1=S_maxss(x1,x0);
L21924ae:;
M32(esi,0)=x1[0];
L21924b2:;
esi=esi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2192440;}
L21924ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2192520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2192520:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,4);
esi=M32(edx,0);
M32(ebp-0x14u,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,16);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L219256e;}
L2192557:;
M8(ebp-0x14u,0)=0x1u;
eax=M32(ebp-0x14u,0);
M32(edi,0)=ecx;
M32(edi,4)=eax;
eax=M32(esi,16);
M32(edi,8)=eax;
goto L2192620;
L219256e:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,12));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2192598;}
L2192575:;
{u8 a=M8(ebx,16),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192611;}
L219257e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x2192586)g_esp=esp;eax=f_21926c0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
edx=(edx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(edi,12)=(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2192611;}
L2192598:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21926ae;}
L21925a2:;
esi=M32(edi,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192611;}
L21925a8:;
ecx=(edi+16);
M32(ebp-0x10u,0)=ecx;
ecx=ecx+0x4u;
M32(ebp-0xcu,0)=ecx;
L21925b4:;
eax=M32(eax,4);
ecx=(esi+esi*2);
edi=M32(eax+ecx*4,0);
ecx=M32(eax+ecx*4,4);
eax=0x7e07e07fu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x0u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){edi=eax;}
esp=esp-0x8u;
eax=esp;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=edx;}
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
CP(0x21925f5)g_esp=esp;eax=f_21922c0(ecx,edx);esp+=12;
ecx=M32(ebp-0x10u,0);
CP(0x21925fd)g_esp=esp;eax=f_21920d0(ecx,0);esp+=4;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2192606;}
L2192604:;
esi=M32(eax,0);
L2192606:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21925b4;}
L219260e:;
edi=M32(ebp-0x14u,0);
L2192611:;
edx=M32(ebx,8);
M8(ebp-0x14u,0)=0x1u;
eax=M32(ebp-0x14u,0);
M32(edi,0)=ecx;
M32(edi,4)=eax;
L2192620:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219262c;}
L2192626:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21926a3;}
L219262c:;
ecx=M32(ebx,24);
esi=0;
eax=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=ecx;
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x10u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,0);
eax=M32(eax,20);
eax=eax+ecx;
eax=eax+M32(ebx,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2192650);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x8u,0)=edx;
edx=M32(ebx,8);
edx=M32(edx,8);
ecx=M32(edx,16);
esi=M32(edx,20);
esi=esi-ecx;
{u32 a=ecx,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L219266a;}
L2192668:;
esi=esi+M32(edx,0);
L219266a:;
esi=esi-M32(ebx,12);
ecx=(edi+16);
edi=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0xcu,0)=0x0u;
eax=(esi+1);
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
esp=esp-0x8u;
eax=esp;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=M32(ebp-0xcu,0);}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(eax,4)=edi;
CP(0x21926a3)g_esp=esp;eax=f_2191f80(ecx,0);esp+=24;
L21926a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L21926ae:;
CP(0x21926b3)g_esp=esp;eax=f_7345e0(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x21926b3);
}
u32 f_21926c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L21926c0:;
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
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
M8(ebp-0x11u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
eax=M32(eax,0);
edx=M32(eax,4);
edx=edx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esi,16);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192938;}
L219272c:;
x5=v_d(M32(0x399a940u,0));


L2192740:;
M32(ebp-0x24u,0)=0x0u;
x4=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x4[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2192938;}
L2192757:;
edx=(ecx+ecx*2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x28u,0)=ecx;
L2192765:;
eax=M32(esi,4);
esi=0;
M32(ebp-0x20u,0)=esi;
eax=M32(eax+edx,0);
eax=M32(eax,0);
eax=eax+ecx;
ecx=0;
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
edi=M32(eax,4);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21927c9;}
L2192785:;
edi=edi-edx;
esi=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L219295a;}
L2192798:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x21927a1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x21927b1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
x4=v_d(M32(ebp-0x1cu,0));
esi=esi+ecx;
x5=v_d(M32(0x399a940u,0));
M32(ebp-0x20u,0)=esi;
L21927c9:;
edx=ecx;
edi=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192857;}
L21927d5:;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192854;}
L21927dc:;

L21927e0:;
x1=v_d(M32(ecx,0));
esi=(ecx+4);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192810;}
L21927ec:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21927fe;}
L21927fa:;
edx=ecx;
goto L219284a;
L21927fe:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L219284a;}
L219280c:;
edi=ecx;
goto L219284a;
L2192810:;
x0=v_d(M32(esi,0));
x2=v_d(M32(edx,0));
x3=v_d(M32(edi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2192836;}
L2192826:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){edx=esi;}
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=edi;}
edi=ecx;
goto L2192848;
L2192836:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){edx=ecx;}
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2192848;}
L2192846:;
edi=esi;
L2192848:;
ecx=esi;
L219284a:;
esi=M32(ebp-0x20u,0);
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21927e0;}
L2192854:;
ecx=M32(ebp-0x18u,0);
L2192857:;
x0=v_d(M32(edx,0));
eax=(ebp-0x38u);
x1=v_d(M32(edi,0));
edx=(ebp-0x20u);
x0=S_andps(x0,x5);
x1=S_andps(x1,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
if((!(da>db))){eax=edx;}
edx=(ebp-0x1cu);
x0=v_d(M32(eax,0));
eax=(ebp-0x38u);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x38u,0)=x0[0];
if((!(da>db))){eax=edx;}
x4=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x4[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21928e7;}
L219289d:;
esi=esi-ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi*4);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21928c3;}
L21928b0:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L219295f;}
L21928c1:;
ecx=edx;
L21928c3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21928d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
x4=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(0x399a940u,0));
L21928e7:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x3cu,0);
ecx=ecx+0xcu;
esi=M32(ebx,8);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2192765;}
L2192906:;
x0=v_d(M32(0x3990a34u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L2192935;}
L2192913:;
edx=M32(ebp-0x2cu,0);
edi=0;
eax=M32(esi,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+1);
edx=M32(ebp-0x34u,0);
if(((i32)fa>=(i32)fb)){ecx=edi;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219293c;}
L219292d:;
eax=M32(ebp-0x30u,0);
goto L2192740;
L2192935:;
edx=M32(ebp-0x34u,0);
L2192938:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L219293f;
L219293c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L219293f:;
ecx=M32(ebp-0x40u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,8)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L219295a:;
CP(0x219295f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x219295f);
L219295f:;
SG(ebx);SG(edi);CP(0x2192964)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2192964);
}
u32 f_2192980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2192980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x397ef60u;
if(((i8)fr==0)){goto L21929b7;}
L21929a7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21929b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21929b7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_21929d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21929d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2192a16;}
L21929f2:;
eax=M32(esi,56);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2192a01)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
L2192a16:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2192a41;}
L2192a1d:;
eax=M32(esi,44);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2192a2c)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L2192a41:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x397ef60u;
if(((i8)fr==0)){goto L2192a5d;}
L2192a4d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2192a5a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2192a5d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2192a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2192a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M8(esi,32)=0x0u;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2192bad;}
L2192a9b:;
ebx=0;

L2192aa0:;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
ecx=(eax+64);
eax=eax+0x4u;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192abf;}
L2192ab4:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192ab4;}
L2192abf:;
eax=M32(ebp,16);
x3=(V){0,0,0,0};
ecx=(eax+64);
eax=eax+0x4u;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192ade;}
L2192ad3:;
x3=S_addss(x3,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192ad3;}
L2192ade:;
eax=M32(ebp,24);
x2=(V){0,0,0,0};
ecx=(eax+64);
eax=eax+0x4u;
ecx=ecx+ebx;
eax=eax+ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192afd;}
L2192af2:;
x2=S_addss(x2,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192af2;}
L2192afd:;
{u8 a=M8(ebp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192b09;}
L2192b03:;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192b45;}
L2192b09:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L2192b45;}
L2192b16:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,12)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2192b45;}
L2192b23:;
eax=M32(esi,36);
{u32 t=(eax+edi*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(eax+edi*4,0);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2192b56;}
L2192b31:;
ecx=M32(esi,48);
eax=M32(esi,16);
M32(ecx+edi*4,0)=eax;
ecx=M32(esi,36);
eax=M32(esi,20);
M32(ecx+edi*4,0)=eax;
goto L2192b56;
L2192b45:;
edx=M32(esi,36);
eax=0;
ecx=M32(edx+edi*4,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
M32(edx+edi*4,0)=eax;
L2192b56:;
x1=S_mulss(x1,v_d(M32(esi,8)));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L2192b74;}
L2192b60:;
x2=S_mulss(x2,v_d(M32(esi,12)));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L2192b74;}
L2192b6a:;
eax=M32(esi,48);
M32(eax+edi*4,0)=0x0u;
L2192b74:;
edx=M32(esi,48);
eax=0;
ecx=M32(edx+edi*4,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=ecx;}
M32(edx+edi*4,0)=eax;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192b98;}
L2192b8b:;
eax=M32(esi,48);
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2192b98;}
L2192b94:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2192b9a;
L2192b98:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L2192b9a:;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(esi,32)=(u8)eax;
ebx=ebx+0x104u;
{u32 a=edi,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192aa0;}
L2192bad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_2192bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2192bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2192c10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,16);
esp=esp+0xcu;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2192d0b;}
L2192c24:;
edx=M32(ebx,0);
edi=eax;
esi=M32(ebp,16);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ebx=(edx+eax);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ebx;
ebx=esi;
if((fa>fb)){edx=M32(ebp-0xcu,0);}
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2192cdb;}
L2192c58:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192cdb;}
L2192c5d:;
ecx=(ebx-0x4u);
ecx=(ecx+edx*4);
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa>fb)){goto L2192c77;}
L2192c6d:;
edx=ebx;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2192cdb;}
L2192c74:;
edx=M32(ebp-0xcu,0);
L2192c77:;
edx=(edx-0x1u);
ebx=esi;
edx=(eax+edx*4);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2192c88;}
L2192c83:;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2192cdb;}
L2192c88:;
edx=M32(ebp-0xcu,0);
edx=edx&0xfffffff0u;

L2192c90:;
x0=MV(esi,0);
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(edi,0);
x1=S_addps(x1,x0);
x0=MV(esi,16);
MV(ebx,0)=x1;
x1=MV(edi,16);
x1=S_addps(x1,x0);
x0=MV(esi,32);
MV(ebx,16)=x1;
x1=MV(edi,32);
x1=S_addps(x1,x0);
x0=MV(esi,48);
esi=esi+0x40u;
MV(ebx,32)=x1;
x1=MV(edi,48);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(ebx,48)=x1;
ebx=ebx+0x40u;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192c90;}
L2192cdb:;
edx=M32(ebp-0x18u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192cfb;}
L2192ce2:;
ebx=ebx-esi;
L2192ce4:;
x0=v_d(M32(edi,0));
edi=edi+0x4u;
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi+ebx,0)=x0[0];
esi=esi+0x4u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192ce4;}
L2192cfb:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebx,0);
eax=(eax+edx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192c24;}
L2192d0b:;
eax=M32(ebp,20);
edi=0;
edx=0;
ecx=(eax*4);
eax=M32(ebp,16);
esi=(ecx+eax);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2192d88;}
L2192d2b:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192d88;}
L2192d30:;
x1=v_d(M32(ebx,8));
edi=(ebx+8);
x1=S_shufps(x1,x1,0);
ebx=(eax-0x4u);
ebx=(ebx+ecx*4);
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x10u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2192d51;}
L2192d4c:;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2192d88;}
L2192d51:;
ecx=ecx&0xfffffff0u;
L2192d54:;
x0=MV(eax,0);
edx=edx+0x10u;
x0=S_mulps(x0,x1);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_mulps(x0,x1);
MV(eax,16)=x0;
x0=MV(eax,32);
x0=S_mulps(x0,x1);
MV(eax,32)=x0;
x0=MV(eax,48);
x0=S_mulps(x0,x1);
MV(eax,48)=x0;
eax=eax+0x40u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192d54;}
L2192d88:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192da4;}
L2192d8c:;

L2192d90:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ebx,8)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192d90;}
L2192da4:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2192dd5;}
L2192daa:;
eax=M32(ebp,12);
ecx=M32(ebx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,24);
eax=eax*M32(ebx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x2192dc6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,24);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0xcu;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2192dcf);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,24)=edx;
L2192dd5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_2192de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2192de0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,56));
esp+=4;g_esp=esp;return eax;
}
u32 f_2192df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2192df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+36);
SG(ebx);CP(0x2192e13)g_esp=esp;eax=f_20ff540(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x397ef60u;
if(((i8)fr==0)){goto L2192e2f;}
L2192e1f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2192e2c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2192e2f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2192e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L2192e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
M8(edi,56)=0x0u;
{u32 a=M32(edi,32),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2192f77;}
L2192e70:;
edx=0;
M32(esp,16)=edx;
M32(esp,12)=edx;

L2192e80:;
esi=M32(ebp,24);
esp=esp-0x8u;
ecx=M32(edi,36);
eax=esp;
ecx=ecx+M32(esp,20);
esi=esi+edx;
edx=(esp+32);
esp=esp-0x8u;
M32(eax,0)=edx;
edx=M32(esp,32);
M32(eax,4)=0x41u;
eax=esp;
edx=edx+M32(ebp,8);
M32(eax,0)=edx;
M32(eax,4)=0x41u;
CP(0x2192eb8)g_esp=esp;eax=f_2192bf0(ecx,edx);esp+=20;
edx=M32(edi,12);
x2=(V){0,0,0,0};
ecx=M32(edi,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,20)=ecx;
ecx=ecx+esi;
eax=(edx+4);
eax=eax+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192ee1;}
L2192ed6:;
x2=S_addss(x2,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192ed6;}
L2192ee1:;
ecx=M32(esp,20);
eax=(esp+28);
x0=v_d(M32(edi,48));
eax=eax+edx;
x2=S_mulss(x2,x0);
x1=(V){0,0,0,0};
ecx=(esp+ecx+24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192f0b;}
L2192eff:;

L2192f00:;
x1=S_addss(x1,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192f00;}
L2192f0b:;
eax=M32(edi,20);
ecx=(esp+28);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
eax=(ecx+eax*4);
ecx=M32(edi,16);
ecx=(esp+ecx*4+24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2192f32;}
L2192f27:;
x0=S_addss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192f27;}
L2192f32:;
{u8 a=M8(edi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2192f55;}
L2192f38:;
x0=S_mulss(x0,v_d(M32(edi,52)));
x0=S_mulss(x0,v_d(M32(edi,24)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L2192f51;}
L2192f47:;
x2=S_mulss(x2,v_d(M32(edi,28)));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L2192f55;}
L2192f51:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2192f57;
L2192f55:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L2192f57:;
edx=M32(esp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(esp+12),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x104u;
M8(edi,56)=(u8)eax;
M32(esp,16)=edx;
{u32 a=ebx,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2192e80;}
L2192f77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_2192f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;u32 of=0;
L2192f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f9a8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=0;
M32(ebp-0x10u,0)=esi;
edx=0x4u;
ebx=(edi*2+1);
eax=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2192fc5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2193010;}
L2192fcc:;
M32(esi,0)=eax;
edx=M32(ebp,16);
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(esi,4)=edi;
SG(ebx);CP(0x2192fe4)g_esp=esp;eax=f_21e32b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,8)=eax;
eax=(edi*8+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x2192ff8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L2193010:;
ecx=(ebp-0x1cu);
CP(0x2193018)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2193026)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2193026);
}
u32 f_2193030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2193030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
if((fa==fb)){goto L2193104;}
L2193047:;
edx=M32(ebp,12);
esi=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2193104;}
L219305a:;
ecx=M32(edi,8);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x2193068)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21930ce;}
L219306e:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21930ce;}
L2193074:;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21930ce;}
L2193079:;
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21930bc;}
L2193080:;
eax=(esi-0x3u);
edi=(edx+8);
esi=eax;

L2193090:;
eax=M32(edx+ecx*8,4);
edi=(edi+16);
M32(edi-0x18u,0)=eax;
eax=M32(edx+ecx*8,12);
M32(edi-0x14u,0)=eax;
eax=M32(edx+ecx*8,20);
M32(edi-0x10u,0)=eax;
eax=M32(edx+ecx*8,28);
ecx=ecx+0x4u;
M32(edi-0xcu,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193090;}
L21930b6:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
L21930bc:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21930d0;}
L21930c0:;
eax=M32(edx+ecx*8,4);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21930c0;}
L21930cc:;
goto L21930d0;
L21930ce:;
ecx=0;
L21930d0:;
eax=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2193104;}
L21930d7:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21930fa;}
L21930dd:;
x1=v_d(M32(0x399a940u,0));
L21930e5:;
eax=M32(edi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21930e5;}
L21930fa:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x7=x7;return eax;
L2193104:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_2193110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2193110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e73adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
x0=MV(0x399a840u,0);
ecx=(ebp-0x74u);
MV(ebp-0x74u,0)=x0;
M32(ebp-0x54u,0)=0x74617275u;
x0=MV(0x399a8c0u,0);
MV(ebp-0x64u,0)=x0;
M32(ebp-0x50u,0)=0x4d6e6f69u;
M32(ebp-0x4cu,0)=0x69677261u;
M16(ebp-0x48u,0)=0x6eu;
SG(ebx);SG(edi);CP(0x2193164)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L219326e;}
L219316c:;
ecx=(ebp-0x74u);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
edx=(ecx+1);
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;

L2193190:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2193190;}
L2193197:;
ecx=ecx-edx;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x21931a6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x21931b8)g_esp=esp;eax=f_1f638d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21931f5;}
L21931c7:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21931e5;}
L21931d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2193284;}
L21931e5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21931f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21931f5:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
M32(ebp-0x10u,0)=0xbf800000u;
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=0x397ef7cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x2193216)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2193259;}
L219321e:;
x0=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=MF(0x3990a60u,0);da=a;db=b;}
M32(ebp-0x14u,0)=x0[0];
if((!(da>=db))){goto L2193259;}
L2193231:;
x1=v_d(M32(0x3990accu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L2193259;}
L219323e:;
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x2193246)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L2193259:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L219326e;}
L2193261:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x219326e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L219326e:;
x0=v_d(M32(0x3990ab8u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L2193284:;
SG(ebx);SG(edi);CP(0x2193289)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2193289);
}
u32 f_2193290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2193290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e73adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
x0=MV(0x399a840u,0);
ecx=(ebp-0x70u);
MV(ebp-0x70u,0)=x0;
M32(ebp-0x50u,0)=0x6f697461u;
x0=MV(0x399a8b0u,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x4cu,0)=0x72614d6eu;
M32(ebp-0x48u,0)=0x6e6967u;
SG(ebx);SG(edi);CP(0x21932de)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21933e3;}
L21932e6:;
ecx=(ebp-0x70u);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
edx=(ecx+1);
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
L2193305:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2193305;}
L219330c:;
ecx=ecx-edx;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x219331b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x219332d)g_esp=esp;eax=f_1f638d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L219336a;}
L219333c:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L219335a;}
L2193349:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21933f9;}
L219335a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2193367)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L219336a:;
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
M32(ebp-0x10u,0)=0xbf800000u;
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
esp-=4;M32(esp,0)=0x397ef7cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x219338b)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0xcu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21933ce;}
L2193393:;
x0=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
M32(ebp-0x14u,0)=x0[0];
if((!(da>=db))){goto L21933ce;}
L21933a6:;
x1=v_d(M32(0x3990a34u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L21933ce;}
L21933b3:;
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x21933bb)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L21933ce:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21933e3;}
L21933d6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21933e3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21933e3:;
x0=v_d(M32(0x39905bcu,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L21933f9:;
SG(ebx);SG(edi);CP(0x21933fe)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x21933fe);
}
u32 f_2193400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L2193400:;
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
eax=M32(ebx,16);
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=eax;
x5=(V){0,0,0,0};
if(((i32)fr==0)){edi=ecx;}
esi=0;
edx=0;
L2193432:;
eax=eax-esi;
x1=x5;
ecx=edi;
eax=(edi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2193454;}
L2193440:;
x0=v_d(M32(edx+ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x1=S_addss(x1,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2193440;}
L2193454:;
eax=M32(ebp-0x4u,0);
edx=edx+0x4u;
M32(ebp+esi*4-0x2cu,0)=x1[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193432;}
L2193466:;
x0=v_d(M32(ebp-0x2cu,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2193496;}
L2193474:;
ecx=M32(ebx,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edx=(ecx+20);
CP(0x219348a)g_esp=esp;eax=f_206afe0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L2193496:;
x0=S_mulss(x0,v_d(M32(0x398fe78u,0)));
ecx=0x1u;
x3=v_d(M32(0x398f88cu,0));
M32(ebp-0x2cu,0)=x0[0];
L21934b0:;
x2=v_d(M32(ebp+ecx*4-0x2cu,0));
eax=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=x2;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
M32(ebp+ecx*4-0x2cu,0)=x2[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21934b0;}
L21934ef:;
x4=v_d(M32(ebp-0x2cu,0));
esi=0;
fp_push((double)MF(0x398f76cu,0));
x0=(V){0,0,0,0};
MV(ebp-0x18u,0)=x0;
M32(ebp-0x4u,0)=x4[0];
edi=(esi-0x4u);
L219350b:;
eax=0;
x3=x5;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219352f;}
L2193514:;
ecx=(ebp-0x28u);
ecx=ecx+edi;
L2193519:;
x0=v_d(M32(ebp+eax*4-0x18u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx-0x4u;
x3=S_addss(x3,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193519;}
L219352f:;
x3=S_addss(x3,v_d(M32(ebp+edi-0x24u,0)));
x1=v_d(M32(0x398f76cu,0));
x0=x4;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=x3[0];
if((!(da>db))){goto L219357c;}
L2193551:;
fp_push((double)MF(ebp-0x4u,0));
esp=esp-0x8u;
MF(esp,4)=(float)ST(0);fp_pop();
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x2193563)g_esp=esp;eax=f_26bd156(0,0);esp+=4;edx=RG(edx);
x3=v_d(M32(ebp-0x8u,0));
esp=esp+0x8u;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x4=v_d(M32(ebp-0x4u,0));
x5=(V){0,0,0,0};
fp_push((double)MF(0x398f76cu,0));
L219357c:;
x0=x4;
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_xorps(x0,MV(0x399a9d0u,0));
edx=esi;
x3=S_divss(x3,x0);
eax=0;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
M32(ebp+edi-0x14u,0)=x3[0];
if(zf){goto L21935cd;}
L2193599:;
ecx=(ebp-0x18u);
ecx=ecx+edi;
L219359e:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(ebp+eax*4-0x18u,0));
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,x2);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x1);
M32(ebp+eax*4-0x18u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x2[0];
ecx=ecx-0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L219359e;}
L21935cd:;
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
x3=S_mulss(x3,x3);
x3=S_mulss(x3,x4);
x4=S_subss(x4,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x4u,0)=x4[0];
if((da>db)){goto L21935fc;}
L21935f0:;
edi=edi+0x4u;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L219350b;}
L21935fc:;
x2=v_d(M32(ebp-0x18u,0));
ST(0)=ST(0);fp_pop();
x2=S_mulss(x2,v_d(M32(0x398fd88u,0)));
eax=M32(ebx,8);
x3=v_d(M32(ebp-0x14u,0));
x1=v_d(M32(0x398fd1cu,0));
x3=S_mulss(x3,v_d(M32(0x398fd24u,0)));
x0=x2;
edi=M32(esp,0);esp+=4;
x4=v_d(M32(ebp-0x10u,0));
x0=S_addss(x0,x1);
x5=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,v_d(M32(0x398fcd8u,0)));
esi=M32(esp,0);esp+=4;
x5=S_mulss(x5,v_d(M32(0x398fc6cu,0)));
M32(eax,0)=x0[0];
eax=M32(ebx,8);
x2=S_mulss(x2,x1);
x2=S_addss(x2,x3);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x4);
x4=S_mulss(x4,x1);
M32(eax,4)=x2[0];
eax=M32(ebx,8);
x4=S_addss(x4,x5);
x5=S_mulss(x5,x1);
M32(eax,8)=x3[0];
eax=M32(ebx,8);
M32(eax,12)=x4[0];
eax=M32(ebx,8);
M32(eax,16)=x5[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2193690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2193690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x3c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=x1[0];
CP(0x21936b1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=0;
L21936b6:;
x0=(V){0,0,0,0};
eax=esi;
x0=S_cvtsi2sd(x0,(i32)esi);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
x0=S_mulsd(x0,v_q(M64(0x3990560u,0)));
x0=S_divsd(x0,v_q(M64(0x39908a8u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x21936e8)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x1=S_mulsd(x1,v_q(M64(0x3990560u,0)));
x0=S_mulsd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x21936fc)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x1=S_cvtps2pd(x1,x1);
x0=S_mulsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(edi+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21936b6;}
L219371b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2193730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2193730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=edx;
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax,4);
if((fa==fb)){edi=edx;}
M32(ebp-0x4u,0)=eax;
ebx=edi;
esi=0;
edx=0x77cu;
ebx=ebx-ecx;
L2193753:;
eax=M32(ebp,8);
ecx=(ecx+4);
edx=(edx-0x4u);
x0=v_d(M32(esi+eax,0));
esi=esi+0x4u;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(ebx+ecx-0x4u,0)=x0[0];
eax=M32(ebp,8);
x0=v_d(M32(edx+eax,4));
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(edi+edx,4)=x0[0];
{u32 a=esi,b=0x3c0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193753;}
L219378b:;
ecx=M32(ebp,16);
esi=M32(ebp,12);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
edx=M32(edx,4);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,8);
CP(0x21937a9)g_esp=esp;eax=f_2233820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
esp=esp+0x10u;
ecx=0;
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_21937c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L21937c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,988);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2193817;}
L21937e7:;
eax=M32(esi,996);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21937f9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,988)=0x0u;
M32(esi,992)=0x0u;
M32(esi,996)=0x0u;
L2193817:;
edi=M32(esi,984);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219384a;}
L2193821:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2193833;}
L2193828:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2193830)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2193833:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2193840)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L219384a:;
edi=M32(esi,980);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219387d;}
L2193854:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2193866;}
L219385b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2193863)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2193866:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2193873)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L219387d:;
edi=M32(esi,976);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21938a9;}
L2193887:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2193899;}
L219388e:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2193896)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2193899:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x21938a6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21938a9:;
edi=M32(esi,968);
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21938c1;}
L21938b6:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21938be)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21938c1:;
esp-=4;M32(esp,0)=edi;
CP(0x21938c7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,972);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21938df;}
L21938d4:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21938dc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21938df:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2193900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2193900:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edx=M32(esi,976);
eax=(esi+960);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,980);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ecx,0)=eax;
ecx=esi;
CP(0x2193945)g_esp=esp;eax=f_2193730(ecx,edx);esp+=4;
eax=M32(esi,980);
edi=(esi+1000);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x28u,0)=edi;
edx=M32(eax,0);
ecx=M32(eax,4);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
esp=esp+0x4u;
eax=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebp-0x18u,0);}
esp=esp-0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=(esi+988);
M32(eax,4)=edx;
eax=esp;
M32(eax,0)=edi;
CP(0x2193991)g_esp=esp;eax=f_21e3680(ecx,0);esp+=24;
ecx=(edi+80);
eax=edi;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
M32(ebp-0x18u,0)=x0[0];
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2193f76;}
L21939a9:;

L21939b0:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21939b0;}
L21939bb:;
x0=v_d(M32(0x398f950u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L2193f76;}
L21939cc:;
edx=M32(esi,976);
eax=(esi+960);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,984);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ecx,0)=eax;
ecx=esi;
CP(0x21939ee)g_esp=esp;eax=f_2193730(ecx,edx);esp+=4;
eax=M32(esi,984);
edi=(esi+1080);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x24u,0)=edi;
edx=M32(eax,0);
ecx=M32(eax,4);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
esp=esp+0x4u;
eax=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=M32(ebp-0x8u,0);}
esp=esp-0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=(esi+988);
M32(eax,4)=edx;
eax=esp;
M32(eax,0)=edi;
CP(0x2193a3a)g_esp=esp;eax=f_21e3680(ecx,0);esp+=24;
x0=v_d(M32(0x3991018u,0));
edi=0;
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x8u,0)=x0[0];

L2193a50:;
x0=v_d(M32(esi+edi*4,1000));
x0=S_addss(x0,v_d(M32(0x398f8a4u,0)));
g_x0=x0;CP(0x2193a66)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x2=v_d(M32(ebp-0x8u,0));
eax=(ebp-0x8u);
x4=v_d(M32(0x3990108u,0));
ecx=(ebp-0x4u);
x1=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,x4);
x5=v_d(M32(0x3990998u,0));
M32(ebp-0x4u,0)=x0[0];
x1=S_subss(x1,x5);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0xcu);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=(ebp-0x10u);
x0=v_d(M32(eax,0));
eax=(ebp-0x4u);
{double a=v_f(x0),b=MF(ebp-0x10u,0);da=a;db=b;}
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0xcu,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xcu);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x4u);
M32(ebp+edi*4-0x108u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x3[0];
{u32 a=edi;u32 r=a+1;edi=r;}
x2=v_d(M32(eax,0));
M32(ebp-0x8u,0)=x2[0];
{u32 a=edi,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193a50;}
L2193afc:;
x6=v_d(M32(0x3991018u,0));
edx=0x14u;

L2193b10:;
x2=S_subss(x2,x4);
M32(ebp-0x4u,0)=0xc0000000u;
eax=(ebp-0xcu);
x1=x3;
ecx=(ebp-0x4u);
x1=S_subss(x1,x5);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x8u,0)=x1[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0x8u);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=(ebp-0x10u);
x0=v_d(M32(eax,0));
eax=(ebp-0x4u);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0xcu,0)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xcu);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x4u);
M32(ebp+edx*4-0x108u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x3[0];
{u32 a=edx;u32 r=a+1;edx=r;}
x2=v_d(M32(eax,0));
{u32 a=edx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193b10;}
L2193b87:;
esp=esp-0x8u;
ecx=(ebp-0x90u);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=ecx;
ecx=(ebp-0x108u);
M32(eax,4)=0x16u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=(esi+1240);
M32(eax,4)=0x16u;
eax=esp;
M32(ebp-0x2cu,0)=ecx;
M32(eax,0)=ecx;
CP(0x2193bc2)g_esp=esp;eax=f_21e3870(0,0);esp+=4;
x0=v_d(M32(ebp-0x90u,0));
esp=esp+0x14u;
x0=S_subss(x0,v_d(M32(0x3990a60u,0)));
eax=M32(esi,3176)*0x58u;
M32(ebp-0x90u,0)=x0[0];
x0=v_d(M32(ebp-0x8cu,0));
x0=S_subss(x0,v_d(M32(0x39908ecu,0)));
M32(ebp-0x8cu,0)=x0[0];
x0=MV(ebp-0x90u,0);
MV(eax+esi,3180)=x0;
x0=MV(ebp-0x80u,0);
MV(eax+esi,3196)=x0;
x0=MV(ebp-0x70u,0);
MV(eax+esi,3212)=x0;
x0=MV(ebp-0x60u,0);
MV(eax+esi,3228)=x0;
x0=MV(ebp-0x50u,0);
MV(eax+esi,3244)=x0;
x0=v_q(M64(ebp-0x40u,0));
M64(eax+esi,3260)=v_lo64(x0);
{u32 t=(esi+3176);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,3176);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2193c66;}
L2193c5a:;
M32(esi,3176)=0x0u;
edx=0;
L2193c66:;
eax=(esi+3884);
ecx=0;
M32(ebp-0xcu,0)=eax;
x2=(V){0,0,0,0};
eax=(edx-0x1u);
edx=edx+0xfffffffeu;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=edx;
L2193c80:;
eax=eax+0x7u;
edi=(ebp-0x90u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x1=x2;
M32(ebp+ecx*4-0xacu,0)=x1[0];
if(!((i32)fr<0)){eax=edx;}
edx=0x16u;
eax=eax*0x58u;
eax=eax+0xc6cu;
eax=eax+esi;
edi=edi-eax;

L2193cb0:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
M32(ebp+ecx*4-0xacu,0)=x1[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2193cb0;}
L2193cd2:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193c80;}
L2193ce6:;
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0xa4u;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2193cf8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(esi+192);
ecx=0;
L2193d03:;
eax=M32(ebp+ecx*4-0xacu,0);
edx=(edx-0x1cu);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx,28)=eax;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193d03;}
L2193d16:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x2193d24)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=M32(ebx,20);
edi=M32(ebx,24);
M32(ebp-0x1cu,0)=eax;
edx=M32(ecx,3176);
esi=M32(ebx,28);
M32(ebp-0x10u,0)=edi;
edi=(ecx+3180);
M32(ebp-0xcu,0)=edx;
eax=(edx-0x1u);
M32(ebp-0x8u,0)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x8u;
M32(ebp-0x20u,0)=esi;
eax=eax+edx;
eax=eax*0x58u;
eax=eax+0xc14u;
eax=eax+ecx;
ecx=(edx-0x2u);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+0xfffffffeu;
ecx=ecx&0x8u;
ecx=ecx+edx;
edx=ecx*0x58u;
ecx=M32(ebp-0xcu,0);
edx=edx+edi;
edi=(ecx-0x3u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2193d85;}
L2193d80:;
ecx=ecx+0x5u;
goto L2193d87;
L2193d85:;
ecx=edi;
L2193d87:;
ecx=ecx*0x58u;
edx=edx-eax;
M32(ebp-0x4u,0)=0x0u;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx-eax;

L2193da0:;
x0=v_d(M32(eax,0));
x0=S_addss(x0,v_d(M32(edx+eax,0)));
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x1cu,0);
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(esi+edi*4,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ecx+eax,0)));
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x10u,0);
M32(edi+esi*4,0)=x0[0];
x1=v_d(M32(edx+eax,0));
x0=v_d(M32(eax,0));
x1=S_addss(x1,x1);
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x20u,0);
x0=S_subss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
eax=eax+0x4u;
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193da0;}
L2193dfa:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebx,32);
M32(ebp-0x20u,0)=esi;
eax=M32(ecx,984);
edx=M32(eax,0);
edi=M32(eax,4);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=edx;
if(((i32)fr==0)){edi=eax;}
eax=M32(ecx,980);
esi=0;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
if(((i32)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=esp;
esi=(ecx+1160);
ecx=(ecx+988);
M32(ebp-0x1cu,0)=esi;
M32(eax,0)=esi;
CP(0x2193e47)g_esp=esp;eax=f_21e3680(ecx,0);esp+=24;
edi=0;

L2193e50:;
eax=M32(ebp-0x24u,0);
x0=v_d(M32(edi+eax,0));
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(edi+eax,0)));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
g_x0=x0;CP(0x2193e6d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi+esi,0));
x1=S_divss(x1,x0);
M32(edi+esi,0)=x1[0];
edi=edi+0x4u;
{u32 a=edi,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193e50;}
L2193e83:;
esi=M32(ebp-0x20u,0);
esp=esp-0x8u;
ecx=M32(ebp-0x1cu,0);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=esi;
M32(eax,4)=0x6u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(eax,4)=0x14u;
eax=esp;
M32(eax,0)=ecx;
CP(0x2193eb2)g_esp=esp;eax=f_21e3870(0,0);esp+=4;
x0=v_d(M32(esi,0));
esp=esp+0x14u;
x0=S_subss(x0,v_d(M32(0x398ffe8u,0)));
x2=v_d(M32(0x3990e64u,0));
eax=0;
M32(ebp-0x4u,0)=eax;
M32(esi,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_subss(x0,v_d(M32(0x398fd88u,0)));
M32(esi,4)=x0[0];
L2193ee4:;
x1=x2;
edi=0;

L2193ef0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2193f35;}
L2193ef4:;
esi=0x7u;
edx=0x7u;
esi=esi-eax;
edx=edx-edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=(ecx*8);
eax=eax-ecx;
ecx=0x402u;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x4u,0);
x0=S_minss(x0,x1);
x1=x0;
L2193f35:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193ef0;}
L2193f3b:;
x0=v_d(M32(ebp-0x18u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
x0=S_addss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2193ee4;}
L2193f52:;
x0=S_mulss(x0,v_d(M32(0x398fa30u,0)));
eax=M32(ebx,36);
x0=S_subss(x0,v_d(M32(0x3990628u,0)));
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;return eax;
L2193f76:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;return eax;
}
u32 f_2193ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2193ff0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219401e;}
L2193ffa:;
eax=M32(esi,60);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2194009)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
L219401e:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2194049;}
L2194025:;
eax=M32(esi,44);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2194034)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L2194049:;
ecx=(esi+8);
esi=M32(esp,0);esp+=4;
goto L21e3f40;
L21e3f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3f8d;}
L21e3f64:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3f76;}
L21e3f6b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21e3f73)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e3f76:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x21e3f83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e3f8d:;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3fbd;}
L21e3f94:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3fa6;}
L21e3f9b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21e3fa3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e3fa6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21e3fb3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L21e3fbd:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3fe6;}
L21e3fc4:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3fd6;}
L21e3fcb:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21e3fd3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e3fd6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x21e3fe3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e3fe6:;
edi=M32(esi,8);
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e3ffb;}
L21e3ff0:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21e3ff8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e3ffb:;
esp-=4;M32(esp,0)=edi;
CP(0x21e4001)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21e4016;}
L21e400b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x21e4013)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L21e4016:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(esi);return eax;
}
u32 f_2194060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2194060:;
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
eax=M32(ecx,48);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=0;
L2194086:;
esi=M32(edx+edi*8,0);
M32(eax+edi*4,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x1b0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2194086;}
L2194095:;
eax=M32(ecx,24);
esi=M32(ecx,48);
edi=M32(ecx,64);
ecx=M32(eax,0);
edx=M32(eax,4);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(esi+1728);
if(((i32)fr==0)){edx=eax;}
eax=(esi+768);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=edx;
CP(0x21940c4)g_esp=esp;eax=f_268ade1(0,0);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=(ebp-0xcu);
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
M32(ebp-0xcu,0)=0x0u;
eax=(ecx+eax*4);
ecx=ecx+0x3c0u;
esp-=4;M32(esp,0)=edx;
edx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x21940eb)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=M32(ecx,32);
edx=M32(ecx,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
edx=M32(edx,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,16);
CP(0x219410c)g_esp=esp;eax=f_2233820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x60cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
CP(0x219411b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x1cu;
M32(ebp-0x10u,0)=0x0u;
ecx=(esi+1548);
esi=M32(ebp-0x14u,0);
eax=(ebp-0x10u);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2194139)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=M32(ecx,28);
edx=M32(ecx,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
edx=M32(edx,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,16);
CP(0x219415a)g_esp=esp;eax=f_2233820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
edx=esi;
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x2194171)g_esp=esp;eax=f_206af10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
eax=M32(edx,24);
ecx=M32(edx,32);
edx=M32(edx,28);
M32(esp,0)=0x3b000000u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
edx=M32(edx,4);
ecx=M32(eax,16);
CP(0x219419b)g_esp=esp;eax=f_2233b80(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
edx=M32(eax,4);
ecx=M32(ecx,16);
esp-=4;M32(esp,0)=edx;
CP(0x21941b7)g_esp=esp;eax=f_2233820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+956);
esp-=4;M32(esp,0)=0x24cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x21941c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0x1cu;
x3=v_d(M32(0x398fe6cu,0));
ecx=M32(eax,48);
edx=M32(eax,64);
eax=ecx;
M32(ebp-0x8u,0)=ecx;
esi=(ecx+964);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2194203;}
L21941ec:;

L21941f0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x3=S_addss(x3,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21941f0;}
L2194203:;
eax=M32(ebp-0x8u,0);
edi=0;
x5=v_d(M32(0x3990f4cu,0));
ecx=0;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=edi;
eax=eax-edx;
M32(ebp-0xcu,0)=x0[0];
x6=x5;
M32(ebp-0x18u,0)=ecx;
x7=(V){0,0,0,0};
M32(ebp-0x8u,0)=eax;
esi=(edi+1);
x4=x3;
L2194231:;
x2=v_d(M32(edx,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2194283;}
L219423a:;
x2=S_mulss(x2,x2);
x1=x7;
x0=x6;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2194283;}
L2194251:;
x7=v_d(M32(ebp-0xcu,0));
x0=x5;
x1=x7;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L219427b;}
L2194269:;
x6=x5;
M32(ebp-0x10u,0)=ecx;
esi=edi;
M32(ebp-0xcu,0)=x4[0];
x5=x2;
goto L2194283;
L219427b:;
esi=ecx;
x6=x2;
x7=x4;
L2194283:;
x0=v_d(M32(eax+edx,0));
edi=(ebp-0x18u);
x1=v_d(M32(eax+edx,960));
eax=(ebp-0x14u);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x3=S_subss(x3,x0);
x0=(V){0,0,0,0};
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x14u,0)=x3[0];
if((!(da>db))){eax=edi;}
edi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
x3=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x4=x3;
{u32 a=ecx,b=0x93u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2194231;}
L21942d2:;
eax=(edi+edi);
M32(ebp-0x24u,0)=eax;
eax=(esi+esi);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=eax;
ecx=(ebp-0x24u);
eax=esp;
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=esp;
eax=M32(ebx,12);
M32(ecx,0)=eax;
CP(0x21942f3)g_esp=esp;eax=f_21e3950(0,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebp-0x4u,0);
esp=esp+0x8u;
edx=0x300u;
edx=edx-eax;
eax=M32(ebx,12);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ecx,0)=eax;
ecx=(ebp-0x1cu);
CP(0x2194315)g_esp=esp;eax=f_21e3b70(ecx,edx);esp+=4;
esp=esp+0xcu;
ecx=M32(eax,0);
edx=M32(eax,4);
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
M32(esi,0)=ecx;
M32(esi,4)=edx;
M32(eax,0)=ecx;
M32(eax,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2194340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2194340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
x1=x2;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L219435b;}
L2194351:;
{u32 a=M32(ecx,8),b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L219446e;}
L219435b:;
edi=M32(ecx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2194479;}
L2194366:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2194374;}
L219436a:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2194479;}
L2194374:;
edx=M32(ecx,8);
esi=(edx-0x1u);
ebx=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2194385;}
L2194380:;
ebx=(edx-0x1u);
ebx=ebx+edi;
L2194385:;
edi=M32(ecx,0);
{double a=v_g(x1),b=MD(edi+ebx*8,0);da=a;db=b;}
edi=M32(ecx,12);
if((!(da>db))){goto L219446e;}
L2194395:;
x2=(V){0,0,0,0};
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21943a0;}
L219439c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21943cd;}
L21943a0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L21943a9;}
L21943a4:;
esi=(edx-0x1u);
esi=esi+edi;
L21943a9:;
eax=M32(ecx,0);
x0=v_q(M64(ecx,16));
x0=S_subsd(x0,v_q(M64(eax+esi*8,0)));
M64(ecx,16)=v_lo64(x0);
M64(eax+esi*8,0)=v_lo64(x2);
x0=v_q(M64(ecx,16));
x0=S_addsd(x0,x2);
M64(ecx,16)=v_lo64(x0);
L21943cd:;
edx=0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
L21943d4:;
if(((i32)fr<0)){goto L2194479;}
L21943da:;
edi=M32(ecx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2194479;}
L21943e5:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21943f4;}
L21943eb:;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2194479;}
L21943f4:;
eax=M32(ecx,8);
eax=eax-edx;
esi=(eax-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2194405;}
L2194400:;
esi=(edi-0x1u);
esi=esi+eax;
L2194405:;
eax=M32(ecx,0);
{double a=v_g(x1),b=MD(eax+esi*8,0);da=a;db=b;}
if((da>db)){goto L219441e;}
L219440e:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21943d4;}
L2194413:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L219441e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L219446e;}
L2194422:;
edi=M32(ecx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2194479;}
L2194429:;
{u8 a=M8(ecx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2194434;}
L219442f:;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2194479;}
L2194434:;
eax=M32(ecx,8);
eax=eax-edx;
esi=(eax-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2194445;}
L2194440:;
esi=(edi-0x1u);
esi=esi+eax;
L2194445:;
eax=M32(ecx,0);
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_q(M64(ecx,16));
x0=S_subsd(x0,v_q(M64(eax+esi*8,0)));
M64(ecx,16)=v_lo64(x0);
M64(eax+esi*8,0)=v_lo64(x2);
x0=v_q(M64(ecx,16));
x0=S_addsd(x0,x2);
M64(ecx,16)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2194422;}
L219446e:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2194479:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2194490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2194490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,12);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21944b9;}
L21944aa:;
x0=v_q(M64(0x3990fe8u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L21944b9:;
eax=M32(edx,8);
x0=(V){0,0,0,0};
edi=M32(edx,4);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,16);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2194763;}
L21944db:;
eax=esi;
ebx=(ebp-0x70u);
eax=eax*esi;
ebx=ebx-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(edx,0);
edx=ecx;
M32(ebp-0x18u,0)=eax;
ecx=(ebp-0x70u);
eax=edx;
eax=eax-ecx;
M32(ebp-0x14u,0)=eax;
L2194506:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L219467f;}
L2194510:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21945c2;}
L2194519:;
edx=(ebp+esi*8-0x88u);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=(edi+esi*8);
esi=(ebp-0x80u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa>fb)){goto L2194536;}
L219452e:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21945bf;}
L2194536:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2194544;}
L219453f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2194544:;
edx=M32(ebp-0x8u,0);
esi=esi-eax;
M32(ebp-0x20u,0)=esi;
eax=(edi+16);
esi=M32(ebp-0x14u,0);
edx=edx+0x30u;
esi=esi+ebx;

L2194560:;
x0=MV(eax-0x10u,0);
x1=MV(edx-0x30u,0);
x1=S_subpd(x1,x0);
x0=MV(eax,0);
MV(ebp+ecx*8-0x80u,0)=x1;
ecx=ecx+0x8u;
x1=MV(eax+esi,0);
edi=ecx;
x1=S_subpd(x1,x0);
x0=MV(eax,16);
MV(eax+ebx-0x10u,0)=x1;
x1=MV(edx-0x10u,0);
x1=S_subpd(x1,x0);
x0=MV(eax,32);
MV(eax+ebx,0)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x1=S_subpd(x1,x0);
MV(eax+ebx,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2194560;}
L21945b1:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){goto L219467f;}
L21945bf:;
edx=M32(ebp-0x8u,0);
L21945c2:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2194644;}
L21945cb:;
eax=(esi-0x3u);
esi=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
edx=(edx+ecx*8);
eax=(ecx+1);
edx=edx+0x18u;
eax=(edi+eax*8);
esi=esi+ebx;


L21945f0:;
x0=v_q(M64(edx-0x18u,0));
x0=S_subsd(x0,v_q(M64(eax-0x8u,0)));
M64(ebp+ecx*8-0x80u,0)=v_lo64(x0);
ecx=ecx+0x4u;
x0=v_q(M64(eax+esi,0));
edi=ecx;
x0=S_subsd(x0,v_q(M64(eax,0)));
M64(eax+ebx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(edx-0x8u,0));
x0=S_subsd(x0,v_q(M64(eax,8)));
M64(eax+ebx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
edx=edx+0x20u;
x0=S_subsd(x0,v_q(M64(eax,16)));
M64(eax+ebx,0)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21945f0;}
L219463d:;
esi=M32(ebp-0x10u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L219467c;}
L2194644:;
eax=M32(ebp-0x4u,0);
edx=esi;
edi=M32(ebp-0x14u,0);
edi=edi+ebx;
edx=edx-ecx;
eax=(eax+ecx*8);


L2194660:;
x0=v_q(M64(eax+edi,0));
x0=S_subsd(x0,v_q(M64(eax,0)));
M64(eax+ebx-0x10u,0)=v_lo64(x0);
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2194660;}
L2194677:;
ecx=M32(ebp-0xcu,0);
goto L219468d;
L219467c:;
edi=M32(ebp-0x4u,0);
L219467f:;
ecx=M32(ebp-0xcu,0);
x2=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L219471c;}
L219468d:;
x2=(V){0,0,0,0};
edi=0;
L2194692:;
eax=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21946e5;}
L219469c:;
edx=(esi-0x3u);

L21946a0:;
x0=v_q(M64(ebp+eax*8-0x80u,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp+eax*8-0x78u,0));
x1=S_mulsd(x1,v_q(M64(ecx,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x70u,0));
x0=S_mulsd(x0,v_q(M64(ecx,16)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ebp+eax*8-0x68u,0));
x1=S_mulsd(x1,v_q(M64(ecx,24)));
eax=eax+0x4u;
ecx=ecx+0x20u;
x1=S_addsd(x1,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21946a0;}
L21946e5:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2194706;}
L21946e9:;

L21946f0:;
x0=v_q(M64(ebp+eax*8-0x80u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx+0x8u;
x1=S_addsd(x1,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21946f0;}
L2194706:;
x1=S_mulsd(x1,v_q(M64(ebp+edi*8-0x80u,0)));
{u32 a=edi;u32 r=a+1;edi=r;}
x2=S_addsd(x2,x1);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2194692;}
L2194719:;
edi=M32(ebp-0x4u,0);
L219471c:;
x2=S_mulsd(x2,v_q(M64(0x3990fa0u,0)));
eax=M32(ebp-0x18u,0);
x2=S_addsd(x2,v_q(M64(eax,0)));
x0=x2;
g_x0=x0;CP(0x2194733)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(ebp-0x30u,0)));
ebx=ebx+M32(ebp-0x24u,0);
eax=(esi*8);
{u32 t=(ebp-0x18u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+eax;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L2194506;}
L2194763:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_2194770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2194770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=ecx;
M32(ebp-0x4u,0)=ecx;
edx=(esi+64);
M32(ebp-0x8u,0)=0x5u;
L2194790:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=0x2cu;
ecx=eax;
CP(0x219479e)g_esp=esp;eax=f_218c310(ecx,edx);esp+=4;
eax=M32(edi,32);
ecx=(esi+32);
M32(ecx,0)=eax;
edx=esi;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
eax=M32(edi,44);
M32(esi,44)=eax;
eax=M32(edi,48);
M32(esi,48)=eax;
eax=M32(edi,52);
M32(esi,52)=eax;
eax=M32(edi,56);
M32(esi,56)=eax;
eax=M32(edi,60);
M32(esi,60)=eax;
eax=M32(esi,384);
M32(edi,32)=eax;
eax=M32(esi,388);
M32(edi,36)=eax;
eax=M32(esi,392);
M32(edi,40)=eax;
eax=M32(esi,396);
M32(edi,44)=eax;
eax=M32(esi,400);
M32(edi,48)=eax;
eax=M32(esi,404);
M32(edi,52)=eax;
eax=M32(esi,408);
M32(edi,56)=eax;
eax=M32(esi,412);
esp-=4;M32(esp,0)=0x8u;
M32(edi,60)=eax;
CP(0x2194821)g_esp=esp;eax=f_218c090(ecx,edx);esp+=4;
eax=(edi+64);
edx=0x40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x2194832)g_esp=esp;eax=f_218c180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edx=(esi+64);
eax=eax+0x58u;
esp=esp+0x14u;
ebx=ebx+0x40u;
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2194790;}
L219484e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2194860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2194860:;
M32(ecx,0)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,92)=0x0u;
esp+=4;return eax;
}
u32 f_2194910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2194910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=(edx+2);
eax=ecx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=0x4u;
ecx=(esi+32);

L2194930:;
edi=M32(ebp,8);
edx=0x28u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2194941)g_esp=esp;eax=f_218c310(ecx,edx);esp+=4;
eax=M32(edi,32);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(edi,36);
M32(esi,4)=eax;
eax=M32(edi,40);
M32(esi,8)=eax;
eax=M32(edi,44);
M32(esi,12)=eax;
eax=M32(edi,48);
M32(esi,16)=eax;
eax=M32(edi,52);
M32(esi,20)=eax;
eax=M32(edi,56);
M32(esi,24)=eax;
eax=M32(edi,60);
M32(esi,28)=eax;
eax=M32(esi,320);
M32(edi,32)=eax;
eax=M32(esi,324);
M32(edi,36)=eax;
eax=M32(esi,328);
M32(edi,40)=eax;
eax=M32(esi,332);
M32(edi,44)=eax;
eax=M32(esi,336);
M32(edi,48)=eax;
eax=M32(esi,340);
M32(edi,52)=eax;
eax=M32(esi,344);
M32(edi,56)=eax;
eax=M32(esi,348);
esi=esi+0x50u;
M32(edi,60)=eax;
M32(ebp-0x4u,0)=0x5u;
L21949c5:;
eax=M32(esi-0x44u,0);
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21949d6;}
L21949cf:;
eax=0x7fffu;
goto L21949e3;
L21949d6:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L21949e3:;
M16(ebx-0x2u,0)=(u16)eax;
edx=(esi+8);
eax=(ebx+18);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x31b2d90u;
ecx=(esi-0x50u);
CP(0x21949fc)g_esp=esp;eax=f_2194e00(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx+16);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2da2u;
ecx=(esi-0x48u);
CP(0x2194a13)g_esp=esp;eax=f_2194e00(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx+14);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2db4u;
edx=(esi-0x4u);
ecx=(esi-0x44u);
CP(0x2194a2b)g_esp=esp;eax=f_2194e00(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
eax=(ebx+6);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2dc6u;
edx=(esi-0xcu);
ecx=(esi-0x3cu);
CP(0x2194a43)g_esp=esp;eax=f_2194e00(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx+10);
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2dd8u;
edx=(esi-0x10u);
ecx=(esi-0x38u);
CP(0x2194a5b)g_esp=esp;eax=f_2194e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x3cu;
esi=esi+0x40u;
ebx=ebx+0x16u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21949c5;}
L2194a6e:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp,12);
eax=eax+0x50u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
ecx=(esi+32);
if((fa!=fb)){goto L2194930;}
L2194a87:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2194a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2194a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=ecx;
M32(ebp-0x4u,0)=ecx;
edx=(esi+64);
M32(ebp-0x8u,0)=0x2u;
L2194ab0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=0x6eu;
ecx=eax;
CP(0x2194abe)g_esp=esp;eax=f_218c5c0(ecx,edx);esp+=4;
eax=M32(edi,64);
ecx=(esi+32);
M32(ecx,0)=eax;
edx=esi;
eax=M32(edi,68);
M32(esi,36)=eax;
eax=M32(edi,72);
M32(esi,40)=eax;
eax=M32(edi,76);
M32(esi,44)=eax;
eax=M32(edi,80);
M32(esi,48)=eax;
eax=M32(edi,84);
M32(esi,52)=eax;
eax=M32(edi,88);
M32(esi,56)=eax;
eax=M32(edi,92);
M32(esi,60)=eax;
eax=M32(esi,472);
M32(edi,64)=eax;
eax=M32(esi,476);
M32(edi,68)=eax;
eax=M32(esi,480);
M32(edi,72)=eax;
eax=M32(esi,484);
M32(edi,76)=eax;
eax=M32(esi,488);
M32(edi,80)=eax;
eax=M32(esi,492);
M32(edi,84)=eax;
eax=M32(esi,496);
M32(edi,88)=eax;
eax=M32(esi,500);
esp-=4;M32(esp,0)=0xau;
M32(edi,92)=eax;
CP(0x2194b41)g_esp=esp;eax=f_218c090(ecx,edx);esp+=4;
eax=(edi+96);
edx=0x50u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x2194b52)g_esp=esp;eax=f_218c180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edx=(esi+64);
eax=eax+0xdcu;
esp=esp+0x14u;
ebx=ebx+0x50u;
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2194ab0;}
L2194b70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2194b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2194b80:;
M32(ecx,0)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,124)=0x0u;
esp+=4;return eax;
}
u32 f_2194c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2194c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
ecx=(esi+4);
M32(ebp-0x10u,0)=0x2u;
M32(ebp-0x14u,0)=ecx;
edx=(esi+72);
ecx=(ebx+64);
edi=(esi+40);
M32(ebp-0x18u,0)=ecx;
L2194c90:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=0x28u;
ecx=eax;
CP(0x2194c9e)g_esp=esp;eax=f_218c310(ecx,edx);esp+=4;
eax=M32(ebx,32);
esp=esp+0x8u;
M32(edi,0)=eax;
eax=M32(ebx,36);
M32(esi,44)=eax;
eax=M32(ebx,40);
M32(esi,48)=eax;
eax=M32(ebx,44);
M32(esi,52)=eax;
eax=M32(ebx,48);
M32(esi,56)=eax;
eax=M32(ebx,52);
M32(esi,60)=eax;
eax=M32(ebx,56);
M32(esi,64)=eax;
eax=M32(ebx,60);
M32(esi,68)=eax;
eax=M32(esi,360);
M32(ebx,32)=eax;
eax=M32(esi,364);
M32(ebx,36)=eax;
eax=M32(esi,368);
M32(ebx,40)=eax;
eax=M32(esi,372);
M32(ebx,44)=eax;
eax=M32(esi,376);
M32(ebx,48)=eax;
eax=M32(esi,380);
M32(ebx,52)=eax;
eax=M32(esi,384);
M32(ebx,56)=eax;
eax=M32(esi,388);
esi=edi;
M32(ebx,60)=eax;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x5u;
L2194d24:;
eax=M32(esi,12);
edx=(esi+88);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
eax=eax+0x4000u;
M32(ebx-0x4u,0)=eax;
eax=(ebx+36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x31b2d90u;
CP(0x2194d46)g_esp=esp;eax=f_218bf60(ecx,edx);esp+=4;
eax=(ebx+32);
esp-=4;M32(esp,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2da2u;
edx=(esi+80);
ecx=(esi+8);
CP(0x2194d5e)g_esp=esp;eax=f_218bf60(ecx,edx);esp+=4;
eax=(ebx+28);
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2db4u;
edx=(esi+76);
ecx=(esi+12);
CP(0x2194d76)g_esp=esp;eax=f_218bf60(ecx,edx);esp+=4;
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2dc6u;
edx=(esi+68);
ecx=(esi+20);
CP(0x2194d8e)g_esp=esp;eax=f_218bf60(ecx,edx);esp+=4;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31b2dd8u;
ecx=(esi+24);
edx=(esi+64);
CP(0x2194da6)g_esp=esp;eax=f_218bf60(ecx,edx);esp+=4;
esp=esp+0x3cu;
esi=esi+0x40u;
ebx=ebx+0x2cu;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2194d24;}
L2194db9:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xcu,0);
edx=0x37u;
esi=M32(ebp,12);
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x2194dcf)g_esp=esp;eax=f_218c440(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
edx=(esi+72);
ebx=M32(ebp,8);
edi=edi+0xdcu;
eax=eax+0x50u;
M32(ebp-0xcu,0)=edi;
esp=esp+0x8u;
M32(ebp-0x8u,0)=eax;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(esi+40);
if((fa!=fb)){goto L2194c90;}
L2194df7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2194e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2194e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=(u32)(i32)(i16)M16(eax,0);
ebx=(u32)(i32)(i16)M16(eax,12);
esi=(u32)(i32)(i16)M16(eax,14);
M32(ebp-0x18u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,2);
M32(ebp-0x14u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x10u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,6);
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,8);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,10);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=(u32)(i32)(i16)M16(eax,16);
ecx=M32(edi-0x20u,0);
eax=M32(edi-0x1cu,0);
eax=eax*esi;
ecx=ecx*edx;
ecx=ecx+eax;
eax=M32(edi-0x18u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(edi-0x14u,0);
eax=eax*M32(ebp,8);
ecx=ecx+eax;
eax=M32(edi-0x10u,0);
eax=eax*M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M32(edi-0xcu,0);
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(edi-0x8u,0);
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M32(edi-0x4u,0);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+eax;
eax=M32(edi,0);
edi=M32(ebp-0x18u,0);
eax=eax*edi;
eax=eax+0x4000u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
ecx=M32(ecx,32);
ecx=ecx*edx;
edx=M32(ebp-0x4u,0);
eax=M32(edx,28);
eax=eax*esi;
ecx=ecx+eax;
eax=M32(edx,24);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(edx,20);
eax=eax*M32(ebp,8);
ecx=ecx+eax;
eax=M32(edx,16);
eax=eax*M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M32(edx,12);
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(edx,8);
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M32(edx,4);
edx=M32(edx,0);
eax=eax*M32(ebp-0x14u,0);
edx=edx*edi;
ecx=ecx+eax;
eax=0xffff8000u;
edx=edx+0x4000u;
edx=edx+ecx;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2194f0b;}
L2194f04:;
edx=0x7fffu;
goto L2194f10;
L2194f0b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
L2194f10:;
ecx=M32(ebp-0x18u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2194f33;}
L2194f1e:;
eax=M32(ebp,12);
ecx=0x7fffu;
M16(eax,0)=(u16)edx;
eax=M32(ebp,16);
M16(eax,0)=(u16)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2194f33:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,12);
M16(eax,0)=(u16)edx;
eax=M32(ebp,16);
M16(eax,0)=(u16)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2194f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L2194f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
x2=v_q(M64(0x398f970u,0));
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=esi;
ecx=0x3cu;
eax=(esi+576);
M32(esp,12)=eax;

L2194f80:;
x1=v_q(M64(eax-0x240u,0));
x0=x1;
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,v_q(M64(eax,0)));
eax=eax+0x8u;
x2=S_addsd(x2,x0);
x3=S_addsd(x3,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2194f80;}
L2194fa3:;
ebx=ebx+0x200u;
M64(esp,40)=v_lo64(x3);
x1=(V){0,0,0,0};
M64(esp,48)=v_lo64(x2);
x0=x2;
M32(esp,16)=ebx;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2194fcb;}
L2194fc5:;
x0=S_sqrtsd(x0,x0);
goto L2194fd0;
L2194fcb:;
g_x0=x0;CP(0x2194fd0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2194fd0:;
x1=v_q(M64(esp,40));
ecx=(esi+592);
x1=S_divsd(x1,x0);
eax=0xfffffdc0u;
M32(esp,40)=ecx;
eax=eax-esi;
M32(esp,20)=0x40u;
edi=(esi+480);
M32(esp,24)=eax;
M64(ebx,0)=v_lo64(x1);
L2195001:;
x0=v_q(M64(edi-0x1e0u,0));
esi=(edi-0x1d8u);
x1=v_q(M64(edi,0));
edx=(edi-0x1b8u);
x2=v_q(M64(esp,48));
ebx=0x7u;
eax=M32(esp,12);
x0=S_mulsd(x0,x0);
M32(esp,32)=esi;
x1=S_mulsd(x1,x1);
x2=S_subsd(x2,x0);
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(esi,0)));
esi=M32(esp,24);
x2=S_addsd(x2,x1);
x1=(V){0,0,0,0};
M64(esp,48)=v_lo64(x2);
L2195051:;
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x1=S_mulsd(x1,v_q(M64(edx-0x18u,0)));
eax=(ecx+edi);
x1=S_addsd(x1,x0);
x0=v_q(M64(eax+esi-0x1d8u,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx,8));
x1=S_mulsd(x1,v_q(M64(edx-0x8u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,16));
x0=S_mulsd(x0,v_q(M64(edx,0)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx,24));
x1=S_mulsd(x1,v_q(M64(edx,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,32));
x0=S_mulsd(x0,v_q(M64(edx,16)));
x0=S_addsd(x0,x1);
x1=v_q(M64(ecx,40));
x1=S_mulsd(x1,v_q(M64(edx,24)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,48));
x0=S_mulsd(x0,v_q(M64(edx,32)));
ecx=ecx+0x40u;
edx=edx+0x40u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2195051;}
L21950d1:;
eax=M32(esp,28);
ecx=(ebx+3);
esi=M32(esp,32);
eax=eax+0x408u;
esi=esi-M32(esp,12);
ebx=M32(esp,16);

L21950f0:;
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+eax,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21950f0;}
L2195105:;
x0=S_addsd(x0,x1);
ebx=ebx-0x8u;
x1=(V){0,0,0,0};
M32(esp,16)=ebx;
M64(esp,32)=v_lo64(x0);
x0=x2;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2195128;}
L2195122:;
x0=S_sqrtsd(x0,x0);
goto L219512d;
L2195128:;
g_x0=x0;CP(0x219512d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L219512d:;
x1=v_q(M64(esp,32));
edi=edi+0x8u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_divsd(x1,x0);
ecx=M32(esp,40);
M64(ebx,0)=v_lo64(x1);
if((fa!=fb)){goto L2195001;}
L219514d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_2195160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L2195160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=0x47d8u;
esp=esp-0x47d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M64(esp,128)=v_lo64(x3);
M32(esp,20)=edi;
esi=(esp+4600);
M32(esp,24)=ecx;
eax=0;

L2195190:;
M32(esp+eax*4,240)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x228u;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195190;}
L21951a3:;
esp-=4;M32(esp,0)=0x3638u;
eax=(esp+4524);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x21951b7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esi=edi;
edx=M32(esp,36);
edi=(esp+1076);
eax=eax+0x240u;
M32(esp,60)=0x0u;
ecx=0x90u;
esp=esp+0xcu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(eax,32));
esi=edx;
ecx=0x1deu;
edi=(esp+2608);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M64(esp,2600)=v_lo64(x0);
ecx=eax;
x0=v_q(M64(edx,1912));
esi=0x2u;
edx=0x31b2e90u;
M64(eax,32)=v_lo64(x0);
edx=edx-eax;

L2195220:;
eax=0;
L2195222:;
x2=v_q(M64(esp+eax*8,2608));
x1=x2;
x1=S_mulsd(x1,v_q(M64(edx+ecx,0)));
x1=S_addsd(x1,v_q(M64(ecx,0)));
M64(esp+eax*8,2608)=v_lo64(x1);
eax=eax+0x2u;
x1=S_mulsd(x1,v_q(M64(edx+ecx,0)));
x2=S_subsd(x2,x1);
M64(ecx,0)=v_lo64(x2);
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2195222;}
L2195257:;
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2195220;}
L219525f:;
edi=M32(esp,20);
edx=0x31b2e20u;
esi=0x2u;
ecx=(edi+592);
edx=edx-ecx;

L2195280:;
eax=0;
L2195282:;
x2=v_q(M64(esp+eax*8,2600));
x1=x2;
x1=S_mulsd(x1,v_q(M64(edx+ecx,0)));
x1=S_addsd(x1,v_q(M64(ecx,0)));
M64(esp+eax*8,2600)=v_lo64(x1);
eax=eax+0x2u;
x1=S_mulsd(x1,v_q(M64(edx+ecx,0)));
x2=S_subsd(x2,x1);
M64(ecx,0)=v_lo64(x2);
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2195282;}
L21952b7:;
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2195280;}
L21952bf:;
ecx=0;
eax=(esp+2600);

L21952d0:;
x0=v_q(M64(eax,8));
x0=S_addsd(x0,v_q(M64(eax,0)));
M64(esp+ecx*8,1640)=v_lo64(x0);
x0=v_q(M64(eax,24));
x0=S_addsd(x0,v_q(M64(eax,16)));
M64(esp+ecx*8,1648)=v_lo64(x0);
x0=v_q(M64(eax,40));
x0=S_addsd(x0,v_q(M64(eax,32)));
M64(esp+ecx*8,1656)=v_lo64(x0);
x0=v_q(M64(eax,56));
x0=S_addsd(x0,v_q(M64(eax,48)));
M64(esp+ecx*8,1664)=v_lo64(x0);
x0=v_q(M64(eax,72));
x0=S_addsd(x0,v_q(M64(eax,64)));
M64(esp+ecx*8,1672)=v_lo64(x0);
x0=v_q(M64(eax,88));
x0=S_addsd(x0,v_q(M64(eax,80)));
M64(esp+ecx*8,1680)=v_lo64(x0);
x0=v_q(M64(eax,104));
x0=S_addsd(x0,v_q(M64(eax,96)));
M64(esp+ecx*8,1688)=v_lo64(x0);
x0=v_q(M64(eax,120));
x0=S_addsd(x0,v_q(M64(eax,112)));
M64(esp+ecx*8,1696)=v_lo64(x0);
x0=v_q(M64(eax,136));
x0=S_addsd(x0,v_q(M64(eax,128)));
M64(esp+ecx*8,1704)=v_lo64(x0);
x0=v_q(M64(eax,152));
x0=S_addsd(x0,v_q(M64(eax,144)));
eax=eax+0xa0u;
M64(esp+ecx*8,1712)=v_lo64(x0);
ecx=ecx+0xau;
{u32 a=ecx,b=0x78u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21952d0;}
L21953aa:;
x4=v_q(M64(0x39903a8u,0));
eax=0x48u;
x5=v_q(M64(0x39901e8u,0));

L21953c0:;
x1=v_q(M64(esp+eax*8,1056));
x0=v_q(M64(esp+eax*8,1048));
x2=x1;
x0=S_mulsd(x0,x5);
x2=S_mulsd(x2,x4);
x1=S_mulsd(x1,x5);
x2=S_subsd(x2,x0);
x2=S_addsd(x2,v_q(M64(esp+eax*8,1064)));
x0=x2;
M64(esp+eax*8,1064)=v_lo64(x2);
x0=S_mulsd(x0,x4);
x2=S_mulsd(x2,x5);
x0=S_subsd(x0,x1);
x0=S_addsd(x0,v_q(M64(esp+eax*8,1072)));
x1=x0;
M64(esp+eax*8,1072)=v_lo64(x0);
x1=S_mulsd(x1,x4);
x0=S_mulsd(x0,x5);
x1=S_subsd(x1,x2);
x1=S_addsd(x1,v_q(M64(esp+eax*8,1080)));
x2=x1;
M64(esp+eax*8,1080)=v_lo64(x1);
x2=S_mulsd(x2,x4);
x1=S_mulsd(x1,x5);
x2=S_subsd(x2,x0);
x2=S_addsd(x2,v_q(M64(esp+eax*8,1088)));
x0=x2;
M64(esp+eax*8,1088)=v_lo64(x2);
x0=S_mulsd(x0,x4);
x2=S_mulsd(x2,x5);
x0=S_subsd(x0,x1);
x0=S_addsd(x0,v_q(M64(esp+eax*8,1096)));
x3=x0;
M64(esp+eax*8,1096)=v_lo64(x0);
x3=S_mulsd(x3,x4);
x0=S_mulsd(x0,x5);
x3=S_subsd(x3,x2);
x3=S_addsd(x3,v_q(M64(esp+eax*8,1104)));
x2=x3;
M64(esp+eax*8,1104)=v_lo64(x3);
x2=S_mulsd(x2,x4);
x3=S_mulsd(x3,x5);
x2=S_subsd(x2,x0);
x2=S_addsd(x2,v_q(M64(esp+eax*8,1112)));
x1=x2;
M64(esp+eax*8,1112)=v_lo64(x2);
x1=S_mulsd(x1,x4);
x2=S_mulsd(x2,x5);
x1=S_subsd(x1,x3);
x1=S_addsd(x1,v_q(M64(esp+eax*8,1120)));
x0=x1;
M64(esp+eax*8,1120)=v_lo64(x1);
x0=S_mulsd(x0,x4);
x1=S_mulsd(x1,x5);
x0=S_subsd(x0,x2);
x0=S_addsd(x0,v_q(M64(esp+eax*8,1128)));
M64(esp+eax*8,1128)=v_lo64(x0);
x0=S_mulsd(x0,x4);
x0=S_subsd(x0,x1);
x0=S_addsd(x0,v_q(M64(esp+eax*8,1136)));
M64(esp+eax*8,1136)=v_lo64(x0);
eax=eax+0xau;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21953c0;}
L2195527:;
ecx=0x90u;
esi=(esp+2024);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edx=(esp+544);
ecx=(esp+1064);
CP(0x2195548)g_esp=esp;eax=f_2194f50(ecx,edx);esp+=4;x2=g_x2;
edx=(esp+2600);
ecx=(esp+1544);
CP(0x219555b)g_esp=esp;eax=f_2194f50(ecx,edx);esp+=4;x2=g_x2;
x0=v_q(M64(0x39902e0u,0));
M64(esp,152)=v_lo64(x0);
x0=S_mulsd(x0,v_q(M64(esp,128)));
g_x0=x0;g_x2=x2;CP(0x219557a)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_q(M64(ebp,12));
esi=0;
M64(esp,128)=v_lo64(x0);
x0=v_q(M64(0x3990680u,0));
x2=S_mulsd(x2,x0);
M64(esp,200)=v_lo64(x0);
x0=v_q(M64(0x39903d0u,0));
x2=S_mulsd(x2,v_q(M64(ebp,12)));
x0=S_minsd(x0,x2);
M64(esp,112)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(esp,176)=v_lo64(x0);

L21955d0:;
eax=(esi+8);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
g_x0=x0;g_x2=x2;CP(0x21955df)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=x0;
x1=S_subsd(x1,v_q(M64(esp,128)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x3991050u,0)));
x0=S_mulsd(x0,x1);
g_x0=x0;CP(0x21955ff)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(esp,112)));
x0=S_addsd(x0,v_q(M64(esp,176)));
x0=S_mulsd(x0,v_q(M64(esp+esi*8,544)));
M64(esp+esi*8,544)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21955d0;}
L2195626:;
x5=v_q(M64(0x3990198u,0));
eax=0;
x0=v_q(M64(esp,544));
x2=(V){0,0,0,0};
x0=S_mulsd(x0,x5);
ecx=M32(esp,284);
x7=v_q(M64(esp,152));
ecx=ecx+0x10u;
x1=v_q(M64(0x3990448u,0));
edi=ecx;
edx=M32(esp,240);
edi=edi-edx;
M64(esp,544)=v_lo64(x0);
x0=v_q(M64(esp,2600));
x0=S_mulsd(x0,x5);
M32(esp,24)=ecx;
ecx=0;
M32(esp,28)=edx;
edx=M32(esp,24);
M64(esp,2600)=v_lo64(x0);
x0=v_q(M64(esp,1056));
x0=S_mulsd(x0,x5);
M64(esp,1056)=v_lo64(x0);
x0=v_q(M64(esp,3112));
x0=S_mulsd(x0,x5);
M64(esp,3112)=v_lo64(x0);
x0=v_q(M64(esp,552));
x0=S_mulsd(x0,x7);
M64(esp,552)=v_lo64(x0);
x0=v_q(M64(esp,2608));
x0=S_mulsd(x0,x7);
M64(esp,2608)=v_lo64(x0);
x0=v_q(M64(esp,1048));
x0=S_mulsd(x0,x7);
M64(esp,1048)=v_lo64(x0);
x0=v_q(M64(esp,3104));
x0=S_mulsd(x0,x7);
M64(esp,3104)=v_lo64(x0);
x0=v_q(M64(esp,560));
x0=S_mulsd(x0,x1);
M64(esp,560)=v_lo64(x0);
x0=v_q(M64(esp,2616));
x0=S_mulsd(x0,x1);
M64(esp,2616)=v_lo64(x0);
x0=v_q(M64(esp,1040));
x0=S_mulsd(x0,x1);
M64(esp,1040)=v_lo64(x0);
x0=v_q(M64(esp,3096));
x0=S_mulsd(x0,x1);
M64(esp,3096)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(esp,128)=v_lo64(x0);

L2195780:;
x0=v_q(M64(esp+ecx,2600));
x0=S_addsd(x0,v_q(M64(esp+ecx,544)));
ecx=ecx+0x8u;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edx+eax*8,0)=v_lo64(x0);
if((!(da>db))){goto L21957ac;}
L21957a0:;
esi=edi;
x2=x0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,48)=esi;
L21957ac:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x8u;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195780;}
L21957b5:;
edx=M32(esp,28);
ecx=0;
eax=M32(esp,328);
x4=v_q(M64(0x39905c0u,0));
eax=eax+0x68u;
edi=eax;
M32(esp,20)=0x0u;
esi=(edx+16);
M32(esp,64)=0xcu;
M32(esp,72)=esi;
edi=edi-edx;
{u32 t=(esp+72),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,48);
L21957f0:;
eax=M32(esp,64);
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x3=x4;
x1=S_cvtsi2sd(x1,(i32)eax);
eax=eax+0xbu;
x0=S_cvtsi2sd(x0,(i32)eax);
eax=M32(esp,20);
x1=S_divsd(x1,x0);
x0=v_q(M64(esp+ecx,2688));
x0=S_addsd(x0,v_q(M64(esp+ecx,544)));
x3=S_subsd(x3,x1);
x1=S_mulsd(x1,x5);
x3=S_mulsd(x3,x1);
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edx+eax*8,16)=v_lo64(x0);
if((!(da>db))){goto L219584a;}
L219583e:;
esi=M32(esp,72);
x2=x0;
esi=esi+edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L219584a:;
x0=v_q(M64(esp+ecx,632));
x0=S_addsd(x0,v_q(M64(esp+ecx,2600)));
{u32 t=(esp+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x8u;
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edx+edi,0)=v_lo64(x0);
if((!(da>db))){goto L219587a;}
L2195872:;
esi=edi;
x2=x0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L219587a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x8u;
M32(esp,20)=eax;
{u32 a=eax,b=0x36u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21957f0;}
L219588b:;
eax=M32(esp,244);
ecx=0;
x5=v_q(M64(0x3990410u,0));
eax=eax+0x10u;
M32(esp,20)=eax;
eax=M32(esp,324);
eax=eax+0x60u;
M32(esp,32)=0x0u;
edi=eax;
M32(esp,72)=0xcu;
edi=edi-edx;
edx=M32(esp,20);
M32(esp,64)=edx;
{u32 t=(esp+64),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}

L21958d0:;
eax=M32(esp,72);
x3=x4;
edx=M32(esp,20);
x1=v_d(eax);
eax=eax+0xau;
x1=S_cvtdq2pd(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
eax=M32(esp,32);
x1=S_divsd(x1,x0);
x0=v_q(M64(esp+ecx,2680));
x0=S_addsd(x0,v_q(M64(esp+ecx,544)));
x3=S_subsd(x3,x1);
x1=S_mulsd(x1,x5);
x3=S_mulsd(x3,x1);
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edx+eax*8,0)=v_lo64(x0);
edx=M32(esp,28);
if((!(da>db))){goto L2195933;}
L2195927:;
esi=M32(esp,64);
x2=x0;
esi=esi+edi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L2195933:;
x0=v_q(M64(esp+ecx,624));
x0=S_addsd(x0,v_q(M64(esp+ecx,2600)));
{u32 t=(esp+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x8u;
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edi+edx,0)=v_lo64(x0);
if((!(da>db))){goto L2195963;}
L219595b:;
esi=edi;
x2=x0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L2195963:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x8u;
M32(esp,32)=eax;
{u32 a=eax,b=0x37u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21958d0;}
L2195974:;
M32(esp,48)=esi;
eax=(esp+248);
esi=(esp+320);
M32(esp,32)=0xfffffff0u;
ecx=0x38u;
M32(esp,96)=esi;
esi=M32(esp,48);
edi=0x58u;
M32(esp,88)=ecx;
M32(esp,20)=0x9u;
M32(esp,80)=eax;
M32(esp,40)=edi;
M32(esp,24)=0x9u;

L21959c0:;
eax=M32(eax,0);
eax=eax+0x10u;
M32(esp,104)=eax;
eax=M32(esp,96);
eax=M32(eax,0);
eax=eax+edi;
edi=0;
M32(esp,64)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2195ac9;}
L21959df:;
ecx=M32(esp,64);
eax=0xcu;
ecx=ecx-edx;
M32(esp,72)=eax;
edx=M32(esp,32);
M32(esp,48)=edx;
edx=M32(esp,104);
edx=edx-M32(esp,64);
M32(esp,56)=edx;
M32(esp,64)=edi;

L2195a10:;
x1=v_d(eax);
x3=x4;
eax=eax+M32(esp,20);
x1=S_cvtdq2pd(x1,x1);
edx=M32(esp,104);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
eax=M32(esp,64);
x1=S_divsd(x1,x0);
x0=v_q(M64(esp+eax,544));
eax=M32(esp,48);
x3=S_subsd(x3,x1);
x0=S_addsd(x0,v_q(M64(esp+eax,2688)));
x3=S_mulsd(x3,x1);
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(edx+edi*8,0)=v_lo64(x0);
if((!(da>db))){goto L2195a6c;}
L2195a60:;
esi=M32(esp,56);
x2=x0;
esi=esi+ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L2195a6c:;
edx=M32(esp,64);
x0=v_q(M64(esp+eax,632));
eax=eax+0x8u;
{u32 t=(esp+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,48)=eax;
x0=S_addsd(x0,v_q(M64(esp+edx,2600)));
edx=edx+0x8u;
M32(esp,64)=edx;
edx=M32(esp,28);
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M64(ecx+edx,0)=v_lo64(x0);
if((!(da>db))){goto L2195aaf;}
L2195aa7:;
esi=ecx;
x2=x0;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L2195aaf:;
eax=M32(esp,72);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195a10;}
L2195ac1:;
ecx=M32(esp,88);
M32(esp,48)=esi;
L2195ac9:;
eax=M32(esp,80);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(esp,40);
eax=eax+0x4u;
{u32 t=(esp+96),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi-0x8u;
{u32 t=(esp+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+20);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,80)=eax;
M32(esp,88)=ecx;
M32(esp,40)=edi;
if((fa!=fb)){goto L21959c0;}
L2195afd:;
x2=S_mulsd(x2,v_q(M64(0x3990328u,0)));
esi=(esp+244);
ecx=0x35u;
edi=0;
M32(esp,32)=ecx;
L2195b17:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2195bc0;}
L2195b20:;
eax=0x2u;
M32(esp,24)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2195bac;}
L2195b2d:;
ecx=M32(esi,0);
M32(esp,20)=0x228u;
ecx=ecx+0xfffffdf8u;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esp,20);

L2195b50:;
x0=v_q(M64(ecx,552));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L2195b96;}
L2195b5e:;
{double a=v_g(x0),b=MD(ecx-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L2195b96;}
L2195b65:;
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
if((!(da>db))){goto L2195b96;}
L2195b6b:;
{double a=v_g(x0),b=MD(ecx,1104);da=a;db=b;}
if((!(da>db))){goto L2195b96;}
L2195b75:;
{double a=v_g(x0),b=MD(ecx,1112);da=a;db=b;}
if((!(da>db))){goto L2195b96;}
L2195b7f:;
eax=(edx+ecx);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp+edi*4,504)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2195ba4;}
L2195b92:;
eax=M32(esp,24);
L2195b96:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
M32(esp,24)=eax;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195b50;}
L2195ba4:;
edx=M32(esp,28);
ecx=M32(esp,32);
L2195bac:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x4u;
M32(esp,32)=ecx;
eax=(ecx-0x34u);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195b17;}
L2195bc0:;
esi=M32(esp,48);
eax=(esp+288);
ecx=0x3u;
M32(esp,88)=eax;
M32(esp,40)=ecx;
M32(esp,32)=0xfffffdf0u;
L2195be0:;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2195c9a;}
L2195be9:;
eax=M32(eax,0);
M32(esp,56)=eax;
eax=ecx;
M32(esp,24)=eax;
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2195c7b;}
L2195bfe:;
esi=M32(esp,56);
ecx=M32(esp,32);
esi=esi+0x10u;
ecx=ecx+esi;
M32(esp,20)=0x228u;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(esp,48);
edx=M32(esp,20);

L2195c20:;
x0=v_q(M64(ecx,552));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L2195c66;}
L2195c2e:;
{double a=v_g(x0),b=MD(ecx-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L2195c66;}
L2195c35:;
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
if((!(da>db))){goto L2195c66;}
L2195c3b:;
{double a=v_g(x0),b=MD(ecx,1104);da=a;db=b;}
if((!(da>db))){goto L2195c66;}
L2195c45:;
{double a=v_g(x0),b=MD(ecx,1112);da=a;db=b;}
if((!(da>db))){goto L2195c66;}
L2195c4f:;
eax=(ecx+edx);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp+edi*4,504)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2195c73;}
L2195c62:;
eax=M32(esp,24);
L2195c66:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
M32(esp,24)=eax;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195c20;}
L2195c73:;
edx=M32(esp,28);
ecx=M32(esp,40);
L2195c7b:;
{u32 t=(esp+88),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+32),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,40)=ecx;
eax=(ecx+9);
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,88);
if(((i32)fa<(i32)fb)){goto L2195be0;}
L2195c9a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21969e9;}
L2195ca2:;
x0=v_q(M64(0x3990f28u,0));
ecx=0;
x5=v_q(M64(0x398ff78u,0));
x2=v_q(M64(0x3990330u,0));
x6=v_q(M64(0x3990100u,0));
x4=v_q(M64(0x398fd00u,0));
esi=M32(esp,28);
M64(esp,160)=v_lo64(x0);
x0=v_q(M64(0x399a990u,0));
M64(esp,208)=v_lo64(x0);
x0=v_q(M64(0x3990720u,0));
M64(esp,184)=v_lo64(x0);
x0=v_q(M64(0x3990fa0u,0));
M64(esp,192)=v_lo64(x0);
x0=v_q(M64(0x398fad8u,0));
M32(esp,20)=ecx;
M64(esp,32)=v_lo64(x5);
M64(esp,40)=v_lo64(x2);
M64(esp,104)=v_lo64(x6);
M64(esp,56)=v_lo64(x4);
M64(esp,232)=v_lo64(x0);

L2195d40:;
ecx=M32(esp+ecx*4,504);
M32(esp,24)=ecx;
x1=v_q(M64(esi+ecx*8-0x248u,0));
x1=S_mulsd(x1,v_q(M64(esp,160)));
x0=v_q(M64(esi+ecx*8-0x240u,0));
x0=S_mulsd(x0,x5);
x3=v_q(M64(esi+ecx*8-0x230u,0));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x238u,0));
x0=S_mulsd(x0,x6);
x1=S_subsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x228u,0));
x0=S_mulsd(x0,x2);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x220u,0));
x0=S_mulsd(x0,x6);
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x218u,0));
x0=S_mulsd(x0,x5);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x210u,0));
x0=S_mulsd(x0,x4);
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+ecx*8-0x8u,0));
M64(esp,88)=v_lo64(x0);
x0=v_q(M64(esi+ecx*8,0));
M64(esp,48)=v_lo64(x0);
M64(esp,120)=v_lo64(x1);
x1=x0;
x0=v_q(M64(esi+ecx*8-0x20u,0));
x0=S_mulsd(x0,v_q(M64(esp,160)));
x1=S_mulsd(x1,x2);
M64(esp,80)=v_lo64(x0);
x0=v_q(M64(esi+ecx*8-0x18u,0));
x7=v_q(M64(esp,80));
x0=S_mulsd(x0,x5);
x7=S_addsd(x7,x0);
x0=v_q(M64(esi+ecx*8-0x10u,0));
x0=S_mulsd(x0,x6);
x7=S_subsd(x7,x0);
x0=v_q(M64(esi+ecx*8-0x8u,0));
x0=S_mulsd(x0,x2);
x7=S_addsd(x7,x0);
x0=x7;
M64(esp,80)=v_lo64(x7);
x0=S_addsd(x0,x1);
M64(esp,80)=v_lo64(x0);
x0=v_q(M64(esi+ecx*8,8));
x7=v_q(M64(esp,80));
x0=S_mulsd(x0,x6);
x7=S_subsd(x7,x0);
x0=v_q(M64(esi+ecx*8,16));
x0=S_mulsd(x0,x5);
x7=S_addsd(x7,x0);
x0=v_q(M64(esi+ecx*8,24));
x0=S_mulsd(x0,x4);
x4=x7;
M64(esp,80)=v_lo64(x7);
x4=S_subsd(x4,x0);
x7=v_q(M64(esi+ecx*8,8));
x0=v_q(M64(esi+ecx*8-0x10u,0));
x0=S_mulsd(x0,x5);
M64(esp,168)=v_lo64(x7);
M64(esp,80)=v_lo64(x4);
x4=v_q(M64(esi+ecx*8-0x18u,0));
x4=S_mulsd(x4,v_q(M64(esp,160)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+ecx*8-0x8u,0));
x0=S_mulsd(x0,x6);
x4=S_subsd(x4,x0);
x0=x7;
x0=S_mulsd(x0,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+ecx*8,16));
x0=S_mulsd(x0,x6);
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+ecx*8,24));
x2=v_q(M64(esi+ecx*8,528));
eax=0x76b981dbu;
x0=S_mulsd(x0,x5);
x2=S_mulsd(x2,v_q(M64(esp,160)));
x1=v_q(M64(esi+ecx*8,552));
x4=S_addsd(x4,x0);
M64(esp,112)=v_lo64(x1);
x0=v_q(M64(esi+ecx*8,32));
x0=S_mulsd(x0,v_q(M64(esp,56)));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+ecx*8,536));
x0=S_mulsd(x0,x5);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M64(esp,64)=v_lo64(x4);
x2=S_addsd(x2,x0);
x0=v_q(M64(esi+ecx*8,544));
x0=S_mulsd(x0,x6);
x2=S_subsd(x2,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=x4;
x2=S_addsd(x2,x0);
x0=v_q(M64(esi+ecx*8,560));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x2=S_addsd(x2,x0);
x0=v_q(M64(esi+ecx*8,568));
x0=S_mulsd(x0,x6);
x2=S_subsd(x2,x0);
x0=v_q(M64(esi+ecx*8,576));
x0=S_mulsd(x0,x5);
x5=v_q(M64(esp,120));
x2=S_addsd(x2,x0);
x0=v_q(M64(esi+ecx*8,584));
x0=S_mulsd(x0,v_q(M64(esp,56)));
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=ecx;
eax=esi*0x45u;
x2=S_subsd(x2,x0);
x0=v_q(M64(esp,80));
x0=S_maxsd(x0,x5);
ecx=ecx-eax;
ecx=ecx+0x6u;
x7=x2;
x1=S_maxsd(x1,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x6=v_d(ecx);
x7=S_maxsd(x7,x1);
ecx=M32(esp,20);
x6=S_cvtdq2pd(x6,x6);
M64(esp,96)=v_lo64(x7);
x1=x6;
M64(esp,136)=v_lo64(x6);
x1=S_addsd(x1,v_q(M64(esp,184)));
M64(esp+ecx*8,424)=v_lo64(x6);
x1=S_subsd(x1,x0);
x0=v_q(M64(esp,48));
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
x7=v_q(M64(esp,152));
M64(esp,144)=v_lo64(x1);
M64(esp+ecx*8,344)=v_lo64(x1);
if((!(da>db))){goto L2196080;}
L2196041:;
esi=M32(esp,28);
x1=v_q(M64(esp,112));
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esp,120));
x5=v_q(M64(esi+edx*8-0x228u,0));
x4=v_q(M64(esi+edx*8,560));
M64(esp,96)=v_lo64(x0);
x0=v_q(M64(esp,80));
M64(esp,88)=v_lo64(x0);
goto L21966d4;
L2196080:;
{double a=v_g(x5),b=MD(esp,96);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2196223;}
L2196090:;
esi=M32(esp,28);
x6=S_subsd(x6,x7);
M64(esp,88)=v_lo64(x3);
x1=S_addsd(x1,x7);
x2=v_q(M64(esp,48));
x0=v_q(M64(esi+edx*8-0x470u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x5=v_q(M64(esi+edx*8-0x468u,0));
x5=S_mulsd(x5,v_q(M64(esp,32)));
M64(esp,136)=v_lo64(x6);
M64(esp+ecx*8,424)=v_lo64(x6);
x6=v_q(M64(esi+edx*8-0x458u,0));
x5=S_subsd(x5,x0);
x3=v_q(M64(esi+edx*8-0x470u,0));
x0=v_q(M64(esi+edx*8-0x460u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x3=S_mulsd(x3,v_q(M64(esp,32)));
M64(esp,96)=v_lo64(x6);
x5=S_subsd(x5,x0);
M64(esp,144)=v_lo64(x1);
x0=x6;
M64(esp+ecx*8,344)=v_lo64(x1);
x0=S_mulsd(x0,v_q(M64(esp,40)));
x6=v_q(M64(esi+edx*8-0x228u,0));
x1=v_q(M64(esp,80));
M64(esp,64)=v_lo64(x6);
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x450u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x448u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x5=S_subsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x440u,0));
x0=S_mulsd(x0,v_q(M64(esp,32)));
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x438u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x5=S_subsd(x5,x0);
x0=v_q(M64(esp,120));
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esi+edx*8-0x478u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x468u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x460u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x458u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x450u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x448u,0));
x0=S_mulsd(x0,v_q(M64(esp,32)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x440u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x3=S_subsd(x3,x0);
goto L21966da;
L2196223:;
x0=v_q(M64(esp,80));
{double a=v_g(x0),b=MD(esp,96);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L21963b7;}
L2196239:;
esi=M32(esp,28);
x1=S_subsd(x1,x7);
M64(esp,72)=v_lo64(x0);
x6=S_subsd(x6,x7);
M64(esp,96)=v_lo64(x3);
x4=x2;
x2=v_q(M64(esp,112));
x0=v_q(M64(esi+edx*8,520));
x0=S_mulsd(x0,v_q(M64(esp,56)));
M64(esp,144)=v_lo64(x1);
M64(esp+ecx*8,344)=v_lo64(x1);
x1=v_q(M64(esi+edx*8,528));
x1=S_mulsd(x1,v_q(M64(esp,32)));
x3=v_q(M64(esi+edx*8-0x248u,0));
x3=S_mulsd(x3,v_q(M64(esp,32)));
x1=S_subsd(x1,x0);
M64(esp,136)=v_lo64(x6);
x0=v_q(M64(esi+edx*8,536));
x0=S_mulsd(x0,v_q(M64(esp,104)));
M64(esp+ecx*8,424)=v_lo64(x6);
x6=v_q(M64(esp,48));
M64(esp,64)=v_lo64(x6);
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,544));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,552));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,560));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,568));
x0=S_mulsd(x0,v_q(M64(esp,32)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,576));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8-0x250u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x240u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x238u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x230u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x228u,0));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x3=S_subsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x220u,0));
x0=S_mulsd(x0,v_q(M64(esp,32)));
x3=S_addsd(x3,x0);
x0=v_q(M64(esi+edx*8-0x218u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x3=S_subsd(x3,x0);
goto L21966da;
L21963b7:;
{double a=v_g(x4),b=MD(esp,96);da=a;db=b;}
x3=v_q(M64(esp,32));
x6=S_addsd(x6,x7);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M64(esp+ecx*8,424)=v_lo64(x6);
esi=M32(esp,28);
M64(esp,136)=v_lo64(x6);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2196559;}
L21963e7:;
x0=v_q(M64(esi+edx*8-0x240u,0));
x1=S_addsd(x1,x7);
x0=S_mulsd(x0,v_q(M64(esp,56)));
x5=v_q(M64(esi+edx*8-0x238u,0));
x6=v_q(M64(esp,104));
x5=S_mulsd(x5,x3);
M64(esp,144)=v_lo64(x1);
M64(esp+ecx*8,344)=v_lo64(x1);
x1=v_q(M64(esi+edx*8-0x228u,0));
x5=S_subsd(x5,x0);
M64(esp,96)=v_lo64(x1);
x0=v_q(M64(esi+edx*8-0x230u,0));
x0=S_mulsd(x0,x6);
x5=S_subsd(x5,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=x2;
x2=v_q(M64(esi+edx*8,560));
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x220u,0));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x218u,0));
x0=S_mulsd(x0,x6);
x5=S_subsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x210u,0));
x0=S_mulsd(x0,x3);
x5=S_addsd(x5,x0);
x0=v_q(M64(esi+edx*8-0x208u,0));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x5=S_subsd(x5,x0);
x0=x4;
x4=v_q(M64(esi+edx*8,544));
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esi+edx*8,536));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x4=S_mulsd(x4,x3);
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+edx*8,552));
x0=S_mulsd(x0,x6);
x4=S_subsd(x4,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,40)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,568));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,576));
x0=S_mulsd(x0,x6);
x6=v_q(M64(esp,168));
M64(esp,64)=v_lo64(x6);
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+edx*8,584));
x0=S_mulsd(x0,x3);
x3=v_q(M64(esp,120));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,592));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x4=S_subsd(x4,x0);
x0=v_q(M64(esp,48));
M64(esp,88)=v_lo64(x0);
goto L21966da;
L2196559:;
x1=S_subsd(x1,x7);
M64(esp,136)=v_lo64(x6);
x0=x2;
x5=x4;
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esi+edx*8,1080));
x0=S_mulsd(x0,v_q(M64(esp,56)));
M64(esp,144)=v_lo64(x1);
M64(esp+ecx*8,344)=v_lo64(x1);
x1=v_q(M64(esi+edx*8,1088));
x1=S_mulsd(x1,x3);
x4=v_q(M64(esi+edx*8,1096));
x2=v_q(M64(esi+edx*8,1112));
x4=S_mulsd(x4,x3);
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,1096));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,1104));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,1112));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,1120));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,1128));
x0=S_mulsd(x0,x3);
x1=S_addsd(x1,x0);
x0=v_q(M64(esi+edx*8,1136));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x1=S_subsd(x1,x0);
x0=v_q(M64(esi+edx*8,1088));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+edx*8,1104));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x4=S_subsd(x4,x0);
x0=x2;
x0=S_mulsd(x0,v_q(M64(esp,40)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,1120));
x0=S_mulsd(x0,v_q(M64(esp,40)));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,1128));
x0=S_mulsd(x0,v_q(M64(esp,104)));
x4=S_subsd(x4,x0);
x0=v_q(M64(esi+edx*8,1136));
x0=S_mulsd(x0,x3);
x3=v_q(M64(esp,80));
x4=S_addsd(x4,x0);
x0=v_q(M64(esi+edx*8,1144));
x0=S_mulsd(x0,v_q(M64(esp,56)));
x4=S_subsd(x4,x0);
x0=v_q(M64(esp,48));
M64(esp,96)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(esp,88)=v_lo64(x0);
x0=v_q(M64(esi+edx*8,560));
M64(esp,64)=v_lo64(x0);
L21966d4:;
x6=v_q(M64(esp,64));
L21966da:;
x0=x2;
x3=S_addsd(x3,x4);
x0=S_addsd(x0,x6);
x4=v_q(M64(esp,72));
x1=S_addsd(x1,x5);
x3=S_mulsd(x3,x7);
x0=S_subsd(x0,v_q(M64(esp,88)));
x1=S_mulsd(x1,x7);
x3=S_subsd(x3,x4);
x0=S_subsd(x0,v_q(M64(esp,96)));
x1=S_subsd(x1,x4);
x0=S_mulsd(x0,x7);
M64(esp,120)=v_lo64(x0);
x0=x6;
x0=S_addsd(x0,v_q(M64(esp,96)));
x6=S_addsd(x6,v_q(M64(esp,88)));
x0=S_subsd(x0,v_q(M64(esp,88)));
x6=S_subsd(x6,v_q(M64(esp,96)));
x0=S_subsd(x0,x2);
x6=S_subsd(x6,x2);
x2=S_addsd(x2,v_q(M64(esp,88)));
x0=S_mulsd(x0,x7);
x2=S_addsd(x2,v_q(M64(esp,96)));
x6=S_mulsd(x6,v_q(M64(esp,192)));
M64(esp,48)=v_lo64(x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(esp,200)));
x2=S_addsd(x2,v_q(M64(esp,64)));
M64(esp,112)=v_lo64(x6);
x2=S_subsd(x2,x0);
x0=v_q(M64(esp,232));
x2=S_subsd(x2,x3);
x3=S_xorps(x3,MV(esp,208));
x2=S_subsd(x2,x1);
x1=S_xorps(x1,MV(esp,208));
x2=S_mulsd(x2,x7);
x3=S_subsd(x3,x2);
x1=S_subsd(x1,x2);
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
M64(esp,168)=v_lo64(x1);
if((da>db)){goto L21968f6;}
L21967b3:;
x2=x1;
x1=x6;
x2=S_mulsd(x2,x3);
x1=S_mulsd(x1,x6);
x2=S_subsd(x2,x1);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L21968f6;}
L21967cf:;
x1=(V){0,0,0,0};
x0=x3;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L21967e1;}
L21967db:;
x0=S_sqrtsd(x0,x0);
goto L21967e6;
L21967e1:;
g_x0=x0;CP(0x21967e6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L21967e6:;
x2=v_q(M64(esp,112));
x2=S_divsd(x2,x0);
M64(esp,80)=v_lo64(x0);
x0=v_q(M64(esp,168));
x1=x2;
x1=S_mulsd(x1,x2);
M64(esp,112)=v_lo64(x2);
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L219681f;}
L2196819:;
x0=S_sqrtsd(x0,x0);
goto L2196824;
L219681f:;
g_x0=x0;CP(0x2196824)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2196824:;
x6=v_q(M64(esp,120));
x4=x6;
x3=v_q(M64(esp,112));
x4=S_divsd(x4,v_q(M64(esp,80)));
x7=v_q(M64(esp,48));
x1=x3;
x1=S_mulsd(x1,x4);
x5=x7;
x5=S_subsd(x5,x1);
x5=S_divsd(x5,x0);
x5=S_divsd(x5,x0);
x3=S_mulsd(x3,x5);
x5=S_mulsd(x5,v_q(M64(esp,152)));
x4=S_subsd(x4,x3);
x0=x5;
x0=S_mulsd(x0,x5);
x4=S_mulsd(x4,v_q(M64(esp,152)));
x4=S_divsd(x4,v_q(M64(esp,80)));
x1=x4;
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
{double a=v_g(x1),b=MD(esp,176);da=a;db=b;}
if((!(da>db))){goto L219689a;}
L2196892:;
x4=S_divsd(x4,x1);
x5=S_divsd(x5,x1);
L219689a:;
ecx=M32(esp,20);
x0=x4;
x0=S_mulsd(x0,x6);
x1=x5;
x1=S_mulsd(x1,x7);
x1=S_addsd(x1,x0);
x0=v_q(M64(esp,136));
x0=S_addsd(x0,x4);
x1=S_mulsd(x1,v_q(M64(esp,152)));
M64(esp+ecx*8,424)=v_lo64(x0);
x0=v_q(M64(esp,144));
x0=S_addsd(x0,x5);
x1=S_addsd(x1,v_q(M64(esp,72)));
M64(esp+ecx*8,344)=v_lo64(x0);
M64(esp+ecx*8,240)=v_lo64(x1);
goto L21968ff;
L21968f6:;
M64(esp+ecx*8,240)=v_lo64(x4);
L21968ff:;
x5=v_q(M64(esp,32));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x6=v_q(M64(esp,104));
x2=v_q(M64(esp,40));
x4=v_q(M64(esp,56));
M32(esp,20)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2195d40;}
L2196924:;
esi=M32(esp,24);
eax=0;
M32(esp,40)=eax;

L2196930:;
x0=v_q(M64(esp+eax*8,344));
x0=S_addsd(x0,v_q(M64(esp+eax*8,424)));
g_x0=x0;g_x2=x2;CP(0x2196947)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=x0;
x0=v_q(M64(0x39903f0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x2196957)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
x0=S_mulsd(x0,v_q(M64(esp+eax*8,240)));
{double a=v_g(x0),b=MD(esp,128);da=a;db=b;}
if((!(da>db))){goto L219697a;}
L219696f:;
M64(esp,128)=v_lo64(x0);
esi=eax;
L219697a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196930;}
L2196983:;
x1=v_q(M64(esp+esi*8,424));
x2=v_q(M64(0x3990770u,0));
x1=S_addsd(x1,x1);
x0=v_q(M64(esp+esi*8,344));
x0=S_addsd(x0,x0);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L21969ae;}
L21969ab:;
x1=x2;
L21969ae:;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L21969b7;}
L21969b4:;
x0=x2;
L21969b7:;
x2=v_q(M64(0x3990878u,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L21969c8;}
L21969c5:;
x1=x2;
L21969c8:;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x1=S_unpcklpd(x1,x1);
if((!(da>db))){goto L21969d5;}
L21969d2:;
x0=x2;
L21969d5:;
eax=M32(ebp,8);
x0=S_unpcklpd(x0,x0);
MV(eax,0)=x1;
MV(eax,16)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21969e9:;
eax=0x76b981dbu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=ecx*0x45u;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
esi=esi-eax;
esi=esi+0x6u;
x2=v_d(esi);
x2=S_cvtdq2pd(x2,x2);
x1=x2;
x1=S_addsd(x1,v_q(M64(0x3990720u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(0x3990770u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L2196a32;}
L2196a2f:;
x2=x0;
L2196a32:;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2196a3b;}
L2196a38:;
x1=x0;
L2196a3b:;
x0=v_q(M64(0x3990878u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2196a4c;}
L2196a49:;
x2=x0;
L2196a4c:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
x2=S_unpcklpd(x2,x2);
if((!(da>db))){goto L2196a59;}
L2196a56:;
x1=x0;
L2196a59:;
eax=M32(ebp,8);
x1=S_unpcklpd(x1,x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x2;
MV(eax,16)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2196a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2196a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x3a28u;
esp=esp-0x3a28u;
x3=v_q(M64(0x3990590u,0));
eax=(ebp-0x10e8u);
x4=v_q(M64(0x3990468u,0));
x5=v_q(M64(0x39905b0u,0));
x6=v_q(M64(0x39903f8u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x34u,0)=ecx;
ecx=eax;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebx,8);
esi=esi-ecx;
esp-=4;M32(esp,0)=edi;
ecx=0xf0u;

L2196ad0:;
x0=v_q(M64(esi+eax,0));
x1=v_q(M64(edx,616));
x2=x0;
x2=S_addsd(x2,v_q(M64(edx,624)));
x0=S_mulsd(x0,x5);
M64(eax,0)=v_lo64(x2);
x1=S_subsd(x1,x0);
x0=x2;
x0=S_mulsd(x0,x3);
x2=S_mulsd(x2,x6);
x1=S_addsd(x1,x0);
M64(edx,624)=v_lo64(x1);
x0=v_q(M64(esi+eax,0));
eax=eax+0x8u;
x0=S_mulsd(x0,x4);
x0=S_subsd(x0,x2);
M64(edx,616)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2196ad0;}
L2196b28:;
eax=(edx+4168);
ecx=0x30u;
esi=(edx+632);
esp-=4;M32(esp,0)=eax;
edi=(ebp-0x968u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=(ebp-0x8a8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1928u);
ecx=(ebp-0x10e8u);
CP(0x2196b5a)g_esp=esp;eax=f_2198830(ecx,edx);esp+=4;
eax=M32(ebx,8);
esi=(ebp-0x1e8u);
ecx=0x30u;
edx=eax;
edi=(eax+632);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(eax,2584));
ecx=(ebp-0x1928u);
esi=M32(ebx,12);
x3=v_q(M64(eax,2576));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
M64(ebp-0xa8u,0)=v_lo64(x0);
g_x3=x3;CP(0x2196b9e)g_esp=esp;eax=f_2195160(ecx,edx);esp+=4;
x0=(V){0,0,0,0};
esp=esp+0xcu;
M64(ebp-0x40u,0)=v_lo64(x0);
eax=0;

L2196bb0:;
x7=v_q(M64(ebp+eax*8-0x968u,0));
x0=v_q(M64(ebp+eax*8-0x960u,0));
x1=v_q(M64(ebp+eax*8-0x958u,0));
x2=v_q(M64(ebp+eax*8-0x950u,0));
x3=v_q(M64(ebp+eax*8-0x948u,0));
x4=v_q(M64(ebp+eax*8-0x940u,0));
x7=S_mulsd(x7,x7);
x5=v_q(M64(ebp+eax*8-0x938u,0));
x0=S_mulsd(x0,x0);
x6=v_q(M64(ebp+eax*8-0x930u,0));
eax=eax+0x8u;
x1=S_mulsd(x1,x1);
x2=S_mulsd(x2,x2);
x3=S_mulsd(x3,x3);
x4=S_mulsd(x4,x4);
x5=S_mulsd(x5,x5);
x6=S_mulsd(x6,x6);
x7=S_addsd(x7,v_q(M64(ebp-0x40u,0)));
x7=S_addsd(x7,x0);
x1=S_addsd(x1,x7);
x1=S_addsd(x1,x2);
x1=S_addsd(x1,x3);
x1=S_addsd(x1,x4);
x1=S_addsd(x1,x5);
x1=S_addsd(x1,x6);
M64(ebp-0x40u,0)=v_lo64(x1);
{u32 a=eax,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196bb0;}
L2196c4c:;
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x98u);
x0=S_divsd(x0,x1);
edx=M32(ebx,16);
ecx=M32(ebx,8);
ecx=ecx+0x3f8u;
M32(ebp-0x24u,0)=0x2u;
eax=eax-edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
M64(ebp-0xa0u,0)=v_lo64(x0);
x0=MV(0x399a060u,0);
MV(edx,0)=x0;
MV(edx,16)=x0;

L2196c90:;
eax=(ebp-0x3a28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11a8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=(ebp-0x968u);
esp-=4;M32(esp,0)=esi;
CP(0x2196caf)g_esp=esp;eax=f_21e4440(ecx,edx);esp+=4;x2=g_x2;
x2=v_q(M64(ebp-0xa0u,0));
ecx=(ebp-0x3a20u);
esp=esp+0x14u;
edx=0;
L2196cc2:;
x0=(V){0,0,0,0};
eax=0;

L2196cd0:;
x1=v_q(M64(ebp+eax*8-0x11a8u,0));
x1=S_mulsd(x1,v_q(M64(ecx-0x8u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x11a0u,0));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1198u,0));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1190u,0));
x0=S_mulsd(x0,v_q(M64(ecx,16)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1188u,0));
x0=S_mulsd(x0,v_q(M64(ecx,24)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1180u,0));
x0=S_mulsd(x0,v_q(M64(ecx,32)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1178u,0));
x0=S_mulsd(x0,v_q(M64(ecx,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp+eax*8-0x1170u,0));
x0=S_mulsd(x0,v_q(M64(ecx,48)));
eax=eax+0x8u;
ecx=ecx+0x40u;
x0=S_addsd(x0,x1);
{u32 a=eax,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196cd0;}
L2196d70:;
x0=S_mulsd(x0,x2);
M64(ebp+edx*8-0x78u,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196cc2;}
L2196d84:;
edx=0;
esi=(ebp-0x128u);
ecx=(ebp-0x3a20u);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=ecx;

L2196da0:;
eax=(ebp-0x3a20u);
edi=(edx+1);

L2196db0:;
x0=(V){0,0,0,0};
edx=0x21u;

L2196dc0:;
x1=v_q(M64(eax-0x8u,0));
x1=S_mulsd(x1,v_q(M64(ecx-0x8u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ecx,0));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,v_q(M64(ecx,8)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(ecx,16)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,24));
x0=S_mulsd(x0,v_q(M64(ecx,24)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,32));
x0=S_mulsd(x0,v_q(M64(ecx,32)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,40));
x0=S_mulsd(x0,v_q(M64(ecx,40)));
x1=S_addsd(x1,x0);
x0=v_q(M64(eax,48));
x0=S_mulsd(x0,v_q(M64(ecx,48)));
eax=eax+0x40u;
ecx=ecx+0x40u;
x0=S_addsd(x0,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2196dc0;}
L2196e39:;
ecx=M32(ebp-0x4u,0);
x0=S_mulsd(x0,x2);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2196db0;}
L2196e50:;
edx=M32(ebp-0xcu,0);
ecx=ecx+0x840u;
esi=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x20u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196da0;}
L2196e72:;
eax=M32(ebx,16);
ecx=(ebp-0x78u);
x2=v_q(M64(0x3990630u,0));
x4=v_q(M64(eax,8));
x5=v_q(M64(eax,0));
x6=v_q(M64(eax,16));
x7=v_q(M64(eax,24));
eax=0x31b2ed8u;

L2196ea0:;
x0=v_q(M64(ebp-0xa8u,0));
x1=x5;
x0=S_mulsd(x0,v_q(M64(eax-0x10u,0)));
x1=S_mulsd(x1,v_q(M64(eax-0x8u,0)));
x1=S_addsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(eax,0)));
x1=S_addsd(x1,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(eax,8)));
x1=S_addsd(x1,x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(eax,16)));
eax=eax+0x28u;
x1=S_addsd(x1,x0);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x1);
ecx=ecx+0x8u;
{u32 a=eax,b=0x31b2f78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196ea0;}
L2196ef5:;
eax=(ebp-0x118u);
M32(ebp-0xcu,0)=0x31b2ee0u;
edi=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=edi;
eax=edi;

L2196f10:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2197043;}
L2196f1a:;
esi=(edi+1);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2196f7f;}
L2196f22:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2196f30;}
L2196f2b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2196f30:;
x3=MV(0x399a1b0u,0);
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0xcu,0);
L2196f44:;
x1=MV(ecx-0x10u,0);
edx=edx+0x4u;
x0=MV(eax-0x10u,0);
x1=S_mulpd(x1,x3);
x1=S_addpd(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(ecx,0);
ecx=ecx+0x20u;
x0=MV(eax,0);
x1=S_mulpd(x1,x3);
x1=S_addpd(x1,x0);
MV(eax,0)=x1;
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2196f44;}
L2196f77:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2197040;}
L2196f7f:;
eax=edi;
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197008;}
L2196f89:;
esi=esi-edx;
eax=(edx+edi*4);
ecx=(ebp-0x120u);
esi=esi-0x4u;
ecx=(ecx+eax*8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=M32(ebp-0x4u,0);
eax=eax+edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax*8+0x31b2ed8u);
edx=(edx+esi*4);

L2196fb0:;
x0=v_q(M64(eax-0x8u,0));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
M64(ecx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(ecx,8)));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(eax,16));
eax=eax+0x20u;
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(ecx,16)));
M64(ecx,16)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2196fb0;}
L2197004:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2197040;}
L2197008:;
eax=(edx+edi*4);
esi=edi;
ecx=(ebp-0x128u);
esi=esi-edx;
ecx=(ecx+eax*8);
eax=M32(ebp-0x4u,0);
eax=eax+edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax*8+0x31b2ed0u);
L2197025:;
x0=v_q(M64(eax,0));
eax=eax+0x8u;
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197025;}
L2197040:;
eax=M32(ebp-0x4u,0);
L2197043:;
edx=M32(ebp-0xcu,0);
eax=eax+0x5u;
{u32 t=(ebp-0x14u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x28u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=0x31b2f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2196f10;}
L2197063:;
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x5);
x5=v_q(M64(0x3990480u,0));
x3=x5;
x3=S_divsd(x3,x0);
x0=v_q(M64(ebp-0x78u,0));
x1=x3;
x1=S_mulsd(x1,x3);
x3=S_addsd(x3,x3);
x1=S_mulsd(x1,v_q(M64(0x398fdf8u,0)));
x0=S_addsd(x0,x1);
x3=S_mulsd(x3,x1);
x1=x5;
M64(ebp-0x78u,0)=v_lo64(x0);
x0=x5;
x0=S_subsd(x0,x4);
x3=S_addsd(x3,v_q(M64(ebp-0x128u,0)));
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x70u,0));
x2=x1;
M64(ebp-0x20u,0)=v_lo64(x1);
x2=S_mulsd(x2,x1);
x1=x5;
M64(ebp-0x18u,0)=v_lo64(x3);
M64(ebp-0x128u,0)=v_lo64(x3);
x2=S_mulsd(x2,v_q(M64(0x398fdf8u,0)));
x0=S_addsd(x0,x2);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=x5;
x0=S_subsd(x0,x6);
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x68u,0));
x4=x1;
M64(ebp-0x10u,0)=v_lo64(x1);
x4=S_mulsd(x4,x1);
x1=x5;
x4=S_mulsd(x4,v_q(M64(0x398fdf8u,0)));
x0=S_addsd(x0,x4);
M64(ebp-0x68u,0)=v_lo64(x0);
x0=x5;
x0=S_subsd(x0,x7);
x7=v_q(M64(ebp-0x108u,0));
x7=S_divsd(x7,x3);
x1=S_divsd(x1,x0);
M64(ebp-0x58u,0)=v_lo64(x7);
x5=x1;
M64(ebp-0x8u,0)=v_lo64(x1);
x5=S_mulsd(x5,x1);
x1=v_q(M64(ebp-0xe8u,0));
M64(ebp-0x120u,0)=v_lo64(x7);
x5=S_mulsd(x5,v_q(M64(0x398fdf8u,0)));
x0=x5;
x0=S_mulsd(x0,v_q(M64(0x3990528u,0)));
x0=S_addsd(x0,v_q(M64(ebp-0x60u,0)));
M64(ebp-0x60u,0)=v_lo64(x0);
x0=x1;
x0=S_divsd(x0,x3);
x3=v_q(M64(ebp-0xc8u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
x6=x3;
M64(ebp-0x118u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
x0=S_addsd(x0,x0);
x1=S_mulsd(x1,x7);
x6=S_divsd(x6,v_q(M64(ebp-0x18u,0)));
x0=S_mulsd(x0,x2);
M64(ebp-0x110u,0)=v_lo64(x6);
x0=S_addsd(x0,v_q(M64(ebp-0x100u,0)));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=x7;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x2=v_q(M64(ebp-0x20u,0));
x0=S_mulsd(x0,x7);
x2=S_subsd(x2,x0);
M64(ebp-0x20u,0)=v_lo64(x2);
M64(ebp-0x100u,0)=v_lo64(x2);
x2=v_q(M64(ebp-0xe0u,0));
x2=S_subsd(x2,x1);
x1=v_q(M64(ebp-0x20u,0));
x2=S_divsd(x2,x1);
M64(ebp-0x48u,0)=v_lo64(x2);
x0=x3;
M64(ebp-0xf8u,0)=v_lo64(x2);
x0=S_mulsd(x0,x7);
eax=0;
x7=v_q(M64(ebp-0xc0u,0));
x2=S_mulsd(x2,x1);
x7=S_subsd(x7,x0);
x0=v_q(M64(ebp-0x10u,0));
x0=S_addsd(x0,x0);
x7=S_divsd(x7,x1);
x0=S_mulsd(x0,x4);
x4=v_q(M64(ebp-0x40u,0));
x1=x4;
x3=S_mulsd(x3,x4);
x0=S_addsd(x0,v_q(M64(ebp-0xd8u,0)));
x1=S_mulsd(x1,v_q(M64(ebp-0x18u,0)));
M64(ebp-0xf0u,0)=v_lo64(x7);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x48u,0));
x1=S_mulsd(x1,x4);
x4=v_q(M64(ebp-0xb8u,0));
x0=S_mulsd(x0,x2);
x4=S_subsd(x4,x3);
x3=v_q(M64(ebp-0x8u,0));
x3=S_mulsd(x3,v_q(M64(0x3990620u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x10u,0));
x3=S_mulsd(x3,x5);
x0=S_subsd(x0,x1);
x1=x7;
x1=S_mulsd(x1,v_q(M64(ebp-0x20u,0)));
x3=S_addsd(x3,v_q(M64(ebp-0xb0u,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0xd8u,0)=v_lo64(x0);
x0=x7;
x0=S_mulsd(x0,x2);
x1=S_mulsd(x1,x7);
x4=S_subsd(x4,x0);
x0=x6;
x0=S_mulsd(x0,v_q(M64(ebp-0x18u,0)));
x4=S_divsd(x4,v_q(M64(ebp-0x10u,0)));
x0=S_mulsd(x0,x6);
M64(ebp-0x50u,0)=v_lo64(x4);
M64(ebp-0xd0u,0)=v_lo64(x4);
x1=S_addsd(x1,x0);
x0=x4;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x0=S_mulsd(x0,x4);
x1=S_addsd(x1,x0);
x3=S_subsd(x3,x1);
x1=MV(0x399a990u,0);
M64(ebp-0x8u,0)=v_lo64(x3);
M64(ebp-0xb0u,0)=v_lo64(x3);

L2197300:;
x0=MV(ebp+eax-0x78u,0);
x0=S_xorps(x0,x1);
MV(ebp+eax-0x98u,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197300;}
L2197318:;
x5=v_q(M64(ebp-0x98u,0));
ecx=0x2u;
x4=v_q(M64(ebp-0x90u,0));
x0=x5;
x0=S_mulsd(x0,v_q(M64(ebp-0x58u,0)));
edx=M32(ebx,16);
eax=edx;
x1=v_q(M64(ebp-0x48u,0));
x3=v_q(M64(ebp-0x88u,0));
x2=v_q(M64(ebp-0x80u,0));
x4=S_subsd(x4,x0);
esi=M32(ebp-0x30u,0);
x0=x5;
x0=S_mulsd(x0,v_q(M64(ebp-0x40u,0)));
x1=S_mulsd(x1,x4);
x1=S_addsd(x1,x0);
x0=x5;
x0=S_mulsd(x0,x6);
x5=S_divsd(x5,v_q(M64(ebp-0x18u,0)));
x3=S_subsd(x3,x1);
x1=x7;
x1=S_mulsd(x1,x4);
x4=S_divsd(x4,v_q(M64(ebp-0x20u,0)));
x1=S_addsd(x1,x0);
x0=x3;
x0=S_mulsd(x0,v_q(M64(ebp-0x50u,0)));
x3=S_divsd(x3,v_q(M64(ebp-0x10u,0)));
x1=S_addsd(x1,x0);
x0=v_q(M64(ebp-0x50u,0));
x2=S_subsd(x2,x1);
x2=S_divsd(x2,v_q(M64(ebp-0x8u,0)));
x0=S_mulsd(x0,x2);
x7=S_mulsd(x7,x2);
x6=S_mulsd(x6,x2);
x3=S_subsd(x3,x0);
M64(ebp-0x80u,0)=v_lo64(x2);
x0=x3;
M64(ebp-0x88u,0)=v_lo64(x3);
x0=S_mulsd(x0,v_q(M64(ebp-0x48u,0)));
x3=S_mulsd(x3,v_q(M64(ebp-0x40u,0)));
x7=S_addsd(x7,x0);
x6=S_addsd(x6,x3);
x4=S_subsd(x4,x7);
M64(ebp-0x90u,0)=v_lo64(x4);
x4=S_mulsd(x4,v_q(M64(ebp-0x58u,0)));
x6=S_addsd(x6,x4);
x5=S_subsd(x5,x6);
M64(ebp-0x98u,0)=v_lo64(x5);

L2197400:;
x0=MV(eax,0);
x1=MV(esi+eax,0);
x3=MV(0x399a070u,0);
x2=(V){0,0,0,0};
x1=S_addpd(x1,x0);
x2=S_maxpd(x2,x1);
x3=S_minpd(x3,x2);
MV(eax,0)=x3;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197400;}
L2197428:;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebx,12);
ecx=M32(ebp-0x28u,0);
if((fa!=fb)){goto L2196c90;}
L2197438:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=(ebp-0x968u);
esp-=4;M32(esp,0)=esi;
CP(0x219744e)g_esp=esp;eax=f_21e4440(ecx,edx);esp+=4;x2=g_x2;
eax=M32(ebx,8);
edi=(ebp-0x968u);
esp=esp+0x14u;
ecx=0x30u;
esi=(eax+824);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x34u,0);
edi=(ebp-0x8a8u);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=0x1e0u;
edx=(eax+2592);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=(ebp-0x968u);
CP(0x2197495)g_esp=esp;eax=f_21e4440(ecx,edx);esp+=4;x2=g_x2;
ecx=M32(ebx,8);
edx=(ebp-0x528u);
edx=edx-ecx;
esi=(ebp-0x520u);
esi=esi-ecx;
M32(ebp-0x24u,0)=edx;
edi=(ebp-0x518u);
esp=esp+0x14u;
eax=(ecx+832);
edi=edi-ecx;
ecx=(ebp-0x510u);
ecx=ecx-M32(ebx,8);
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0x508u);
ecx=ecx-M32(ebx,8);
M32(ebp-0x30u,0)=ecx;
ecx=(ebp-0x500u);
ecx=ecx-M32(ebx,8);
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x4f8u);
ecx=ecx-M32(ebx,8);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x4f0u);
ecx=ecx-M32(ebx,8);
M32(ebp-0x28u,0)=ecx;
ecx=0x3u;

L2197500:;
x0=v_q(M64(eax+edx,0));
eax=(eax+64);
edx=M32(ebp-0x34u,0);
M64(eax-0x48u,0)=v_lo64(x0);
x0=v_q(M64(eax+esi-0x40u,0));
M64(eax-0x40u,0)=v_lo64(x0);
x0=v_q(M64(eax+edi-0x40u,0));
M64(eax-0x38u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x40u,0));
edx=M32(ebp-0x30u,0);
M64(eax-0x30u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x40u,0));
edx=M32(ebp-0x1cu,0);
M64(eax-0x28u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x40u,0));
edx=M32(ebp-0x2cu,0);
M64(eax-0x20u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x40u,0));
edx=M32(ebp-0x28u,0);
M64(eax-0x18u,0)=v_lo64(x0);
x0=v_q(M64(eax+edx-0x40u,0));
edx=M32(ebp-0x24u,0);
M64(eax-0x10u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197500;}
L2197571:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_2197580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 df=0;
L2197580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
x1=v_q(M64(0x39902e0u,0));
edx=ecx;
x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=0x1e0u;
esi=(edx+2064);
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
M64(edx,1920)=v_lo64(x0);
edi=0xf0u;
M64(edx,1968)=v_lo64(x0);
M64(edx,2016)=v_lo64(x0);
M64(edx,1928)=v_lo64(x0);
M64(edx,1976)=v_lo64(x0);
M64(edx,2024)=v_lo64(x0);
M64(edx,1936)=v_lo64(x0);
M64(edx,1984)=v_lo64(x0);
M64(edx,2032)=v_lo64(x0);
M64(edx,1944)=v_lo64(x0);
M64(edx,1992)=v_lo64(x0);
M64(edx,2040)=v_lo64(x0);
M64(edx,1952)=v_lo64(x0);
M64(edx,2000)=v_lo64(x0);
M64(edx,2048)=v_lo64(x0);
M64(edx,1960)=v_lo64(x0);
M64(edx,2008)=v_lo64(x0);
M64(edx,2056)=v_lo64(x0);


L2197650:;
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x3990388u,0)));
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,v_q(M64(0x3990218u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fbe0u,0)));
x1=S_mulsd(x1,v_q(M64(0x398fdc8u,0)));
x0=S_addsd(x0,x1);
x0=S_mulsd(x0,v_q(M64(0x3990648u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x2197688)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(esp,8));
x1=S_addsd(x1,v_q(M64(0x3990480u,0)));
x0=S_mulsd(x0,x0);
M64(esp,8)=v_lo64(x1);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197650;}
L21976ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_21976c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 df=0;
L21976c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
x0=v_q(M64(0x3990480u,0));
eax=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(eax,0)=v_lo64(x0);
esi=edx;
x1=v_q(M64(ecx,0));
x0=v_q(M64(0x398fa08u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M32(ebp-0x4u,0)=eax;
if((!(da>db))){goto L2197735;}
L2197703:;
edx=M32(ebx,12);
x0=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2197894;}
L2197711:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0;
ecx=edx;
edi=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+0x8u;
ecx=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2197735:;
x4=v_q(M64(ecx,8));
edx=(eax+8);
x5=v_q(M64(0x399a990u,0));
edi=0x1u;
x4=S_xorps(x4,x5);
M32(ebp-0x14u,0)=edx;
x4=S_divsd(x4,x1);
M64(esi,0)=v_lo64(x4);
M64(edx,0)=v_lo64(x4);
x4=S_mulsd(x4,v_q(M64(ecx,8)));
x4=S_addsd(x4,x1);
{u32 a=M32(ebx,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2197891;}
L219776e:;
ecx=ecx+0xfffffff8u;
M32(ebp-0xcu,0)=edx;
esi=esi-eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=esi;

L2197780:;
x2=v_q(M64(ecx,24));
esi=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21977e8;}
L219778c:;
edx=(edi-0x4u);
eax=eax+0x10u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(edx*4);

L21977a0:;
x1=v_q(M64(eax-0x8u,0));
x1=S_mulsd(x1,v_q(M64(ecx,16)));
x0=v_q(M64(ecx,8));
x0=S_mulsd(x0,v_q(M64(eax,0)));
x2=S_addsd(x2,x1);
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,8));
x0=S_mulsd(x0,v_q(M64(ecx,0)));
x2=S_addsd(x2,x0);
x0=v_q(M64(eax,16));
x0=S_mulsd(x0,v_q(M64(ecx-0x8u,0)));
eax=eax+0x20u;
ecx=ecx-0x20u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L21977a0;}
L21977e1:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2197817;}
L21977e5:;
eax=M32(ebp-0x4u,0);
L21977e8:;
ecx=M32(ebx,8);
eax=(eax+esi*8);
edx=edi;
eax=eax+0x8u;
edx=edx-esi;
ecx=(ecx+edx*8);

L2197800:;
x0=v_q(M64(ecx,0));
ecx=ecx-0x8u;
x0=S_mulsd(x0,v_q(M64(eax,0)));
eax=eax+0x8u;
x2=S_addsd(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197800;}
L2197817:;
x3=x2;
esi=M32(ebp-0xcu,0);
x3=S_xorps(x3,x5);
eax=M32(ebp-0x10u,0);
x3=S_divsd(x3,x4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
x0=x3;
M64(eax+esi,0)=v_lo64(x3);
x0=S_mulsd(x0,x2);
x4=S_addsd(x4,x0);
if(zf){goto L2197871;}
L219783e:;
eax=M32(ebp-0x14u,0);
ecx=esi;
L2197843:;
x1=v_q(M64(eax,0));
x2=v_q(M64(ecx,0));
x0=x1;
x0=S_mulsd(x0,x3);
x0=S_addsd(x0,x2);
x2=S_mulsd(x2,x3);
x2=S_addsd(x2,x1);
M64(ecx,0)=v_lo64(x0);
ecx=ecx-0x8u;
M64(eax,0)=v_lo64(x2);
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197843;}
L2197871:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8u;
M64(esi,8)=v_lo64(x3);
esi=esi+0x8u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=esi;
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2197780;}
L2197891:;
x0=x4;
L2197894:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21978a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L21978a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x1ee8u;
esp=esp-0x1ee8u;
x5=v_d(M32(0x398f980u,0));
eax=0;
x6=v_d(M32(0x3991008u,0));
x7=v_d(M32(0x398fde4u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;


L21978f0:;
x3=v_d(M32(esi,784));
x4=v_d(M32(ecx+eax*4,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398f984u,0)));
x1=x4;
x2=v_d(M32(esi,788));
M32(esi,788)=x3[0];
x1=S_subss(x1,x0);
x3=S_mulss(x3,x6);
x0=x2;
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x5);
x4=S_subss(x4,x3);
x1=S_addss(x1,x0);
x4=S_subss(x4,x2);
M32(ebp+eax*4-0x1ee0u,0)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,784)=x4[0];
{u32 a=eax,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21978f0;}
L2197953:;
x0=(V){0,0,0,0};
edx=(ebp-0x176cu);
MV(ebp-0x10u,0)=x0;
ecx=0;
L2197962:;
eax=M32(edx,8);
edx=(edx-0x50u);
M32(ebp+ecx*4-0x800u,0)=eax;
eax=M32(edx,80);
M32(ebp+ecx*4-0x7fcu,0)=eax;
eax=M32(edx,72);
M32(ebp+ecx*4-0x7f8u,0)=eax;
eax=M32(edx,64);
M32(ebp+ecx*4-0x7f4u,0)=eax;
eax=M32(edx,56);
M32(ebp+ecx*4-0x7f0u,0)=eax;
eax=M32(edx,48);
M32(ebp+ecx*4-0x7ecu,0)=eax;
eax=M32(edx,40);
M32(ebp+ecx*4-0x7e8u,0)=eax;
eax=M32(edx,32);
M32(ebp+ecx*4-0x7e4u,0)=eax;
eax=M32(edx,24);
M32(ebp+ecx*4-0x7e0u,0)=eax;
eax=M32(edx,16);
M32(ebp+ecx*4-0x7dcu,0)=eax;
ecx=ecx+0xau;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197962;}
L21979d4:;
ecx=0;
L21979d6:;
x3=v_d(M32(ecx+0x31b2fa8u,0));
eax=0;
L21979e0:;
x2=v_d(M32(ebp+eax*4-0x800u,0));
x0=x3;
x1=x2;
x1=S_mulss(x1,x3);
x1=S_addss(x1,v_d(M32(ebp+ecx-0x10u,0)));
x0=S_mulss(x0,x1);
M32(ebp+eax*4-0x800u,0)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x2=S_subss(x2,x0);
M32(ebp+ecx-0x10u,0)=x2[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21979e0;}
L2197a18:;
ecx=ecx+0x4u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21979d6;}
L2197a20:;
ecx=0;
edx=(ebp-0x1348u);

L2197a30:;
eax=M32(ebp+ecx*4-0x800u,0);
edx=(edx-0x28u);
M32(edx,44)=eax;
eax=M32(ebp+ecx*4-0x7fcu,0);
M32(edx,40)=eax;
eax=M32(ebp+ecx*4-0x7f8u,0);
M32(edx,36)=eax;
eax=M32(ebp+ecx*4-0x7f4u,0);
M32(edx,32)=eax;
eax=M32(ebp+ecx*4-0x7f0u,0);
M32(edx,28)=eax;
eax=M32(ebp+ecx*4-0x7ecu,0);
M32(edx,24)=eax;
eax=M32(ebp+ecx*4-0x7e8u,0);
M32(edx,20)=eax;
eax=M32(ebp+ecx*4-0x7e4u,0);
M32(edx,16)=eax;
eax=M32(ebp+ecx*4-0x7e0u,0);
M32(edx,12)=eax;
eax=M32(ebp+ecx*4-0x7dcu,0);
ecx=ecx+0xau;
M32(edx,8)=eax;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197a30;}
L2197aa2:;
x7=MV(ebp-0x10u,0);
ecx=0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(ebp-0x30u,0)=x0;
x0=x7;
x0=S_shufps(x0,x7,170);
MV(ebp-0x40u,0)=x0;
x0=x7;
x0=S_shufps(x0,x7,255);
MV(ebp-0x50u,0)=x0;

L2197ad0:;
eax=0;
L2197ad2:;
x2=v_d(M32(esi+eax*4,576));
x0=v_d(M32(ecx+0x31b2fa8u,0));
x1=x2;
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp+ecx-0x10u,0)));
x0=S_mulss(x0,x1);
M32(esi+eax*4,576)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x2=S_subss(x2,x0);
M32(ebp+ecx-0x10u,0)=x2[0];
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197ad2;}
L2197b0d:;
ecx=ecx+0x4u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197ad0;}
L2197b15:;
ecx=(esi+580);
esi=0x3u;
edx=(ebp-0x176cu);
edi=(ebp-0x1708u);

L2197b30:;
eax=M32(ecx-0x4u,0);
ecx=(ecx+32);
M32(edi,4)=eax;
edi=(edi-0x20u);
eax=M32(edx,8);
edx=(edx-0x40u);
M32(ecx-0x24u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(edi,32)=eax;
eax=M32(edx,64);
M32(ecx-0x20u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(edi,28)=eax;
eax=M32(edx,56);
M32(ecx-0x1cu,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edi,24)=eax;
eax=M32(edx,48);
M32(ecx-0x18u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edi,20)=eax;
eax=M32(edx,40);
M32(ecx-0x14u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(edi,16)=eax;
eax=M32(edx,32);
M32(ecx-0x10u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edi,12)=eax;
eax=M32(edx,24);
M32(ecx-0xcu,0)=eax;
eax=M32(ecx-0x8u,0);
M32(edi,8)=eax;
eax=M32(edx,16);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197b30;}
L2197b9e:;
esi=M32(ebx,20);
edx=(ebp-0x1770u);
x0=(V){0,0,0,0};
ecx=0;
MV(ebp-0x10u,0)=x0;
L2197bb0:;
eax=M32(edx,8);
edx=(edx-0x50u);
M32(ebp+ecx*4-0x800u,0)=eax;
eax=M32(edx,80);
M32(ebp+ecx*4-0x7fcu,0)=eax;
eax=M32(edx,72);
M32(ebp+ecx*4-0x7f8u,0)=eax;
eax=M32(edx,64);
M32(ebp+ecx*4-0x7f4u,0)=eax;
eax=M32(edx,56);
M32(ebp+ecx*4-0x7f0u,0)=eax;
eax=M32(edx,48);
M32(ebp+ecx*4-0x7ecu,0)=eax;
eax=M32(edx,40);
M32(ebp+ecx*4-0x7e8u,0)=eax;
eax=M32(edx,32);
M32(ebp+ecx*4-0x7e4u,0)=eax;
eax=M32(edx,24);
M32(ebp+ecx*4-0x7e0u,0)=eax;
eax=M32(edx,16);
M32(ebp+ecx*4-0x7dcu,0)=eax;
ecx=ecx+0xau;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197bb0;}
L2197c22:;
ecx=0;
L2197c24:;
x3=v_d(M32(ecx+0x31b2fa8u,0));
eax=0;

L2197c30:;
x2=v_d(M32(ebp+eax*4-0x800u,0));
x0=x3;
x1=x2;
x1=S_mulss(x1,x3);
x1=S_addss(x1,v_d(M32(ebp+ecx-0x10u,0)));
x0=S_mulss(x0,x1);
M32(ebp+eax*4-0x800u,0)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x2=S_subss(x2,x0);
M32(ebp+ecx-0x10u,0)=x2[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197c30;}
L2197c68:;
ecx=ecx+0x4u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197c24;}
L2197c70:;
ecx=0;
edx=(ebp-0xb98u);

L2197c80:;
eax=M32(ebp+ecx*4-0x800u,0);
edx=(edx-0x28u);
M32(edx,44)=eax;
eax=M32(ebp+ecx*4-0x7fcu,0);
M32(edx,40)=eax;
eax=M32(ebp+ecx*4-0x7f8u,0);
M32(edx,36)=eax;
eax=M32(ebp+ecx*4-0x7f4u,0);
M32(edx,32)=eax;
eax=M32(ebp+ecx*4-0x7f0u,0);
M32(edx,28)=eax;
eax=M32(ebp+ecx*4-0x7ecu,0);
M32(edx,24)=eax;
eax=M32(ebp+ecx*4-0x7e8u,0);
M32(edx,20)=eax;
eax=M32(ebp+ecx*4-0x7e4u,0);
M32(edx,16)=eax;
eax=M32(ebp+ecx*4-0x7e0u,0);
M32(edx,12)=eax;
eax=M32(ebp+ecx*4-0x7dcu,0);
ecx=ecx+0xau;
M32(edx,8)=eax;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197c80;}
L2197cf2:;
x3=MV(ebp-0x10u,0);
ecx=0;
x4=x3;
x5=x3;
x6=x3;
x4=S_shufps(x4,x3,85);
x5=S_shufps(x5,x3,170);
x6=S_shufps(x6,x3,255);

L2197d10:;
eax=0;
L2197d12:;
x2=v_d(M32(esi+eax*4,672));
x0=v_d(M32(ecx+0x31b2fa8u,0));
x1=x2;
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp+ecx-0x10u,0)));
x0=S_mulss(x0,x1);
M32(esi+eax*4,672)=x1[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x2=S_subss(x2,x0);
M32(ebp+ecx-0x10u,0)=x2[0];
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197d12;}
L2197d4d:;
ecx=ecx+0x4u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197d10;}
L2197d55:;
ecx=(esi+676);
esi=0x3u;
edx=(ebp-0x1770u);
edi=(ebp-0xf58u);

L2197d70:;
eax=M32(ecx-0x4u,0);
ecx=(ecx+32);
M32(edi,4)=eax;
edi=(edi-0x20u);
eax=M32(edx,8);
edx=(edx-0x40u);
M32(ecx-0x24u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(edi,32)=eax;
eax=M32(edx,64);
M32(ecx-0x20u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(edi,28)=eax;
eax=M32(edx,56);
M32(ecx-0x1cu,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edi,24)=eax;
eax=M32(edx,48);
M32(ecx-0x18u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edi,20)=eax;
eax=M32(edx,40);
M32(ecx-0x14u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(edi,16)=eax;
eax=M32(edx,32);
M32(ecx-0x10u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edi,12)=eax;
eax=M32(edx,24);
M32(ecx-0xcu,0)=eax;
eax=M32(ecx-0x8u,0);
M32(edi,8)=eax;
eax=M32(edx,16);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197d70;}
L2197dde:;
esi=M32(ebx,20);
eax=0;
x2=MV(ebp-0x30u,0);
ecx=(esi+528);
edx=ecx;

L2197df0:;
x1=x7;
x0=x2;
x1=S_mulss(x1,v_d(M32(eax+0x31b2f70u,0)));
x0=S_mulss(x0,v_d(M32(eax+0x31b2f74u,0)));
x1=S_addss(x1,v_d(M32(edx-0x10u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x40u,0));
x0=S_mulss(x0,v_d(M32(eax+0x31b2f78u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(eax+0x31b2f7cu,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax+0x31b2df0u,0)));
M32(edx-0x10u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax+0x31b2decu,0)));
x1=S_addss(x1,v_d(M32(edx,0)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax+0x31b2df4u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax+0x31b2df8u,0)));
eax=eax+0x8u;
x1=S_addss(x1,x0);
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197df0;}
L2197e85:;
edx=(esi+512);
edi=0x31b2f68u;
edi=edi-edx;
esi=0x2u;

L2197ea0:;
eax=0;
L2197ea2:;
x2=v_d(M32(edi+edx,0));
x1=v_d(M32(ebp+eax*4-0x1760u,0));
x0=x2;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx,0)));
x2=S_mulss(x2,x0);
M32(ebp+eax*4-0x1760u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_subss(x1,x2);
M32(edx,0)=x1[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197ea2;}
L2197ed8:;
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197ea0;}
L2197ee0:;
edx=0x31b2f90u;
edi=(esi+2);
esi=M32(ebx,20);
edx=edx-ecx;

L2197ef0:;
eax=0;
L2197ef2:;
x2=v_d(M32(edx+ecx,0));
x1=v_d(M32(ebp+eax*4-0xfb0u,0));
x0=x2;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,0)));
x2=S_mulss(x2,x0);
M32(ebp+eax*4-0xfb0u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_subss(x1,x2);
M32(ecx,0)=x1[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197ef2;}
L2197f28:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2197ef0;}
L2197f30:;
x3=MV(0x397eeb0u,0);
eax=0;
ecx=M32(ebx,8);
edx=M32(ebp-0x14u,0);

L2197f40:;
x2=MV(ebp+eax-0x1760u,0);
x1=MV(ebp+eax-0xfb0u,0);
x0=x2;
x0=S_addps(x0,x1);
x2=S_subps(x2,x1);
x0=S_mulps(x0,x3);
x2=S_mulps(x2,x3);
MV(eax+edx,0)=x0;
MV(eax+ecx,0)=x2;
eax=eax+0x10u;
{u32 a=eax,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197f40;}
L2197f71:;
edx=(ebp-0x1ee0u);
ecx=0;

L2197f80:;
eax=M32(edx,4);
edx=(edx+80);
M32(ebp+ecx-0x1760u,0)=eax;
eax=M32(edx-0x50u,0);
M32(ebp+ecx-0xfb0u,0)=eax;
eax=M32(edx-0x44u,0);
M32(ebp+ecx-0x175cu,0)=eax;
eax=M32(edx-0x48u,0);
M32(ebp+ecx-0xfacu,0)=eax;
eax=M32(edx-0x3cu,0);
M32(ebp+ecx-0x1758u,0)=eax;
eax=M32(edx-0x40u,0);
M32(ebp+ecx-0xfa8u,0)=eax;
eax=M32(edx-0x34u,0);
M32(ebp+ecx-0x1754u,0)=eax;
eax=M32(edx-0x38u,0);
M32(ebp+ecx-0xfa4u,0)=eax;
eax=M32(edx-0x2cu,0);
M32(ebp+ecx-0x1750u,0)=eax;
eax=M32(edx-0x30u,0);
M32(ebp+ecx-0xfa0u,0)=eax;
eax=M32(edx-0x24u,0);
M32(ebp+ecx-0x174cu,0)=eax;
eax=M32(edx-0x28u,0);
M32(ebp+ecx-0xf9cu,0)=eax;
eax=M32(edx-0x1cu,0);
M32(ebp+ecx-0x1748u,0)=eax;
eax=M32(edx-0x20u,0);
M32(ebp+ecx-0xf98u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ebp+ecx-0x1744u,0)=eax;
eax=M32(edx-0x18u,0);
M32(ebp+ecx-0xf94u,0)=eax;
eax=M32(edx-0xcu,0);
M32(ebp+ecx-0x1740u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ebp+ecx-0xf90u,0)=eax;
eax=M32(edx-0x4u,0);
M32(ebp+ecx-0x173cu,0)=eax;
eax=M32(edx-0x8u,0);
M32(ebp+ecx-0xf8cu,0)=eax;
ecx=ecx+0x28u;
{u32 a=ecx,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2197f80;}
L219805a:;
ecx=(esi+544);
edx=0x31b2f68u;
edx=edx-ecx;
edi=0x2u;

L2198070:;
eax=0;
L2198072:;
x2=v_d(M32(edx+ecx,0));
x1=v_d(M32(ebp+eax*4-0x1760u,0));
x0=x2;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,0)));
x2=S_mulss(x2,x0);
M32(ebp+eax*4-0x1760u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_subss(x1,x2);
M32(ecx,0)=x1[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2198072;}
L21980a8:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2198070;}
L21980b0:;
ecx=(esi+560);
edx=0x31b2f90u;
edx=edx-ecx;
esi=(edi+2);
L21980c0:;
eax=0;
L21980c2:;
x2=v_d(M32(edx+ecx,0));
x1=v_d(M32(ebp+eax*4-0xfb0u,0));
x0=x2;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ecx,0)));
x2=S_mulss(x2,x0);
M32(ebp+eax*4-0xfb0u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_subss(x1,x2);
M32(ecx,0)=x1[0];
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21980c2;}
L21980f8:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L21980c0;}
L2198100:;
edx=M32(ebx,12);
eax=0;
ecx=M32(ebx,16);
edx=edx-ecx;
x4=MV(0x397eeb0u,0);
L2198111:;
x3=v_q(M64(ebp+eax-0x1760u,0));
x0=(V){0,0,0,0};
x2=v_q(M64(ebp+eax-0xfb0u,0));
x1=x3;
x1=S_addps(x1,x2);
x0=v_sd(x0,x4);
x3=S_subps(x3,x2);
eax=eax+0x8u;
x1=S_mulps(x1,x0);
x0=S_cvtps2pd(x0,x1);
MV(edx+ecx,0)=x0;
x0=(V){0,0,0,0};
x0=v_sd(x0,x4);
x3=S_mulps(x3,x0);
x0=S_cvtps2pd(x0,x3);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2198111;}
L219815a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
