#include "web.h"
u32 f_46c1e0(u32,u32);
u32 f_46c330(u32,u32);
u32 f_46cc80(u32,u32);
u32 f_46d480(u32,u32);
u32 f_46eaa0(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_470490(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_47002f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L47002f;
L47001c:;
esp-=4;M32(esp,0)=ebx;
goto L47003b;
L47002f:;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47001c;}
L470036:;
esp-=4;M32(esp,0)=0x29577cfu;
L47003b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x470042)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2957481u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x470054)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x29574b6u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x470063)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L470081;}
L47006a:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x47007b)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L470086;
L470081:;
esp-=4;M32(esp,0)=0x29577acu;
L470086:;
esp-=4;M32(esp,0)=ebx;
CP(0x47008c)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x470095)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xffffffd4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_470093(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L470093:;
eax=eax&M32(edx,0);
esp=esp+0x4u;
eax=0xffffffd4u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_470170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L470170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x400u;
CP(0x470182)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4701be;}
L47018b:;
eax=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x29576d5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x4701a4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x4701b8)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L4701d4;
L4701be:;
esp-=4;M32(esp,0)=0x29576d5u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x4701cc)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x29577acu;
L4701d4:;
esp-=4;M32(esp,0)=edi;
CP(0x4701da)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x4701e3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xffffffedu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_4701f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4701f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x400u;
CP(0x470202)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47023e;}
L47020b:;
eax=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x295770cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x470224)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x470238)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L470254;
L47023e:;
esp-=4;M32(esp,0)=0x295770cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47024c)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x29577acu;
L470254:;
esp-=4;M32(esp,0)=edi;
CP(0x47025a)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x470263)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xffffffdcu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_470270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L470270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x400u;
CP(0x470282)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4702be;}
L47028b:;
eax=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x2957745u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x4702a4)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x4702b8)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L4702d4;
L4702be:;
esp-=4;M32(esp,0)=0x2957745u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x4702cc)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x29577acu;
L4702d4:;
esp-=4;M32(esp,0)=edi;
CP(0x4702da)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x4702e3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xffffffdbu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_4702f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4702f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x400u;
CP(0x470303)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L47032f;}
L47030c:;
edi=(esi+1023);
M8(esi,1023)=0x0u;
esp-=4;M32(esp,0)=0x2957776u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x470325)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L470346;}
L47032c:;
esp-=4;M32(esp,0)=ebx;
goto L47034b;
L47032f:;
edi=0;
esp-=4;M32(esp,0)=0x2957776u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x47033f)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L47032c;}
L470346:;
esp-=4;M32(esp,0)=0x29577cfu;
L47034b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x470352)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x2957790u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x470364)g_esp=esp;eax=f_46eaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L470382;}
L47036b:;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x47037c)g_esp=esp;eax=f_46d480(0,0);esp+=4;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
goto L470387;
L470382:;
esp-=4;M32(esp,0)=0x29577acu;
L470387:;
esp-=4;M32(esp,0)=ebx;
CP(0x47038d)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x470396)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0xffffffdau;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_4703b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4703b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x3ee452cu;
CP(0x4703c8)g_esp=esp;eax=f_46c330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=M8(0x3ee4530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4703f6;}
L4703d4:;
esi=esp;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x4703dc)g_esp=esp;eax=f_470490(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3ee4538u;
CP(0x4703ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(0x3ee4530u,0)=0x1u;
L4703f6:;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=0x3ee452cu;
CP(0x470403)g_esp=esp;eax=f_46cc80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47041a;}
L47040b:;
esp-=4;M32(esp,0)=0x2957892u;
esp-=4;M32(esp,0)=0x0u;
CP(0x470417)g_esp=esp;eax=f_46c1e0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L47041a:;
eax=M32(0x3ee453cu,0);
eax=eax&M32(esi,4);
ecx=M32(0x3ee4538u,0);
ecx=ecx&M32(esi,0);
edx=ecx;
{u32 b=eax,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L47044a;}
L470430:;
edx=M32(0x3ee4548u,0);
{u32 a=edx;u32 r=~a;edx=r;}
edi=M32(0x3ee454cu,0);
{u32 a=edi;u32 r=~a;edi=r;}
edi=edi&eax;
edx=edx&ecx;
eax=0;
{u32 b=edi,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L470480;}
L47044a:;
eax=M32(0x3ee4544u,0);
eax=eax&M32(esi,12);
ecx=M32(0x3ee4540u,0);
ecx=ecx&M32(esi,8);
edx=ecx;
{u32 b=eax,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L47047b;}
L470461:;
edx=M32(0x3ee4550u,0);
{u32 a=edx;u32 r=~a;edx=r;}
esi=M32(0x3ee4554u,0);
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi&eax;
edx=edx&ecx;
eax=0;
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L470480;}
L47047b:;
eax=0x1u;
L470480:;
esp=(ebp-0x8u);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_470490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L470490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x10u;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
MV(edi,16)=x0;
x0=MV(0x2956a30u,0);
MV(edi,0)=x0;
M32(ebp-0x1cu,0)=0x1u;
{u32 a=esi,b=ebx;esi=b;ebx=a;}
eax=M32(ebp-0x1cu,0);
ecx=0x0u;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=esi,b=ebx;esi=b;ebx=a;}
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x30081000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L470511;}
L4704d8:;
ecx=eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x10u;
edx=eax;
{u32 n=23;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x20u;
edx=edx|ecx;
ecx=eax;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x200u;
ecx=ecx|edx;
edx=ecx;
edx=edx|0x80u;
{u32 a=eax,b=0x1000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ecx;}
M32(edi,16)=edx;
M32(edi,20)=0x0u;
L470511:;
eax=edi;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_470520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L470520:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0xfcu;
esp-=4;M32(esp,0)=0x47052fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471ab0;}
L47053e:;
M32(esp,132)=eax;
esi=M32(esp,276);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L471ab7;}
L470554:;
eax=M32(esi,12);
M32(esp,24)=eax;
eax=(esi+24);
ecx=(esp+216);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x47056e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esi,32);
ebp=M32(eax,0);
edi=M32(eax,4);
ecx=M32(eax,8);
M32(esp,76)=ecx;
ecx=M32(eax,16);
M32(esp,108)=ecx;
ecx=M32(eax,20);
M32(esp,104)=ecx;
ecx=M32(eax,24);
M32(esp,32)=ecx;
ecx=M32(eax,32);
M32(esp,144)=ecx;
ecx=M32(eax,36);
M32(esp,140)=ecx;
eax=M32(eax,40);
M32(esp,152)=eax;
eax=M32(esp,216);
M32(esp,72)=eax;
eax=M32(esi,16);
M32(esp,160)=eax;
eax=M32(esi,28);
M32(esp,124)=eax;
ecx=M32(esp,280);
eax=M32(ecx,12);
M32(esp,188)=eax;
eax=(ecx+24);
esi=ecx;
ecx=(esp+220);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x4705f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=M32(esi,32);
ecx=M32(ebx,4);
edx=M32(ebx,20);
M32(esp,12)=edx;
esi=(ecx-0x1u);
esi=esi&0xfffffff0u;
eax=(ecx-0x10u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,16)=esi;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
M32(esp,64)=ecx;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,20)=eax;
M32(esp,96)=edi;
M32(esp,128)=ebp;
ebp=ebp+edi;
esi=ebp;
esi=esi-edx;
ecx=ebx;
M32(esp,80)=ebx;
eax=M32(ebx,16);
M32(esp,8)=eax;
esi=esi-eax;
edi=esi;
M32(esp,60)=esi;
eax=M32(esp,272);
eax=eax&0xfffffffeu;
ebx=ebp;
ebx=ebx-M32(esp,16);
esi=M32(ecx,0);
ebx=ebx-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M32(esp,100)=eax;
eax=M32(esp,20);
edx=(eax+esi-0x10u);
M32(esp,36)=edx;
eax=edx;
if((fa==fb)){eax=edi;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,8);}
edi=M32(esp,272);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
ecx=eax;
eax=(edi-0x1u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx-0x10u);
if((ca<cb)){ecx=eax;}
eax=edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=eax;
if((ca<cb)){ecx=edx;}
M32(esp,68)=ecx;
eax=M32(esp,76);
eax=eax^0x1u;
M32(esp,48)=eax;
eax=M32(esp,80);
eax=M32(eax,8);
M32(esp,148)=eax;
eax=eax^0x1u;
M32(esp,44)=eax;
ecx=ebp;
ecx=ecx-M32(esp,20);
M32(esp,88)=esi;
ecx=ecx-esi;
edi=M32(esp,16);
eax=(edi+esi);
M32(esp,112)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
ecx=ecx+0x10u;
eax=M32(esp,12);
esi=M32(esp,8);
eax=eax+esi;
M32(esp,192)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
edx=ebp;
edx=edx-esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=ecx;}
eax=M32(esp,88);
ecx=(edi+eax+16);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,120)=ecx;
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,136)=ebp;
ecx=ebp;
ecx=ecx-eax;
ecx=ecx-edi;
esi=M32(esp,20);
eax=eax+esi;
M32(esp,84)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ecx=ecx+0xfffffff0u;
eax=M32(esp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=M32(esp,60);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ebp=eax;
eax=M32(esp,36);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+edx;
edx=M32(esp,272);
edx=edx&0xfffffffcu;
edi=M32(esp,16);
edi=edi-esi;
{u32 a=M32(esp,28),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,92)=edi;
esi=(edi+31);
M32(esp,52)=esi;
eax=M32(esp,12);
eax=(eax-0x1u);
M32(esp,56)=eax;
if((ca<cb)){eax=esi;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=esi;}
M32(esp,28)=eax;
eax=M32(esp,84);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
ebx=ebx+0xfffffff0u;
edi=M32(esp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edi;}
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
eax=M32(esp,36);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
M32(esp,60)=ebx;
eax=M32(esp,108);
edx=M32(esp,104);
ebp=(edx+eax);
edx=ebp;
edx=edx-edi;
eax=M32(esp,192);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ebp;
eax=eax-M32(esp,20);
eax=eax-M32(esp,88);
esi=M32(esp,112);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
eax=eax+0x10u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edx;}
esi=ebp;
esi=esi-M32(esp,12);
esi=esi-edi;
M32(esp,20)=esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=esi;}
esi=ebp;
esi=esi-M32(esp,88);
M32(esp,180)=esi;
esi=esi-M32(esp,16);
edx=M32(esp,84);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
ebx=edx;
esi=esi+0xfffffff0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=edi;}
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi+eax;
eax=M32(esp,272);
eax=eax+0xfffffffbu;
M32(esp,40)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,56);
if((ca<cb)){edx=M32(esp,52);}
M32(esp,184)=ebp;
eax=ebp;
eax=eax-M32(esp,16);
eax=eax-M32(esp,88);
ebp=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
ebp=ebp+0xfffffff0u;
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=edi;}
M32(esp,84)=ebp;
eax=eax+0xfffffff0u;
edi=M32(esp,272);
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,8);
ebp=M32(esp,36);
if((fa==fb)){ebx=ebp;}
{u32 a=M32(esp,40),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,52);}
if((fa==fb)){ebx=ebp;}
ebp=M32(esp,28);
{u32 a=M32(esp,100),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=M32(esp,20);}
eax=edi;
edi=M32(esp,56);
if((fa==fb)){edx=edi;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=edi;}
edi=M32(esp,60);
if((ca<cb)){ebx=M32(esp,8);}
eax=M32(esp,44);
{u32 b=M32(esp,48),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){ebp=ecx;}
ecx=M32(esp,280);
if(!((i32)fr==0)){edi=M32(esp,68);}
if(((i32)fr==0)){edx=esi;}
M32(esp,16)=edx;
edx=M32(esp,276);
if(((i32)fr==0)){ebx=M32(esp,84);}
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,80);
eax=M32(esi,24);
M32(esp,156)=eax;
eax=M32(esi,32);
M32(esp,56)=eax;
eax=M32(esi,36);
M32(esp,52)=eax;
eax=M32(esi,40);
M32(esp,80)=eax;
esi=M32(esp,220);
eax=M32(ecx,16);
M32(esp,84)=eax;
eax=M32(ecx,28);
M32(esp,68)=eax;
if((fa!=fb)){goto L4709ca;}
L470929:;
eax=M32(edx,0);
{u32 b=M32(edx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4709ca;}
L470934:;
eax=M32(edx,32);
ecx=(ebp+1);
edx=M32(esp,16);
M32(esp,164)=esi;
esi=(edx+1);
edx=M32(esp,276);
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
M32(edx,12)=0x0u;
M32(edx,8)=0x0u;
M32(edx,24)=0x10801u;
M32(edx,28)=0x3u;
M32(eax,0)=edi;
M32(eax,4)=ecx;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(edx,32);
M32(eax,16)=ebx;
M32(eax,20)=esi;
esi=M32(esp,164);
M32(eax,24)=ecx;
ecx=M32(esp,280);
M32(eax,28)=0x0u;
eax=M32(edx,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
L4709ca:;
M32(esp,20)=ebx;
M32(esp,28)=ebp;
M32(esp,60)=edi;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,12);
if((fa!=fb)){goto L470a7c;}
L4709e4:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L470a7c;}
L4709ef:;
eax=M32(ecx,32);
edi=M32(esp,92);
edi=edi+0x20u;
M32(ecx,4)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,24)=0x10801u;
M32(ecx,28)=0x3u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,4)=edi;
M32(eax,8)=0x1u;
M32(eax,12)=0x0u;
eax=M32(esp,280);
eax=M32(eax,32);
ecx=M32(esp,8);
M32(eax,16)=ecx;
ecx=M32(esp,280);
M32(eax,20)=ebx;
M32(eax,24)=edi;
M32(eax,28)=0x0u;
eax=M32(ecx,32);
x0=MV(0x3993c90u,0);
MV(eax,32)=x0;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
L470a7c:;
ebp=edx;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,96);
edx=M32(esp,72);
if((fa==fb)){goto L470aa0;}
L470a8c:;
eax=0;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L470aaf;}
L470a94:;
ecx=0;
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
ecx=M32(esp,64);
if(!((i8)fr==0)){goto L470ac5;}
L470a9e:;
goto L470ad2;
L470aa0:;
eax=M32(ebp,0);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L470a94;}
L470aaf:;
ebp=esi;
esi=ecx;
ecx=M32(ecx,0);
{u32 b=M32(esi,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
esi=ebp;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
ecx=M32(esp,64);
if(((i8)fr==0)){goto L470ad2;}
L470ac5:;
eax=0;
esp=esp+0xfcu;
L470acd:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L470ad2:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,48)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=M32(esp,148),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=eax;
eax=0;
{u32 a=M32(esp,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,44)=eax;
ebx=0;
{u32 a=edx,b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,100)=ebx;
eax=0;
{u32 a=M32(esp,124),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,40)=eax;
x0=v_d(ebp);
eax=0;
{u32 a=esi,b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,208)=eax;
eax=0;
{u32 a=M32(esp,68),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,212)=eax;
edx=M32(esp,60);
{u32 a=M32(esp,128),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=M32(esp,28);
ecx=ecx+edx;
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(esp,136);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,176)=(u8)ecx;
M32(esp,164)=esi;
esi=edi;
{u32 n=26;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xffffffe0u;
edx=M32(esp,20);
{u32 a=M32(esp,108),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=M32(esp,16);
ecx=ecx+edx;
M32(esp,16)=ecx;
{u32 a=ecx,b=M32(esp,184);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,168)=(u8)ecx;
eax=M32(esp,104);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,172)=eax;
edx=M32(esp,140);
eax=edx;
edi=M32(esp,144);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(esp,200)=eax;
M8(esp,92)=((((i32)fr==0)||((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))?1:0);
eax=0;
ebx=M32(esp,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
MV(esp,224)=x0;
x4=v_d(M32(esp,40));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esp,44);(V)t;});
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,204)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,92));
M8(esp,40)=(u8)ecx;
ecx=edx;
{u32 n=22;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x200u;
M32(esp,44)=ecx;
ecx=M32(esp,88);
edi=M32(esp,64);
ecx=ecx+edi;
M32(esp,92)=ecx;
{u32 a=M32(esp,120),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,48));
M8(esp,120)=(u8)ecx;
ecx=M32(esp,12);
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x800u;
M32(esp,48)=ecx;
edi=M32(esp,52);
ecx=edi;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,196)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(((((i32)fr==0)||((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,119)=(u8)ecx;
ebp=edi;
{u32 n=18;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp&0x2000u;
ebx=0;
{u32 a=M32(esp,152),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=v_d(eax);
x5=v_d(M32(esp,204));
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)ecx;(V)t;});
x3=v_d(ebx);
eax=0;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=v_d(eax);
x6=v_d(M32(esp,208));
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)M8(esp,212);(V)t;});
eax=M8(esp,119);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
eax=M8(esp,40);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x7=MV(0x2957960u,0);
x7=S_blendvpd(x7,MV(0x2957950u,0),x0);
eax=M8(esp,120);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
x3=S_psllq(x3,0x3full);
x1=MV(0x2957980u,0);
x0=x3;
x1=S_blendvpd(x1,MV(0x2957970u,0),x0);
x2=S_psllq(x2,0x3full);
x3=MV(0x29579a0u,0);
x0=x2;
x3=S_blendvpd(x3,MV(0x2957990u,0),x0);
esi=esi|M32(esp,100);
eax=M8(esp,168);
x0=v_d(eax);
eax=M8(esp,176);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
esi=esi|M32(esp,172);
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x2957940u,0));
x1=S_orpd(x1,x7);
x1=S_orpd(x1,x2);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pand(x0,MV(0x2957920u,0));
x2=MV(esp,224);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pandn(x2,MV(0x2957930u,0));
x1=S_orpd(x1,x2);
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x2=S_pshufd(x2,x5,245);
x2=S_pandn(x2,MV(0x29579b0u,0));
x2=S_por(x2,x3);
x6=S_psllq(x6,0x3full);
x6=S_psrad(x6,0x1full);
x3=S_pshufd(x3,x6,245);
x3=S_pandn(x3,MV(0x29579c0u,0));
x3=S_por(x3,x0);
x3=S_por(x3,x2);
x3=S_por(x3,x1);
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
esi=esi|M32(esp,44);
eax=x0[1];
esi=esi|M32(esp,48);
esi=esi|ebp;
ecx=x0[0];
esi=esi|ecx;
eax=eax|0x80000000u;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx|0x20u;
{u32 a=esi;if(a){eax=__builtin_ctz(a);}}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L471ace;}
L470e29:;
esi=M32(esp,96);
ecx=esi;
ebp=M32(esp,104);
eax=ebp;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,16)=eax;
M32(esp,36)=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esp,12);
edi=M32(esp,64);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,20)=eax;
M32(esp,28)=edx;
ebx=edi;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ecx;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,56)=0x0u;
ecx=0x7fffffffu;
M32(esp,112)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,68)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,60)=(cf?1:0);
eax=M32(esp,32);
{i64 r=(i64)(i32)eax*(i32)ebp;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^esi;
eax=eax^esi;
M32(esp,72)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,100)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,76)=(cf?1:0);
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,36),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,80)=((sf!=of)?1:0);
eax=ebx;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ebx;
eax=eax^ebx;
M32(esp,48)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,44)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,52)=eax;
eax=M32(esp,156);
{i64 r=(i64)(i32)eax*(i32)M32(esp,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^esi;
eax=eax^esi;
M32(esp,40)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
esi=(u8)eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
{u32 t=(esp+56),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
eax=M8(esp,76);
x1=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(((sf!=of)?1:0));
ecx=(u8)eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebp=M32(esp,160);
{u32 n=5;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ebp=ebp&0x40u;
edi=M32(esp,84);
edi=edi&0x2u;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=0;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=M32(esp,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ebx;(V)t;});
x0=v_d(eax);
eax=M8(esp,80);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ecx=ecx|M32(esp,52);
ecx=ecx|esi;
ecx=ecx|ebp;
eax=M8(esp,60);
ecx=ecx|eax;
ecx=ecx|edi;
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x0=S_psllq(x0,0x3full);
x2=MV(0x29579f0u,0);
x2=S_blendvpd(x2,MV(0x29579e0u,0),x0);
x1=S_pand(x1,MV(0x29579d0u,0));
x2=S_orpd(x2,x1);
x0=S_pshufd(x0,x2,78);
x0=S_por(x0,x2);
eax=x0[1];
esi=x0[0];
ecx=ecx|esi;
{u32 a=eax;if(a){esi=__builtin_ctz(a);}}
esi=esi+0x20u;
{u32 a=ecx;if(a){eax=__builtin_ctz(a);}}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L471b0e;}
L470fea:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,104);
eax=M32(esp,64);
if(((i32)fa<=(i32)fb)){goto L470ac5;}
L470ffd:;
edx=M32(esp,32);
ecx=edx;
ecx=ecx*M32(esp,108);
esi=M32(esp,136);
esi=esi-eax;
edi=M32(esp,88);
esi=esi-edi;
eax=(ecx+edx);
M32(esp,12)=eax;
M32(esp,124)=ecx;
eax=M32(esp,128);
ebx=(edx+eax);
ebx=ebx+ecx;
M32(esp,132)=esi;
esi=esi-ebx;
M32(esp,136)=esi;
ebx=eax;
eax=M32(esp,12);
eax=eax+ebx;
esi=M32(esp,92);
ecx=esi;
ecx=ecx-eax;
M32(esp,176)=ecx;
eax=M32(esp,8);
eax=eax*M32(esp,156);
ecx=M32(esp,64);
ecx=ecx-eax;
M32(esp,148)=ecx;
eax=edi;
eax=eax-M32(esp,108);
M32(esp,72)=eax;
ecx=(esi-0x10u);
ecx=ecx*edx;
eax=M32(esp,180);
eax=eax-M32(esp,64);
eax=eax+0x10u;
eax=eax*edx;
eax=eax-edx;
edx=M32(esp,124);
edx=edx+ebx;
{u32 t=(esp+132),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-edx;
M32(esp,92)=esi;
esi=M32(esp,96);
ebx=(esi+eax);
M32(esp,168)=ebx;
eax=eax-edx;
M32(esp,180)=eax;
eax=(esi+ecx);
M32(esp,224)=eax;
ecx=ecx-edx;
M32(esp,172)=ecx;
eax=M32(esp,8);
ecx=eax;
esi=M32(esp,32);
ecx=ecx*esi;
M32(esp,12)=ecx;
ecx=ecx+edi;
ecx=ecx-edx;
M32(esp,112)=ecx;
ecx=edi;
ecx=ecx*esi;
ecx=ecx+eax;
ecx=ecx-edx;
M32(esp,68)=ecx;
ecx=M32(esp,64);
{u32 a=ebp;u32 r=a-1;ebp=r;}
edx=ebp;
edx=edx-eax;
edx=edx*esi;
ebx=(edi+edx);
esi=M32(esp,128);
ebx=ebx-esi;
M32(esp,100)=ebx;
eax=eax-esi;
M32(esp,144)=eax;
ebp=ebp-edi;
ebx=0xfffffff0u;
ebx=ebx-edi;
M32(esp,48)=ebx;
edi=edi+M32(esp,124);
{u32 a=edi;u32 r=0-a;edi=r;}
eax=M32(esp,12);
eax=(eax+edi-0x10u);
M32(esp,140)=eax;
ebx=M32(esp,32);
edi=ebx;
{u32 a=edi;u32 r=0-a;edi=r;}
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,152)=eax;
esi=M32(esp,72);
esi=esi*ebx;
esi=esi+M32(esp,96);
eax=M32(esp,8);
{u32 a=eax;u32 r=~a;eax=r;}
M32(esp,44)=eax;
esi=esi+eax;
M32(esp,72)=esi;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
ebp=ebp*ebx;
ebx=M32(esp,96);
esi=(ebx+ebp);
eax=M32(esp,24);
esi=esi+eax;
M32(esp,128)=esi;
esi=M32(esp,272);
ebp=ebp+eax;
edx=edx+ebx;
edx=edx+eax;
M32(esp,52)=edx;
ebx=ebx+eax;
M32(esp,96)=ebx;
x0=MV(0x39978f0u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,120)=eax;
M32(esp,40)=0x0u;
M32(esp,160)=0x0u;
eax=M32(esp,188);
M32(esp,76)=eax;
M32(esp,104)=ebp;
goto L471240;
L4711e0:;
ebx=M32(esp,32);
ecx=ecx+M32(esp,148);
eax=M32(esp,188);
MV(eax+ecx-0x10u,0)=x1;
ecx=M32(esp,64);
L4711fc:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,76);
eax=eax+M32(esp,156);
M32(esp,76)=eax;
{u32 t=(esp+112),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+100),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+72);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esp+68);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+44);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esp+160);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+48),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+40),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,8)=edx;
{u32 a=edx,b=M32(esp,192);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L470ac5;}
L471240:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4716d0;}
L471249:;
eax=M32(esp,160);
eax=eax+ebp;
M32(esp,80)=eax;
eax=M32(esp,96);
ecx=M32(esp,40);
eax=(eax+ecx);
M32(esp,56)=eax;
eax=M32(esp,140);
M32(esp,12)=eax;
eax=M32(esp,48);
M32(esp,16)=eax;
eax=M32(esp,144);
M32(esp,84)=eax;
eax=M32(esp,44);
M32(esp,36)=eax;
eax=M32(esp,68);
M32(esp,108)=eax;
ebx=M32(esp,72);
eax=M32(esp,100);
M32(esp,20)=eax;
eax=M32(esp,112);
M32(esp,28)=eax;
eax=M32(esp,76);
edx=M32(esp,152);
goto L471302;
L4712c0:;
edx=M32(esp,12);
L4712c4:;
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 t=(esp+28),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+20),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,60);
ebx=ebx+esi;
{u32 t=(esp+108),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+36),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+84),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+16),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0xfffffff0u;
M32(esp,12)=edx;
edx=M32(esp,88);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
esi=ebp;
ebp=ecx;
if(((i32)fr==0)){goto L4716d0;}
L471302:;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471330;}
L47130b:;
ebp=M32(esp,24);
ecx=M32(esp,28);
x1=MV(ebp+ecx,0);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4713f2;}
L471322:;
goto L4714ae;
L471330:;
esi=M32(esp,24);
ebp=M8(esi+ebx,0);
x1=v_d(ebp);
ebp=(esi+ebx);
esi=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(esi+ebp,0);(V)t;});
ebp=ebp+esi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(esi+ebp,0);(V)t;});
esi=M32(esp,272);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4714ae;}
L4713f2:;
esi=M32(esp,128);
ecx=M32(esp,36);
ebp=M8(esi+ecx,0);
x1=v_d(ebp);
ebp=(esi+ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ebp,0);(V)t;});
ebp=ebp+edi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ebp,0);(V)t;});
esi=M32(esp,272);
L4714ae:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,88)=edx;
if((fa==fb)){goto L4714f0;}
L4714b7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4715b2;}
L4714c0:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471678;}
L4714c9:;
ecx=M32(esp,104);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471693;}
L4714d6:;
ebp=esi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4712c0;}
L4714e1:;
goto L4716b4;
L4714f0:;
ecx=M32(esp,80);
edx=M32(esp,84);
ebp=M8(ecx+edx,0);
x1=v_d(ebp);
ebp=(ecx+edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+ebp,0);(V)t;});
ebp=(ebp+edi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ebp,0);(V)t;});
ebp=ebp+edi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ebp,0);(V)t;});
esi=M32(esp,272);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4714c0;}
L4715b2:;
esi=M32(esp,24);
ecx=M32(esp,108);
ebp=M8(esi+ecx,0);
x1=v_d(ebp);
ebp=(esi+ecx);
esi=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+ebp,0);(V)t;});
ebp=(ebp+esi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(esi+ebp,0);(V)t;});
ebp=ebp+esi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(esi+ebp,0);(V)t;});
esi=M32(esp,272);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4714c9;}
L471678:;
ebp=M32(esp,24);
ecx=M32(esp,20);
x1=MV(ebp+ecx,0);
ecx=M32(esp,104);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4714d6;}
L471693:;
ebp=esi;
esi=M32(esp,52);
edx=M32(esp,16);
x1=MV(esi+edx,0);
esi=ebp;
x1=S_pshufb(x1,x0);
ebp=esi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4712c0;}
L4716b4:;
esi=M32(esp,56);
edx=M32(esp,12);
x1=MV(esi+edx,0);
x1=S_pshufb(x1,x0);
goto L4712c4;
L4716d0:;
ecx=M32(esp,64);
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,32);
edx=M32(esp,8);
if(((i8)fr==0)){goto L4711fc;}
L4716e5:;
eax=edx;
eax=eax*ebx;
ecx=M32(esp,124);
ecx=ecx+edx;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471720;}
L4716f9:;
edx=M32(esp,92);
edx=edx+eax;
esi=M32(esp,24);
x1=MV(esi+edx-0x10u,0);
esi=M32(esp,272);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4717df;}
L471719:;
goto L47188d;
L471720:;
edx=M32(esp,224);
edx=edx-ecx;
esi=M32(esp,24);
esi=M8(esi+edx-0x1u,0);
x1=v_d(esi);
esi=M32(esp,120);
edx=(esi+edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ebx+edx,0);(V)t;});
edx=(edx+ebx);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ebx+edx,0);(V)t;});
edx=edx+ebx;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ebx+edx,0);(V)t;});
esi=M32(esp,272);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L47188d;}
L4717df:;
edx=M32(esp,168);
edx=edx-ecx;
ecx=M32(esp,24);
ecx=M8(ecx+edx-0x1u,0);
x1=v_d(ecx);
ecx=M32(esp,120);
ecx=(ecx+edx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+ecx,0);(V)t;});
ecx=ecx+edi;
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ecx,0);(V)t;});
ecx=ecx+edi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ecx,0);(V)t;});
L47188d:;
edx=M32(esp,8);
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4718c0;}
L471896:;
ecx=M32(esp,184);
ecx=ecx-edx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471987;}
L4718a8:;
edx=M32(esp,32);
ecx=ecx*edx;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L471a47;}
L4718b8:;
goto L471a61;
L4718c0:;
ecx=M32(esp,180);
ecx=ecx+edx;
esi=M32(esp,24);
edx=M8(esi+ecx,0);
x1=v_d(edx);
edx=M32(esp,8);
ecx=(esi+ecx);
esi=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(edi+ecx,0);(V)t;});
ecx=(ecx+edi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(edi+ecx,0);(V)t;});
ecx=ecx+edi;
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(edi+ecx,0);(V)t;});
ecx=M32(esp,184);
ecx=ecx-edx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4718a8;}
L471987:;
esi=M32(esp,172);
edx=edx+esi;
ebx=M32(esp,24);
esi=M8(ebx+edx,0);
x1=v_d(esi);
edx=(ebx+edx);
esi=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(esi+edx,0);(V)t;});
edx=(edx+esi);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(esi+edx,0);(V)t;});
edx=esi;
esi=M32(esp,272);
ecx=ecx*edx;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L471a61;}
L471a47:;
edx=M32(esp,176);
edx=edx+ecx;
esi=M32(esp,24);
x1=MV(esi+edx-0x10u,0);
esi=M32(esp,272);
L471a61:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L471a7b;}
L471a66:;
ecx=ecx+M32(esp,136);
edx=M32(esp,24);
x1=MV(edx+ecx,0);
x1=S_pshufb(x1,x0);
L471a7b:;
edx=M32(esp,8);
ecx=edx;
ecx=ecx*M32(esp,156);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4711e0;}
L471a92:;
eax=eax+M32(esp,132);
edx=M32(esp,24);
x1=MV(edx+eax,0);
edx=M32(esp,8);
x1=S_pshufb(x1,x0);
goto L4711e0;
L471ab0:;
esp-=4;M32(esp,0)=0x2957a00u;
goto L471abc;
L471ab7:;
esp-=4;M32(esp,0)=0x2957a20u;
L471abc:;
esp-=4;M32(esp,0)=0x0u;
CP(0x471ac3)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x104u;
goto L470acd;
L471ace:;
ebp=M32(esp,196);
ebx=M32(esp,200);
edi=M32(esp,164);
esi=M32(esp,16);
edx=M32(esp,28);
ecx=M32(esp,132);
ecx=ecx+M32(eax*4+0x471dacu,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L471b0e:;
esi=M32(esp,100);
ebx=M32(esp,68);
ebp=M32(esp,28);
edi=M32(esp,36);
ecx=M32(esp,132);
ecx=ecx+M32(eax*4+0x471e04u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
}
u32 f_471e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L471e30:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0xfcu;
esp-=4;M32(esp,0)=0x471e3fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4752d4;}
L471e4e:;
M32(esp,164)=eax;
ebp=M32(esp,276);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4752db;}
L471e64:;
eax=M32(ebp,12);
M32(esp,48)=eax;
eax=(ebp+24);
ecx=(esp+216);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x471e7e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp,32);
ecx=M32(eax,0);
M32(esp,60)=ecx;
edi=M32(eax,4);
ecx=M32(eax,8);
M32(esp,144)=ecx;
ecx=M32(eax,16);
M32(esp,52)=ecx;
ecx=M32(eax,20);
M32(esp,92)=ecx;
esi=M32(eax,24);
ecx=M32(eax,32);
M32(esp,136)=ecx;
ecx=M32(eax,36);
M32(esp,132)=ecx;
eax=M32(eax,40);
M32(esp,156)=eax;
eax=M32(esp,216);
M32(esp,152)=eax;
eax=M32(ebp,16);
M32(esp,212)=eax;
eax=M32(ebp,28);
M32(esp,140)=eax;
ecx=M32(esp,280);
eax=M32(ecx,12);
M32(esp,44)=eax;
eax=(ecx+24);
ebp=ecx;
ecx=(esp+220);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x471f0b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebx=M32(ebp,32);
edx=M32(ebx,4);
ecx=M32(ebx,20);
M32(esp,28)=ecx;
ebp=(edx-0x1u);
ebp=ebp&0xfffffff0u;
eax=(edx-0x10u);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
M32(esp,16)=ebp;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
M32(esp,36)=edx;
if(((i32)fa<(i32)fb)){eax=edx;}
M32(esp,40)=eax;
M32(esp,96)=edi;
eax=M32(esp,60);
edi=edi+eax;
ebp=edi;
M32(esp,76)=edi;
ebp=ebp-ecx;
edx=ebx;
M32(esp,84)=ebx;
ecx=M32(ebx,16);
M32(esp,20)=ecx;
ebp=ebp-ecx;
M32(esp,88)=ebp;
ecx=M32(esp,272);
ecx=ecx&0xfffffffeu;
M32(esp,172)=ecx;
edi=edi-M32(esp,16);
eax=M32(ebx,0);
M32(esp,12)=eax;
edi=edi-eax;
ebx=edi;
M32(esp,32)=edi;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,40);
eax=(edx+eax-0x10u);
edx=eax;
if((fa==fb)){edx=ebp;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,20);}
ecx=M32(esp,272);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
edi=eax;
M32(esp,68)=eax;
eax=edx;
edx=(ecx-0x1u);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebx-0x10u);
if((ca<cb)){eax=edx;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=ecx;
if((ca<cb)){eax=edi;}
M32(esp,112)=eax;
eax=M32(esp,144);
eax=eax^0x1u;
M32(esp,108)=eax;
eax=M32(esp,84);
ecx=M32(eax,8);
M32(esp,148)=ecx;
ecx=ecx^0x1u;
M32(esp,124)=ecx;
ecx=M32(esp,76);
edx=ecx;
edx=edx-M32(esp,40);
edi=M32(esp,12);
edx=edx-edi;
eax=M32(esp,16);
ebp=(eax+edi);
M32(esp,128)=ebp;
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebp;}
edx=edx+0x10u;
ebx=M32(esp,20);
edi=M32(esp,28);
edi=edi+ebx;
M32(esp,80)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
edi=ecx;
ebp=ecx;
ebp=ebp-ebx;
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebp=edx;}
ecx=M32(esp,12);
edx=(eax+ecx+16);
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,168)=edx;
if(((i32)fa<(i32)fb)){ebp=edx;}
edx=ecx;
edi=edi-ecx;
edi=edi-eax;
ebx=eax;
ecx=M32(esp,40);
eax=(ecx+edx);
M32(esp,24)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
edi=edi+0xfffffff0u;
eax=M32(esp,20);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
eax=M32(esp,88);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
eax=M32(esp,68);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
{u32 a=edi;u32 r=~a;edi=r;}
edi=edi+ebp;
edx=M32(esp,272);
edx=edx&0xfffffffcu;
ebx=ebx-ecx;
{u32 a=M32(esp,64),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,160)=ebx;
ecx=(ebx+31);
M32(esp,100)=ecx;
eax=M32(esp,28);
eax=(eax-0x1u);
M32(esp,72)=eax;
if((ca<cb)){eax=ecx;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
M32(esp,64)=eax;
edx=M32(esp,32);
eax=M32(esp,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx+0xfffffff0u;
ebx=M32(esp,20);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebx;}
eax=M32(esp,88);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(esp,68);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(esp,32)=edx;
eax=M32(esp,52);
edx=M32(esp,92);
ebp=(edx+eax);
edx=ebp;
edx=edx-ebx;
eax=M32(esp,80);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=ebp;
eax=eax-M32(esp,40);
eax=eax-M32(esp,12);
ecx=M32(esp,128);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
eax=eax+0x10u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=ebp;
edx=edx-M32(esp,28);
edx=edx-ebx;
M32(esp,120)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edx;}
ecx=ebp;
ecx=ecx-M32(esp,12);
M32(esp,88)=ecx;
ecx=ecx-M32(esp,16);
edx=M32(esp,24);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
ecx=ecx+0xfffffff0u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
eax=M32(esp,272);
eax=eax+0xfffffffbu;
M32(esp,104)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,72);
if((ca<cb)){edx=M32(esp,100);}
M32(esp,40)=ebp;
eax=ebp;
eax=eax-M32(esp,16);
eax=eax-M32(esp,12);
ebp=M32(esp,24);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
ebp=ebp+0xfffffff0u;
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=ebx;}
M32(esp,24)=ebp;
eax=eax+0xfffffff0u;
ebp=M32(esp,272);
{u32 a=ebp,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,20);
ebp=M32(esp,68);
if((fa==fb)){ebx=ebp;}
{u32 a=M32(esp,104),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
{u32 a=M32(esp,272),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,100);}
if((fa==fb)){ebx=ebp;}
{u32 a=M32(esp,172),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=M32(esp,120);}
ebp=M32(esp,72);
if((fa==fb)){edx=ebp;}
{u32 a=M32(esp,272),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ebp;}
ebp=M32(esp,20);
if((ca<cb)){ebx=ebp;}
eax=M32(esp,124);
{u32 b=M32(esp,108),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,64);
if(((i32)fr==0)){eax=edi;}
edi=eax;
eax=M32(esp,32);
if(!((i32)fr==0)){eax=M32(esp,112);}
M32(esp,32)=eax;
if(((i32)fr==0)){edx=ecx;}
M32(esp,72)=edx;
edx=M32(esp,280);
ecx=ebx;
if(((i32)fr==0)){ecx=M32(esp,24);}
eax=M32(esp,276);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,84);
eax=M32(ebx,24);
M32(esp,24)=eax;
eax=M32(ebx,32);
M32(esp,112)=eax;
eax=M32(ebx,36);
M32(esp,108)=eax;
eax=M32(ebx,40);
M32(esp,124)=eax;
eax=M32(esp,220);
M32(esp,84)=eax;
eax=M32(edx,16);
M32(esp,172)=eax;
eax=M32(edx,28);
M32(esp,120)=eax;
M32(esp,64)=edi;
M32(esp,100)=ecx;
if((fa!=fb)){goto L47227d;}
L47226b:;
ebx=M32(esp,276);
eax=M32(ebx,0);
{u32 b=M32(ebx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L472320;}
L47227d:;
edi=M32(esp,276);
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4723d1;}
L47228e:;
eax=M32(edx,0);
{u32 b=M32(edx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4723d1;}
L472299:;
eax=M32(edx,32);
ebx=M32(esp,160);
ebx=ebx+0x20u;
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
M32(edx,12)=0x0u;
M32(edx,8)=0x0u;
M32(edx,24)=0x10801u;
M32(edx,28)=0x3u;
ecx=M32(esp,68);
M32(eax,0)=ecx;
M32(eax,4)=ebx;
M32(eax,8)=0x4u;
M32(eax,12)=0x0u;
eax=M32(edx,32);
M32(eax,16)=ebp;
ecx=M32(esp,28);
M32(eax,20)=ecx;
M32(eax,24)=ebx;
M32(eax,28)=0x0u;
eax=M32(edx,32);
x0=MV(0x2957d00u,0);
MV(eax,32)=x0;
M32(edx,20)=0x0u;
M32(edx,16)=0x0u;
goto L4723d1;
L472320:;
ebx=M32(esp,276);
eax=M32(ebx,32);
ecx=(edi+1);
M32(esp,104)=ecx;
edx=M32(esp,72);
ecx=(edx+1);
M32(esp,16)=ecx;
edx=M32(esp,280);
M32(ebx,4)=0x0u;
M32(ebx,0)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,24)=0x10801u;
M32(ebx,28)=0x3u;
edi=M32(esp,32);
M32(eax,0)=edi;
ecx=M32(esp,104);
M32(eax,4)=ecx;
M32(eax,8)=0x4u;
M32(eax,12)=0x0u;
eax=M32(ebx,32);
edi=M32(esp,100);
M32(eax,16)=edi;
edi=M32(esp,16);
M32(eax,20)=edi;
M32(eax,24)=ecx;
M32(eax,28)=0x0u;
eax=M32(ebx,32);
x0=MV(0x2957d00u,0);
MV(eax,32)=x0;
M32(ebx,20)=0x0u;
M32(ebx,16)=0x0u;
edi=M32(esp,276);
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47228e;}
L4723d1:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,36);
if((fa==fb)){goto L4723e7;}
L4723db:;
eax=0;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4723f7;}
L4723e3:;
ecx=0;
goto L4723ff;
L4723e7:;
ecx=edi;
eax=M32(edi,0);
{u32 b=M32(edi,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4723e3;}
L4723f7:;
ecx=M32(edx,0);
{u32 b=M32(edx,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L4723ff:;
edi=M32(esp,96);
ebp=M32(esp,140);
edx=M32(esp,84);
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L47241f;}
L472412:;
eax=0;
esp=esp+0xfcu;
L47241a:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L47241f:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,59)=(((i32)fa<(i32)fb)?1:0);
eax=0;
{u32 a=M32(esp,152),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,104)=eax;
eax=0;
{u32 a=ebp,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,188)=eax;
eax=0;
{u32 a=edx,b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,208)=eax;
eax=0;
{u32 a=M32(esp,120),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,204)=eax;
ebp=M32(esp,32);
{u32 a=M32(esp,60),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=M32(esp,64);
eax=eax+ebp;
M32(esp,64)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,160)=(u8)eax;
ecx=edi;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffffe0u;
edx=M32(esp,100);
{u32 a=M32(esp,52),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edi=M32(esp,72);
edi=edi+edx;
M32(esp,72)=edi;
{u32 a=edi,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(esp,119)=(u8)eax;
eax=M32(esp,92);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,200)=eax;
ebp=M32(esp,132);
edi=M32(esp,136);
eax=(ebp+edi);
M32(esp,180)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,16)=(((i32)fa<(i32)fb)?1:0);
eax=0;
edx=M32(esp,112);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,224)=eax;
M8(esp,58)=(((i32)fr>0)?1:0);
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,192)=eax;
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,16));
M8(esp,118)=(u8)eax;
edi=ebp;
{u32 n=22;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x200u;
M32(esp,196)=edi;
edi=M32(esp,12);
edi=edi+ebx;
M32(esp,16)=edi;
{u32 a=M32(esp,168),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,59));
M8(esp,59)=(u8)eax;
edi=M32(esp,28);
{u32 n=20;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x800u;
M32(esp,168)=edi;
edi=M32(esp,108);
edx=edx+edi;
M32(esp,176)=edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esp,58));
M8(esp,58)=(u8)eax;
edx=edi;
{u32 n=18;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x2000u;
ebx=0;
{u32 a=M32(esp,144),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,156),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,184)=eax;
eax=0;
{u32 a=ebp,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=eax;
eax=0;
{u32 a=M32(esp,148),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=v_d(eax);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(esp,224);(V)t;});
MV(esp,224)=x0;
x4=v_d(M32(esp,188));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)ebx;(V)t;});
eax=0;
{u32 a=M32(esp,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=v_d(eax);
x5=v_d(M32(esp,192));
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)ebp;(V)t;});
x3=v_d(M32(esp,184));
eax=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=v_d(eax);
x6=v_d(M32(esp,208));
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)M8(esp,204);(V)t;});
eax=M8(esp,58);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
eax=M8(esp,118);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x7=MV(0x2957960u,0);
x7=S_blendvpd(x7,MV(0x2957950u,0),x0);
eax=M8(esp,59);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
x3=S_psllq(x3,0x3full);
x1=MV(0x2957980u,0);
x0=x3;
x1=S_blendvpd(x1,MV(0x2957970u,0),x0);
x2=S_psllq(x2,0x3full);
x3=MV(0x29579a0u,0);
x0=x2;
x3=S_blendvpd(x3,MV(0x2957990u,0),x0);
ecx=ecx|M32(esp,104);
eax=M8(esp,119);
x0=v_d(eax);
eax=M8(esp,160);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ecx=ecx|M32(esp,200);
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x2957940u,0));
x1=S_orpd(x1,x7);
x1=S_orpd(x1,x2);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pand(x0,MV(0x2957920u,0));
x2=MV(esp,224);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pandn(x2,MV(0x2957930u,0));
x1=S_orpd(x1,x2);
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x2=S_pshufd(x2,x5,245);
x2=S_pandn(x2,MV(0x29579b0u,0));
x2=S_por(x2,x3);
x6=S_psllq(x6,0x3full);
x6=S_psrad(x6,0x1full);
x3=S_pshufd(x3,x6,245);
x3=S_pandn(x3,MV(0x29579c0u,0));
x3=S_por(x3,x0);
x3=S_por(x3,x2);
x3=S_por(x3,x1);
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
ecx=ecx|M32(esp,196);
eax=x0[1];
ecx=ecx|M32(esp,168);
ecx=ecx|edx;
edi=x0[0];
ecx=ecx|edi;
eax=eax|0x80000000u;
{u32 a=eax;if(a){edi=__builtin_ctz(a);}}
edi=edi|0x20u;
{u32 a=ecx;if(a){eax=__builtin_ctz(a);}}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edi;}
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L4752f2;}
L472791:;
ebx=M32(esp,96);
edi=ebx;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=M32(esp,92);
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,84)=eax;
M32(esp,72)=edx;
ecx=M32(esp,36);
ebp=ecx;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
eax=M32(esp,28);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,68)=eax;
M32(esp,64)=edx;
{u32 n=2,b=ebx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
eax=(ebx*4);
M32(esp,128)=0x0u;
edx=eax;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edi;}
if(!((i32)fr<0)){edx=eax;}
ebx=0x7fffffffu;
M32(esp,104)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,156)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,100)=(cf?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,92);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,136)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,132)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,140)=(cf?1:0);
edx=M32(esp,84);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
ecx=M32(esp,72);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,144)=((sf!=of)?1:0);
eax=0x1fffffffu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,112)=((sf!=of)?1:0);
ecx=M32(esp,36);
{u32 n=2,b=ecx,a=ebp,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebp=r;}
eax=(ecx*4);
edi=ecx;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
edx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=ebp,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=ebp;}
M32(esp,32)=eax;
if(!((i32)fr<0)){ecx=eax;}
M32(esp,152)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,148)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,124)=(cf?1:0);
eax=M32(esp,24);
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=eax;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
edi=edi^ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,108)=eax;
ecx=M32(esp,68);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x0u;
eax=M32(esp,64);
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a-b-c);ebx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,120)=((sf!=of)?1:0);
ebx=0x1fffffffu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+128),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,128)=((sf!=of)?1:0);
ebp=M32(esp,212);
ebp=ebp&0x2u;
{u32 n=7;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ecx=M32(esp,172);
ecx=ecx&0x2u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
{u32 a=M32(esp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(eax);
eax=M8(esp,124);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
eax=M8(esp,120);
x2=v_d(eax);
eax=M8(esp,128);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,112);
x3=v_d(eax);
eax=M8(esp,140);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,144);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ebp=ebp|M32(esp,108);
eax=M8(esp,100);
ebp=ebp|eax;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2957d40u,0),x0);
ebp=ebp|ecx;
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x0=S_pshufd(x0,x1,245);
x0=S_pand(x0,MV(0x2957d10u,0));
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x1=S_pshufd(x1,x2,245);
x1=S_pand(x1,MV(0x2957d20u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x2957d30u,0));
x2=S_por(x2,x1);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x2);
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
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L475332;}
L472a1e:;
ecx=M32(esp,272);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L4751a8;}
L472a2e:;
eax=M32(esp,164);
eax=eax+M32(ecx*4+0x475684u,0);
ebx=M32(esp,36);
ecx=M32(esp,28);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L4751a8:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,36);
if(((i32)fa<=(i32)fb)){goto L472412;}
L4751b7:;
eax=esi;
edx=M32(esp,52);
eax=eax*edx;
edi=M32(esp,60);
eax=(eax+edi*4);
ecx=M32(esp,16);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
M32(esp,16)=ecx;
eax=M32(esp,24);
ecx=M32(esp,20);
eax=eax*ecx;
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
eax=eax*esi;
ecx=M32(esp,12);
eax=(eax+ecx*4);
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,12)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax-edi;
eax=eax+M32(esp,48);
edx=M32(esp,44);
ecx=M32(esp,24);
goto L475223;
L475210:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
edx=edx+ecx;
eax=eax+esi;
M32(esp,20)=ebp;
{u32 a=ebp,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L472412;}
L475223:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L475274;}
L47522c:;
edi=0x30u;
ebx=M32(esp,12);


L475240:;
x0=MV(eax+edi-0x30u,0);
x1=MV(eax+edi-0x20u,0);
x2=MV(eax+edi-0x10u,0);
x3=MV(eax+edi,0);
MV(edx+edi-0x30u,0)=x0;
MV(edx+edi-0x20u,0)=x1;
MV(edx+edi-0x10u,0)=x2;
MV(edx+edi,0)=x3;
edi=edi+0x40u;
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L475240;}
L475274:;
ebx=M32(esp,36);
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ebp=M32(esp,20);
if(((i8)fr==0)){goto L475210;}
L475281:;
edi=ebp;
edi=edi*esi;
edi=edi+M32(esp,16);
ebx=M32(esp,48);
x0=MV(ebx+edi-0x40u,0);
x1=MV(ebx+edi-0x30u,0);
x2=MV(ebx+edi-0x20u,0);
x3=MV(ebx+edi-0x10u,0);
edi=ebp;
edi=edi*ecx;
edi=edi+M32(esp,32);
ebx=M32(esp,44);
MV(ebx+edi-0x40u,0)=x0;
MV(ebx+edi-0x30u,0)=x1;
MV(ebx+edi-0x20u,0)=x2;
MV(ebx+edi-0x10u,0)=x3;
ebx=M32(esp,36);
goto L475210;
L4752d4:;
esp-=4;M32(esp,0)=0x2957d60u;
goto L4752e0;
L4752db:;
esp-=4;M32(esp,0)=0x2957d80u;
L4752e0:;
esp-=4;M32(esp,0)=0x0u;
CP(0x4752e7)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x104u;
goto L47241a;
L4752f2:;
ebp=M32(esp,176);
ebx=M32(esp,180);
edi=M32(esp,100);
edx=M32(esp,72);
esi=M32(esp,64);
ecx=M32(esp,164);
ecx=ecx+M32(eax*4+0x4755fcu,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L475332:;
ebp=M32(esp,156);
ebx=M32(esp,72);
esi=M32(esp,84);
eax=M32(esp,164);
eax=eax+M32(ecx*4+0x475654u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
}
u32 f_4756b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
L4756b0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0xfcu;
esp-=4;M32(esp,0)=0x4756bfu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L47895b;}
L4756ce:;
M32(esp,164)=eax;
ecx=M32(esp,276);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L478962;}
L4756e4:;
eax=M32(ecx,12);
M32(esp,44)=eax;
eax=(ecx+24);
ecx=(esp+216);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x4756fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(esp,276);
eax=M32(eax,32);
esi=M32(eax,0);
ecx=M32(eax,4);
M32(esp,88)=ecx;
ecx=M32(eax,8);
M32(esp,140)=ecx;
ecx=M32(eax,16);
M32(esp,52)=ecx;
ecx=M32(eax,20);
M32(esp,60)=ecx;
edi=M32(eax,24);
ecx=M32(eax,32);
M32(esp,132)=ecx;
ecx=M32(eax,36);
M32(esp,128)=ecx;
eax=M32(eax,40);
M32(esp,144)=eax;
eax=M32(esp,216);
M32(esp,152)=eax;
eax=M32(esp,276);
eax=M32(eax,16);
M32(esp,212)=eax;
eax=M32(esp,276);
eax=M32(eax,28);
M32(esp,108)=eax;
ebp=M32(esp,280);
eax=M32(ebp,12);
M32(esp,40)=eax;
eax=(ebp+24);
ecx=(esp+220);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x47579b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp,32);
M32(esp,56)=eax;
ecx=M32(eax,4);
edx=M32(eax,20);
M32(esp,12)=edx;
ebx=(ecx-0x1u);
ebx=ebx&0xfffffff0u;
eax=(ecx-0x10u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
M32(esp,92)=ebx;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
M32(esp,20)=ecx;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,48)=eax;
M32(esp,72)=esi;
eax=M32(esp,88);
esi=esi+eax;
ecx=esi;
M32(esp,68)=esi;
ecx=ecx-edx;
eax=M32(esp,56);
edx=M32(eax,16);
M32(esp,16)=edx;
ecx=ecx-edx;
M32(esp,76)=ecx;
edx=M32(esp,272);
edx=edx&0xfffffffeu;
M32(esp,104)=edx;
esi=esi-ebx;
ebx=M32(eax,0);
esi=esi-ebx;
ebp=esi;
M32(esp,28)=esi;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,48);
ecx=(eax+ebx-0x10u);
eax=ecx;
if((fa==fb)){eax=M32(esp,76);}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,16);}
esi=M32(esp,272);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edx=ecx;
M32(esp,80)=ecx;
ecx=eax;
eax=(esi-0x1u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x10u);
if((ca<cb)){ecx=eax;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,32)=esi;
if((ca<cb)){ecx=edx;}
M32(esp,100)=ecx;
eax=M32(esp,140);
eax=eax^0x1u;
M32(esp,124)=eax;
eax=M32(esp,56);
eax=M32(eax,8);
M32(esp,172)=eax;
eax=eax^0x1u;
M32(esp,120)=eax;
esi=M32(esp,68);
eax=esi;
eax=eax-M32(esp,48);
eax=eax-ebx;
ebp=M32(esp,92);
edx=(ebp+ebx);
M32(esp,148)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
eax=eax+0x10u;
edx=M32(esp,12);
ecx=M32(esp,16);
edx=edx+ecx;
M32(esp,84)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
edx=esi;
edx=edx-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
eax=(ebp+ebx+16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,168)=eax;
if(((i32)fa<(i32)fb)){edx=eax;}
M32(esp,36)=ebx;
esi=esi-ebx;
esi=esi-ebp;
ecx=ebp;
ebp=M32(esp,48);
eax=(ebp+ebx);
M32(esp,24)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
esi=esi+0xfffffff0u;
ebx=M32(esp,16);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ebx;}
eax=M32(esp,76);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=M32(esp,80);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
{u32 a=esi;u32 r=~a;esi=r;}
esi=esi+edx;
eax=M32(esp,272);
eax=eax&0xfffffffcu;
ecx=ecx-ebp;
{u32 a=M32(esp,32),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,160)=ecx;
edx=(ecx+31);
M32(esp,156)=edx;
ecx=M32(esp,12);
ecx=(ecx-0x1u);
M32(esp,96)=ecx;
if((ca<cb)){ecx=edx;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=edx;}
M32(esp,32)=ecx;
eax=M32(esp,28);
ecx=M32(esp,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
eax=eax+0xfffffff0u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
ecx=M32(esp,76);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=M32(esp,80);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(esp,28)=eax;
eax=M32(esp,52);
ecx=M32(esp,60);
ebp=(ecx+eax);
ecx=ebp;
ecx=ecx-ebx;
eax=M32(esp,84);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=ebp;
eax=eax-M32(esp,48);
eax=eax-M32(esp,36);
edx=M32(esp,148);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
eax=eax+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
edx=ebp;
edx=edx-M32(esp,12);
edx=edx-ebx;
M32(esp,116)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edx;}
ecx=ebp;
ecx=ecx-M32(esp,36);
M32(esp,76)=ecx;
ecx=ecx-M32(esp,92);
edx=M32(esp,24);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
ecx=ecx+0xfffffff0u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
eax=M32(esp,272);
eax=eax+0xfffffffbu;
M32(esp,136)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,96);
if((ca<cb)){edx=M32(esp,156);}
M32(esp,48)=ebp;
eax=ebp;
eax=eax-M32(esp,92);
eax=eax-M32(esp,36);
ebp=M32(esp,24);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
ebp=ebp+0xfffffff0u;
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=ebx;}
M32(esp,24)=ebp;
eax=eax+0xfffffff0u;
{u32 a=M32(esp,272),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,16);
ebx=M32(esp,80);
if((fa==fb)){ebp=ebx;}
{u32 a=M32(esp,136),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebp=eax;}
eax=M32(esp,272);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,156);}
if((fa==fb)){ebp=ebx;}
{u32 a=M32(esp,104),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebp=M32(esp,116);}
eax=M32(esp,96);
if((fa==fb)){edx=eax;}
{u32 a=M32(esp,272),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
if((ca<cb)){ebp=M32(esp,16);}
eax=M32(esp,120);
{u32 b=M32(esp,124),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(esp,32);
if(((i32)fr==0)){eax=esi;}
M32(esp,32)=eax;
eax=M32(esp,28);
if(!((i32)fr==0)){eax=M32(esp,100);}
M32(esp,28)=eax;
ebx=M32(esp,280);
if(((i32)fr==0)){edx=ecx;}
ecx=M32(esp,276);
if(((i32)fr==0)){ebp=M32(esp,24);}
M32(esp,96)=ebp;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,56);
eax=M32(esi,24);
M32(esp,24)=eax;
ebp=M32(esi,32);
eax=M32(esi,36);
M32(esp,100)=eax;
eax=M32(esi,40);
esi=M32(esp,32);
M32(esp,124)=eax;
eax=M32(esp,220);
M32(esp,120)=eax;
eax=M32(ebx,16);
M32(esp,156)=eax;
eax=M32(ebx,28);
M32(esp,116)=eax;
M32(esp,92)=edx;
if((fa!=fb)){goto L475afd;}
L475af2:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L475ba4;}
L475afd:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,16);
if((fa!=fb)){goto L475c6d;}
L475b0b:;
eax=M32(ebx,0);
{u32 b=M32(ebx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L475c6d;}
L475b16:;
eax=M32(ebx,32);
edx=M32(esp,160);
edx=edx+0x20u;
M32(ebx,4)=0x0u;
M32(ebx,0)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,24)=0x10801u;
M32(ebx,28)=0x3u;
ecx=M32(esp,80);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M32(eax,8)=0x3u;
M32(eax,12)=0x0u;
eax=M32(ebx,32);
M32(eax,16)=esi;
ecx=M32(esp,12);
M32(eax,20)=ecx;
ecx=M32(esp,276);
M32(eax,24)=edx;
M32(eax,28)=0x0u;
eax=M32(ebx,32);
x0=MV(0x2958080u,0);
MV(eax,32)=x0;
M32(ebx,20)=0x0u;
M32(ebx,16)=0x0u;
goto L475c6d;
L475ba4:;
eax=M32(ecx,32);
ecx=(esi+1);
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M32(esp,276);
M32(ebx,4)=0x0u;
ebx=M32(esp,276);
M32(ebx,0)=0x0u;
ebx=M32(esp,276);
M32(ebx,12)=0x0u;
ebx=M32(esp,276);
M32(ebx,8)=0x0u;
ebx=M32(esp,276);
M32(ebx,24)=0x10801u;
ebx=M32(esp,276);
M32(ebx,28)=0x3u;
ebx=M32(esp,28);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
M32(eax,8)=0x3u;
M32(eax,12)=0x0u;
eax=M32(esp,276);
eax=M32(eax,32);
ebx=M32(esp,96);
M32(eax,16)=ebx;
ebx=M32(esp,280);
M32(eax,20)=edx;
M32(eax,24)=ecx;
ecx=M32(esp,276);
M32(eax,28)=0x0u;
eax=M32(ecx,32);
x0=MV(0x2958080u,0);
MV(eax,32)=x0;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x0u;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,16);
if((fa==fb)){goto L475b0b;}
L475c6d:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,152);
if((fa==fb)){goto L475c8a;}
L475c7a:;
eax=0;
M32(esp,104)=ebp;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L475c9c;}
L475c86:;
ecx=0;
goto L475ca4;
L475c8a:;
eax=M32(ecx,0);
{u32 b=M32(ecx,4),a=eax;u32 r=a|b;eax=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,104)=ebp;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L475c86;}
L475c9c:;
ecx=M32(ebx,0);
{u32 b=M32(ebx,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L475ca4:;
ebx=M32(esp,60);
esi=M32(esp,88);
ebp=M32(esp,108);
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L475cc1;}
L475cb4:;
eax=0;
esp=esp+0xfcu;
L475cbc:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);return eax;
L475cc1:;
ecx=ebx;
{u32 a=M32(esp,20),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa<(i32)fb)?1:0))<<8);
eax=0;
{u32 a=edx,b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,136)=eax;
eax=0;
{u32 a=ebp,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,188)=eax;
eax=0;
{u32 a=M32(esp,120),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,208)=eax;
eax=0;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,204)=eax;
edx=M32(esp,28);
{u32 a=M32(esp,72),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebp=M32(esp,32);
ebp=ebp+edx;
M32(esp,32)=ebp;
{u32 a=ebp,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
M8(esp,160)=(u8)edx;
edx=esi;
{u32 n=26;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xffffffe0u;
ebp=M32(esp,96);
{u32 a=M32(esp,52),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
esi=M32(esp,92);
esi=esi+ebp;
M32(esp,92)=esi;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fa>=(i32)fb)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(esp,115)=(u8)(eax>>8);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xffffff80u;
M32(esp,200)=ecx;
ebp=M32(esp,128);
esi=M32(esp,132);
eax=(ebp+esi);
M32(esp,180)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
eax=0;
ecx=M32(esp,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,224)=eax;
M8(esp,67)=(((i32)fr>0)?1:0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(esp,192)=eax;
eax=(eax&0xffff00ffu)|((u32)(u8)((((i32)fr>0)?1:0))<<8);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)ebx)<<8);
M8(esp,114)=(u8)(eax>>8);
eax=ebp;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x200u;
M32(esp,196)=eax;
eax=M32(esp,36);
esi=M32(esp,20);
esi=esi+eax;
eax=esi;
M32(esp,56)=esi;
{u32 a=M32(esp,168),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(ebx>>8));
M8(esp,113)=(u8)eax;
eax=M32(esp,12);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,168)=eax;
eax=M32(esp,100);
ecx=ecx+eax;
M32(esp,176)=ecx;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,67));
M8(esp,67)=(u8)ecx;
esi=eax;
{u32 n=18;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x2000u;
ecx=0;
{u32 a=M32(esp,140),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=M32(esp,144),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,184)=ebx;
ebx=0;
{u32 a=ebp,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=eax;
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,172),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=v_d(eax);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(esp,224);(V)t;});
MV(esp,224)=x0;
x4=v_d(M32(esp,188));
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)ecx;(V)t;});
eax=0;
{u32 a=M32(esp,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x0=v_d(eax);
x5=v_d(M32(esp,192));
x5=({v16u8 t=(v16u8)x5;t[8]=(u8)ebx;(V)t;});
x3=v_d(M32(esp,184));
eax=0;
{u32 a=ebp,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x2=v_d(eax);
x6=v_d(M32(esp,208));
x6=({v16u8 t=(v16u8)x6;t[8]=(u8)M8(esp,204);(V)t;});
eax=M8(esp,67);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
eax=M8(esp,114);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=S_psllq(x0,0x3full);
x7=MV(0x2957960u,0);
x7=S_blendvpd(x7,MV(0x2957950u,0),x0);
eax=M8(esp,113);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
x3=S_psllq(x3,0x3full);
x1=MV(0x2957980u,0);
x0=x3;
x1=S_blendvpd(x1,MV(0x2957970u,0),x0);
x2=S_psllq(x2,0x3full);
x3=MV(0x29579a0u,0);
x0=x2;
x3=S_blendvpd(x3,MV(0x2957990u,0),x0);
edx=edx|M32(esp,136);
eax=M8(esp,115);
x0=v_d(eax);
eax=M8(esp,160);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
edx=edx|M32(esp,200);
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x2=S_pshufd(x2,x4,245);
x2=S_pandn(x2,MV(0x2957940u,0));
x1=S_orpd(x1,x7);
x1=S_orpd(x1,x2);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pand(x0,MV(0x2957920u,0));
x2=MV(esp,224);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pandn(x2,MV(0x2957930u,0));
x1=S_orpd(x1,x2);
x5=S_psllq(x5,0x3full);
x5=S_psrad(x5,0x1full);
x2=S_pshufd(x2,x5,245);
x2=S_pandn(x2,MV(0x29579b0u,0));
x2=S_por(x2,x3);
x6=S_psllq(x6,0x3full);
x6=S_psrad(x6,0x1full);
x3=S_pshufd(x3,x6,245);
x3=S_pandn(x3,MV(0x29579c0u,0));
x3=S_por(x3,x0);
x3=S_por(x3,x2);
x3=S_por(x3,x1);
x0=S_pshufd(x0,x3,78);
x0=S_por(x0,x3);
edx=edx|M32(esp,196);
eax=x0[1];
edx=edx|M32(esp,168);
edx=edx|esi;
ecx=x0[0];
edx=edx|ecx;
eax=eax|0x80000000u;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx|0x20u;
{u32 a=edx;if(a){eax=__builtin_ctz(a);}}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L478979;}
L476032:;
eax=M32(esp,60);
ebx=M32(esp,88);
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,80)=edx;
ebp=eax;
eax=M32(esp,12);
{i64 r=(i64)(i32)eax*(i32)M32(esp,20);eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,32)=eax;
M32(esp,28)=edx;
ecx=0x3u;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
M32(esp,108)=0x0u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=edx;}
if(!((i32)fr<0)){eax=esi;}
edx=0x7fffffffu;
M32(esp,124)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,132)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,92)=(cf?1:0);
eax=edi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,60);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,116)=eax;
ecx=0x7fffffffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,136)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,140)=(cf?1:0);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
ecx=M32(esp,80);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,96)=((sf!=of)?1:0);
eax=0x2aaaaaaau;
M32(esp,120)=ebp;
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebp=0x2aaaaaaau;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,152)=((sf!=of)?1:0);
ebx=M32(esp,20);
eax=ebx;
ecx=0x3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
esi=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){esi=edx;}
if(!((i32)fr<0)){ecx=eax;}
M32(esp,128)=ecx;
ebx=0x7fffffffu;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,144)=esi;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,104)=(cf?1:0);
eax=M32(esp,24);
{i64 r=(i64)(i32)eax*(i32)M32(esp,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
esi=esi^ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x7fffffffu;
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,148)=eax;
ecx=M32(esp,32);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x0u;
eax=M32(esp,28);
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a-b-c);ebx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,100)=((sf!=of)?1:0);
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esp+108),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,108)=((sf!=of)?1:0);
ebp=M32(esp,212);
ebp=ebp&0x2u;
{u32 n=7;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ecx=M32(esp,156);
ecx=ecx&0x2u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=v_d(eax);
eax=M8(esp,104);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)eax;(V)t;});
eax=M8(esp,100);
x2=v_d(eax);
eax=M8(esp,108);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,152);
x3=v_d(eax);
eax=M8(esp,140);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,96);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ebp=ebp|M32(esp,148);
eax=M8(esp,92);
ebp=ebp|eax;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2957d40u,0),x0);
ebp=ebp|ecx;
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x0=S_pshufd(x0,x1,245);
x0=S_pand(x0,MV(0x2957d10u,0));
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x1=S_pshufd(x1,x2,245);
x1=S_pand(x1,MV(0x2957d20u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x2957d30u,0));
x2=S_por(x2,x1);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x2);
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
{u32 a=ecx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L4789b5;}
L4762ad:;
ecx=M32(esp,272);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L4787a7;}
L4762bd:;
eax=M32(esp,164);
eax=eax+M32(ecx*4+0x478d1cu,0);
ecx=M32(esp,12);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L4787a7:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L475cb4;}
L4787b2:;
eax=M32(esp,24);
ecx=M32(esp,16);
eax=eax*ecx;
ebx=edi;
esi=M32(esp,52);
ebx=ebx*esi;
edx=M32(esp,36);
edx=(edx+edx*2);
ecx=ecx-esi;
esi=M32(esp,20);
ebp=(esi+esi*2);
ebp=ebp-eax;
M32(esp,48)=ebp;
ebp=(edx+eax);
ecx=ecx*edi;
ecx=ecx+edx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(esp,72);
eax=(eax+eax*2);
{u32 a=ebp;u32 r=0-a;ebp=r;}
M32(esp,60)=ebp;
ebx=ebx+eax;
edx=M32(esp,56);
edx=(edx+edx*2);
edx=edx-ebx;
M32(esp,68)=edx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(esp,52)=ebx;
ecx=ecx-eax;
M32(esp,28)=esi;
ebx=esi;
ebx=ebx&0xfffffffeu;
ecx=ecx+M32(esp,44);
esi=M32(esp,40);
goto L478839;
L478820:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+M32(esp,24);
ecx=ecx+edi;
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L475cb4;}
L478839:;
ebp=M32(esp,16);
eax=ebp;
eax=eax*M32(esp,24);
M32(esp,12)=eax;
ebp=ebp*edi;
edx=M32(esp,20);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L478915;}
L478858:;
eax=0;
{u32 a=M32(esp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4788ba;}
L478865:;
eax=0;
edx=0x50u;

L478870:;
x0=MV(ecx+edx-0x50u,0);
x1=MV(ecx+edx-0x40u,0);
x2=MV(ecx+edx-0x30u,0);
MV(esi+edx-0x50u,0)=x0;
MV(esi+edx-0x40u,0)=x1;
MV(esi+edx-0x30u,0)=x2;
x0=MV(ecx+edx-0x20u,0);
x1=MV(ecx+edx-0x10u,0);
x2=MV(ecx+edx,0);
MV(esi+edx-0x20u,0)=x0;
MV(esi+edx-0x10u,0)=x1;
MV(esi+edx,0)=x2;
eax=eax+0x2u;
edx=edx+0x60u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L478870;}
L4788ba:;
edx=M32(esp,20);
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L478915;}
L4788c3:;
edx=M32(esp,52);
edx=edx+ebp;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,36);
eax=(eax+eax*2);
M32(esp,32)=eax;
edx=edx+eax;
eax=M32(esp,44);
x0=MV(eax+edx,0);
x1=MV(eax+edx,16);
x2=MV(eax+edx,32);
eax=M32(esp,60);
edx=M32(esp,12);
edx=edx+eax;
edx=edx+M32(esp,32);
eax=M32(esp,40);
MV(eax+edx,0)=x0;
MV(eax+edx,16)=x1;
MV(eax+edx,32)=x2;
edx=M32(esp,20);
L478915:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L478820;}
L47891e:;
ebp=ebp+M32(esp,68);
eax=M32(esp,44);
x0=MV(eax+ebp-0x30u,0);
x1=MV(eax+ebp-0x20u,0);
x2=MV(eax+ebp-0x10u,0);
edx=M32(esp,12);
edx=edx+M32(esp,48);
eax=M32(esp,40);
MV(eax+edx-0x30u,0)=x0;
MV(eax+edx-0x20u,0)=x1;
MV(eax+edx-0x10u,0)=x2;
goto L478820;
L47895b:;
esp-=4;M32(esp,0)=0x2958120u;
goto L478967;
L478962:;
esp-=4;M32(esp,0)=0x2958140u;
L478967:;
esp-=4;M32(esp,0)=0x0u;
CP(0x47896e)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x104u;
goto L475cbc;
L478979:;
ebx=M32(esp,176);
edi=M32(esp,180);
esi=M32(esp,92);
edx=M32(esp,32);
ecx=M32(esp,164);
ecx=ecx+M32(eax*4+0x478c94u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
L4789b5:;
ebp=M32(esp,132);
eax=M32(esp,120);
edi=M32(esp,80);
ebx=M32(esp,164);
ebx=ebx+M32(ecx*4+0x478cecu,0);
{u32 t=ebx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);return eax;
}
u32 f_4771e5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4771e5:;
VMTRAP(0x4771e5,0x1424);
}
u32 f_477750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L477750;
L475cb4:;
eax=0;
esp=esp+0xfcu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L477750:;
{u32 n=30;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u8 b=0x89u,a=(u8)eax;u8 r=a+b;eax=(eax&0xffffff00u)|(u8)(r);fa=a;fb=b;fr=r;}
if(((i8)fr==0)){goto L47777b;}
L477757:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x8bu);
{u32 a=esp;u32 r=a+1;esp=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x24u);
eax=(eax+eax*2);
ecx=ecx-eax;
eax=M32(esp,40);
edx=(eax+32);
eax=M32(esp,44);
esi=(ecx+eax-0x1u);
x3=MV(0x2958090u,0);
x6=MV(0x29580b0u,0);
goto L477780;
L47777b:;
eax=eax^0x29580b0u;
L477780:;
x7=MV(0x29580c0u,0);
goto L4777a3;
L477790:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
edx=edx+ebx;
esi=esi+edi;
M32(esp,16)=ebp;
{u32 a=ebp,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L475cb4;}
L4777a3:;
{u32 a=M32(esp,20),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=x7;
x7=x6;
x6=MV(0x29580e0u,0);
if(((i32)fa<(i32)fb)){goto L4779a6;}
L4777be:;
ebx=esi;
ebp=edx;
eax=M32(esp,12);

L4777d0:;
ecx=M8(ebx-0x1u,0);
x0=v_d(ecx);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebx-0x4u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebx-0x7u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebx-0xau,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebx-0xdu,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebx-0x10u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebx-0x13u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebx-0x16u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(ebx-0x19u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[9]=(u8)M8(ebx-0x1cu,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[10]=(u8)M8(ebx-0x1fu,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[11]=(u8)M8(ebx-0x22u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[12]=(u8)M8(ebx-0x25u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[13]=(u8)M8(ebx-0x28u,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[14]=(u8)M8(ebx-0x2bu,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[15]=(u8)M8(ebx-0x2eu,0);(V)t;});
ecx=M8(ebx-0x2u,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebx-0x5u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebx-0x8u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebx-0xbu,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebx-0xeu,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebx-0x11u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebx-0x14u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebx-0x17u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ebx-0x1au,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ebx-0x1du,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ebx-0x20u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ebx-0x23u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ebx-0x26u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ebx-0x29u,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ebx-0x2cu,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ebx-0x2fu,0);(V)t;});
x2=x1;
x2=S_punpcklbw(x2,x0);
x4=x1;
x4=S_pshufb(x4,x3);
x1=S_punpckhbw(x1,x0);
x0=S_pshufb(x0,MV(0x29580a0u,0));
ecx=M8(ebx,0);
x3=v_d(ecx);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ebx-0x3u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ebx-0x6u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ebx-0x9u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ebx-0xcu,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ebx-0xfu,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ebx-0x12u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ebx-0x15u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(ebx-0x18u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(ebx-0x1bu,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(ebx-0x1eu,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(ebx-0x21u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(ebx-0x24u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(ebx-0x27u,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(ebx-0x2au,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(ebx-0x2du,0);(V)t;});
x0=S_por(x0,x4);
x1=S_pshufb(x1,x7);
x4=x3;
x4=S_pshufb(x4,x5);
x4=S_por(x4,x1);
x0=S_pshufb(x0,MV(0x29580d0u,0));
x1=x3;
x1=S_pshufb(x1,x6);
x1=S_por(x1,x0);
x2=S_pshufb(x2,MV(0x29580f0u,0));
x3=S_pshufb(x3,MV(0x2958100u,0));
x3=S_por(x3,x2);
MV(ebp-0x20u,0)=x3;
x3=MV(0x2958090u,0);
MV(ebp-0x10u,0)=x1;
MV(ebp,0)=x4;
ebp=ebp+0x30u;
ebx=ebx+0xffffffd0u;
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4777d0;}
L4779a6:;
{u8 a=M8(esp,20),b=0xfu;u8 r=a&b;(void)r;fr=r;}
ebp=M32(esp,16);
ebx=M32(esp,24);
x6=x7;
x7=x5;
x5=MV(0x29580d0u,0);
if(((i8)fr==0)){goto L477790;}
L4779c9:;
eax=ebp;
eax=eax*edi;
eax=eax+M32(esp,28);
ebx=M32(esp,44);
ecx=M8(ebx+eax,46);
x0=v_d(ecx);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebx+eax,43);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebx+eax,40);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebx+eax,37);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebx+eax,34);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebx+eax,31);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebx+eax,28);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebx+eax,25);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(ebx+eax,22);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[9]=(u8)M8(ebx+eax,19);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[10]=(u8)M8(ebx+eax,16);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[11]=(u8)M8(ebx+eax,13);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[12]=(u8)M8(ebx+eax,10);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[13]=(u8)M8(ebx+eax,7);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[14]=(u8)M8(ebx+eax,4);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[15]=(u8)M8(ebx+eax,1);(V)t;});
ecx=M8(ebx+eax,45);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebx+eax,42);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebx+eax,39);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebx+eax,36);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebx+eax,33);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebx+eax,30);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebx+eax,27);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebx+eax,24);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(ebx+eax,21);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(ebx+eax,18);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(ebx+eax,15);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(ebx+eax,12);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(ebx+eax,9);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(ebx+eax,6);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(ebx+eax,3);(V)t;});
ecx=M8(ebx+eax,47);
x2=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(ebx+eax,0);(V)t;});
x3=x1;
x3=S_punpcklbw(x3,x0);
x4=x1;
x4=S_pshufb(x4,MV(0x2958090u,0));
x1=S_punpckhbw(x1,x0);
x0=S_pshufb(x0,MV(0x29580a0u,0));
x0=S_por(x0,x4);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ebx+eax,44);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ebx+eax,41);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ebx+eax,38);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(ebx+eax,35);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(ebx+eax,32);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(ebx+eax,29);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(ebx+eax,26);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(ebx+eax,23);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(ebx+eax,20);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(ebx+eax,17);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(ebx+eax,14);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(ebx+eax,11);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(ebx+eax,8);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(ebx+eax,5);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(ebx+eax,2);(V)t;});
ebx=M32(esp,24);
x1=S_pshufb(x1,x6);
x4=x2;
x4=S_pshufb(x4,x7);
x4=S_por(x4,x1);
x0=S_pshufb(x0,x5);
x1=x2;
x1=S_pshufb(x1,MV(0x29580e0u,0));
x1=S_por(x1,x0);
x3=S_pshufb(x3,MV(0x29580f0u,0));
x2=S_pshufb(x2,MV(0x2958100u,0));
x2=S_por(x2,x3);
x3=MV(0x2958090u,0);
eax=ebp;
eax=eax*ebx;
eax=eax+M32(esp,32);
ecx=M32(esp,40);
MV(ecx+eax-0x30u,0)=x2;
MV(ecx+eax-0x20u,0)=x1;
MV(ecx+eax-0x10u,0)=x4;
goto L477790;
}
