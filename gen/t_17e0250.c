#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_71e260(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7fa740(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_8025c0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_879970(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_967f20(u32,u32);
u32 f_96beb0(u32,u32);
u32 f_9710b0(u32,u32);
u32 f_9f5640(u32,u32);
u32 f_a04c60(u32,u32);
u32 f_ad9430(u32,u32);
u32 f_b0a1b0(u32,u32);
u32 f_cf2270(u32,u32);
u32 f_cf8480(u32,u32);
u32 f_d22cb0(u32,u32);
u32 f_e92060(u32,u32);
u32 f_f28470(u32,u32);
u32 f_f8ca40(u32,u32);
u32 f_f9c130(u32,u32);
u32 f_114ad90(u32,u32);
u32 f_1200850(u32,u32);
u32 f_13f4860(u32,u32);
u32 f_13fa6c0(u32,u32);
u32 f_13fd4f0(u32,u32);
u32 f_13fd580(u32,u32);
u32 f_13fd790(u32,u32);
u32 f_13fdc40(u32,u32);
u32 f_1417730(u32,u32);
u32 f_173d100(u32,u32);
u32 f_173d150(u32,u32);
u32 f_173d680(u32,u32);
u32 f_173d800(u32,u32);
u32 f_173d9c0(u32,u32);
u32 f_173f100(u32,u32);
u32 f_173f340(u32,u32);
u32 f_173f400(u32,u32);
u32 f_1759ef0(u32,u32);
u32 f_175c430(u32,u32);
u32 f_175c520(u32,u32);
u32 f_175cc20(u32,u32);
u32 f_1763ab0(u32,u32);
u32 f_1773a20(u32,u32);
u32 f_17be000(u32,u32);
u32 f_17c0060(u32,u32);
u32 f_17c1500(u32,u32);
u32 f_17c1590(u32,u32);
u32 f_17c15f0(u32,u32);
u32 f_17c3940(u32,u32);
u32 f_17c4d00(u32,u32);
u32 f_17c5a30(u32,u32);
u32 f_17c6320(u32,u32);
u32 f_17cace0(u32,u32);
u32 f_17ccab0(u32,u32);
u32 f_17e23c0(u32,u32);
u32 f_17e2450(u32,u32);
u32 f_17e3440(u32,u32);
u32 f_17e3720(u32,u32);
u32 f_17e3970(u32,u32);
u32 f_17e3a20(u32,u32);
u32 f_17e4d07(u32,u32);
u32 f_17e52a0(u32,u32);
u32 f_17e5320(u32,u32);
u32 f_17e53d0(u32,u32);
u32 f_17e54f0(u32,u32);
u32 f_17e5520(u32,u32);
u32 f_17e6670(u32,u32);
u32 f_17e6700(u32,u32);
u32 f_17e69d0(u32,u32);
u32 f_17e6fe0(u32,u32);
u32 f_17e7050(u32,u32);
u32 f_17e71d0(u32,u32);
u32 f_17e72e0(u32,u32);
u32 f_17e7620(u32,u32);
u32 f_17e79f0(u32,u32);
u32 f_17e7a60(u32,u32);
u32 f_17e8680(u32,u32);
u32 f_17e8710(u32,u32);
u32 f_1896710(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1820(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_17e0250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e0250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
eax=(esp+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x17e0267)g_esp=esp;eax=f_173f100(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e04bc;}
L17e026f:;
eax=M32(esi,68);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e04bc;}
L17e027e:;
esi=M32(eax,12);
CP(0x17e0286)g_esp=esp;eax=f_17c15f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e04bc;}
L17e02a5:;
edi=M32(esp,28);
eax=(esp+48);
esi=M32(esp,24);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17e02bd)g_esp=esp;eax=f_17c1500(ecx,0);esp+=16;
eax=M32(esp,16);
ecx=(esp+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
x0=MV(eax,220);
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
MV(esp,44)=x0;
CP(0x17e02dd)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
x0=v_d(M32(esp,48));
x1=v_d(M32(esp,52));
M32(esp,8)=x0[0];
edi=M32(eax,68);
M32(esp,32)=x0[0];
M32(esp,16)=x1[0];
M32(esp,36)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e038a;}
L17e030b:;
esi=M32(edi,12);
CP(0x17e0313)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e038a;}
L17e032e:;
ecx=edi;
CP(0x17e0335)g_esp=esp;eax=f_173d100(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e035e;}
L17e0339:;
x0=v_d(M32(eax,124));
x1=v_d(M32(eax,128));
M32(esp,8)=x0[0];
M32(esp,16)=x1[0];
M32(esp,32)=x0[0];
M32(esp,36)=x1[0];
L17e035e:;
ecx=edi;
CP(0x17e0365)g_esp=esp;eax=f_173d150(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e038a;}
L17e0369:;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+36);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x17e037f)g_esp=esp;eax=f_17cace0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
goto L17e0396;
L17e038a:;
x2=v_d(M32(esp,8));
x3=v_d(M32(esp,16));
L17e0396:;
x5=v_d(M32(esp,48));
x5=S_addss(x5,v_d(M32(esp,56)));
x0=v_d(M32(esp,56));
x0=S_addss(x0,x2);
x4=v_d(M32(esp,52));
x4=S_addss(x4,v_d(M32(esp,60)));
x1=v_d(M32(esp,60));
M32(esp,24)=x5[0];
x1=S_addss(x1,x3);
x0=S_divss(x0,x5);
x5=v_d(M32(0x398fe6cu,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
M32(esp,32)=x4[0];
M32(esp,16)=x0[0];
if((!(da>=db))){goto L17e04a8;}
L17e03e9:;
x1=S_divss(x1,x4);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
M32(esp,8)=x1[0];
if((!(da>=db))){goto L17e04a8;}
L17e03fc:;
fp_push((double)MF(esp,16));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0x17e040b)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MF(esp,24)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,24));
fp_push((double)MF(esp,16));
MD(esp,0)=ST(0);fp_pop();
M32(esp,56)=x0[0];
CP(0x17e0427)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x1=v_d(M32(esp,24));
ecx=(esp+16);
esp=esp+0x8u;
M32(esp,12)=0x3f800000u;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(esp+48);
edx=(esp+12);
x1=v_d(M32(esp,24));
MF(esp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,8));
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(esp+52);
M32(esp,8)=0x3f800000u;
M32(esp,52)=x0[0];
x0=v_d(M32(esp,32));
x1=S_mulss(x1,v_d(M32(eax,0)));
if((!(da>db))){ecx=edx;}
eax=M32(ebp,8);
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_subss(x1,v_d(M32(esp,56)));
x0=S_subss(x0,v_d(M32(esp,60)));
M32(eax,0)=x1[0];
M32(eax,4)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e04a8:;
eax=M32(ebp,8);
M32(eax,0)=x2[0];
M32(eax,4)=x3[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e04bc:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e04e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e04e0:;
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
esp-=4;M32(esp,0)=0x27d89d6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x278u;
eax=ecx;
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e152f;}
L17e0521:;
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e152f;}
L17e052c:;
esi=M32(edi,12);
CP(0x17e0534)g_esp=esp;eax=f_17c15f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e152f;}
L17e0553:;
eax=M32(edi,236);
x1=(V){0,0,0,0};
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x54u,0)=x1[0];
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e05a3;}
L17e0573:;
switch(eax){case 0:goto L17e057a;case 1:goto L17e0586;case 2:goto L17e058d;case 3:goto L17e0599;default:BADJMP(0x17e0573,eax);}
L17e057a:;
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x54u,0)=x1[0];
goto L17e05a3;
L17e0586:;
M32(ebp-0x54u,0)=x1[0];
goto L17e059e;
L17e058d:;
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x54u,0)=x0[0];
goto L17e05a3;
L17e0599:;
M32(ebp-0x54u,0)=x0[0];
L17e059e:;
M32(ebp-0x50u,0)=x0[0];
L17e05a3:;
{u32 a=M32(edi,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e05bb;}
L17e05ac:;
x2=x0;
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x38u,0)=x1[0];
goto L17e05cb;
L17e05bb:;
x2=(V){0,0,0,0};
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x58u,0)=x2[0];
x1=x0;
L17e05cb:;
x3=x0;
eax=(ebp-0xccu);
x3=S_subss(x3,x2);
ecx=edi;
x0=S_subss(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=x3[0];
M32(ebp-0x60u,0)=x0[0];
CP(0x17e05ee)g_esp=esp;eax=f_17c0060(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,8);
eax=(ebp-0x7cu);
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x17e0601)g_esp=esp;eax=f_17c1500(ecx,0);esp+=16;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
x0=MV(edi,220);
eax=(ebp-0x74u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x130u,0)=x0;
CP(0x17e0623)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x4=v_d(M32(ebp-0x5cu,0));
esp=esp-0x8u;
x0=v_d(M32(ebp-0x60u,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
x4=S_mulss(x4,v_d(M32(esi,0)));
x3=v_d(M32(ebp-0x60u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x78u,0)));
x2=v_d(M32(ebp-0x58u,0));
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
x7=v_d(M32(ebp-0x38u,0));
x7=S_mulss(x7,v_d(M32(ebp-0x78u,0)));
x3=S_addss(x3,x0);
x6=v_d(M32(ebp-0x38u,0));
x6=S_mulss(x6,v_d(M32(ebp-0x70u,0)));
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
M32(ebp-0xb0u,0)=x7[0];
x7=v_d(M32(ebp-0x60u,0));
x7=S_mulss(x7,v_d(M32(ebp-0x70u,0)));
x7=S_addss(x7,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
x2=S_mulss(x2,v_d(M32(esi,0)));
x6=S_addss(x6,x0);
M32(ebp-0xa0u,0)=x7[0];
x0=v_d(M32(ebp-0x38u,0));
x1=x7;
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,x4);
x4=x7;
x4=S_addss(x4,x3);
M32(ebp-0x9cu,0)=x6[0];
x2=S_addss(x2,x0);
x0=x6;
x0=S_addss(x0,v_d(M32(ebp-0xb0u,0)));
x1=S_divss(x1,x4);
x2=S_addss(x2,x6);
M32(ebp-0xa4u,0)=x4[0];
x1=S_addss(x1,v_d(M32(0x398f80cu,0)));
x2=S_divss(x2,x0);
M32(ebp-0x14u,0)=x1[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
M32(ebp-0x18u,0)=x2[0];
CP(0x17e0712)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
MF(ebp-0x44u,0)=(float)ST(0);fp_pop();
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e0732)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x44u,0));
esp=esp+0x8u;
eax=M32(edi,200);
M32(ebp-0x48u,0)=x2[0];
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x14u,0));
M32(ebp-0x4cu,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e0777;}
L17e0756:;
x0=v_d(eax);
ecx=(ebp-0x4cu);
x0=S_cvtdq2ps(x0,x0);
eax=(ebp-0x14u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
M32(ebp-0x4cu,0)=x1[0];
L17e0777:;
{double a=v_f(x2),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(ebp-0x3cu);
M32(ebp-0x40u,0)=0x3f800000u;
eax=(ebp-0x48u);
M32(ebp-0x3cu,0)=0x3f800000u;
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x40u);
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(eax,0));
eax=(ebp-0x4cu);
M32(ebp-0x14u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
M32(ebp-0x30u,0)=x1[0];
fp_push((double)MF(ebp-0x30u,0));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x48u,0)=x0[0];
CP(0x17e07cd)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e152f;}
L17e07d9:;
fp_push((double)MF(ebp-0x14u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e07e5)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e152f;}
L17e07f1:;
ecx=0;
M32(ebp-0x108u,0)=0x34u;
edx=0;
M32(ebp-0x1cu,0)=ecx;
edi=(ebp-0x104u);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x110u,0)=edi;
M32(ebp-0x10cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
eax=(ebp-0x278u);
esi=0;
M32(ebp-0x284u,0)=eax;
M32(ebp-0x280u,0)=esi;
M32(ebp-0x27cu,0)=0x10u;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x64u,0);
M8(ebp-0x4u,0)=0x1u;
eax=M32(eax,12);
ecx=M32(ecx,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x88u,0)=ecx;
ecx=esi;
M32(ebp-0x8cu,0)=eax;
if((fa==fb)){goto L17e0f37;}
L17e085e:;
edx=M32(ebp-0x88u,0);
L17e0864:;
eax=M32(eax,0);
eax=M32(eax,68);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e0f0e;}
L17e0874:;
esi=M32(eax,12);
CP(0x17e087c)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e0eff;}
L17e089b:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e08a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e0eff;}
L17e08b0:;
eax=M32(ebp-0x8cu,0);
x0=v_d(M32(ebp-0x7cu,0));
x2=v_d(M32(ebp-0x78u,0));
M32(ebp-0x2cu,0)=x0[0];
eax=M32(eax,0);
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x3cu,0)=x2[0];
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e09d5;}
L17e08e1:;
esi=M32(edi,12);
CP(0x17e08e9)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e09d5;}
L17e0908:;
eax=(ebp-0x118u);
ecx=(edi+264);
esp-=4;M32(esp,0)=eax;
CP(0x17e091a)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x114u,0);
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e094d;}
L17e0929:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e094d;}
L17e0933:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e0939)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e094a;}
L17e0943:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e094a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e094a:;
ecx=M32(ebp-0x24u,0);
L17e094d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e0972;}
L17e0951:;
x0=v_d(M32(ecx,124));
x1=v_d(M32(ecx,128));
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=x1[0];
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=x1[0];
L17e0972:;
eax=(ebp-0x120u);
ecx=(edi+272);
esp-=4;M32(esp,0)=eax;
CP(0x17e0984)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x11cu,0);
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e09b1;}
L17e0990:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e09b1;}
L17e099a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e09a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e09b1;}
L17e09aa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e09b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e09b1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e09d5;}
L17e09b5:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x40u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
CP(0x17e09ca)g_esp=esp;eax=f_17cace0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
goto L17e09df;
L17e09d5:;
x3=v_d(M32(ebp-0x2cu,0));
x4=v_d(M32(ebp-0x28u,0));
L17e09df:;
x0=v_d(M32(ebp-0x5cu,0));
esp=esp-0x8u;
x2=v_d(M32(ebp-0x60u,0));
x1=v_d(M32(ebp-0x38u,0));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_mulss(x0,x3);
x2=S_addss(x2,v_d(M32(ebp-0xa0u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xb0u,0));
x0=S_addss(x0,v_d(M32(ebp-0x9cu,0)));
x2=S_divss(x2,v_d(M32(ebp-0xa4u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x9cu,0)));
M32(ebp-0x14u,0)=x2[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
x1=S_divss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
CP(0x17e0a4f)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x18u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e0a5d)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
ecx=(ebp-0x68u);
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(ebp-0x80u);
M32(ebp-0x6cu,0)=0x3f800000u;
M32(ebp-0x68u,0)=0x3f800000u;
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x18u,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x84u,0)=x1[0];
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(ebp-0x6cu);
M32(ebp-0x80u,0)=x0[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x84u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x28u,0)=x2[0];
esp=esp+0x4u;
x0=v_d(M32(eax,0));
M32(ebp-0xacu,0)=x0[0];
fp_push((double)MF(ebp-0xacu,0));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x84u,0)=x0[0];
M32(ebp-0x80u,0)=x2[0];
CP(0x17e0adb)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e0eff;}
L17e0ae7:;
fp_push((double)MF(ebp-0x28u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e0af3)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e0eff;}
L17e0aff:;
edi=M32(ebp-0x110u,0);
x5=v_d(M32(ebp-0x30u,0));
esi=M32(ebp-0x34u,0);

L17e0b10:;
x7=v_d(M32(ebp-0xacu,0));
edx=0x1u;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
M32(ebp-0x2cu,0)=edx;
if((!(da>=db))){goto L17e0b3e;}
L17e0b25:;
x0=v_d(esi);
eax=0;
x0=S_cvtdq2ps(x0,x0);
edx=(u8)edx;
x0=S_addss(x0,x7);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){edx=eax;}
M32(ebp-0x2cu,0)=edx;
L17e0b3e:;
x6=v_d(esi);
eax=(ebp-0x14u);
x6=S_cvtdq2ps(x6,x6);
M32(ebp-0x24u,0)=esi;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
esi=(ebp-0x4cu);
x3=x6;
M32(ebp-0x18u,0)=x6[0];
x3=S_addss(x3,x7);
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
M32(ebp-0x14u,0)=x3[0];
M32(ebp-0x44u,0)=x3[0];
if((!(da>db))){esi=eax;}
eax=M32(ebp-0x24u,0);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L17e0bef;}
L17e0b78:;
ecx=M32(ebp-0x1cu,0);
x4=x0;
x1=v_d(M32(ebp-0x28u,0));
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
x1=S_addss(x1,x2);

L17e0b90:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L17e0bcb;}
L17e0b95:;
esi=S_tt(v_f(x5));
eax=esi;
eax=eax*M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x24u,0);
L17e0ba2:;
{u32 a=eax,b=M32(ebp-0x10cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L17e0bb9;}
L17e0baa:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e0be8;}
L17e0bae:;
{u8 a=M8(eax+edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e0be8;}
L17e0bb4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x2cu,0)=edx;
L17e0bb9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+esi;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17e0ba2;}
L17e0bc8:;
eax=M32(ebp-0x24u,0);
L17e0bcb:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e0ecd;}
L17e0bd3:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17e0bfc;}
L17e0be3:;
ecx=M32(ebp-0x1cu,0);
goto L17e0b90;
L17e0be8:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L17e0ecd;
L17e0bef:;
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
M32(ebp-0x2cu,0)=edx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e0ecd;}
L17e0bfc:;
eax=M32(ebp-0x8cu,0);
x2=v_d(M32(ebp-0x28u,0));
ecx=M32(ebp-0x27cu,0);
esi=S_tt(v_f(x2));
edx=M32(eax,0);
eax=M32(ebp-0x280u,0);
edi=S_tt(v_f(x7));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e0d4e;}
L17e0c25:;
M32(ebp-0xc4u,0)=edx;
edx=M32(ebp-0x34u,0);
M32(ebp-0xb4u,0)=esi;
esi=(eax+1);
M32(ebp-0xc0u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x284u,0);
M32(ebp-0xbcu,0)=edx;
M32(ebp-0xb8u,0)=edi;
if((fa<=fb)){goto L17e0d35;}
L17e0c5d:;
edx=(ebp-0xc4u);
M8(ebp-0x1du,0)=0x0u;
eax=(eax+eax*4);
eax=(esi+eax*4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e0c96;}
L17e0c71:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17e0c96;}
L17e0c75:;
ecx=edx;
M8(ebp-0x1du,0)=0x1u;
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x27cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
goto L17e0c99;
L17e0c96:;
edi=edi|0xffffffffu;
L17e0c99:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e1544;}
L17e0ca2:;
eax=(ecx*2+1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x14u,0);}
M32(ebp-0x14u,0)=eax;
edx=(eax+eax*4);
eax=(ebp-0x278u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e0cec;}
L17e0cc3:;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x17e0cc9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x280u,0);
esp=esp+0x4u;
esi=eax;
ecx=(ecx+ecx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x284u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x17e0ce7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L17e0cf5;
L17e0cec:;
ecx=esi;
SG(ebx);CP(0x17e0cf3)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L17e0cf5:;
{u8 a=M8(ebp-0x1du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
x3=v_d(M32(ebp-0x44u,0));
x5=v_d(M32(ebp-0x30u,0));
x6=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x28u,0));
edx=M32(ebp-0x1cu,0);
M32(ebp-0x284u,0)=esi;
M32(ebp-0x27cu,0)=eax;
if((fa==fb)){goto L17e0d2f;}
L17e0d21:;
eax=(edi+edi*4);
edi=(esi+eax*4);
eax=M32(ebp-0x280u,0);
goto L17e0d3b;
L17e0d2f:;
eax=M32(ebp-0x280u,0);
L17e0d35:;
edi=(ebp-0xc4u);
L17e0d3b:;
x0=MV(edi,0);
ecx=(eax+eax*4);
MV(esi+ecx*4,0)=x0;
eax=M32(edi,16);
M32(esi+ecx*4,16)=eax;
goto L17e0d70;
L17e0d4e:;
ecx=(eax+eax*4);
eax=M32(ebp-0x284u,0);
M32(eax+ecx*4,0)=edx;
edx=M32(ebp-0x34u,0);
M32(eax+ecx*4,4)=edx;
edx=M32(ebp-0x1cu,0);
M32(eax+ecx*4,8)=edx;
M32(eax+ecx*4,12)=edi;
M32(eax+ecx*4,16)=esi;
L17e0d70:;
{u32 t=(ebp-0x280u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebp-0x4cu);
ecx=M32(ebp-0x34u,0);
esi=(ebp-0x18u);
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=x3[0];
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L17e0ec4;}
L17e0d9a:;
x1=v_d(edx);
x0=x2;
x2=v_d(M32(eax,0));
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x94u,0)=x2[0];
x0=S_addss(x0,x1);
M32(ebp-0x90u,0)=x1[0];
M32(ebp-0x24u,0)=x0[0];
L17e0dc1:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esi=edx;
M32(ebp-0x18u,0)=esi;
if((!(da>db))){goto L17e0eab;}
L17e0dcf:;
x1=v_d(M32(ebp-0x24u,0));
eax=S_tt(v_f(x5));
edx=edx*eax;
M32(ebp-0xa8u,0)=eax;
edx=edx+ecx;
M32(ebp-0x44u,0)=edx;
edi=(edx+1);

L17e0df0:;
ecx=M32(ebp-0x10cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L17e0e63;}
L17e0dfa:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L17e0e63;}
L17e0dfe:;
if((ca>=cb)){goto L17e0e08;}
L17e0e00:;
eax=ecx;
eax=eax-edi;
ecx=ecx-eax;
goto L17e0e5d;
L17e0e08:;
esi=edi;
esi=esi-ecx;
eax=(esi+ecx);
{u32 a=eax,b=M32(ebp-0x108u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e0e32;}
L17e0e17:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x110u);
CP(0x17e0e2c)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10cu,0);
L17e0e32:;
eax=M32(ebp-0x110u,0);
eax=eax+ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e0e50;}
L17e0e3e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x17e0e47)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10cu,0);
esp=esp+0xcu;
L17e0e50:;
x1=v_d(M32(ebp-0x24u,0));
ecx=ecx+esi;
edx=M32(ebp-0x44u,0);
esi=M32(ebp-0x18u,0);
L17e0e5d:;
M32(ebp-0x10cu,0)=ecx;
L17e0e63:;
eax=M32(ebp-0x110u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp-0xa8u,0);
M32(ebp-0x18u,0)=esi;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M8(edx+eax,0)=0x1u;
edx=edx+M32(ebp-0xa8u,0);
M32(ebp-0x44u,0)=edx;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17e0df0;}
L17e0e90:;
x5=v_d(M32(ebp-0x30u,0));
x1=v_d(M32(ebp-0x90u,0));
x2=v_d(M32(ebp-0x94u,0));
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
L17e0eab:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(ebp-0x24u,0));
if((da>db)){goto L17e0dc1;}
L17e0ec4:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x110u,0);
L17e0ecd:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L17e0ee4;}
L17e0ee0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
L17e0ee4:;
esi=0;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){esi=eax;}
M32(ebp-0x34u,0)=esi;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e0b10;}
L17e0ef7:;
edx=M32(ebp-0x88u,0);
goto L17e0f13;
L17e0eff:;
edx=M32(ebp-0x88u,0);
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x110u,0);
L17e0f0e:;
x5=v_d(M32(ebp-0x30u,0));
L17e0f13:;
eax=M32(ebp-0x8cu,0);
eax=eax+0x8u;
M32(ebp-0x8cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e0864;}
L17e0f2a:;
esi=M32(ebp-0x280u,0);
edx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L17e0f3e;}
L17e0f37:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
L17e0f3e:;
x4=v_d(M32(ebp-0x38u,0));
eax=(ecx+1);
x0=v_d(M32(ebp-0x60u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=v_d(M32(ebp-0x58u,0));
edx=(ebp-0x3cu);
x3=v_d(M32(ebp-0x5cu,0));
if(((i32)fr<=0)){eax=ecx;}
ecx=M32(ebp-0x64u,0);
x4=S_mulss(x4,x5);
M32(ebp-0x40u,0)=0x0u;
x1=v_d(eax);
eax=(ebp-0x68u);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x3cu,0)=0x0u;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x1=v_d(M32(ebp-0x74u,0));
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x7cu,0));
M32(ecx,188)=x0[0];
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x70u,0));
x3=S_addss(x3,x2);
x2=v_d(M32(ebp-0x78u,0));
x0=S_addss(x0,x2);
M32(ecx,192)=x2[0];
x2=(V){0,0,0,0};
M32(ecx,200)=x4[0];
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x4);
x1=S_subss(x1,v_d(M32(ebp-0x74u,0)));
M32(ecx,196)=x3[0];
x0=S_subss(x0,v_d(M32(ebp-0x70u,0)));
M32(ebp-0x6cu,0)=x1[0];
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp-0x68u,0)=x0[0];
if((!(da>db))){eax=edx;}
edx=(ebp-0x40u);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x6cu);
M32(ecx,124)=x4[0];
if((!(da>db))){eax=edx;}
edx=(ecx+120);
x3=v_d(M32(eax,0));
M32(edx,0)=x3[0];
eax=M32(ecx,160);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e1074;}
L17e101c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e1055;}
L17e1021:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e1096;}
L17e1026:;
edx=(ecx+112);
{double a=v_f(x4),b=MF(edx,4);da=a;db=b;}
eax=(ecx+124);
ecx=(edx+4);
if((da>db)){ecx=eax;}
eax=M32(ebp-0x64u,0);
{double a=v_f(x3),b=MF(edx,0);da=a;db=b;}
eax=(eax+120);
x1=v_d(M32(ecx,0));
if((da>db)){edx=eax;}
x0=v_d(M32(edx,0));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
goto L17e1096;
L17e1055:;
x0=v_d(M32(ecx,116));
eax=(ecx+116);
ecx=ecx+0x7cu;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=M32(ebp-0x64u,0);
x1=v_d(M32(ecx,0));
x0=v_d(M32(eax,112));
goto L17e108d;
L17e1074:;
x1=v_d(M32(ecx,116));
eax=edx;
x0=v_d(M32(ecx,112));
ecx=ecx+0x70u;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
L17e108d:;
M32(edx,4)=x1[0];
M32(edx,0)=x0[0];
L17e1096:;
eax=M32(ebx,8);
x0=x3;
x2=v_d(M32(ebp-0xc8u,0));
x5=v_d(M32(ebp-0xccu,0));
x6=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xccu,0)));
ecx=M32(ebp-0x284u,0);
x5=S_mulss(x5,v_d(M32(eax,0)));
x6=S_mulss(x6,v_d(M32(eax,4)));
eax=(esi+esi*4);
eax=(ecx+eax*4);
x2=S_mulss(x2,x4);
x5=S_subss(x5,x0);
M32(ebp-0x14u,0)=eax;
x6=S_subss(x6,x2);
M32(ebp-0xa0u,0)=x5[0];
M32(ebp-0x9cu,0)=x6[0];
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e14f2;}
L17e10f3:;
x5=v_d(M32(ebp-0x50u,0));
edi=ecx;
x2=v_d(M32(0x398fe6cu,0));
x0=x5;
x7=v_d(M32(ebp-0x54u,0));
x0=S_addss(x0,x5);
x6=x2;
x1=x7;
x1=S_addss(x1,x7);
x6=S_subss(x6,x0);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_subss(x2,x1);
M32(ebp-0xa8u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x4);
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x90u,0)=x2[0];
M32(ebp-0xa4u,0)=x0[0];

L17e1150:;
x1=v_d(M32(ebp-0x58u,0));
ecx=(ebp-0x94u);
x2=v_d(M32(ebp-0x38u,0));
eax=(ebp-0x68u);
x0=(V){0,0,0,0};
x3=v_d(M32(ebp-0x5cu,0));
x0=S_cvtsi2ss(x0,(i32)M32(edi,4));
esi=M32(edi,0);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
x4=v_d(M32(ebp-0x60u,0));
x1=S_mulss(x1,x0);
x7=v_d(M32(ebp-0x74u,0));
x2=S_mulss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edi,8));
x7=S_addss(x7,v_d(M32(ebp-0x7cu,0)));
x5=v_d(M32(ebp-0x70u,0));
x5=S_addss(x5,v_d(M32(ebp-0x78u,0)));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x0=x7;
x3=S_addss(x3,x1);
x1=x5;
x4=S_addss(x4,x2);
x2=v_d(M32(ebp-0x38u,0));
x0=S_mulss(x0,x3);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)M32(edi,16));
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0x90u,0));
x1=S_mulss(x1,x4);
x4=v_d(M32(ebp-0xa8u,0));
x4=S_addss(x4,x6);
x6=v_d(M32(ebp-0xa4u,0));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0x54u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x7cu,0)));
x4=S_subss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edi,12));
x6=S_subss(x6,x1);
x1=v_d(M32(ebp-0x58u,0));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x0=x3;
x3=S_mulss(x3,v_d(M32(ebp-0x60u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x3=S_addss(x3,x2);
x4=S_addss(x4,v_d(M32(ebp-0xa0u,0)));
x0=S_addss(x0,x1);
x6=S_addss(x6,v_d(M32(ebp-0x9cu,0)));
x5=S_mulss(x5,x3);
x7=S_mulss(x7,x0);
x0=(V){0,0,0,0};
x5=S_subss(x5,v_d(M32(ebp-0x70u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x74u,0)));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
M32(ebp-0x6cu,0)=x7[0];
M32(ebp-0x68u,0)=x5[0];
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x98u);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x6cu);
x0=v_d(M32(esi,72));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
if((!(da>db))){eax=ecx;}
x2=v_d(M32(eax,0));
x1=S_addss(x1,x6);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e12cc;}
L17e12ba:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e1356;}
L17e12cc:;
M32(esi,72)=x2[0];
M32(esi,76)=x1[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e1356;}
L17e12df:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e12ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
M32(ebp-0x3cu,0)=0x0u;
CP(0x17e1308)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e132a;}
L17e1313:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e1325;}
L17e131e:;
CP(0x17e1323)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e132a;
L17e1325:;
CP(0x17e132a)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e132a:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1356;}
L17e1335:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1356;}
L17e133f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e1345)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1356;}
L17e134f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e1356)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e1356:;
esi=M32(edi,0);
x1=v_d(M32(0x398fc00u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e1380;}
L17e136e:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e141b;}
L17e1380:;
M32(esi,80)=0x3f000000u;
M32(esi,84)=0x3f000000u;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e141b;}
L17e139b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e13aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x84u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
M32(ebp-0x80u,0)=0x0u;
CP(0x17e13ca)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x84u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e13ef;}
L17e13d8:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e13ea;}
L17e13e3:;
CP(0x17e13e8)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e13ef;
L17e13ea:;
CP(0x17e13ef)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e13ef:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x80u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e141b;}
L17e13fa:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e141b;}
L17e1404:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e140a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e141b;}
L17e1414:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e141b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e141b:;
esi=M32(edi,0);
x2=(V){0,0,0,0};
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e14bf;}
L17e1435:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e14bf;}
L17e1448:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e1457)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
M32(ebp-0x48u,0)=0x0u;
CP(0x17e1471)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1493;}
L17e147c:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e148e;}
L17e1487:;
CP(0x17e148c)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e1493;
L17e148e:;
CP(0x17e1493)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e1493:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e14bf;}
L17e149e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e14bf;}
L17e14a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e14ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e14bf;}
L17e14b8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e14bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e14bf:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e14db;}
L17e14d1:;
ecx=ecx|0x4u;
M16(edx,168)=(u16)ecx;
L17e14db:;
x6=v_d(M32(ebp-0x18u,0));
edi=edi+0x14u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e1150;}
L17e14ec:;
edi=M32(ebp-0x110u,0);
L17e14f2:;
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x278u);
eax=M32(ebp-0x284u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e1515;}
L17e1506:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17e150c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x110u,0);
esp=esp+0x4u;
L17e1515:;
eax=(ebp-0x104u);
M32(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e152f;}
L17e1526:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x17e152c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e152f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17e1544:;
ecx=(ebp-0x12cu);
CP(0x17e154f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
CP(0x17e1560)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17e1560);
}
u32 f_17e1570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e1570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8a15u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1773;}
L17e1598:;
edi=M32(ebx,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1773;}
L17e15a3:;
esi=M32(edi,12);
CP(0x17e15ab)g_esp=esp;eax=f_17c15f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e1773;}
L17e15ca:;
x1=v_d(M32(ebx,188));
{double a=v_f(x1),b=MF(edi,248);da=a;db=b;}
x0=v_d(M32(ebx,192));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
esi=esi|0xffffffffu;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e15fb;}
L17e15ea:;
{double a=v_f(x0),b=MF(edi,252);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e16a4;}
L17e15fb:;
edx=edi;
M32(edi,248)=x1[0];
ecx=(ebp-0x28u);
M32(edi,252)=x0[0];
CP(0x17e1615)g_esp=esp;eax=f_f28470(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
CP(0x17e1625)g_esp=esp;eax=f_f8ca40(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e164a;}
L17e163a:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x14u,0);
L17e164a:;
M32(ebp-0x30u,0)=0x40f4bb4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1663;}
L17e1655:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1663;}
L17e165e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e1663)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e1663:;
ecx=M32(ebp,8);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0x17e1673)g_esp=esp;eax=f_175c520(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1688;}
L17e167a:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1688;}
L17e1683:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e1688)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e1688:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e16a4;}
L17e1696:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e16a4;}
L17e169f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e16a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e16a4:;
x1=v_d(M32(ebx,196));
{double a=v_f(x1),b=MF(edi,240);da=a;db=b;}
x0=v_d(M32(ebx,200));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e16d2;}
L17e16c1:;
{double a=v_f(x0),b=MF(edi,244);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e1773;}
L17e16d2:;
edx=edi;
M32(edi,240)=x1[0];
ecx=(ebp-0x34u);
M32(edi,244)=x0[0];
CP(0x17e16ec)g_esp=esp;eax=f_f28470(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0x2u;
CP(0x17e16fc)g_esp=esp;eax=f_f8ca40(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1721;}
L17e1711:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x1cu,0);
L17e1721:;
M32(ebp-0x24u,0)=0x40f4b80u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e173a;}
L17e172c:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e173a;}
L17e1735:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e173a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e173a:;
ecx=M32(ebp,8);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
CP(0x17e174a)g_esp=esp;eax=f_175c520(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e175f;}
L17e1751:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e175f;}
L17e175a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e175f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e175f:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1773;}
L17e1766:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e1773;}
L17e176e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e1773)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e1773:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e1790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e1790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8a40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
eax=ecx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2006;}
L17e17bd:;
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2006;}
L17e17c8:;
esi=M32(edi,12);
CP(0x17e17d0)g_esp=esp;eax=f_17be000(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2006;}
L17e17ef:;
{u32 a=M32(edi,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fe6cu,0));
if((fa!=fb)){goto L17e180d;}
L17e1800:;
x2=(V){0,0,0,0};
x0=x1;
M32(ebp-0x4cu,0)=x2[0];
goto L17e1818;
L17e180d:;
x0=(V){0,0,0,0};
M32(ebp-0x4cu,0)=x1[0];
x2=x1;
L17e1818:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x3=x1;
M32(ebp-0x40u,0)=x0[0];
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x3=S_subss(x3,x0);
ecx=edi;
x0=x1;
eax=(ebp-0x64u);
x0=S_subss(x0,x2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x48u,0)=x0[0];
CP(0x17e1846)g_esp=esp;eax=f_17c1500(ecx,0);esp+=16;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x6cu);
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x17e1857)g_esp=esp;eax=f_17c1590(ecx,0);esp+=16;ecx=RG(ecx);
x0=v_d(M32(ebp-0x44u,0));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x6=v_d(M32(ebp-0x48u,0));
x6=S_mulss(x6,v_d(M32(ebp,16)));
x5=v_d(M32(ebp-0x48u,0));
x5=S_mulss(x5,v_d(M32(ebp-0x60u,0)));
x7=v_d(M32(ebp-0x4cu,0));
x6=S_addss(x6,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
x2=v_d(M32(ebp-0x40u,0));
x5=S_addss(x5,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x60u,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
x1=v_d(M32(ebp-0x3cu,0));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(ebp-0x44u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x6cu,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x6cu,0)));
x2=S_mulss(x2,v_d(M32(ebp,12)));
M32(ebp-0x74u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x68u,0)));
x3=v_d(M32(ebp-0x74u,0));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp,16)));
x2=S_addss(x2,x0);
M32(ebp-0x70u,0)=x1[0];
x0=v_d(M32(ebp-0x70u,0));
x0=S_addss(x0,v_d(M32(ebp-0x3cu,0)));
x2=S_addss(x2,x1);
x1=x3;
x1=S_addss(x1,x6);
x3=S_addss(x3,x5);
x2=S_divss(x2,x0);
x1=S_divss(x1,x3);
M32(ebp-0x90u,0)=x3[0];
x1=S_addss(x1,v_d(M32(0x398f80cu,0)));
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x10u,0)=x1[0];
fp_push((double)MF(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e1949)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,v_d(M32(0x398f80cu,0)));
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
M32(ebp-0x10u,0)=x0[0];
fp_push((double)MF(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e1969)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
esp=esp+0x8u;
x1=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x30u,0));
eax=M32(edi,200);
M32(ebp-0x54u,0)=x1[0];
M32(ebp-0x50u,0)=x2[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e19ae;}
L17e198d:;
x0=v_d(eax);
ecx=(ebp-0x54u);
x0=S_cvtdq2ps(x0,x0);
eax=(ebp-0x10u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x10u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
M32(ebp-0x54u,0)=x1[0];
L17e19ae:;
{double a=v_f(x2),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(ebp-0x34u);
M32(ebp-0x38u,0)=0x3f800000u;
eax=(ebp-0x50u);
M32(ebp-0x34u,0)=0x3f800000u;
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x38u);
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(eax,0));
eax=(ebp-0x54u);
M32(ebp-0x10u,0)=x0[0];
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(ebp-0x28u,0)=x0[0];
fp_push((double)MF(ebp-0x28u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e19fa)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e2006;}
L17e1a06:;
fp_push((double)MF(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e1a12)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e2006;}
L17e1a1e:;
ecx=0;
edi=0;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x8cu,0)=ebx;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebp-0x1cu,0);
edx=M32(eax,16);
eax=M32(eax,12);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e1f39;}
L17e1a5a:;
esi=edx;
goto L17e1a63;
L17e1a60:;
eax=M32(ebp-0x30u,0);
L17e1a63:;
eax=M32(eax,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1f08;}
L17e1a73:;
esi=M32(eax,12);
CP(0x17e1a7b)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e1f0f;}
L17e1a9a:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e1aa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e1f0f;}
L17e1aaf:;
eax=M32(ebp-0x30u,0);
x1=v_d(M32(ebp-0x64u,0));
x0=v_d(M32(ebp-0x60u,0));
M32(ebp-0x1cu,0)=x1[0];
eax=M32(eax,0);
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x34u,0)=x0[0];
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1be7;}
L17e1ae0:;
esi=M32(eax,12);
CP(0x17e1ae8)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e1be7;}
L17e1b07:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x108u;
CP(0x17e1b1c)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x9cu,0);
ecx=M32(eax,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1b4f;}
L17e1b2b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1b4f;}
L17e1b35:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e1b3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1b4c;}
L17e1b45:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e1b4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e1b4c:;
ecx=M32(ebp-0x20u,0);
L17e1b4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1b74;}
L17e1b53:;
x0=v_d(M32(ecx,124));
x1=v_d(M32(ecx,128));
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x34u,0)=x1[0];
L17e1b74:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+272);
CP(0x17e1b89)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xa4u,0);
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1bbc;}
L17e1b98:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1bbc;}
L17e1ba2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e1ba8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e1bb9;}
L17e1bb2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e1bb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e1bb9:;
ecx=M32(ebp-0x10u,0);
L17e1bbc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1be7;}
L17e1bc0:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0x17e1bd4)g_esp=esp;eax=f_17cace0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
L17e1be7:;
x0=v_d(M32(ebp-0x4cu,0));
esp=esp-0x8u;
x1=v_d(M32(ebp-0x40u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x70u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x70u,0)));
x1=S_divss(x1,x0);
M32(ebp-0x10u,0)=x1[0];
fp_push((double)MF(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e1c25)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x1=v_d(M32(ebp-0x48u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp-0x74u,0)));
x1=S_divss(x1,v_d(M32(ebp-0x90u,0)));
M32(ebp-0x10u,0)=x1[0];
fp_push((double)MF(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e1c5d)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(ebp-0x20u,0));
ecx=(ebp-0x5cu);
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(ebp-0x7cu);
M32(ebp-0x5cu,0)=0x3f800000u;
M32(ebp-0x58u,0)=0x3f800000u;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x10u,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x7cu,0)=x0[0];
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
ecx=(ebp-0x58u);
M32(ebp-0x78u,0)=x1[0];
x0=v_d(M32(eax,0));
eax=(ebp-0x78u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x20u,0)=x0[0];
fp_push((double)MF(ebp-0x20u,0));
esp=esp+0x4u;
M32(ebp-0x18u,0)=x0[0];
x1=v_d(M32(eax,0));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x7cu,0)=x0[0];
M32(ebp-0x78u,0)=x1[0];
CP(0x17e1cd1)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e1f0f;}
L17e1cdd:;
fp_push((double)MF(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e1ce9)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x28u,0));
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L17e1f14;}
L17e1cfa:;
x6=v_d(M32(ebp-0x10u,0));
eax=M32(ebp-0x14u,0);
L17e1d02:;
x1=v_d(M32(ebp-0x18u,0));
edx=(edx&0xffffff00u)|(u8)(0x1u);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ebp-0x50u,0)=edi;
if((!(da>=db))){goto L17e1d27;}
L17e1d11:;
x0=v_d(eax);
eax=0;
x0=S_cvtdq2ps(x0,x0);
edx=(u8)edx;
x0=S_addss(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){edx=eax;}
L17e1d27:;
esi=M32(ebp-0x14u,0);
x0=x1;
x3=x2;
M32(ebp-0x10u,0)=esi;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=esi;
x5=v_d(esi);
x5=S_cvtdq2ps(x5,x5);
x0=S_addss(x0,x5);
x3=S_minss(x3,x0);
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
M32(ebp-0x94u,0)=x3[0];
if((!(da>db))){goto L17e1e1d;}
L17e1d57:;
x4=v_d(edi);
x4=S_cvtdq2ps(x4,x4);
x1=x4;
x1=S_addss(x1,x6);
L17e1d65:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L17e1dbd;}
L17e1d6a:;
eax=S_tt(v_f(x2));
esi=eax;
esi=esi*M32(ebp-0x24u,0);
esi=esi+ecx;
ecx=M32(ebp-0x80u,0);

L17e1d80:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L17e1dab;}
L17e1d84:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e1e19;}
L17e1d8c:;
edx=esi;
ecx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x1fu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebx+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e1e19;}
L17e1da2:;
ecx=M32(ebp-0x80u,0);
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=S_tt(v_f(x2));
L17e1dab:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17e1d80;}
L17e1dba:;
ecx=M32(ebp-0x10u,0);
L17e1dbd:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e1de1;}
L17e1dc1:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17e1d65;}
L17e1dd4:;
esi=M32(ebp-0x14u,0);
L17e1dd7:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
ecx=esi;
M32(ebp-0x1cu,0)=ecx;
if((da>db)){goto L17e1e25;}
L17e1de1:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(ecx);
edi=(esi+1);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){edi=esi;}
eax=0;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp-0x24u,0)=edi;
if((!(da>=db))){eax=ecx;}
M32(ebp-0x14u,0)=eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e1d02;}
L17e1e0e:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=edi;
goto L17e1f14;
L17e1e19:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L17e1de1;
L17e1e1d:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e1de1;}
L17e1e23:;
goto L17e1dd7;
L17e1e25:;
eax=M32(ebp-0x24u,0);
x1=v_d(edi);
edi=M32(ebp-0x80u,0);
x1=S_cvtdq2ps(x1,x1);
x0=x1;
M32(ebp-0x98u,0)=x1[0];
x0=S_addss(x0,x6);
M32(ebp-0x18u,0)=x0[0];
L17e1e46:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x10u,0)=eax;
if((!(da>db))){goto L17e1ec8;}
L17e1e4e:;
x1=v_d(M32(ebp-0x18u,0));
ecx=S_tt(v_f(x2));
esi=ecx;
M32(ebp-0x20u,0)=ecx;
esi=esi*eax;
esi=esi+M32(ebp-0x1cu,0);
L17e1e62:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L17e1e84;}
L17e1e66:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x17e1e76)g_esp=esp;eax=f_71e260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8cu,0);
x1=v_d(M32(ebp-0x18u,0));
edi=M32(ebp-0x80u,0);
L17e1e84:;
edx=esi;
ecx=esi;
esi=esi+M32(ebp-0x20u,0);
ecx=ecx&0x1fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(ebx+edx*4,0);
{u32 n=ecx&31,a=eax;eax=a|(1u<<n);}
M32(ebx+edx*4,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L17e1e62;}
L17e1ead:;
x2=v_d(M32(ebp-0x28u,0));
x3=v_d(M32(ebp-0x94u,0));
x1=v_d(M32(ebp-0x98u,0));
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
L17e1ec8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(ebp-0x18u,0));
if((da>db)){goto L17e1e46;}
L17e1ee1:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(ecx);
edi=(eax+1);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){edi=eax;}
eax=0;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp-0x24u,0)=edi;
if((!(da>=db))){eax=ecx;}
M32(ebp-0x14u,0)=eax;
goto L17e1f14;
L17e1f08:;
x2=v_d(M32(ebp-0x28u,0));
goto L17e1f17;
L17e1f0f:;
x2=v_d(M32(ebp-0x28u,0));
L17e1f14:;
esi=M32(ebp-0x2cu,0);
L17e1f17:;
edx=M32(ebp-0x30u,0);
eax=edi;
ecx=M32(ebp-0x14u,0);
edx=edx+0x8u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e1a60;}
L17e1f2d:;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L17e1f36;}
L17e1f34:;
goto L17e1f40;
L17e1f36:;
ecx=M32(ebp-0x14u,0);
L17e1f39:;
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
L17e1f40:;
x3=v_d(M32(ebp-0x40u,0));
eax=(edi+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
x3=S_mulss(x3,x2);
esi=M32(ebp,8);
edx=(ebp-0x5cu);
if(((i32)fr<=0)){eax=edi;}
M32(ebp-0x38u,0)=0x0u;
edi=(ebp-0x58u);
M32(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x34u);
x1=v_d(eax);
eax=(ebp-0x38u);
x1=S_cvtdq2ps(x1,x1);
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x48u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x64u,0));
x0=S_addss(x0,v_d(M32(ebp-0x6cu,0)));
x3=S_mulss(x3,x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,x2);
x3=S_subss(x3,v_d(M32(ebp-0x6cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x60u,0));
x0=S_addss(x0,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x5cu,0)=x3[0];
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x1=S_subss(x1,v_d(M32(ebp-0x68u,0)));
if((da>db)){eax=edx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x58u,0)=x1[0];
eax=M32(eax,0);
if((da>db)){ecx=edi;}
M32(esi,0)=eax;
eax=M32(ecx,0);
M32(esi,4)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e1ff1;}
L17e1fdf:;
ecx=M32(ebp-0x84u,0);
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x17e1ff1)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17e1ff1:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L17e2006:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_17e2030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e2030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2328;}
L17e2043:;
edi=M32(ecx,68);
M32(esp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2328;}
L17e2052:;
esi=M32(edi,12);
CP(0x17e205a)g_esp=esp;eax=f_17be000(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2328;}
L17e2079:;
x0=MV(edi,204);
edi=M32(ebp,20);
eax=(esp+32);
esi=M32(ebp,16);
ecx=(esp+48);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
MV(esp,60)=x0;
CP(0x17e209b)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,12);
ecx=(esp+48);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
x0=MV(eax,220);
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
MV(esp,60)=x0;
CP(0x17e20bb)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,12);
edi=M32(edi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2308;}
L17e20c9:;
esi=M32(edi,12);
CP(0x17e20d1)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2308;}
L17e20f0:;
ecx=edi;
CP(0x17e20f7)g_esp=esp;eax=f_173d100(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2115;}
L17e20fb:;
ecx=edi;
CP(0x17e2102)g_esp=esp;eax=f_173d100(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,124);
eax=M32(eax,128);
M32(esp,16)=ecx;
M32(esp,20)=eax;
goto L17e2125;
L17e2115:;
M32(esp,16)=0x0u;
M32(esp,20)=0x0u;
L17e2125:;
eax=(esp+16);
x0=v_d(M32(eax,0));
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+44);
M32(esp,44)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+56);
M32(esp,52)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,292);CP(0x17e2157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(esp,36));
esp=esp-0x8u;
x0=S_addss(x0,v_d(M32(esp,36)));
x2=v_d(M32(esp,40));
x2=S_addss(x2,v_d(M32(esp,32)));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,24)=x2[0];
x0=S_divss(x0,x2);
M32(esp,16)=x0[0];
fp_push((double)MF(esp,16));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e21a0)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MF(esp,16)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,16));
MF(esp,16)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,16));
x0=S_maxss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,24)));
x0=S_subss(x0,v_d(M32(esp,32)));
x0=S_subss(x0,v_d(M32(esp,56)));
x0=S_subss(x0,v_d(M32(esp,64)));
M32(esp,16)=x0[0];
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,36)));
x0=S_divss(x0,v_d(M32(esp,20)));
M32(esp,24)=x0[0];
fp_push((double)MF(esp,24));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e21fc)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp,12);
esp=esp+0x8u;
MF(esp,16)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,16));
MF(esp,16)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,16));
x0=S_maxss(x0,v_d(M32(0x398fe6cu,0)));
edi=M32(eax,68);
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_subss(x0,v_d(M32(esp,28)));
x0=S_subss(x0,v_d(M32(esp,52)));
x0=S_subss(x0,v_d(M32(esp,60)));
M32(esp,12)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e22e8;}
L17e2245:;
esi=M32(edi,12);
CP(0x17e224d)g_esp=esp;eax=f_13fa6c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e22c8;}
L17e2268:;
eax=M32(edi,1560);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e22a6;}
L17e2273:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e229c;}
L17e2278:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e22e8;}
L17e227d:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e68u,0));
x1=x0;
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e229c:;
x1=v_d(M32(0x3990e68u,0));
goto L17e22ee;
L17e22a6:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e68u,0));
x1=v_d(M32(esp,12));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e22c8:;
eax=M32(ebp,8);
x0=v_d(M32(esp,8));
x1=v_d(M32(esp,12));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e22e8:;
x1=v_d(M32(esp,12));
L17e22ee:;
eax=M32(ebp,8);
x0=v_d(M32(esp,8));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e2308:;
eax=M32(ebp,8);
x0=v_d(M32(esp,32));
M32(eax,0)=x0[0];
x0=v_d(M32(esp,36));
M32(eax,4)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e2328:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e2340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e2340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e23b5;}
L17e2350:;
ebx=M32(edi,68);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e23b5;}
L17e2357:;
esi=M32(ebx,12);
CP(0x17e235f)g_esp=esp;eax=f_17c4d00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e23b5;}
L17e237a:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,180);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e239a;}
L17e2396:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L17e239a:;
eax=M32(edi,176);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
eax=M32(edi,180);
M32(ecx,4)=eax;
ecx=ebx;
CP(0x17e23b5)g_esp=esp;eax=f_17c3940(ecx,0);esp+=16;edx=RG(edx);
L17e23b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e23c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e23c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
eax=0;
ecx=M32(ecx,16);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e243f;}
L17e23db:;

L17e23e0:;
edi=M32(ebx,0);
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e2442;}
L17e23e7:;
edi=M32(edi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2427;}
L17e23ee:;
esi=M32(edi,12);
CP(0x17e23f6)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=eax;
eax=M16(edx,512);
esi=esi-eax;
eax=M16(edx,514);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2427;}
L17e2413:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e241f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e2427;}
L17e2423:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L17e2429;
L17e2427:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L17e2429:;
edx=M32(ebp-0x4u,0);
ebx=ebx+0x8u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(edx+1);
if(((i8)fr==0)){eax=edx;}
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e23e0;}
L17e243f:;
eax=eax|0xffffffffu;
L17e2442:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_17e2450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e2450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2518;}
L17e2460:;
edi=M32(ecx,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2518;}
L17e246b:;
esi=M32(edi,12);
CP(0x17e2473)g_esp=esp;eax=f_17c4d00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2518;}
L17e2492:;
x2=v_d(M32(ebp,8));
x1=v_d(M32(edi,388));
esi=M32(ebp,12);
x2=S_cvtdq2ps(x2,x2);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e24d8;}
L17e24aa:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e24d8;}
L17e24be:;
ecx=M32(edi,112);
esp-=4;M32(esp,0)=0x1u;
M32(edi,388)=x0[0];
CP(0x17e24d0)g_esp=esp;eax=f_173d9c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp,8));
x2=S_cvtdq2ps(x2,x2);
L17e24d8:;
x1=v_d(M32(edi,392));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e24f8;}
L17e24e5:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
M32(edi,392)=x0[0];
L17e24f8:;
x1=v_d(M32(edi,408));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e2518;}
L17e2505:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
M32(edi,408)=x0[0];
L17e2518:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_17e2520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e2520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(ebx,68);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e258d;}
L17e2531:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
CP(0x17e253a)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa>fb)){goto L17e258d;}
L17e2556:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e2562)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e258d;}
L17e2566:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x17e2570)g_esp=esp;eax=f_17e23c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e258d;}
L17e2575:;
ecx=M32(edi,16);
ecx=ecx-M32(edi,12);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e258d;}
L17e2583:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x17e258d)g_esp=esp;eax=f_17e2450(ecx,edx);esp+=12;edx=RG(edx);
L17e258d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e25a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e25a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
edi=M32(edi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e25ff;}
L17e25b1:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,12);
CP(0x17e25ba)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa>fb)){goto L17e25ff;}
L17e25d6:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e25e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e25ff;}
L17e25e6:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x17e25f0)g_esp=esp;eax=f_17e23c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e25ff;}
L17e25f5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x17e25ff)g_esp=esp;eax=f_17e2450(ecx,edx);esp+=12;edx=RG(edx);
L17e25ff:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e2610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e2610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x17e261e)g_esp=esp;eax=f_17e23c0(ecx,edx);esp+=8;edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e264d;}
L17e2625:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e263a;}
L17e262c:;
eax=M32(esi,16);
eax=eax-M32(esi,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e264d;}
L17e263a:;
eax=(u8)ecx;
ecx=esi;
eax=(eax*2-0x1u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x17e264d)g_esp=esp;eax=f_17e2450(ecx,edx);esp+=12;edx=RG(edx);
L17e264d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e2660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e2660:;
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
esp-=4;M32(esp,0)=0x27d8a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x68u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3422;}
L17e26a5:;
eax=M32(edi,68);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3422;}
L17e26b3:;
esi=M32(eax,12);
CP(0x17e26bb)g_esp=esp;eax=f_17c4d00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3422;}
L17e26da:;
{u32 a=M32(edi,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e26fa;}
L17e26e3:;
eax=M32(edi,16);
eax=eax-M32(edi,12);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e26fa;}
L17e26ee:;
x3=v_d(M32(edi,120));
x4=v_d(M32(edi,124));
goto L17e2704;
L17e26fa:;
x3=v_d(M32(edi,112));
x4=v_d(M32(edi,116));
L17e2704:;
ecx=M32(ebp-0x34u,0);
x2=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x48u,0)=x4[0];
M32(ebp-0x44u,0)=x3[0];
{u32 a=M32(ecx,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e2732;}
L17e2725:;
x6=(V){0,0,0,0};
x5=x1;
M32(ebp-0x28u,0)=x6[0];
goto L17e273d;
L17e2732:;
x5=(V){0,0,0,0};
M32(ebp-0x28u,0)=x1[0];
x6=x1;
L17e273d:;
eax=M32(ecx,140);
x0=x1;
M32(ebp-0x38u,0)=x5[0];
x0=S_subss(x0,x5);
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x40u,0)=x0[0];
x0=x1;
x0=S_subss(x0,x6);
M32(ebp-0x1cu,0)=x0[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e2787;}
L17e276a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e277d;}
L17e276e:;
x0=v_d(M32(0x398fc00u,0));
M32(ebp-0x30u,0)=x0[0];
goto L17e278f;
L17e277d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e2787;}
L17e2782:;
M32(ebp-0x30u,0)=x1[0];
L17e2787:;
x0=v_d(M32(0x398fc00u,0));
L17e278f:;
eax=M32(ecx,144);
M32(ebp-0x2cu,0)=x2[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e27b4;}
L17e279f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e27aa;}
L17e27a3:;
M32(ebp-0x2cu,0)=x0[0];
goto L17e27b4;
L17e27aa:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e27b4;}
L17e27af:;
M32(ebp-0x2cu,0)=x1[0];
L17e27b4:;
{u8 a=M8(0x3d12bc0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=x4;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,356));
x0=x3;
x0=S_mulss(x0,x5);
x4=x5;
M8(ebp-0x11u,0)=(u8)eax;
eax=M32(ebx,8);
x1=S_mulss(x1,x6);
esi=M32(ecx,364);
M32(ebp-0x58u,0)=x0[0];
M32(ebp-0x7cu,0)=esi;
x0=S_addss(x0,x1);
M32(ebp-0x5cu,0)=x1[0];
x1=v_d(M32(eax,12));
x1=S_subss(x1,v_d(M32(eax,4)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(eax,0)));
x4=S_mulss(x4,x0);
x0=x6;
x0=S_mulss(x0,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(eax,0)));
x4=S_addss(x4,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
M32(ebp-0x4cu,0)=x4[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,12)));
M32(ebp-0x78u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(eax,8)));
eax=M32(ecx,360);
M32(ebp-0x80u,0)=eax;
x1=S_addss(x1,x0);
M32(ebp-0x74u,0)=x1[0];
if((fa==fb)){goto L17e2890;}
L17e2857:;
fp_push((double)MF(ebp-0x20u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e2863)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L17e2890;}
L17e286b:;
x0=v_d(M32(ebp-0x80u,0));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
x1=v_d(M32(ebp-0x20u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e288b;}
L17e2882:;
x2=v_d(esi);
x2=S_cvtdq2ps(x2,x2);
goto L17e28a9;
L17e288b:;
x2=x1;
goto L17e28a9;
L17e2890:;
x2=v_d(M32(ebp-0x80u,0));
x1=v_d(M32(ebp-0x20u,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
L17e28a9:;
x0=v_d(M32(ebp-0x4cu,0));
esp=esp-0x8u;
M32(ebp-0x3cu,0)=x2[0];
x2=S_addss(x2,x1);
x0=S_divss(x0,x2);
M32(ebp-0x54u,0)=x2[0];
M32(ebp-0x4cu,0)=x0[0];
fp_push((double)MF(ebp-0x4cu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e28d3)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=v_d(M32(ebp-0x44u,0));
esp=esp+0x8u;
x3=v_d(M32(ebp-0x48u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x40u,0)=0x0u;
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
MF(ebp-0x4cu,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x4cu,0));
M32(ebp-0x20u,0)=x2[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x70u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,12);
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e29e1;}
L17e2919:;
edi=eax;

L17e2920:;
eax=M32(edi,0);
eax=M32(eax,68);
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e29d2;}
L17e2930:;
esi=M32(eax,12);
CP(0x17e2938)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e29c8;}
L17e2953:;
ecx=M32(ebp-0x60u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e2960)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x1cu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e29d2;}
L17e296e:;
x4=v_d(M32(ebp-0x38u,0));
x5=v_d(M32(ebp-0x28u,0));
x1=x4;
x0=x5;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e29af;}
L17e2997:;
x0=x4;
x1=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x2=S_addss(x2,x0);
x3=S_addss(x3,x1);
L17e29af:;
x2=S_addss(x2,v_d(M32(ebp-0x58u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x5cu,0)));
{u32 t=(ebp-0x40u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x3[0];
goto L17e29d2;
L17e29c8:;
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(ebp-0x1cu,0));
L17e29d2:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e2920;}
L17e29de:;
edi=M32(ebp-0x68u,0);
L17e29e1:;
esi=(edi+120);
M32(esi,0)=x2[0];
M32(esi,4)=x3[0];
eax=M32(edi,160);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e2a3f;}
L17e29f8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e2a22;}
L17e29fd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e2a61;}
L17e2a02:;
edx=(edi+112);
{double a=v_f(x3),b=MF(edx,4);da=a;db=b;}
ecx=(edx+4);
eax=(esi+4);
if((da>db)){ecx=eax;}
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
if((da>db)){edx=esi;}
x0=v_d(M32(edx,0));
goto L17e2a58;
L17e2a22:;
x0=v_d(M32(edi,116));
eax=(edi+116);
{double a=v_f(x0),b=MF(edi,124);da=a;db=b;}
ecx=(edi+124);
x0=v_d(M32(edi,112));
if((da>db)){ecx=eax;}
x1=v_d(M32(ecx,0));
goto L17e2a58;
L17e2a3f:;
x0=v_d(M32(edi,112));
ecx=(edi+112);
x1=v_d(M32(edi,116));
eax=esi;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
L17e2a58:;
M32(esi,4)=x1[0];
M32(esi,0)=x0[0];
L17e2a61:;
eax=M32(ebp-0x34u,0);
ecx=(ebp-0x80u);
eax=eax+0x15cu;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x60u,0)=eax;
CP(0x17e2a77)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,0);
M32(ebp-0x68u,0)=esi;
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2aa4;}
L17e2a83:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2aa4;}
L17e2a8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2a93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2aa4;}
L17e2a9d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2aa4:;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e2bb6;}
L17e2aae:;
ecx=M32(ebp-0x60u,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x17e2aba)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x7cu,0);
ecx=M32(eax,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2aea;}
L17e2ac6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2aea;}
L17e2ad0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2ad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2ae7;}
L17e2ae0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2ae7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2ae7:;
ecx=M32(ebp-0x20u,0);
L17e2aea:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2c3c;}
L17e2af2:;
esi=M32(ecx,12);
CP(0x17e2afa)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2c3c;}
L17e2b19:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x6cu);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x17e2b28)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0x9u;
M32(ebp-0x18u,0)=ecx;
ecx=ecx&0xfffffffeu;
M32(ebp-0x18u,0)=ecx;
esi=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x68u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2b79;}
L17e2b58:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2b79;}
L17e2b62:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2b68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2b79;}
L17e2b72:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2b79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2b79:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x1cu,0);
L17e2b7f:;
esi=M32(edi,180);
M32(edi,176)=eax;
M32(edi,180)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2bb6;}
L17e2b95:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2bb6;}
L17e2b9f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2ba5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2bb6;}
L17e2baf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2bb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2bb6:;
ecx=M32(edi,12);
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e2d96;}
L17e2bc2:;
eax=M32(edi,176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2bdb;}
L17e2bcc:;
esi=M32(ebp-0x34u,0);
eax=M32(eax,56);
{u32 a=eax,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e2d99;}
L17e2bdb:;
eax=M32(ecx,0);
eax=M32(eax,68);
M32(ebp-0x68u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2c4e;}
L17e2be7:;
esi=M32(eax,12);
CP(0x17e2bef)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e2c4e;}
L17e2c0a:;
ecx=M32(ebp-0x68u,0);
eax=(ebp-0x24u);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x17e2c19)g_esp=esp;eax=f_8025c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,4);
edx=M32(eax,0);
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=0x0u;
ecx=ecx|0x30u;
M32(eax,4)=0x0u;
eax=(ebp-0x64u);
M32(ebp-0x4cu,0)=edx;
goto L17e2c65;
L17e2c3c:;
esi=0;
M32(ebp-0x18u,0)=0x8u;
eax=0;
ecx=0;
goto L17e2b7f;
L17e2c4e:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x80u);
M32(ebp-0x7cu,0)=0x0u;
ecx=ecx|0x40u;
M32(ebp-0x4cu,0)=0x0u;
L17e2c65:;
edx=M32(eax,4);
ecx=ecx|0x80u;
M32(ebp-0x68u,0)=edx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e2cb4;}
L17e2c83:;
esi=M32(ebp-0x7cu,0);
ecx=ecx&0xffffffbfu;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2cb4;}
L17e2c90:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2cb4;}
L17e2c9a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2ca0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2cb1;}
L17e2caa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2cb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2cb1:;
ecx=M32(ebp-0x18u,0);
L17e2cb4:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e2cea;}
L17e2cb9:;
esi=M32(ebp-0x60u,0);
ecx=ecx&0xffffffdfu;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2cea;}
L17e2cc6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2cea;}
L17e2cd0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2cd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2ce7;}
L17e2ce0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2ce7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2ce7:;
ecx=M32(ebp-0x18u,0);
L17e2cea:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e2d17;}
L17e2cef:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2d17;}
L17e2cf6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2d17;}
L17e2d00:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2d06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2d17;}
L17e2d10:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2d17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2d17:;
eax=M32(ebp-0x4cu,0);
esi=M32(edi,180);
M32(edi,176)=eax;
eax=M32(ebp-0x68u,0);
M32(edi,180)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e2d54;}
L17e2d33:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2d54;}
L17e2d3d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e2d43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e2d54;}
L17e2d4d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e2d54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e2d54:;
esi=M32(ebp-0x34u,0);
x0=v_d(M32(esi,388));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
M32(esi,408)=0x0u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e2d8a;}
L17e2d76:;
ecx=M32(esi,112);
esp-=4;M32(esp,0)=0x1u;
M32(esi,388)=0x0u;
CP(0x17e2d8a)g_esp=esp;eax=f_173d9c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L17e2d8a:;
M32(esi,392)=0x0u;
goto L17e2d99;
L17e2d96:;
esi=M32(ebp-0x34u,0);
L17e2d99:;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x70u,0);
x5=v_d(M32(0x398fe6cu,0));
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L17e2db7;}
L17e2db2:;
x1=x5;
goto L17e2dcd;
L17e2db7:;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_subss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_addss(x1,x5);
L17e2dcd:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
x3=v_d(M32(esi,388));
M32(ebp-0x54u,0)=x3[0];
M32(ebp-0x34u,0)=x0[0];
if((fa==fb)){goto L17e2e4f;}
L17e2dea:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L17e2e4f;}
L17e2dee:;
eax=(ecx-0x1u);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e2e4f;}
L17e2dfd:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L17e2e4f;}
L17e2e09:;
x4=v_d(M32(0x398fc00u,0));
x3=S_subss(x3,x2);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L17e2e28;}
L17e2e1a:;
x3=S_addss(x3,x3);
x3=S_mulss(x3,x3);
x3=S_mulss(x3,x4);
goto L17e2e42;
L17e2e28:;
x0=x5;
x0=S_subss(x0,x3);
x3=x5;
x0=S_addss(x0,x0);
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x4);
x3=S_subss(x3,x0);
L17e2e42:;
x3=S_mulss(x3,x1);
x3=S_addss(x3,x2);
M32(ebp-0x54u,0)=x3[0];
L17e2e4f:;
eax=M32(edi,12);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,16);
edi=M32(ebp-0x20u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x68u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3422;}
L17e2e6d:;

L17e2e70:;
eax=M32(edi,0);
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3410;}
L17e2e7d:;
esi=M32(edi,12);
CP(0x17e2e85)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3410;}
L17e2ea4:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e2eb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x20u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e3413;}
L17e2ebb:;
x2=v_d(M32(ebp-0x40u,0));
x7=v_d(M32(ebp-0x38u,0));
x1=v_d(M32(ebp-0x28u,0));
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
esi=M32(edi,0);
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x4=v_d(M32(ebp-0x58u,0));
{u32 a=M32(esi,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=S_addss(x4,x0);
x3=v_d(M32(ebp-0x5cu,0));
x5=v_d(M32(ebp-0x44u,0));
x3=S_addss(x3,x1);
x6=v_d(M32(ebp-0x48u,0));
x5=S_mulss(x5,v_d(M32(ebp-0x30u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x2cu,0)));
x2=S_cvtdq2ps(x2,x2);
x2=S_subss(x2,v_d(M32(ebp-0x54u,0)));
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x2);
x4=S_addss(x4,x5);
x3=S_addss(x3,x6);
M32(ebp-0x1cu,0)=x4[0];
M32(ebp-0x18u,0)=x3[0];
if((fa==fb)){goto L17e2f41;}
L17e2f2a:;
eax=M32(esi,16);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e2f41;}
L17e2f35:;
x0=v_d(M32(esi,120));
x1=v_d(M32(esi,124));
goto L17e2f4b;
L17e2f41:;
x0=v_d(M32(esi,112));
x1=v_d(M32(esi,116));
L17e2f4b:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=x7;
x6=S_mulss(x6,v_d(M32(ebp-0x28u,0)));
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x1);
x1=x4;
x1=S_mulss(x1,x7);
x2=S_addss(x2,x0);
x5=S_mulss(x5,x7);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x5=S_addss(x5,x6);
x1=S_addss(x1,x0);
x1=S_subss(x1,x5);
if((fa==fb)){goto L17e3074;}
L17e2f8d:;
x0=v_d(M32(ebp-0x74u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L17e2ff5;}
L17e2f97:;
x1=S_subss(x1,x0);
esp=esp-0x8u;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x1=S_divss(x1,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x70u,0)=x1[0];
fp_push((double)MF(ebp-0x70u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e2fbb)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=v_d(M32(ebp-0x34u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x3=v_d(M32(ebp-0x18u,0));
x4=v_d(M32(ebp-0x1cu,0));
MF(ebp-0x70u,0)=(float)ST(0);fp_pop();
x2=S_mulss(x2,v_d(M32(ebp-0x70u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x70u,0)));
x3=S_subss(x3,x2);
x4=S_subss(x4,x1);
M32(ebp-0x18u,0)=x3[0];
goto L17e306c;
L17e2ff5:;
x5=v_d(M32(ebp-0x78u,0));
x0=x1;
x0=S_addss(x0,x2);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L17e3074;}
L17e3006:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
esp=esp-0x8u;
x1=S_subss(x1,x2);
x1=S_addss(x1,x5);
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x1=S_divss(x1,v_d(M32(ebp-0x34u,0)));
M32(ebp-0x70u,0)=x1[0];
fp_push((double)MF(ebp-0x70u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x17e3035)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=v_d(M32(ebp-0x34u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x28u,0)));
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x4=v_d(M32(ebp-0x1cu,0));
MF(ebp-0x70u,0)=(float)ST(0);fp_pop();
x2=S_mulss(x2,v_d(M32(ebp-0x70u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x70u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x18u,0)));
x4=S_addss(x4,x1);
x3=x2;
M32(ebp-0x18u,0)=x2[0];
L17e306c:;
M32(ebp-0x1cu,0)=x4[0];
esp=esp+0x8u;
L17e3074:;
{u32 t=(ebp-0x40u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e3097;}
L17e3085:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e312b;}
L17e3097:;
M32(esi,72)=x4[0];
M32(esi,76)=x3[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e312b;}
L17e30ae:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e30bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x64u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
M32(ebp-0x60u,0)=0x0u;
CP(0x17e30d7)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e30fc;}
L17e30e5:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e30f7;}
L17e30f0:;
CP(0x17e30f5)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e30fc;
L17e30f7:;
CP(0x17e30fc)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e30fc:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x60u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e312b;}
L17e310a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e312b;}
L17e3114:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e311a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e312b;}
L17e3124:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e312b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e312b:;
esi=M32(edi,0);
x1=v_d(M32(ebp-0x30u,0));
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e3153;}
L17e3140:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=MF(ebp-0x2cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e31ec;}
L17e3153:;
x0=v_d(M32(ebp-0x2cu,0));
M32(esi,80)=x1[0];
M32(esi,84)=x0[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e31ec;}
L17e316f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e317e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
M32(ebp-0x4cu,0)=0x0u;
CP(0x17e3198)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e31bd;}
L17e31a6:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e31b8;}
L17e31b1:;
CP(0x17e31b6)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e31bd;
L17e31b8:;
CP(0x17e31bd)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e31bd:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e31ec;}
L17e31cb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e31ec;}
L17e31d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e31db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e31ec;}
L17e31e5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e31ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e31ec:;
esi=M32(edi,0);
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e329b;}
L17e3207:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e329b;}
L17e321e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e322d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x80u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
M32(ebp-0x7cu,0)=0x0u;
CP(0x17e3247)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x80u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e326c;}
L17e3255:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e3267;}
L17e3260:;
CP(0x17e3265)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e326c;
L17e3267:;
CP(0x17e326c)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e326c:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e329b;}
L17e327a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e329b;}
L17e3284:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e328a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e329b;}
L17e3294:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e329b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e329b:;
eax=M32(edi,0);
esi=M32(eax,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e33ef;}
L17e32a8:;
esi=M32(esi,12);
CP(0x17e32b0)g_esp=esp;eax=f_175c430(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e33ef;}
L17e32cf:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e330c;}
L17e32d5:;
eax=M32(eax,68);
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e330c;}
L17e32df:;
esi=M32(eax,12);
CP(0x17e32e7)g_esp=esp;eax=f_175c430(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e330c;}
L17e3302:;
ecx=M32(ebp-0x70u,0);
CP(0x17e330a)g_esp=esp;eax=f_1759ef0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
goto L17e3314;
L17e330c:;
x0=v_d(M32(0x398fe6cu,0));
L17e3314:;
ecx=M32(edi,0);
{u32 a=M32(ecx,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3338;}
L17e331f:;
eax=M32(ecx,16);
eax=eax-M32(ecx,12);
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3338;}
L17e332c:;
x1=v_d(M32(ecx,120));
x6=v_d(M32(ecx,124));
goto L17e3342;
L17e3338:;
x1=v_d(M32(ecx,112));
x6=v_d(M32(ecx,116));
L17e3342:;
x5=v_d(M32(ebp-0x1cu,0));
x4=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x0);
eax=M32(ebx,8);
x6=S_mulss(x6,x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x6);
x3=x5;
x4=S_subss(x4,x0);
x0=v_d(M32(eax,8));
x3=S_addss(x3,x1);
x2=x4;
x1=x3;
x2=S_addss(x2,x6);
x1=S_minss(x1,x5);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e33b8;}
L17e3390:;
x0=v_d(M32(eax,12));
x1=x2;
x1=S_minss(x1,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L17e33b8;}
L17e33a1:;
x3=S_maxss(x3,x5);
{double a=v_f(x3),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L17e33b8;}
L17e33aa:;
x2=S_maxss(x2,x4);
{double a=v_f(x2),b=MF(eax,4);da=a;db=b;}
if((!(da>db))){goto L17e33b8;}
L17e33b4:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L17e33ba;
L17e33b8:;
edx=(edx&0xffffff00u)|(u8)(0);
L17e33ba:;
eax=M16(ecx,168);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)eax,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3413;}
L17e33ca:;
eax=M16(ecx,168);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e33e1;}
L17e33d5:;
eax=eax|0x4u;
M16(ecx,168)=(u16)eax;
goto L17e3413;
L17e33e1:;
eax=eax&0xfffbu;
M16(ecx,168)=(u16)eax;
goto L17e3413;
L17e33ef:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e3413;}
L17e3401:;
ecx=ecx&0xfffbu;
M16(edx,168)=(u16)ecx;
goto L17e3413;
L17e3410:;
edi=M32(ebp-0x20u,0);
L17e3413:;
edi=edi+0x8u;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e2e70;}
L17e3422:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e3440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e3440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8a8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
x0=x3;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
eax=esi;
M32(ebp-0x30u,0)=x0[0];
x1=x2;
M32(ebp-0x28u,0)=x1[0];
x3=(V){0,0,0,0};
M32(ebp-0x20u,0)=edx;
x5=(V){0,0,0,0};
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x10u,0)=x3[0];
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e34a1;}
L17e3489:;

L17e3490:;
x3=S_addss(x3,v_d(M32(eax,8)));
eax=eax+0xcu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e3490;}
L17e349c:;
M32(ebp-0x10u,0)=x3[0];
L17e34a1:;
ecx=edi;
eax=0x2aaaaaabu;
ecx=ecx-esi;
x7=x0;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x7=S_subss(x7,x3);
x6=x5;
M32(ebp-0x14u,0)=x6[0];
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
eax=(ecx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x7=S_subss(x7,x0);
M32(ebp-0x18u,0)=x7[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3552;}
L17e34e6:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e3517;}
L17e34ef:;
x4=v_d(M32(0x398fe6cu,0));
eax=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x4=S_divss(x4,x0);
goto L17e3520;
L17e3517:;
x4=v_d(M32(esi,8));
x4=S_divss(x4,x3);
L17e3520:;
x1=v_d(M32(esi,0));
x1=S_subss(x1,v_d(M32(esi,8)));
x2=v_d(M32(esi,4));
x2=S_subss(x2,v_d(M32(esi,8)));
x4=S_mulss(x4,x7);
esi=esi+0xcu;
x1=S_maxss(x1,x4);
x2=S_minss(x2,x1);
x2=S_addss(x2,x6);
x6=x2;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e34e6;}
L17e354d:;
M32(ebp-0x14u,0)=x2[0];
L17e3552:;
esi=0;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3589;}
L17e3564:;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3708;}
L17e3570:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
CP(0x17e3579)g_esp=esp;eax=f_e92060(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0x40u,0);
x5=(V){0,0,0,0};
x3=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x18u,0));
L17e3589:;
edx=M32(ebp-0x20u,0);
x6=x5;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x1cu,0)=x6[0];
ebx=M32(edx,4);
edi=M32(edx,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e36a1;}
L17e35a2:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e35e6;}
L17e35ab:;
ecx=M32(edx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x4=v_d(M32(0x398fe6cu,0));
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x4=S_divss(x4,x0);
goto L17e35ef;
L17e35e6:;
x4=v_d(M32(edi,8));
x4=S_divss(x4,x3);
L17e35ef:;
x1=v_d(M32(edi,8));
x0=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x0=S_subss(x0,x1);
x4=S_mulss(x4,x7);
x2=S_subss(x2,x1);
x0=S_maxss(x0,x4);
x2=S_minss(x2,x0);
x0=v_d(M32(ebp-0x14u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e3632;}
L17e361f:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e3632;}
L17e3628:;
x2=S_divss(x2,x0);
x2=S_mulss(x2,x7);
goto L17e3635;
L17e3632:;
x2=x5;
L17e3635:;
x1=S_addss(x1,x2);
M32(ebp-0x38u,0)=x6[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x34u,0)=x1[0];
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e365e;}
L17e364d:;
M32(esi,0)=x6[0];
M32(esi,4)=x1[0];
esi=esi+0x8u;
M32(ebp-0x40u,0)=esi;
goto L17e3685;
L17e365e:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x44u);
CP(0x17e366b)g_esp=esp;eax=f_17e53d0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x40u,0);
x5=(V){0,0,0,0};
x1=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x1cu,0));
x7=v_d(M32(ebp-0x18u,0));
L17e3685:;
edx=M32(ebp-0x20u,0);
x6=S_addss(x6,x1);
edi=edi+0xcu;
x6=S_addss(x6,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x1cu,0)=x6[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e35a2;}
L17e36a1:;
esi=M32(ebp-0x2cu,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x17e36af)g_esp=esp;eax=f_1417730(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x30u,0));
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x44u,0);
M32(esi,12)=x0[0];
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e36f6;}
L17e36c8:;
eax=M32(ebp-0x3cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e36e6;}
L17e36d9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e370d;}
L17e36e6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x17e36f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e36f6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17e3708:;
CP(0x17e370d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17e370d);
L17e370d:;
SG(ebx);SG(edi);CP(0x17e3712)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17e3712);
}
u32 f_17e3720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e3720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8aadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x20u,0)=ecx;
x0=x2;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=x0[0];
ebx=edx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x4u,0)=esi;
eax=0x2aaaaaabu;
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L17e3790;}
L17e3774:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3894;}
L17e377f:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x17e3788)g_esp=esp;eax=f_e92060(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0x30u,0);
x0=v_d(M32(ebp-0x14u,0));
L17e3790:;
eax=M32(ebx,4);
x2=(V){0,0,0,0};
edi=M32(ebx,0);
M32(ebp-0x10u,0)=x2[0];
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e381d;}
L17e37a4:;


L17e37b0:;
x0=v_d(M32(edi,0));
x0=S_maxss(x0,v_d(M32(edi,8)));
x1=v_d(M32(edi,4));
M32(ebp-0x28u,0)=x2[0];
x1=S_minss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x24u,0)=x1[0];
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e37e7;}
L17e37d6:;
M32(esi,0)=x2[0];
M32(esi,4)=x1[0];
esi=esi+0x8u;
M32(ebp-0x30u,0)=esi;
goto L17e3804;
L17e37e7:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x34u);
CP(0x17e37f4)g_esp=esp;eax=f_17e53d0(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x30u,0);
x1=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x10u,0));
eax=M32(ebp-0x1cu,0);
L17e3804:;
x0=v_d(M32(ebp-0x14u,0));
x2=S_addss(x2,x1);
edi=edi+0xcu;
x2=S_addss(x2,x0);
M32(ebp-0x10u,0)=x2[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e37b0;}
L17e381d:;
eax=M32(ebx,0);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e382d;}
L17e3824:;
x2=S_subss(x2,x0);
M32(ebp-0x10u,0)=x2[0];
L17e382d:;
esi=M32(ebp-0x20u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x17e383b)g_esp=esp;eax=f_1417730(ecx,edx);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x34u,0);
M32(esi,12)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3881;}
L17e3853:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e3871;}
L17e3864:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3899;}
L17e3871:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x17e387e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e3881:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L17e3894:;
CP(0x17e3899)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17e3899);
L17e3899:;
SG(ebx);SG(edi);CP(0x17e389e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17e389e);
}
u32 f_17e38a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e38a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=edx^eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=edx*0x1000193u;
esp-=4;M32(esp,0)=edi;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(esi+176);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x17e3900)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e390d;}
L17e3907:;
edx=M32(esi,180);
L17e390d:;
{u32 a=M32(esi,180),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e392c;}
L17e3915:;
eax=M32(ebp,8);
ecx=M32(edx,12);
edx=M32(edx,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e392c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,16);CP(0x17e3933)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e394f;}
L17e3938:;
eax=M32(ebp,8);
ecx=M32(esi,112);
edx=M32(esi,116);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e394f:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
edx=M32(ebp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e3970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e3970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,68);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3a01;}
L17e3984:;
esi=M32(ebx,12);
CP(0x17e398c)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3a01;}
L17e39a7:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+264);
CP(0x17e39b6)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e39e6;}
L17e39c2:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e39e6;}
L17e39ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e39d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17e39e3;}
L17e39dc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e39e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e39e3:;
ecx=M32(ebp-0x4u,0);
L17e39e6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3a01;}
L17e39ea:;
eax=M32(ecx,124);
ecx=M32(ecx,128);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17e3a01:;
M32(edi,0)=0x0u;
eax=edi;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17e3a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e3a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,68);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3aae;}
L17e3a34:;
esi=M32(ebx,12);
CP(0x17e3a3c)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3aae;}
L17e3a57:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+264);
CP(0x17e3a66)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
ecx=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3a96;}
L17e3a72:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e3a96;}
L17e3a7e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e3a84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17e3a93;}
L17e3a8c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e3a93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e3a93:;
ecx=M32(ebp-0x4u,0);
L17e3a96:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3aae;}
L17e3a9a:;
eax=M32(ecx,116);
ecx=M32(ecx,120);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L17e3aae:;
M32(edi,0)=0x7f800000u;
eax=edi;
M32(edi,4)=0x7f800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_17e3ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e3ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8b8bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xf4u;
eax=ecx;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4ec5;}
L17e3b02:;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,68);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4ec4;}
L17e3b11:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,12);
CP(0x17e3b1a)g_esp=esp;eax=f_175cc20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4ec3;}
L17e3b39:;
eax=M32(ebp,8);
ecx=(ebp-0xc0u);
x0=MV(edi,204);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
MV(ebp-0xc0u,0)=x0;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x17e3b5e)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,136);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=M32(edi,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa==fb)){goto L17e3b81;}
L17e3b77:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x20u,0)=ecx;
L17e3b81:;
eax=(ebp-0xe0u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x17e3b8f)g_esp=esp;eax=f_17c0060(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=0;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x78u,0)=edi;
esi=M32(ebp-0x50u,0);
M32(ebp-0x4u,0)=edi;
eax=M32(esi,16);
eax=eax-M32(esi,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3bc8;}
L17e3bb1:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4ed5;}
L17e3bbc:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x17e3bc5)g_esp=esp;eax=f_17e5320(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x7cu,0);
L17e3bc8:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(esi,16);
esi=M32(esi,12);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3f2f;}
L17e3bf5:;
eax=M32(esi,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3f1d;}
L17e3c05:;
esi=M32(eax,12);
CP(0x17e3c0d)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3f1a;}
L17e3c2c:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e3c39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e3f1d;}
L17e3c44:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x17e3c4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e3f1d;}
L17e3c56:;
eax=M32(esi,0);
ecx=(ebp-0xc8u);
edx=esi;
x0=v_d(M32(eax,128));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,132));
M32(ebp-0x24u,0)=x0[0];
CP(0x17e3c7f)g_esp=esp;eax=f_17e3a20(ecx,edx);esp+=4;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x5cu);
edx=esi;
if((fa!=fb)){goto L17e3ca3;}
L17e3c8a:;
x0=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x0[0];
CP(0x17e3c98)g_esp=esp;eax=f_17e3970(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
x1=v_d(M32(eax,0));
goto L17e3cbc;
L17e3ca3:;
x0=v_d(M32(eax,4));
M32(ebp-0x14u,0)=x0[0];
CP(0x17e3cb2)g_esp=esp;eax=f_17e3970(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(eax,4));
L17e3cbc:;
M32(ebp-0x9cu,0)=x1[0];
x1=v_d(M32(ebp-0x14u,0));
M32(ebp-0x98u,0)=x1[0];
M32(ebp-0x94u,0)=x0[0];
{u32 a=edi,b=M32(ebp-0x78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3cfb;}
L17e3cde:;
x0=v_q(M64(ebp-0x9cu,0));
eax=M32(ebp-0x94u,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
edi=edi+0xcu;
M32(ebp-0x7cu,0)=edi;
goto L17e3d0b;
L17e3cfb:;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x80u);
CP(0x17e3d0b)g_esp=esp;eax=f_f9c130(ecx,0);esp+=12;edx=RG(edx);
L17e3d0b:;
eax=M32(esi,0);
M32(ebp-0x14u,0)=0x0u;
edi=M32(eax,16);
M32(ebp-0x2cu,0)=edi;
edi=M32(eax,12);
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3f1d;}
L17e3d26:;
M32(ebp-0x40u,0)=0x0u;

L17e3d30:;
eax=M32(edi,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e3f0e;}
L17e3d40:;
esi=M32(eax,12);
CP(0x17e3d48)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3f0e;}
L17e3d67:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e3d74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e3f0e;}
L17e3d7c:;
ecx=M32(ebp-0x48u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x4cu,0);
esi=M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e3da5;}
L17e3d99:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x17e3da5)g_esp=esp;eax=f_17e52a0(ecx,0);esp+=8;
L17e3da5:;
edx=edi;
ecx=(ebp-0xd0u);
CP(0x17e3db2)g_esp=esp;eax=f_17e3970(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,0);
ecx=(ebp-0x90u);
edx=edi;
x0=v_d(M32(eax,112));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,116));
M32(ebp-0x14u,0)=x0[0];
CP(0x17e3dd5)g_esp=esp;eax=f_17e3a20(ecx,edx);esp+=4;
ecx=M32(ebp-0x7cu,0);
x3=v_d(M32(ebp-0xccu,0));
ecx=ecx+0xfffffff4u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(ebp-0x8cu,0));
x7=v_d(M32(ebp-0x24u,0));
x4=v_d(M32(ebp-0x14u,0));
if((fa!=fb)){goto L17e3e10;}
L17e3dfb:;
x0=v_d(M32(ebp-0xd0u,0));
x6=x7;
x2=v_d(M32(ebp-0x90u,0));
goto L17e3e19;
L17e3e10:;
x6=x4;
x0=x3;
x2=x5;
L17e3e19:;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(ebp-0x30u);
edx=(ecx+4);
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x10u,0)=x2[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x14u,0)=x6[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x10u);
M32(ecx,0)=x1[0];
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){eax=edx;}
x2=v_d(M32(eax,0));
eax=(ecx+8);
M32(edx,0)=x2[0];
{double a=v_f(x6),b=MF(ecx,8);da=a;db=b;}
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x14u);
if((!(da>db))){eax=M32(ebp-0x10u,0);}
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x6=v_d(M32(eax,0));
if((!(da>db))){goto L17e3e73;}
L17e3e6b:;
x2=v_d(M32(ecx,0));
M32(edx,0)=x2[0];
L17e3e73:;
x0=v_d(M32(ecx,0));
x0=S_maxss(x0,x6);
x2=S_minss(x2,x0);
M32(ecx,8)=x2[0];
ecx=M32(ebp-0x40u,0);
ecx=ecx+M32(ebp-0x4cu,0);
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3ea3;}
L17e3e90:;
x3=v_d(M32(ebp-0xd0u,0));
x4=x7;
x5=v_d(M32(ebp-0x90u,0));
L17e3ea3:;
{double a=v_f(x3),b=MF(ecx,0);da=a;db=b;}
eax=(ebp-0x14u);
edx=(ecx+4);
M32(ebp-0x14u,0)=x3[0];
M32(ebp-0x10u,0)=x5[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x24u,0)=x4[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x10u);
M32(ecx,0)=x1[0];
x2=x1;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){eax=edx;}
ecx=ecx+0x8u;
x0=v_d(M32(eax,0));
eax=(ebp-0x24u);
M32(edx,0)=x0[0];
{double a=v_f(x4),b=MF(ecx,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
if((!(da>db))){goto L17e3efa;}
L17e3ef3:;
M32(edx,0)=x1[0];
x0=x1;
L17e3efa:;
x2=S_maxss(x2,x3);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x40u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=esi;
x0=S_minss(x0,x2);
M32(ecx,0)=x0[0];
L17e3f0e:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e3d30;}
L17e3f1a:;
esi=M32(ebp-0x18u,0);
L17e3f1d:;
edi=M32(ebp-0x7cu,0);
esi=esi+0x8u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e3bf5;}
L17e3f2f:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x20u,0);
{u8 a=M8(esi,221),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e3f71;}
L17e3f3e:;
eax=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e3f50;}
L17e3f45:;
x3=v_d(M32(eax,0));
x2=v_d(M32(ebp-0x6cu,0));
goto L17e3f5a;
L17e3f50:;
x3=v_d(M32(eax,4));
x2=v_d(M32(ebp-0x68u,0));
L17e3f5a:;
edx=(ebp-0x80u);
ecx=(ebp-0xa0u);
g_x2=x2;g_x3=x3;CP(0x17e3f68)g_esp=esp;eax=f_17e3440(ecx,edx);esp+=4;
edx=eax;
eax=0x1u;
goto L17e3f96;
L17e3f71:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e3f7c;}
L17e3f75:;
x2=v_d(M32(ebp-0x6cu,0));
goto L17e3f81;
L17e3f7c:;
x2=v_d(M32(ebp-0x68u,0));
L17e3f81:;
edx=(ebp-0x80u);
ecx=(ebp-0xb0u);
g_x2=x2;CP(0x17e3f8f)g_esp=esp;eax=f_17e3720(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
eax=0x2u;
L17e3f96:;
esi=M32(edx,0);
ecx=M32(edx,8);
x0=v_d(M32(edx,12));
M32(ebp-0x38u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(edx,4);
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(ebp-0x54u,0)=esi;
M32(edx,0)=0x0u;
M32(ebp-0xc0u,0)=esi;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0xb8u,0)=ecx;
M32(ebp-0xb4u,0)=x0[0];
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4002;}
L17e3feb:;
eax=eax&0xfffffffdu;
ecx=(ebp-0xb0u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e3fff)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L17e4002:;
M8(ebp-0x4u,0)=0x4u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e401e;}
L17e400a:;
eax=eax&0xfffffffeu;
ecx=(ebp-0xa0u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e401e)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L17e401e:;
{u8 a=M8(esi,220),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e405c;}
L17e4027:;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+4);
if(!((i32)fr==0)){eax=ecx;}
x3=v_d(M32(eax,0));
if(!((i32)fr==0)){goto L17e403f;}
L17e4038:;
x2=v_d(M32(ebp-0x68u,0));
goto L17e4044;
L17e403f:;
x2=v_d(M32(ebp-0x6cu,0));
L17e4044:;
edx=(ebp-0x4cu);
ecx=(ebp-0x100u);
g_x2=x2;g_x3=x3;CP(0x17e4052)g_esp=esp;eax=f_17e3440(ecx,edx);esp+=4;
edx=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x4u;
goto L17e4082;
L17e405c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e4067;}
L17e4060:;
x2=v_d(M32(ebp-0x68u,0));
goto L17e406c;
L17e4067:;
x2=v_d(M32(ebp-0x6cu,0));
L17e406c:;
edx=(ebp-0x4cu);
ecx=(ebp-0xf0u);
g_x2=x2;CP(0x17e407a)g_esp=esp;eax=f_17e3720(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x8u;
L17e4082:;
esi=M32(edx,0);
ecx=M32(edx,8);
x0=v_d(M32(edx,12));
M32(ebp-0x38u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(edx,4);
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
M32(ebp-0x40u,0)=esi;
M32(edx,0)=0x0u;
M32(ebp-0xb0u,0)=esi;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa8u,0)=ecx;
M32(ebp-0xa4u,0)=x0[0];
M32(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e40eb;}
L17e40d4:;
eax=eax&0xfffffff7u;
ecx=(ebp-0xf0u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e40e8)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L17e40eb:;
M8(ebp-0x4u,0)=0x7u;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4107;}
L17e40f3:;
eax=eax&0xfffffffbu;
ecx=(ebp-0x100u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e4107)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L17e4107:;
ecx=M32(ebp-0x50u,0);
eax=M32(ecx,16);
esi=M32(ecx,12);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e446a;}
L17e411e:;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x80u,0);
edi=M32(ebp-0x48u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
eax=(ecx+4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x54u,0);
eax=eax-ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0xc4u,0)=eax;
eax=esi;
L17e4143:;
eax=M32(eax,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4456;}
L17e4153:;
esi=M32(eax,12);
CP(0x17e415b)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4453;}
L17e417a:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e4187)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4453;}
L17e418f:;
esi=M32(ebp-0x30u,0);
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x17e419b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4453;}
L17e41a4:;
eax=M32(esi,0);
ecx=M32(eax,16);
eax=M32(eax,12);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e444b;}
L17e41ba:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x84u,0)=0x1u;

L17e41d0:;
eax=M32(eax,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e443a;}
L17e41e0:;
esi=M32(eax,12);
CP(0x17e41e8)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4437;}
L17e4207:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e4214)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4437;}
L17e421c:;
ecx=edi;
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x4cu,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x84u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=(ecx-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e42af;}
L17e423e:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17e424d;}
L17e4242:;
edi=M32(ebp-0x58u,0);
edi=edi+0xcu;
edi=edi+M32(ebp-0x4cu,0);
goto L17e42ac;
L17e424d:;
if((fa<=fb)){goto L17e42af;}
L17e424f:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x4cu,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x84u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e427e;}
L17e426f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4cu);
CP(0x17e4279)g_esp=esp;eax=f_17e5520(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x48u,0);
goto L17e42af;
L17e427e:;
eax=ecx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e42ac;}
L17e4284:;


L17e4290:;
M32(edi,0)=0x0u;
M32(edi,4)=0x7f800000u;
M32(edi,8)=0x0u;
edi=edi+0xcu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4290;}
L17e42ac:;
M32(ebp-0x48u,0)=edi;
L17e42af:;
eax=M32(ebp-0x60u,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e442d;}
L17e42bc:;
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e442d;}
L17e42ca:;
esi=M32(eax,12);
CP(0x17e42d2)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e442d;}
L17e42f1:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x98u);
ecx=ecx+0x110u;
esp-=4;M32(esp,0)=eax;
CP(0x17e4306)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x94u,0);
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4339;}
L17e4315:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4339;}
L17e431f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4325)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4336;}
L17e432f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4336)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4336:;
ecx=M32(ebp-0x10u,0);
L17e4339:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e442d;}
L17e4341:;
x0=v_d(M32(ecx,116));
eax=0;
{u32 a=M32(ecx,124),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L17e43b3;}
L17e4356:;
ecx=M32(ebp-0xc4u,0);
x1=v_d(M32(ecx+eax,0));
eax=(ebp-0x10u);
ecx=M32(ebp-0x58u,0);
ecx=ecx+M32(ebp-0x4cu,0);
x1=S_mulss(x1,x0);
edx=(ecx+4);
{double a=v_f(x1),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x8cu,0)=x1[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0xccu,0)=x1[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x8cu);
M32(ecx,0)=x2[0];
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){eax=edx;}
ecx=ecx+0x8u;
x0=v_d(M32(eax,0));
eax=(ebp-0xccu);
goto L17e4404;
L17e43b3:;
x1=v_d(M32(eax,0));
eax=(ebp-0xccu);
edx=M32(ebp-0x14u,0);
x1=S_divss(x1,x0);
ecx=(edx-0x4u);
{double a=v_f(x1),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0xccu,0)=x1[0];
M32(ebp-0x8cu,0)=x1[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x10u,0)=x1[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x8cu);
M32(ecx,0)=x2[0];
ecx=(edx+4);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=(ebp-0x10u);
L17e4404:;
M32(edx,0)=x0[0];
{double a=v_f(x1),b=MF(ecx,0);da=a;db=b;}
x1=x2;
if((!(da>db))){eax=ecx;}
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
if((!(da>db))){goto L17e4421;}
L17e441a:;
M32(edx,0)=x2[0];
x0=x2;
L17e4421:;
x1=S_maxss(x1,x3);
x0=S_minss(x0,x1);
M32(ecx,0)=x0[0];
L17e442d:;
{u32 t=(ebp-0x84u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x58u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
L17e4437:;
ecx=M32(ebp-0x24u,0);
L17e443a:;
eax=M32(ebp-0x60u,0);
eax=eax+0x8u;
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e41d0;}
L17e444b:;
{u32 t=(ebp-0x2cu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
L17e4453:;
ecx=M32(ebp-0x28u,0);
L17e4456:;
eax=M32(ebp-0x30u,0);
eax=eax+0x8u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4143;}
L17e4467:;
edi=M32(ebp-0x20u,0);
L17e446a:;
eax=M32(ebp-0x34u,0);
{u8 a=M8(eax,221),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e44aa;}
L17e4476:;
eax=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e4488;}
L17e447d:;
x3=v_d(M32(eax,0));
x2=v_d(M32(ebp-0x6cu,0));
goto L17e4492;
L17e4488:;
x3=v_d(M32(eax,4));
x2=v_d(M32(ebp-0x68u,0));
L17e4492:;
edx=(ebp-0x80u);
ecx=(ebp-0xd8u);
g_x2=x2;g_x3=x3;CP(0x17e44a0)g_esp=esp;eax=f_17e3440(ecx,edx);esp+=4;
esi=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x10u;
goto L17e44d0;
L17e44aa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e44b5;}
L17e44ae:;
x2=v_d(M32(ebp-0x6cu,0));
goto L17e44ba;
L17e44b5:;
x2=v_d(M32(ebp-0x68u,0));
L17e44ba:;
edx=(ebp-0x80u);
ecx=(ebp-0xa0u);
g_x2=x2;CP(0x17e44c8)g_esp=esp;eax=f_17e3720(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x20u;
L17e44d0:;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0xc0u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e4518;}
L17e44e0:;
ecx=eax;
SG(ebx);SG(edi);CP(0x17e44e7)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0xc0u,0)=eax;
eax=M32(esi,4);
M32(ebp-0xbcu,0)=eax;
eax=M32(esi,8);
M32(ebp-0xb8u,0)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L17e4518:;
x0=v_d(M32(esi,12));
eax=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0xb4u,0)=x0[0];
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4548;}
L17e4531:;
eax=eax&0xffffffdfu;
ecx=(ebp-0xa0u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e4545)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L17e4548:;
M32(ebp-0x4u,0)=0x7u;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4567;}
L17e4553:;
eax=eax&0xffffffefu;
ecx=(ebp-0xd8u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=eax;
SG(ebx);SG(edi);CP(0x17e4567)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L17e4567:;
eax=M32(ebp-0x34u,0);
{u8 a=M8(eax,220),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e45a6;}
L17e4573:;
ecx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+4);
if(!((i32)fr==0)){eax=ecx;}
x3=v_d(M32(eax,0));
if(!((i32)fr==0)){goto L17e458b;}
L17e4584:;
x0=v_d(M32(ebp-0x68u,0));
goto L17e4590;
L17e458b:;
x0=v_d(M32(ebp-0x6cu,0));
L17e4590:;
x2=x0;
edx=(ebp-0x4cu);
ecx=(ebp-0x74u);
g_x2=x2;g_x3=x3;CP(0x17e459e)g_esp=esp;eax=f_17e3440(ecx,edx);esp+=4;
esi=eax;
{u32 t=(ebp-0x18u),b=0x40u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L17e45d0;
L17e45a6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e45b1;}
L17e45aa:;
x0=v_d(M32(ebp-0x68u,0));
goto L17e45b6;
L17e45b1:;
x0=v_d(M32(ebp-0x6cu,0));
L17e45b6:;
x2=x0;
edx=(ebp-0x4cu);
ecx=(ebp-0xa0u);
g_x2=x2;CP(0x17e45c7)g_esp=esp;eax=f_17e3720(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x18u),b=0x80u;M32(t,0)=(u32)(M32(t,0)|b);}
esi=eax;
L17e45d0:;
eax=(ebp-0xb0u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e4612;}
L17e45da:;
ecx=eax;
SG(ebx);SG(edi);CP(0x17e45e1)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0xb0u,0)=eax;
eax=M32(esi,4);
M32(ebp-0xacu,0)=eax;
eax=M32(esi,8);
M32(ebp-0xa8u,0)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L17e4612:;
x0=v_d(M32(esi,12));
eax=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0xa4u,0)=x0[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L17e4641;}
L17e462b:;
eax=eax&0xffffff7fu;
ecx=(ebp-0xa0u);
M32(ebp-0x18u,0)=eax;
SG(ebx);SG(edi);CP(0x17e463e)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L17e4641:;
M32(ebp-0x4u,0)=0x7u;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4654;}
L17e464c:;
ecx=(ebp-0x74u);
SG(ebx);SG(edi);CP(0x17e4654)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L17e4654:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e4664;}
L17e4658:;
x3=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x34u,0));
goto L17e466e;
L17e4664:;
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x10u,0));
L17e466e:;
edi=M32(ebp-0x50u,0);
esi=(edi+120);
M32(esi,0)=x3[0];
M32(esi,4)=x2[0];
eax=M32(edi,160);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e46cf;}
L17e4688:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e46b2;}
L17e468d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e46f1;}
L17e4692:;
edx=(edi+112);
{double a=v_f(x2),b=MF(edx,4);da=a;db=b;}
ecx=(edx+4);
eax=(esi+4);
if((da>db)){ecx=eax;}
{double a=v_f(x3),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(ecx,0));
if((da>db)){edx=esi;}
x0=v_d(M32(edx,0));
goto L17e46e8;
L17e46b2:;
x0=v_d(M32(edi,116));
eax=(edi+116);
{double a=v_f(x0),b=MF(edi,124);da=a;db=b;}
ecx=(edi+124);
x0=v_d(M32(edi,112));
if((da>db)){ecx=eax;}
x1=v_d(M32(ecx,0));
goto L17e46e8;
L17e46cf:;
x0=v_d(M32(edi,112));
ecx=(edi+112);
x1=v_d(M32(edi,116));
eax=esi;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
L17e46e8:;
M32(esi,4)=x1[0];
M32(esi,0)=x0[0];
L17e46f1:;
eax=M32(ebp,8);
ecx=(edi+176);
x1=v_d(M32(ebp-0xe0u,0));
x0=v_d(M32(ebp-0xdcu,0));
x4=x1;
x5=x0;
x1=S_mulss(x1,x3);
x4=S_mulss(x4,v_d(M32(eax,0)));
x5=S_mulss(x5,v_d(M32(eax,4)));
x0=S_mulss(x0,x2);
x4=S_subss(x4,x1);
x5=S_subss(x5,x0);
M32(ebp-0xccu,0)=x4[0];
M32(ebp-0x8cu,0)=x5[0];
SG(ebx);CP(0x17e473e)g_esp=esp;eax=f_7fa740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
edi=M32(edi,12);
M32(ebp-0x28u,0)=0x0u;
M32(ebp,8)=edi;
eax=M32(eax,16);
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e4e15;}
L17e475c:;

L17e4760:;
eax=M32(edi,0);
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4e03;}
L17e476d:;
esi=M32(edi,12);
CP(0x17e4775)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4e03;}
L17e4794:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e47a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4e06;}
L17e47ab:;
ecx=M32(edi,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x17e47b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4e06;}
L17e47bd:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x54u,0);
x1=v_d(M32(ecx+eax*8,0));
if((fa!=fb)){goto L17e47d6;}
L17e47ce:;
x2=x1;
x1=(V){0,0,0,0};
goto L17e47d9;
L17e47d6:;
x2=(V){0,0,0,0};
L17e47d9:;
esi=M32(edi,0);
x2=S_addss(x2,v_d(M32(ebp-0xccu,0)));
x1=S_addss(x1,v_d(M32(ebp-0x8cu,0)));
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e480b;}
L17e47f9:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4895;}
L17e480b:;
M32(esi,72)=x2[0];
M32(esi,76)=x1[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4895;}
L17e481e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e482d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
M32(ebp-0x68u,0)=0x0u;
CP(0x17e4847)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4869;}
L17e4852:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4864;}
L17e485d:;
CP(0x17e4862)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4869;
L17e4864:;
CP(0x17e4869)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4869:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4895;}
L17e4874:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4895;}
L17e487e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4895;}
L17e488e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4895:;
esi=M32(edi,0);
x1=(V){0,0,0,0};
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e48ba;}
L17e48a8:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e494b;}
L17e48ba:;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e494b;}
L17e48d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e48e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x64u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
M32(ebp-0x60u,0)=0x0u;
CP(0x17e48fa)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e491c;}
L17e4905:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4917;}
L17e4910:;
CP(0x17e4915)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e491c;
L17e4917:;
CP(0x17e491c)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e491c:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x60u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4948;}
L17e4927:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4948;}
L17e4931:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4948;}
L17e4941:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4948:;
x1=(V){0,0,0,0};
L17e494b:;
esi=M32(edi,0);
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e49ec;}
L17e4962:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e49ec;}
L17e4975:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
M32(ebp-0x58u,0)=0x0u;
CP(0x17e499e)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e49c0;}
L17e49a9:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e49bb;}
L17e49b4:;
CP(0x17e49b9)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e49c0;
L17e49bb:;
CP(0x17e49c0)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e49c0:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x58u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e49ec;}
L17e49cb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e49ec;}
L17e49d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e49db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e49ec;}
L17e49e5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e49ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e49ec:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4a08;}
L17e49fe:;
ecx=ecx|0x4u;
M16(edx,168)=(u16)ecx;
L17e4a08:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x54u,0);
ecx=M32(edi,0);
x1=v_d(M32(eax+esi*8,4));
if((fa!=fb)){goto L17e4a26;}
L17e4a1c:;
x2=x1;
x1=v_d(M32(ebp-0x34u,0));
goto L17e4a2b;
L17e4a26:;
x2=v_d(M32(ebp-0x34u,0));
L17e4a2b:;
x0=v_d(M32(ecx,112));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4a47;}
L17e4a39:;
x0=v_d(M32(ecx,116));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4a58;}
L17e4a47:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,112)=x2[0];
M32(ecx,116)=x1[0];
CP(0x17e4a58)g_esp=esp;eax=f_173d680(ecx,0);esp+=8;edx=RG(edx);
L17e4a58:;
eax=M32(edi,0);
ecx=M32(ebp-0x50u,0);
x0=v_d(M32(eax,112));
M32(ebp-0x10u,0)=x0[0];
ecx=(ecx+176);
x0=v_d(M32(eax,116));
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0xc4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x17e4a89)g_esp=esp;eax=f_b0a1b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
eax=M32(edi,0);
edi=M32(eax,12);
eax=M32(eax,16);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e4dff;}
L17e4aaf:;
M32(ebp-0x14u,0)=0x0u;
L17e4ab6:;
eax=M32(edi,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4df0;}
L17e4ac6:;
esi=M32(eax,12);
CP(0x17e4ace)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4df0;}
L17e4aed:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e4afa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4df0;}
L17e4b02:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x40u,0);
x1=v_d(M32(eax+ecx,0));
if((fa!=fb)){goto L17e4b18;}
L17e4b13:;
x2=(V){0,0,0,0};
goto L17e4b1e;
L17e4b18:;
x2=x1;
x1=(V){0,0,0,0};
L17e4b1e:;
esi=M32(edi,0);
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4b40;}
L17e4b2e:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4bdd;}
L17e4b40:;
M32(esi,72)=x2[0];
M32(esi,76)=x1[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4bdd;}
L17e4b57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4b66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x88u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
M32(ebp-0x84u,0)=0x0u;
CP(0x17e4b89)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4bae;}
L17e4b97:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4ba9;}
L17e4ba2:;
CP(0x17e4ba7)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4bae;
L17e4ba9:;
CP(0x17e4bae)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4bae:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4bdd;}
L17e4bbc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4bdd;}
L17e4bc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4bcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4bdd;}
L17e4bd6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4bdd:;
esi=M32(edi,0);
x1=(V){0,0,0,0};
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4c02;}
L17e4bf0:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4c97;}
L17e4c02:;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4c97;}
L17e4c1d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4c2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x0u;
CP(0x17e4c46)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4c68;}
L17e4c51:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4c63;}
L17e4c5c:;
CP(0x17e4c61)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4c68;
L17e4c63:;
CP(0x17e4c68)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4c68:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4c94;}
L17e4c73:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4c94;}
L17e4c7d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4c83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4c94;}
L17e4c8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4c94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4c94:;
x1=(V){0,0,0,0};
L17e4c97:;
esi=M32(edi,0);
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4d38;}
L17e4cae:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e4d38;}
L17e4cc1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4cd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x18u,0)=0x0u;
CP(0x17e4cea)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4d0c;}
L17e4cf5:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_17e4d07(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L17e4d00:;
CP(0x17e4d05)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4d0c;
L17e4d0c:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4d38;}
L17e4d17:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4d38;}
L17e4d21:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4d27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4d38;}
L17e4d31:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4d38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4d38:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4d54;}
L17e4d4a:;
ecx=ecx|0x4u;
M16(edx,168)=(u16)ecx;
L17e4d54:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x40u,0);
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x54u,0);
ecx=M32(edi,0);
x1=v_d(M32(esi+eax,4));
eax=M32(ebp-0x28u,0);
x0=v_d(M32(edx+eax*8,4));
if((fa!=fb)){goto L17e4d79;}
L17e4d74:;
x2=x0;
goto L17e4d7f;
L17e4d79:;
x2=x1;
x1=x0;
L17e4d7f:;
x0=v_d(M32(ecx,112));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4d9b;}
L17e4d8d:;
x0=v_d(M32(ecx,116));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4dac;}
L17e4d9b:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,112)=x2[0];
M32(ecx,116)=x1[0];
CP(0x17e4dac)g_esp=esp;eax=f_173d680(ecx,0);esp+=8;edx=RG(edx);
L17e4dac:;
eax=M32(edi,0);
ecx=M32(ebp-0x50u,0);
x0=v_d(M32(eax,112));
M32(ebp-0x10u,0)=x0[0];
ecx=(ecx+176);
x0=v_d(M32(eax,116));
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x17e4dd7)g_esp=esp;eax=f_b0a1b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
esi=esi+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
M32(ebp-0x14u,0)=esi;
L17e4df0:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4ab6;}
L17e4dfc:;
esi=M32(ebp-0x28u,0);
L17e4dff:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
L17e4e03:;
edi=M32(ebp,8);
L17e4e06:;
edi=edi+0x8u;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4760;}
L17e4e15:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x17e4e20)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0x17e4e2b)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4e74;}
L17e4e36:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e4e67;}
L17e4e5a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4eda;}
L17e4e67:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x17e4e71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e4e74:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x80u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4ec3;}
L17e4e82:;
ecx=M32(ebp-0x78u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e4eb3;}
L17e4ea6:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4eda;}
L17e4eb3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x17e4ec0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e4ec3:;
esi=M32(esp,0);esp+=4;
L17e4ec4:;
edi=M32(esp,0);esp+=4;
L17e4ec5:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17e4ed5:;
CP(0x17e4eda)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17e4eda);
L17e4eda:;
SG(ebx);SG(edi);CP(0x17e4edf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17e4edf);
}
u32 f_17e4d07(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L17e4d07;
L17e4760:;
eax=M32(edi,0);
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4e03;}
L17e476d:;
esi=M32(edi,12);
CP(0x17e4775)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4e03;}
L17e4794:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,276);
{u32 t=eax;CP(0x17e47a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4e06;}
L17e47ab:;
ecx=M32(edi,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x17e47b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4e06;}
L17e47bd:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x54u,0);
x1=v_d(M32(ecx+eax*8,0));
if((fa!=fb)){goto L17e47d6;}
L17e47ce:;
x2=x1;
x1=(V){0,0,0,0};
goto L17e47d9;
L17e47d6:;
x2=(V){0,0,0,0};
L17e47d9:;
esi=M32(edi,0);
x2=S_addss(x2,v_d(M32(ebp-0xccu,0)));
x1=S_addss(x1,v_d(M32(ebp-0x8cu,0)));
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e480b;}
L17e47f9:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4895;}
L17e480b:;
M32(esi,72)=x2[0];
M32(esi,76)=x1[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4895;}
L17e481e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e482d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6cu);
M32(ebp-0x68u,0)=0x0u;
CP(0x17e4847)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4869;}
L17e4852:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4864;}
L17e485d:;
CP(0x17e4862)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4869;
L17e4864:;
CP(0x17e4869)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4869:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4895;}
L17e4874:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4895;}
L17e487e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4895;}
L17e488e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4895:;
esi=M32(edi,0);
x1=(V){0,0,0,0};
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e48ba;}
L17e48a8:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e494b;}
L17e48ba:;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e494b;}
L17e48d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e48e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x64u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
M32(ebp-0x60u,0)=0x0u;
CP(0x17e48fa)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e491c;}
L17e4905:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4917;}
L17e4910:;
CP(0x17e4915)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e491c;
L17e4917:;
CP(0x17e491c)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e491c:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x60u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4948;}
L17e4927:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4948;}
L17e4931:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4948;}
L17e4941:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4948:;
x1=(V){0,0,0,0};
L17e494b:;
esi=M32(edi,0);
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e49ec;}
L17e4962:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e49ec;}
L17e4975:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
M32(ebp-0x58u,0)=0x0u;
CP(0x17e499e)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e49c0;}
L17e49a9:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e49bb;}
L17e49b4:;
CP(0x17e49b9)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e49c0;
L17e49bb:;
CP(0x17e49c0)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e49c0:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x58u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e49ec;}
L17e49cb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e49ec;}
L17e49d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e49db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e49ec;}
L17e49e5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e49ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e49ec:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4a08;}
L17e49fe:;
ecx=ecx|0x4u;
M16(edx,168)=(u16)ecx;
L17e4a08:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x54u,0);
ecx=M32(edi,0);
x1=v_d(M32(eax+esi*8,4));
if((fa!=fb)){goto L17e4a26;}
L17e4a1c:;
x2=x1;
x1=v_d(M32(ebp-0x34u,0));
goto L17e4a2b;
L17e4a26:;
x2=v_d(M32(ebp-0x34u,0));
L17e4a2b:;
x0=v_d(M32(ecx,112));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4a47;}
L17e4a39:;
x0=v_d(M32(ecx,116));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4a58;}
L17e4a47:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,112)=x2[0];
M32(ecx,116)=x1[0];
CP(0x17e4a58)g_esp=esp;eax=f_173d680(ecx,0);esp+=8;edx=RG(edx);
L17e4a58:;
eax=M32(edi,0);
ecx=M32(ebp-0x50u,0);
x0=v_d(M32(eax,112));
M32(ebp-0x10u,0)=x0[0];
ecx=(ecx+176);
x0=v_d(M32(eax,116));
M32(ebp-0xc4u,0)=eax;
eax=(ebp-0xc4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x17e4a89)g_esp=esp;eax=f_b0a1b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
eax=M32(edi,0);
edi=M32(eax,12);
eax=M32(eax,16);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e4dff;}
L17e4aaf:;
M32(ebp-0x14u,0)=0x0u;
L17e4ab6:;
eax=M32(edi,0);
eax=M32(eax,68);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4df0;}
L17e4ac6:;
esi=M32(eax,12);
CP(0x17e4ace)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4df0;}
L17e4aed:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e4afa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e4df0;}
L17e4b02:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x40u,0);
x1=v_d(M32(eax+ecx,0));
if((fa!=fb)){goto L17e4b18;}
L17e4b13:;
x2=(V){0,0,0,0};
goto L17e4b1e;
L17e4b18:;
x2=x1;
x1=(V){0,0,0,0};
L17e4b1e:;
esi=M32(edi,0);
x0=v_d(M32(esi,72));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4b40;}
L17e4b2e:;
x0=v_d(M32(esi,76));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4bdd;}
L17e4b40:;
M32(esi,72)=x2[0];
M32(esi,76)=x1[0];
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4bdd;}
L17e4b57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4b66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x88u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
M32(ebp-0x84u,0)=0x0u;
CP(0x17e4b89)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4bae;}
L17e4b97:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4ba9;}
L17e4ba2:;
CP(0x17e4ba7)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4bae;
L17e4ba9:;
CP(0x17e4bae)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4bae:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x84u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4bdd;}
L17e4bbc:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4bdd;}
L17e4bc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4bcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4bdd;}
L17e4bd6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4bdd:;
esi=M32(edi,0);
x1=(V){0,0,0,0};
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4c02;}
L17e4bf0:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4c97;}
L17e4c02:;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4c97;}
L17e4c1d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4c2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
M32(ebp-0x38u,0)=0x0u;
CP(0x17e4c46)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4c68;}
L17e4c51:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4c63;}
L17e4c5c:;
CP(0x17e4c61)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4c68;
L17e4c63:;
CP(0x17e4c68)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4c68:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4c94;}
L17e4c73:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4c94;}
L17e4c7d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4c83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4c94;}
L17e4c8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4c94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e4c94:;
x1=(V){0,0,0,0};
L17e4c97:;
esi=M32(edi,0);
x0=v_d(M32(esi,156));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4d38;}
L17e4cae:;
{u8 a=M8(esi,168),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,156)=0x0u;
if(!((i8)fr==0)){goto L17e4d38;}
L17e4cc1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+168),b=0x1u;M16(t,0)=(u16)(M16(t,0)|b);}
{u32 t=M32(eax,56);CP(0x17e4cd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi+60);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x18u,0)=0x0u;
CP(0x17e4cea)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4d0c;}
L17e4cf5:;
{u8 a=M8(0x3d12b58u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L17e4d07;}
L17e4d00:;
CP(0x17e4d05)g_esp=esp;eax=f_173f400(ecx,0);esp+=8;edx=RG(edx);
goto L17e4d0c;
L17e4d07:;
CP(0x17e4d0c)g_esp=esp;eax=f_173f340(ecx,0);esp+=8;edx=RG(edx);
L17e4d0c:;
M8(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4d38;}
L17e4d17:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4d38;}
L17e4d21:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e4d27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e4d38;}
L17e4d31:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e4d38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e4d38:;
edx=M32(edi,0);
ecx=M16(edx,168);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e4d54;}
L17e4d4a:;
ecx=ecx|0x4u;
M16(edx,168)=(u16)ecx;
L17e4d54:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x40u,0);
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x54u,0);
ecx=M32(edi,0);
x1=v_d(M32(esi+eax,4));
eax=M32(ebp-0x28u,0);
x0=v_d(M32(edx+eax*8,4));
if((fa!=fb)){goto L17e4d79;}
L17e4d74:;
x2=x0;
goto L17e4d7f;
L17e4d79:;
x2=x1;
x1=x0;
L17e4d7f:;
x0=v_d(M32(ecx,112));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e4d9b;}
L17e4d8d:;
x0=v_d(M32(ecx,116));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e4dac;}
L17e4d9b:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,112)=x2[0];
M32(ecx,116)=x1[0];
CP(0x17e4dac)g_esp=esp;eax=f_173d680(ecx,0);esp+=8;edx=RG(edx);
L17e4dac:;
eax=M32(edi,0);
ecx=M32(ebp-0x50u,0);
x0=v_d(M32(eax,112));
M32(ebp-0x10u,0)=x0[0];
ecx=(ecx+176);
x0=v_d(M32(eax,116));
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
CP(0x17e4dd7)g_esp=esp;eax=f_b0a1b0(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
esi=esi+0x8u;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(eax,4)=x0[0];
M32(ebp-0x14u,0)=esi;
L17e4df0:;
edi=edi+0x8u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4ab6;}
L17e4dfc:;
esi=M32(ebp-0x28u,0);
L17e4dff:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
L17e4e03:;
edi=M32(ebp,8);
L17e4e06:;
edi=edi+0x8u;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e4760;}
L17e4e15:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x17e4e20)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0x17e4e2b)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4e74;}
L17e4e36:;
ecx=M32(ebp-0x44u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e4e67;}
L17e4e5a:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4eda;}
L17e4e67:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x17e4e71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e4e74:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x80u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e4ec3;}
L17e4e82:;
ecx=M32(ebp-0x78u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e4eb3;}
L17e4ea6:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e4eda;}
L17e4eb3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x17e4ec0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17e4ec3:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L17e4eda:;
SG(ebx);SG(edi);CP(0x17e4edf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17e4edf);
}
u32 f_17e4ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e4ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
eax=ecx;
M32(esp,24)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5118;}
L17e4ef9:;
edi=M32(eax,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5118;}
L17e4f04:;
esi=M32(edi,12);
CP(0x17e4f0c)g_esp=esp;eax=f_17c6320(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5118;}
L17e4f2b:;
{u32 a=M32(edi,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=(V){0,0,0,0};
x2=v_d(M32(0x398fe6cu,0));
M32(esp,20)=x1[0];
if((fa!=fb)){goto L17e4f50;}
L17e4f45:;
x0=x2;
M32(esp,28)=x1[0];
goto L17e4f5c;
L17e4f50:;
x0=(V){0,0,0,0};
M32(esp,28)=x2[0];
x1=x2;
L17e4f5c:;
x3=x2;
M32(esp,52)=0x0u;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
x3=S_subss(x3,x0);
M32(esp,28)=x0[0];
x0=MV(edi,204);
M32(esp,52)=0x0u;
eax=(esp+60);
x2=S_subss(x2,x1);
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=(esp+72);
M32(esp,48)=x3[0];
esp-=4;M32(esp,0)=eax;
MV(esp,76)=x0;
M32(esp,56)=x2[0];
CP(0x17e4fab)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
x1=(V){0,0,0,0};
edi=0;
M32(esp,16)=x1[0];
x5=(V){0,0,0,0};
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
M32(esp,36)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e50d4;}
L17e4fd4:;
eax=M32(ecx+edi*8,0);
eax=M32(eax,68);
M32(esp,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e50b8;}
L17e4fe6:;
esi=M32(eax,12);
CP(0x17e4fee)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e50ac;}
L17e500d:;
ecx=M32(esp,48);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e501b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e50ac;}
L17e5023:;
x4=v_d(M32(esp,16));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e504d;}
L17e502d:;
x1=v_d(M32(esp,56));
x0=v_d(M32(esp,60));
x1=S_mulss(x1,v_d(M32(esp,24)));
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x1);
L17e504d:;
eax=M32(esp,36);
x0=v_d(M32(esp,44));
x5=v_d(M32(esp,40));
x1=v_d(M32(esp,24));
eax=M32(eax+edi*8,0);
x2=v_d(M32(eax,128));
x3=v_d(M32(eax,132));
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x2);
x1=S_mulss(x1,x2);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x3);
x5=S_maxss(x5,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
M32(esp,20)=x5[0];
x1=S_addss(x1,x4);
M32(esp,16)=x1[0];
goto L17e50b8;
L17e50ac:;
x5=v_d(M32(esp,20));
x1=v_d(M32(esp,16));
L17e50b8:;
eax=M32(esp,32);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
M32(esp,36)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e4fd4;}
L17e50d4:;
x0=v_d(M32(esp,24));
x2=v_d(M32(esp,40));
eax=M32(ebp,8);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x5);
x0=S_addss(x0,x2);
M32(eax,0)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,44));
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
M32(eax,4)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L17e5118:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e5130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5278;}
L17e514a:;
esi=M32(edi,12);
CP(0x17e5152)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5278;}
L17e5171:;
eax=M32(edi,0);
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+32);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,292);CP(0x17e5199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp,16));
x1=v_d(M32(ebp,20));
x0=S_subss(x0,v_d(M32(esp,24)));
x1=S_subss(x1,v_d(M32(esp,28)));
edi=M32(ebx,68);
x0=S_subss(x0,v_d(M32(esp,32)));
x1=S_subss(x1,v_d(M32(esp,36)));
M32(esp,12)=x0[0];
M32(esp,16)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5263;}
L17e51d2:;
esi=M32(edi,12);
CP(0x17e51da)g_esp=esp;eax=f_13fa6c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5257;}
L17e51f5:;
eax=M32(edi,1560);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e5234;}
L17e5200:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e522a;}
L17e5205:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5257;}
L17e520a:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e68u,0));
x1=x0;
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e522a:;
x1=v_d(M32(0x3990e68u,0));
goto L17e525d;
L17e5234:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e68u,0));
x1=v_d(M32(esp,16));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e5257:;
x1=v_d(M32(esp,16));
L17e525d:;
x0=v_d(M32(esp,12));
L17e5263:;
eax=M32(ebp,8);
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e5278:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,16));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(eax,4)=x0[0];
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e52a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e52a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,4);
ecx=M32(edi,0);
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17e52d6;}
L17e52c6:;
eax=(esi+esi*2);
eax=(ecx+eax*4);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L17e52d6:;
if((fa<=fb)){goto L17e5312;}
L17e52d8:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e5301;}
L17e52f1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x17e52fa)g_esp=esp;eax=f_17e5520(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L17e5301:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x17e530f)g_esp=esp;eax=f_17e54f0(0,0);esp+=16;
M32(edi,4)=eax;
L17e5312:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_17e5320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e5320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e53ca;}
L17e534c:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x17e535b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esi,4);
esp=esp+0x4u;
ecx=M32(esi,0);
edx=eax;
M32(ebp,8)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e5389;}
L17e536c:;

L17e5370:;
x0=v_q(M64(ecx,0));
edx=(edx+12);
M64(edx-0xcu,0)=v_lo64(x0);
eax=M32(ecx,8);
ecx=ecx+0xcu;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5370;}
L17e5389:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e53ab;}
L17e538f:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x17e53ab)g_esp=esp;eax=f_9f5640(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L17e53ab:;
ecx=M32(ebp,8);
eax=(ebx+ebx*2);
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=(ecx+eax*4);
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L17e53ca:;
CP(0x17e53cf)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x17e53cf);
}
u32 f_17e53d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e53d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
edi=esi;
eax=M32(ebx,4);
edi=edi-edx;
eax=eax-edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e54e1;}
L17e53fa:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp-0x4u,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e5469;}
L17e5415:;
ecx=0x1fffffffu;
M32(ebp,8)=ecx;
L17e541d:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17e542a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
edi=(eax+edi*8);
edx=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,0)=edx;
M32(edi,4)=ecx;
ecx=M32(ebx,0);
M32(ebp-0x8u,0)=edi;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5481;}
L17e544c:;
esi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e54c5;}
L17e5452:;
eax=M32(ecx,0);
esi=(esi+8);
edx=M32(ecx,4);
ecx=ecx+0x8u;
M32(esi-0x8u,0)=eax;
M32(esi-0x4u,0)=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5452;}
L17e5467:;
goto L17e54c5;
L17e5469:;
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e54e6;}
L17e547f:;
goto L17e541d;
L17e5481:;
edi=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e549c;}
L17e5487:;
eax=M32(ecx,0);
edi=(edi+8);
edx=M32(ecx,4);
ecx=ecx+0x8u;
M32(edi-0x8u,0)=eax;
M32(edi-0x4u,0)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5487;}
L17e549c:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e54c5;}
L17e54a3:;
edx=M32(ebp-0x8u,0);
edx=edx+0x8u;

L17e54b0:;
eax=M32(esi,0);
edx=(edx+8);
ecx=M32(esi,4);
esi=esi+0x8u;
M32(edx-0x8u,0)=eax;
M32(edx-0x4u,0)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e54b0;}
L17e54c5:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x17e54d5)g_esp=esp;eax=f_d22cb0(ecx,0);esp+=16;edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e54e1:;
CP(0x17e54e6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17e54e6);
L17e54e6:;
CP(0x17e54eb)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x17e54eb);
}
u32 f_17e54f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e54f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e551c;}
L17e54fd:;

L17e5500:;
M32(eax,0)=0x0u;
M32(eax,4)=0x7f800000u;
M32(eax,8)=0x0u;
eax=eax+0xcu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5500;}
L17e551c:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_17e5520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e5520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5658;}
L17e553a:;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e563a;}
L17e557a:;
eax=0x15555555u;
L17e557f:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x17e558e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
edx=eax;
ecx=ebx;
M32(ebp-0x4u,0)=edx;
esp=esp+0x4u;
eax=(esi+esi*2);
eax=(edx+eax*4);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L17e55cc;}
L17e55a5:;

L17e55b0:;
M32(eax,0)=0x0u;
eax=(eax+12);
M32(eax-0x8u,0)=0x7f800000u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e55b0;}
L17e55cc:;
esi=M32(edi,4);
ecx=M32(edi,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e55f9;}
L17e55d5:;

L17e55e0:;
x0=v_q(M64(ecx,0));
edx=(edx+12);
M64(edx-0xcu,0)=v_lo64(x0);
eax=M32(ecx,8);
ecx=ecx+0xcu;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e55e0;}
L17e55f9:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e561b;}
L17e55ff:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x17e561b)g_esp=esp;eax=f_9f5640(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L17e561b:;
ecx=M32(ebp-0x4u,0);
eax=(ebx+ebx*2);
M32(edi,0)=ecx;
eax=(ecx+eax*4);
M32(edi,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e563a:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17e5648;}
L17e5641:;
eax=ebx;
goto L17e557f;
L17e5648:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17e557f;}
L17e5653:;
CP(0x17e5658)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x17e5658);
L17e5658:;
CP(0x17e565d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17e565d);
}
u32 f_17e5660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e5660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x3cu;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
M32(ebp-0x10u,0)=0x0u;
CP(0x17e5697)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e56f3;}
L17e56a5:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0x17e56b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e56de;}
L17e56bd:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e56de;}
L17e56c9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e56cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e56de;}
L17e56d7:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x17e56de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e56de:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e56f3:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e571b;}
L17e56fa:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e571b;}
L17e5706:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e570c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e571b;}
L17e5714:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e571b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e571b:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
edx=M32(ebp,20);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,4)=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e5740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e668du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
ecx=ecx+0x3cu;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
M32(ebp-0x10u,0)=0x0u;
CP(0x17e5775)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5788;}
L17e5783:;
CP(0x17e5788)g_esp=esp;eax=f_173d800(ecx,edx);esp+=4;edx=RG(edx);
L17e5788:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e57b3;}
L17e5790:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e57b2;}
L17e579d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e57a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17e57b2;}
L17e57ab:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e57b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e57b2:;
edi=M32(esp,0);esp+=4;
L17e57b3:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17e57d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e57d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a8adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=ecx;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=edi;
eax=eax+0x3cu;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x17e580c)g_esp=esp;eax=f_879970(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0x44u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b5d;}
L17e581e:;
edi=M32(edi,68);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b5d;}
L17e5829:;
esi=M32(edi,12);
CP(0x17e5831)g_esp=esp;eax=f_175cc20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5b5d;}
L17e5850:;
{u32 a=M32(edi,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
eax=M32(edi,136);
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0x10u,0)=x0[0];
if((fa!=fb)){goto L17e589b;}
L17e586f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e587b;}
L17e5873:;
x2=x1;
x3=(V){0,0,0,0};
goto L17e5881;
L17e587b:;
x2=(V){0,0,0,0};
x3=x1;
L17e5881:;
x0=x1;
x0=S_subss(x0,x2);
M32(ebp-0x3cu,0)=x0[0];
x0=x1;
x0=S_subss(x0,x3);
M32(ebp-0x38u,0)=x0[0];
goto L17e58b9;
L17e589b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17e58ab;}
L17e589f:;
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=eax;
goto L17e58b9;
L17e58ab:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x3f800000u;
L17e58b9:;
x0=x1;
M32(ebp-0x30u,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esi=(ebp-0x3cu);
M32(ebp-0x34u,0)=0x0u;
x0=S_subss(x0,v_d(M32(esi,0)));
x1=S_subss(x1,v_d(M32(esi,4)));
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4cu);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
ecx=(ebp-0x5cu);
x0=MV(edi,204);
M32(ebp-0x2cu,0)=x1[0];
MV(ebp-0x5cu,0)=x0;
CP(0x17e5900)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
x1=(V){0,0,0,0};
edi=0;
M32(ebp-0x18u,0)=x1[0];
x4=(V){0,0,0,0};
ecx=M32(edx,12);
eax=M32(edx,16);
eax=eax-ecx;
M32(ebp-0x20u,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5a16;}
L17e5926:;
eax=M32(ecx+edi*8,0);
eax=M32(eax,68);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e59f9;}
L17e5937:;
esi=M32(eax,12);
CP(0x17e593f)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e59ec;}
L17e595e:;
ecx=M32(ebp-0x30u,0);
eax=M32(ecx,0);
eax=M32(eax,276);
{u32 t=eax;CP(0x17e596b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e59ec;}
L17e596f:;
esi=M32(ebp-0x14u,0);
x5=v_d(M32(ebp-0x18u,0));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5996;}
L17e597b:;
x1=v_d(M32(ebp-0x4cu,0));
x0=v_d(M32(ebp-0x48u,0));
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x5=S_addss(x5,x1);
L17e5996:;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x2cu,0));
x4=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(esi,0));
eax=M32(eax+edi*8,0);
x2=v_d(M32(eax,128));
x3=v_d(M32(eax,132));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x2);
x1=S_mulss(x1,x2);
x4=S_addss(x4,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x3);
x4=S_maxss(x4,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,x0);
M32(ebp-0x10u,0)=x4[0];
x1=S_addss(x1,x5);
M32(ebp-0x18u,0)=x1[0];
goto L17e59f9;
L17e59ec:;
esi=M32(ebp-0x14u,0);
x1=v_d(M32(ebp-0x18u,0));
x4=v_d(M32(ebp-0x10u,0));
L17e59f9:;
eax=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(eax,12);
eax=M32(eax,16);
eax=eax-ecx;
M32(ebp-0x20u,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17e5926;}
L17e5a13:;
edx=M32(ebp-0x1cu,0);
L17e5a16:;
x2=v_d(M32(ebp-0x24u,0));
edi=edi|0xffffffffu;
x0=v_d(M32(esi,0));
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
x2=v_d(M32(esi,4));
x2=S_mulss(x2,x1);
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x4);
x2=S_addss(x2,x0);
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x24u,0)=x2[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b0d;}
L17e5a60:;
eax=M32(edx,68);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b0d;}
L17e5a6e:;
esi=M32(eax,12);
CP(0x17e5a76)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5b0d;}
L17e5a91:;
ecx=M32(ebp-0x30u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x108u;
CP(0x17e5aa3)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x48u,0);
ecx=M32(eax,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5ad1;}
L17e5aaf:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5ad1;}
L17e5ab8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e5abe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5ace;}
L17e5ac7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e5ace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e5ace:;
ecx=M32(ebp-0x2cu,0);
L17e5ad1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b0d;}
L17e5ad5:;
x0=v_d(M32(ecx,116));
eax=(ebp-0x28u);
{double a=v_f(x0),b=MF(ebp-0x18u,0);da=a;db=b;}
x1=v_d(M32(ecx,120));
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x38u,0)=x1[0];
{double a=v_f(x1),b=MF(ebp-0x14u,0);da=a;db=b;}
ecx=(ebp-0x38u);
x2=v_d(M32(eax,0));
eax=(ebp-0x24u);
if((!(da>db))){eax=ecx;}
x3=v_d(M32(eax,0));
goto L17e5b17;
L17e5b0d:;
x3=v_d(M32(ebp-0x14u,0));
x2=v_d(M32(ebp-0x18u,0));
L17e5b17:;
ecx=M32(ebp,8);
esi=M32(ebp-0x40u,0);
M32(ecx,0)=x2[0];
M32(ecx,4)=x3[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b79;}
L17e5b2a:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5b79;}
L17e5b33:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e5b39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17e5b48;}
L17e5b41:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x17e5b48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e5b48:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L17e5b5d:;
ecx=M32(ebp,8);
esi=M32(ebp-0x40u,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5b79;}
L17e5b74:;
edi=edi|0xffffffffu;
goto L17e5b2a;
L17e5b79:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e5b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edi=M32(edi,68);
M32(esp,20)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5f0d;}
L17e5bad:;
esi=M32(edi,12);
CP(0x17e5bb5)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5f0d;}
L17e5bd4:;
x0=MV(edi,816);
edi=M32(ebp,20);
eax=(esp+56);
esi=M32(ebp,16);
ecx=(esp+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
MV(esp,44)=x0;
CP(0x17e5bf6)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,20);
ecx=(esp+80);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
x0=MV(eax,800);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
MV(esp,92)=x0;
CP(0x17e5c16)g_esp=esp;eax=f_114ad90(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(esp,56));
x0=x2;
x4=v_d(M32(ebp,16));
x3=v_d(M32(edi,328));
x4=S_subss(x4,x1);
x0=S_subss(x0,x3);
fp_push((double)MF(ebp,16));
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=ecx;
x3=v_d(M32(ebp,20));
MF(esp,0)=(float)ST(0);fp_pop();
x4=S_mulss(x4,x0);
x0=v_d(M32(esp,64));
x3=S_subss(x3,x0);
x4=S_addss(x4,x1);
x1=v_d(M32(edi,332));
x2=S_subss(x2,x1);
x0=S_mulss(x0,x1);
M32(esp,24)=x4[0];
x3=S_mulss(x3,x2);
x3=S_addss(x3,x0);
M32(esp,28)=x3[0];
CP(0x17e5c8b)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5ca2;}
L17e5c94:;
x0=v_d(M32(0x3990e68u,0));
M32(esp,20)=x0[0];
L17e5ca2:;
fp_push((double)MF(ebp,20));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x17e5cae)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5cc1;}
L17e5cb7:;
x1=v_d(M32(0x3990e68u,0));
goto L17e5cc7;
L17e5cc1:;
x1=v_d(M32(esp,24));
L17e5cc7:;
eax=M32(edi,844);
M32(esp,24)=0x0u;
M32(esp,28)=0x0u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5d25;}
L17e5ce2:;
switch(eax){case 0:goto L17e5ce9;case 1:goto L17e5d03;case 2:goto L17e5d0b;case 3:goto L17e5d13;default:BADJMP(0x17e5ce2,eax);}
L17e5ce9:;
x0=v_d(M32(esp,32));
L17e5cef:;
M32(esp,24)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,28)=x0[0];
goto L17e5d25;
L17e5d03:;
x0=v_d(M32(esp,20));
goto L17e5cef;
L17e5d0b:;
x0=v_d(M32(esp,32));
goto L17e5d19;
L17e5d13:;
x0=v_d(M32(esp,20));
L17e5d19:;
M32(esp,28)=x1[0];
M32(esp,24)=x0[0];
L17e5d25:;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
ecx=(edi+264);
CP(0x17e5d35)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
ecx=M32(eax,0);
M32(esp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5d68;}
L17e5d43:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5d68;}
L17e5d4d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e5d53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5d64;}
L17e5d5d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e5d64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e5d64:;
ecx=M32(esp,20);
L17e5d68:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5d95;}
L17e5d6c:;
eax=M32(ecx,0);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,216);
{u32 t=eax;CP(0x17e5d80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(eax,0));
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,28)=x0[0];
L17e5d95:;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
ecx=(edi+272);
CP(0x17e5da5)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
ecx=M32(eax,0);
M32(esp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5dd8;}
L17e5db3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5dd8;}
L17e5dbd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e5dc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e5dd4;}
L17e5dcd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e5dd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e5dd4:;
ecx=M32(esp,20);
L17e5dd8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5e04;}
L17e5ddc:;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x17e5def)g_esp=esp;eax=f_17cace0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(eax,0));
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,28)=x0[0];
L17e5e04:;
eax=M32(edi,0);
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(esp+60);
M32(esp,60)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+72);
M32(esp,68)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,292);CP(0x17e5e2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,24));
x1=v_d(M32(esp,28));
x0=S_subss(x0,v_d(M32(esp,64)));
x1=S_subss(x1,v_d(M32(esp,68)));
eax=M32(ebp,12);
x0=S_subss(x0,v_d(M32(esp,72)));
x1=S_subss(x1,v_d(M32(esp,76)));
edi=M32(eax,68);
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e5ef9;}
L17e5e6a:;
esi=M32(edi,12);
CP(0x17e5e72)g_esp=esp;eax=f_13fa6c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e5eed;}
L17e5e8d:;
eax=M32(edi,1560);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e5ecb;}
L17e5e98:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L17e5ec1;}
L17e5e9d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e5eed;}
L17e5ea2:;
eax=M32(ebp,8);
x1=v_d(M32(0x3990e68u,0));
x0=x1;
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e5ec1:;
x1=v_d(M32(0x3990e68u,0));
goto L17e5ef3;
L17e5ecb:;
eax=M32(ebp,8);
x0=v_d(M32(0x3990e68u,0));
x1=v_d(M32(esp,28));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e5eed:;
x1=v_d(M32(esp,28));
L17e5ef3:;
x0=v_d(M32(esp,24));
L17e5ef9:;
eax=M32(ebp,8);
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L17e5f0d:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,16));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(eax,4)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L17e5f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(0x398f750u,0));
x0=S_maxss(x0,v_d(M32(ebp,8)));
x1=v_d(M32(0x3990cf4u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=S_minss(x1,x0);
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e5f93;}
L17e5f7d:;
eax=M32(esi,0);
M32(esi,4)=x1[0];
{u32 t=M32(eax,0);CP(0x17e5f86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40f52dcu;
ecx=(esi-0x6cu);
SG(esi);CP(0x17e5f93)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17e5f93:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e5fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,4);
{u32 t=eax;CP(0x17e5fb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
MF(ebp,8)=(float)ST(0);fp_pop();
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,4);
{u32 t=eax;CP(0x17e5fcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp,8));
MF(ebp,12)=(float)ST(0);fp_pop();
{double a=v_f(x0),b=MF(ebp,12);da=a;db=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e5fe4;}
L17e5fde:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e5fe4:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e5ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e5ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
x0=v_d(M32(eax,0));
M32(esp,0)=x0[0];
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edx,8);
{u32 t=eax;CP(0x17e6013)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e6020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edx,4);
{u32 t=eax;CP(0x17e6036)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(parity((u8)fr)){goto L17e6072;}
L17e606d:;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e608b;}
L17e6072:;
M32(esi,4)=x1[0];
M32(esi,8)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x17e607e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40f5310u;
ecx=(esi-0x6cu);
SG(esi);CP(0x17e608b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17e608b:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e60a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e60a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,12);
ecx=M32(ecx,16);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e60c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e60c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(parity((u8)fr)){goto L17e60e2;}
L17e60dd:;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e60fc;}
L17e60e2:;
M32(esi,12)=x1[0];
M32(esi,16)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x17e60ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40f5344u;
ecx=(esi-0x6cu);
SG(esi);CP(0x17e60fc)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17e60fc:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e6110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,20);
ecx=M32(ecx,24);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,20));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(parity((u8)fr)){goto L17e6152;}
L17e614d:;
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e616c;}
L17e6152:;
M32(esi,20)=x1[0];
M32(esi,24)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,8);CP(0x17e615f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40f5378u;
ecx=(esi-0x6cu);
SG(esi);CP(0x17e616c)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17e616c:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e6180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ecx,28);
ecx=M32(ecx,32);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e61a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e61a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,28));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(parity((u8)fr)){goto L17e61c2;}
L17e61bd:;
{u32 a=M32(esi,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e61dc;}
L17e61c2:;
M32(esi,28)=x1[0];
M32(esi,32)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x17e61cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40f53acu;
ecx=(esi-0x6cu);
SG(esi);CP(0x17e61dc)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L17e61dc:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e61f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L17e61f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=esi;
CP(0x17e6207)g_esp=esp;eax=f_17ccab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,28);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(edx,0)=x0;
M32(esp,44)=edi;
SG(ebx);CP(0x17e6225)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6261;}
L17e622c:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=0x377b584u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(eax,4)=ecx;
ecx=M32(ebp,20);
M32(eax,8)=ecx;
ecx=esi;
M32(eax,0)=0x38cf1f0u;
esp-=4;M32(esp,0)=ebx;
M32(edi,0)=eax;
CP(0x17e6250)g_esp=esp;eax=f_17c5a30(ecx,edx);esp+=40;edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38cf20cu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L17e6261:;
ecx=(esp+44);
CP(0x17e626a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x17e6279)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17e6279);
}
u32 f_17e6280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=M32(esi,4);
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
{u32 t=edx;CP(0x17e629f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edi=eax;
esi=M32(esi,4);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
edx=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
{u32 t=esi;CP(0x17e62b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(edi,0));
edx=eax;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e62d7;}
L17e62c5:;
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e62d7;}
L17e62cd:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e62d7:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e62f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e62f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=ecx;
ecx=M32(ebp,8);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(edx,8);
{u32 t=eax;CP(0x17e630e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L17e6320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=M32(ebp,12);
edx=(ecx+108);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=M32(esi,4);
{u32 t=edx;CP(0x17e633a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L17e6350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
ecx=M32(ebp,12);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e636e;}
L17e6362:;
edx=M32(ebp,8);
eax=ecx;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
L17e636e:;
M32(esi,128)=edx;
edx=M32(esi,132);
M32(esi,132)=eax;
esi=esi|0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e639a;}
L17e6387:;
eax=esi;
{u32 b=eax,a=AADD32((edx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e6397;}
L17e6390:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,4);CP(0x17e6397)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e6397:;
ecx=M32(ebp,12);
L17e639a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e63ab;}
L17e639e:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e63ab;}
L17e63a6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e63ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e63ab:;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_17e63c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e63c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d133fcu;
esp-=4;M32(esp,0)=0x38cf274u;
SG(edi);CP(0x17e63d8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17e63e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e63e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d1340cu;
esp-=4;M32(esp,0)=0x38cf250u;
SG(edi);CP(0x17e63f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L17e6400:;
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
x4=x1;
M32(ebp-0x8u,0)=x2[0];
x1=x0;
M32(ebp-0x14u,0)=x4[0];
esp-=4;M32(esp,0)=esi;
x1=S_addss(x1,x1);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ecx;
x1=S_mulss(x1,v_d(M32(0x39907e8u,0)));
x3=v_d(M32(edi,0));
x3=S_subss(x3,x4);
x0=S_mulss(x0,x1);
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0xcu,0)=x3[0];
M32(esp,0)=x0[0];
CP(0x17e6466)g_esp=esp;eax=f_cf2270(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
esp=esp+0x4u;
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x5=v_d(M32(esi,0));
x3=v_d(M32(ebp-0xcu,0));
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x6=x1;
x6=S_addss(x6,v_d(M32(0x398fe6cu,0)));
x2=v_d(M32(ebp-0x14u,0));
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x6=S_mulss(x6,x3);
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x6=S_addss(x6,x0);
x0=v_d(M32(edi,0));
x3=S_addss(x3,x5);
x6=S_mulss(x6,v_d(M32(ebp-0x10u,0)));
x3=S_mulss(x3,x1);
x1=v_d(M32(0x399a940u,0));
x6=S_addss(x6,x2);
x5=S_subss(x5,x3);
x3=v_d(M32(0x398f9f4u,0));
x0=S_subss(x0,x6);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17e64ff;}
L17e64de:;
x0=x5;
x0=S_andps(x0,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17e64ff;}
L17e64e9:;
x5=(V){0,0,0,0};
M32(edi,0)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,0)=x5[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17e64ff:;
x2=x6;
eax=(eax&0xffffff00u)|(u8)(0);
M32(edi,0)=x2[0];
edi=M32(esp,0);esp+=4;
M32(esi,0)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_17e6520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L17e6520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8bbbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,0)=0x38cf2a0u;
M32(esi,8)=0x4u;
M32(esi,12)=0x0u;
M16(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=eax;
M8(esi,60)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
M32(esi,80)=0x0u;
SG(ebx);CP(0x17e65b9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e663c;}
L17e65c2:;
eax=(ecx+60);
M32(esi,64)=ecx;
M32(esi,68)=eax;
M32(esi,76)=ecx;
M32(esi,72)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=(esi+120);
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
CP(0x17e6615)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L17e663c:;
ecx=(ebp-0x1cu);
CP(0x17e6644)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x17e6652)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17e6652);
}
u32 f_17e6660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17e6660:;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_17e6670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L17e6670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e66f5;}
L17e6685:;
esi=M32(ebx,12);
CP(0x17e668d)g_esp=esp;eax=f_9710b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e66f5;}
L17e66a8:;
{u32 a=M32(edi,36),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e66f5;}
L17e66ad:;
ecx=edi;
CP(0x17e66b4)g_esp=esp;eax=f_17e79f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,40);
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e66ea;}
L17e66c9:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e66ea;}
L17e66d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e66db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17e66ea;}
L17e66e3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e66ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e66ea:;
ecx=edi;
M8(edi,60)=0x0u;
CP(0x17e66f5)g_esp=esp;eax=f_17e7620(ecx,edx);esp+=4;edx=RG(edx);
L17e66f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eeaa5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,44);
{u32 t=eax;CP(0x17e672d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,56);
M8(ebp,15)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e68a3;}
L17e673b:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6752;}
L17e6742:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6754;}
L17e6749:;
CP(0x17e674e)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L17e6754;
L17e6752:;
edi=ecx;
L17e6754:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e68a3;}
L17e675c:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17e6764)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e68a3;}
L17e6783:;
ecx=edi;
SG(ebx);CP(0x17e678a)g_esp=esp;eax=f_ad9430(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e68a3;}
L17e6797:;
ecx=M32(ebx,132);
esi=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e67bf;}
L17e67ad:;
eax=M32(ebx,128);
esi=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L17e67bf:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x17e67cb)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e67e9;}
L17e67d9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e67e9;}
L17e67e2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e67e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e67e9:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e687e;}
L17e67f4:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e68b9;}
L17e67fe:;
esi=M32(ebp,8);
eax=M32(esi,0);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e687e;}
L17e6809:;
eax=M32(ecx,0);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,32);CP(0x17e6812)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,0);
x2=v_d(M32(ecx,136));
x2=S_addss(x2,v_d(M32(ecx,112)));
x1=v_d(M32(ecx,140));
x1=S_addss(x1,v_d(M32(ecx,116)));
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e6833:;
{double a=v_f(x1),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e6839:;
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e6843:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e684d:;
esi=M32(ebp-0x18u,0);
ecx=esi;
CP(0x17e6857)g_esp=esp;eax=f_17e72e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e687e;}
L17e685b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e6861)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x17e687e)g_esp=esp;eax=f_17e7a60(ecx,edx);esp+=8;edx=RG(edx);
L17e687e:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e68a3;}
L17e6885:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e68a3;}
L17e688e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x17e6894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L17e68a3;}
L17e689c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e68a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e68a3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e68b9:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
CP(0x17e68c5)g_esp=esp;eax=f_13fd580(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e687e;}
L17e68c9:;
eax=M32(ebx,0);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,32);CP(0x17e68d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
ecx=M32(ebx,0);
x2=v_d(M32(ecx,136));
x2=S_addss(x2,v_d(M32(ecx,112)));
x1=v_d(M32(ecx,140));
x1=S_addss(x1,v_d(M32(ecx,116)));
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e68f8:;
{double a=v_f(x1),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e68fe:;
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e690c:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L17e687e;}
L17e691a:;
esi=M32(ebp-0x18u,0);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,32);CP(0x17e6928)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,0);
x0=v_d(M32(ecx,136));
x0=S_addss(x0,v_d(M32(ecx,112)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ecx,140));
x0=S_addss(x0,v_d(M32(ecx,116)));
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x17e6959)g_esp=esp;eax=f_a04c60(ecx,0);esp+=8;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x17e6962)g_esp=esp;eax=f_17e6700(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e687e;}
L17e696a:;
ecx=(ebp-0x18u);
CP(0x17e6972)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_17e6990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L17e6990:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e69bf;}
L17e6999:;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x17e699d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M16(esi,16)=0x101u;
L17e69bf:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_17e69d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e69d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fd97du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
eax=M32(edi,0);
{u32 a=M32(eax,108),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e6a10;}
L17e69fb:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e6a10:;
eax=M32(ebx,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax,48);
{u32 t=eax;CP(0x17e6a1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp,11)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e6b0a;}
L17e6a26:;
ecx=M32(edi,0);
{u32 a=M32(ecx,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e6b0a;}
L17e6a32:;
ecx=M32(ebx,132);
esi=0;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6a5a;}
L17e6a48:;
eax=M32(ebx,128);
esi=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=esi;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L17e6a5a:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x17e6a66)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6a82;}
L17e6a71:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e6a82;}
L17e6a7b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x17e6a82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e6a82:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6aff;}
L17e6a89:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,32);CP(0x17e6a94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,0);
x2=v_d(M32(ecx,136));
x2=S_addss(x2,v_d(M32(ecx,112)));
x1=v_d(M32(ecx,140));
x1=S_addss(x1,v_d(M32(ecx,116)));
{double a=v_f(x2),b=MF(eax,0);da=a;db=b;}
if((!(da>=db))){goto L17e6ad3;}
L17e6ab5:;
{double a=v_f(x1),b=MF(eax,4);da=a;db=b;}
if((!(da>=db))){goto L17e6ad3;}
L17e6abb:;
x0=v_d(M32(eax,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L17e6ad3;}
L17e6ac5:;
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L17e6ad3;}
L17e6acf:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L17e6ad5;
L17e6ad3:;
eax=(eax&0xffffff00u)|(u8)(0);
L17e6ad5:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x17e6ade)g_esp=esp;eax=f_17e69d0(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e6aff;}
L17e6ae2:;
ecx=(ebp-0x24u);
CP(0x17e6aea)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e6aff:;
ecx=(ebp-0x24u);
CP(0x17e6b07)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
L17e6b0a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_17e6b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
goto L17e7b40;
L17e7b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d8bedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0xdu,0)=0x0u;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e80c9;}
L17e7b6e:;
eax=M32(ecx,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7b89;}
L17e7b78:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7b8e;}
L17e7b7f:;
CP(0x17e7b84)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
goto L17e7b8e;
L17e7b89:;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
L17e7b8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e80c9;}
L17e7b96:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x17e7b9e)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=eax;
eax=M16(ecx,512);
edx=edx-eax;
eax=M16(ecx,514);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e80c9;}
L17e7bbf:;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x17e7bc7)g_esp=esp;eax=f_ad9430(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(edi+36);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e80cc;}
L17e7bd7:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7c95;}
L17e7be1:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7c95;}
L17e7bea:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x17e7bf5)g_esp=esp;eax=f_13fd580(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7c69;}
L17e7bf9:;
eax=M32(edi,56);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7c69;}
L17e7c03:;
esi=M32(eax,12);
CP(0x17e7c0b)g_esp=esp;eax=f_1773a20(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=eax;
eax=M16(ecx,512);
edx=edx-eax;
eax=M16(ecx,514);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17e7c66;}
L17e7c28:;
esi=M32(ebp,8);
eax=(ebp-0x38u);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17e7c38)g_esp=esp;eax=f_13fd790(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7c66;}
L17e7c3e:;
ecx=M32(ebp,12);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,268);
{u32 t=eax;CP(0x17e7c4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x17e7c5a)g_esp=esp;eax=f_a04c60(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7c66;}
L17e7c5e:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x17e7c66)g_esp=esp;eax=f_17e7a60(ecx,edx);esp+=8;edx=RG(edx);
L17e7c66:;
esi=(edi+36);
L17e7c69:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7c95;}
L17e7c6e:;
ecx=M32(ebp,8);
eax=M32(ecx,0);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7c95;}
L17e7c79:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x17e7c81)g_esp=esp;eax=f_17e7a60(ecx,edx);esp+=8;edx=RG(edx);
L17e7c81:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e7c95:;
eax=M32(ebp,8);
ecx=M32(esi,0);
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e80b4;}
L17e7ca4:;
eax=M32(ecx,108);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e802a;}
L17e7cb0:;
x2=v_d(M32(edx,136));
ecx=edi;
x2=S_addss(x2,v_d(M32(edx,112)));
x1=v_d(M32(edx,140));
x1=S_addss(x1,v_d(M32(edx,116)));
x2=S_subss(x2,v_d(M32(edi,88)));
x1=S_subss(x1,v_d(M32(edi,92)));
x0=x2;
M32(ebp-0x1cu,0)=x2[0];
x0=S_addss(x0,v_d(M32(edi,104)));
M32(ebp,12)=x1[0];
M32(edi,104)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,108)));
M32(edi,108)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(edi,20)));
M32(edi,20)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(edi,24)));
M32(edi,24)=x0[0];
eax=M32(edi,0);
{u32 t=M32(eax,56);CP(0x17e7d19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
CP(0x17e7d22)g_esp=esp;eax=f_13fd4f0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7c81;}
L17e7d2a:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x17e7d34)g_esp=esp;eax=f_13fd580(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e80cc;}
L17e7d3c:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+120);
CP(0x17e7d48)g_esp=esp;eax=f_967f20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+120);
x0=v_q(M64(eax,0));
eax=(ebp-0x34u);
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
CP(0x17e7d61)g_esp=esp;eax=f_96beb0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(ebp-0x1cu,0));
x0=(V){0,0,0,0};
x2=v_d(M32(ebp,12));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e7d84;}
L17e7d77:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e7e43;}
L17e7d84:;
x4=v_d(M32(ebp-0x20u,0));
{double a=v_f(x4),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>db))){goto L17e7e43;}
L17e7d96:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x4);
ecx=M32(edi,56);
x0=x1;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x38u,0)=x0[0];
CP(0x17e7dbf)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7ddc;}
L17e7dc3:;
eax=M32(eax,416);
x1=v_q(M64(eax,128));
x1=S_cvtpd2ps(x1,x1);
M32(ebp-0x30u,0)=x1[0];
goto L17e7deb;
L17e7ddc:;
x1=v_d(M32(0x3990e68u,0));
M32(ebp-0x30u,0)=0x7f800000u;
L17e7deb:;
eax=M32(edi,80);
ecx=(edi+64);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L17e7e3a;}
L17e7e12:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7e1c;}
L17e7e19:;
eax=M32(ecx,4);
L17e7e1c:;
x0=v_q(M64(eax-0xcu,0));
eax=M32(eax-0x4u,0);
M32(ebp-0x20u,0)=eax;
x1=S_subss(x1,v_d(M32(ebp-0x20u,0)));
M64(ebp-0x28u,0)=v_lo64(x0);
{double a=v_f(x1),b=MF(0x398f80cu,0);da=a;db=b;}
if((!(da>db))){goto L17e7e43;}
L17e7e3a:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x17e7e43)g_esp=esp;eax=f_17e8680(ecx,0);esp+=8;edx=RG(edx);
L17e7e43:;
{u8 a=M8(edi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7fc3;}
L17e7e4d:;
ecx=M32(ebp-0x14u,0);
eax=(edi+36);
esp-=4;M32(esp,0)=eax;
CP(0x17e7e59)g_esp=esp;eax=f_13fd4f0(ecx,0);esp+=8;edx=RG(edx);
M8(edi,60)=(u8)eax;
ecx=edi;
eax=M32(edi,0);
eax=M32(eax,64);
{u32 t=eax;CP(0x17e7e65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x3990a34u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7e8a;}
L17e7e79:;
x0=v_d(M32(edi,108));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(edi,60)=(u8)eax;
L17e7e8a:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,68);
{u32 t=eax;CP(0x17e7e93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7eb0;}
L17e7e97:;
x0=v_d(M32(edi,104));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x3990a34u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(edi,60)=(u8)eax;
L17e7eb0:;
{u8 a=M8(edi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7c81;}
L17e7eba:;
eax=M32(ebp,8);
eax=M32(eax,0);
x1=v_d(M32(eax,136));
x0=v_d(M32(eax,140));
x1=S_addss(x1,v_d(M32(eax,112)));
x0=S_addss(x0,v_d(M32(eax,116)));
M32(edi,88)=x1[0];
M32(edi,92)=x0[0];
ecx=M32(edi,56);
SG(ebx);SG(ebp);CP(0x17e7eeb)g_esp=esp;eax=f_17e8710(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7c81;}
L17e7ef6:;
edx=M32(edi,56);
ecx=(ebp-0x34u);
CP(0x17e7f01)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x17e7f16)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(eax,0);
CP(0x17e7f21)g_esp=esp;eax=f_cf8480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
ecx=eax;
edi=M32(ebp-0x14u,0);
esi=esi|0xffffffffu;
M32(ebp,12)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7f56;}
L17e7f34:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e7f56;}
L17e7f3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e7f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e7f53;}
L17e7f4c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e7f53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17e7f53:;
ecx=M32(ebp,12);
L17e7f56:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7f62;}
L17e7f5a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x17e7f62)g_esp=esp;eax=f_1763ab0(ecx,0);esp+=8;
L17e7f62:;
ecx=M32(ebp-0x20u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+0xf8u;
CP(0x17e7f73)g_esp=esp;eax=f_13fdc40(ecx,0);esp+=8;
edx=M32(ebp-0x1cu,0);
edi=0;
M32(ebp,12)=edi;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7f8b;}
L17e7f82:;
edi=M32(edx,0);
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
M32(ebp,12)=ecx;
L17e7f8b:;
ecx=M32(eax,4);
edx=M32(ebp,12);
M32(eax,0)=edi;
M32(eax,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e7fa7;}
L17e7f9a:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e7fa7;}
L17e7fa2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x17e7fa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e7fa7:;
ecx=(ebp-0x34u);
CP(0x17e7faf)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e7fc3:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,64);
{u32 t=eax;CP(0x17e7fcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e7fe1;}
L17e7fd0:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,68);
{u32 t=eax;CP(0x17e7fd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e7c81;}
L17e7fe1:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
ecx=edi;
x0=v_d(M32(eax,136));
x0=S_addss(x0,v_d(M32(eax,112)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,140));
x0=S_addss(x0,v_d(M32(eax,116)));
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
CP(0x17e8016)g_esp=esp;eax=f_17e71d0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e802a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e8038;}
L17e802f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7c81;}
L17e8038:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,60));
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M8(ebp,15)=(u8)eax;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e8057;}
L17e8053:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L17e8057:;
eax=M32(esi,0);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,4);
M32(ebp,8)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x17e8077)g_esp=esp;eax=f_17e6670(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e809f;}
L17e807e:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e809f;}
L17e808a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e8090)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e809f;}
L17e8098:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e809f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e809f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e80b4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L17e80c9:;
esi=(edi+36);
L17e80cc:;
edi=M32(esi,4);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e8101;}
L17e80e0:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e8101;}
L17e80ec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e80f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L17e8101;}
L17e80fa:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e8101)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e8101:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_17e6b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e6b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
M32(ebp-0x14u,0)=ebx;
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esi,52));
x2=x0;
x3=v_d(M32(esi,48));
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0x14u,0)=x0[0];
{u8 a=M8(esi,17),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e6ba2;}
L17e6b5f:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6ba2;}
L17e6b68:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6ba2;}
L17e6b71:;
eax=M32(esi,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x17e6b7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(0x3990948u,0)));
x2=S_mulss(x2,v_d(M32(0x3990948u,0)));
M32(esi,48)=x1[0];
x1=(V){0,0,0,0};
M32(esi,52)=x2[0];
L17e6ba2:;
x0=v_d(M32(esi,48));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6bbe;}
L17e6bb0:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6bbe;}
L17e6bb9:;
edi=M32(ebp,8);
goto L17e6bc8;
L17e6bbe:;
edi=0;
ebx=(edi+1);
{u32 a=M32(esi,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e6c05;}
L17e6bc8:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L17e6bf2;}
L17e6bcd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e6bf2;}
L17e6bd1:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L17e6bf2;}
L17e6bdd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x17e6be3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L17e6bf2;}
L17e6beb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x17e6bf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e6bf2:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e6eba;}
L17e6bfc:;
M8(esi,60)=0x0u;
goto L17e6eba;
L17e6c05:;
eax=M32(esi,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x17e6c10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,8);
esp=esp-0x8u;
x0=v_q(M64(eax,8));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x8u,0)=x0[0];
x0=S_divss(x0,v_d(M32(0x398f898u,0)));
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
MD(esp,0)=ST(0);fp_pop();
edi=S_tt(v_f(x0));
CP(0x17e6c40)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
{u32 a=M32(esi,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x398f898u,0));
x7=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(0x3990698u,0));
MF(ebp,8)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp,8));
x5=x4;
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
M32(ebp,8)=x5[0];
x7=S_subss(x7,x0);
M32(ebp-0x8u,0)=x7[0];
if((fa==fb)){goto L17e6efa;}
L17e6c85:;
{u8 a=M8(esi,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e6efa;}
L17e6c8f:;
eax=M32(esi,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,28);CP(0x17e6c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x17e6ca5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(ebp-0x24u,0));
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(0x398fc00u,0));
if((!(da>db))){goto L17e6ee8;}
L17e6cbe:;
x0=v_d(M32(ebp-0x1cu,0));
esp=esp-0x8u;
x0=S_divss(x0,x1);
M32(esp,4)=0x40000000u;
x0=S_subss(x0,x3);
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x17e6ce0)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x3990afcu,0);
x2=(V){0,0,0,0};
x4=v_d(M32(0x3990698u,0));
esp=esp+0x8u;
x0=v_d(M32(ebp-0x1cu,0));
x5=x4;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
MF(ebp,8)=(float)ST(0);fp_pop();
x5=S_maxss(x5,v_d(M32(ebp,8)));
M32(ebp,8)=x5[0];
if((da>db)){goto L17e6d14;}
L17e6d0e:;
{double a=v_f(x0),b=MF(ebp-0x24u,0);da=a;db=b;}
if((!(da>db))){goto L17e6d20;}
L17e6d14:;
x0=x5;
x5=S_addss(x5,x0);
M32(ebp,8)=x5[0];
L17e6d20:;
x3=v_d(M32(0x398fc00u,0));
L17e6d28:;
x1=v_d(M32(ebp-0x20u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L17e6d8c;}
L17e6d32:;
x0=v_d(M32(ebp-0x18u,0));
esp=esp-0x8u;
x0=S_divss(x0,x1);
M32(esp,4)=0x40000000u;
x0=S_subss(x0,x3);
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x17e6d54)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x3990afcu,0);
x2=(V){0,0,0,0};
x0=v_d(M32(ebp-0x18u,0));
esp=esp+0x8u;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x4=v_d(M32(0x3990698u,0));
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
x4=S_maxss(x4,v_d(M32(ebp-0xcu,0)));
if((da>db)){goto L17e6d80;}
L17e6d7a:;
{double a=v_f(x0),b=MF(ebp-0x20u,0);da=a;db=b;}
if((!(da>db))){goto L17e6d87;}
L17e6d80:;
x0=x4;
x4=S_addss(x4,x0);
L17e6d87:;
x5=v_d(M32(ebp,8));
L17e6d8c:;
x3=v_d(M32(0x398f898u,0));
x7=v_d(M32(ebp-0x8u,0));
L17e6d99:;
x6=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L17e6dee;}
L17e6da0:;
x1=v_d(M32(esi,48));
x0=x1;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(esi,52));
x0=S_mulss(x0,x3);
x6=S_addss(x6,x0);
x0=x1;
x0=S_mulss(x0,x5);
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
M32(esi,48)=x1[0];
x1=v_d(M32(esi,52));
x0=x1;
x0=S_mulss(x0,x4);
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
M32(esi,52)=x1[0];
{u32 b=ebx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L17e6da0;}
L17e6dee:;
x1=v_d(M32(esi,48));
eax=(ebp-0x24u);
x0=x1;
ecx=esi;
x0=S_mulss(x0,x7);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x2);
x2=x7;
x2=S_mulss(x2,v_d(M32(esi,52)));
M32(ebp,8)=x0[0];
x2=S_addss(x2,x6);
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(ebp-0xcu,0)=x2[0];
x0=S_mulss(x0,x7);
M32(ebp-0x20u,0)=x2[0];
x1=S_subss(x1,x0);
M32(esi,48)=x1[0];
x1=v_d(M32(esi,52));
x0=x1;
x0=S_mulss(x0,x4);
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
M32(esi,52)=x1[0];
CP(0x17e6e56)g_esp=esp;eax=f_17e7050(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x17e6e61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0x2cu,0));
ecx=eax;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6e80;}
L17e6e71:;
x0=v_d(M32(ebp-0x28u,0));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e6ea8;}
L17e6e80:;
x1=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x17e6e9b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fb0cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17e6eba;}
L17e6ea8:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M8(esi,16)=0x0u;
L17e6eba:;
x0=v_d(M32(esi,48));
{double a=v_f(x0),b=MF(ebp-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6ed8;}
L17e6ec9:;
x0=v_d(M32(esi,52));
{double a=v_f(x0),b=MF(ebp-0x14u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e6edf;}
L17e6ed8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,40);CP(0x17e6edf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e6edf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L17e6ee8:;
x4=v_d(M32(0x3990698u,0));
x5=v_d(M32(ebp,8));
goto L17e6d28;
L17e6efa:;
x2=(V){0,0,0,0};
goto L17e6d99;
}
u32 f_17e6f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
L17e6f10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
x3=v_d(M32(esi,96));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e6f49;}
L17e6f3b:;
{double a=v_f(x0),b=MF(esi,100);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e6fd3;}
L17e6f49:;
eax=M32(ebx,8);
edi=(esi+112);
x2=v_d(M32(esi,100));
x1=v_q(M64(eax,8));
x1=S_cvtpd2ps(x1,x1);
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_mulss(x3,v_d(M32(0x3990bb0u,0)));
x2=S_mulss(x2,v_d(M32(0x3990bb0u,0)));
x3=S_addss(x3,v_d(M32(edi,0)));
x1=v_d(M32(0x399a940u,0));
x2=S_addss(x2,v_d(M32(edi,4)));
M32(edi,0)=x3[0];
x3=S_andps(x3,x1);
M32(edi,4)=x2[0];
x2=v_d(M32(0x398fe6cu,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L17e6fac;}
L17e6f9f:;
x0=v_d(M32(esi,116));
x0=S_andps(x0,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L17e6fd3;}
L17e6fac:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x17e6fb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L17e6fc6;}
L17e6fb8:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
L17e6fc6:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
L17e6fd3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_17e6fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L17e6fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
ecx=M32(ecx,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7016;}
L17e6ffe:;
x0=v_d(M32(0x398fe6cu,0));
x1=x0;
M32(eax,0)=x1[0];
M32(eax,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L17e7016:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7030;}
L17e701b:;
x0=v_d(M32(0x398fe6cu,0));
M32(eax,0)=x1[0];
M32(eax,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L17e7030:;
x0=(V){0,0,0,0};
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7040;}
L17e7038:;
x1=v_d(M32(0x398fe6cu,0));
L17e7040:;
M32(eax,0)=x1[0];
M32(eax,4)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_17e7050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e7050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7071;}
L17e7062:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0xcu,0)=x0[0];
goto L17e709a;
L17e7071:;
x0=(V){0,0,0,0};
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e7088;}
L17e7079:;
x1=v_d(M32(0x398fe6cu,0));
M32(ebp-0xcu,0)=x1[0];
goto L17e709a;
L17e7088:;
M32(ebp-0xcu,0)=x0[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e709a;}
L17e7092:;
x0=v_d(M32(0x398fe6cu,0));
L17e709a:;
eax=M32(ebp,8);
ecx=(ebp-0x24u);
M32(ebp-0x8u,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
ecx=esi;
x0=v_d(M32(eax,0));
M32(ebp,8)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(esi,0);
M32(ebp-0x10u,0)=x0[0];
{u32 t=M32(eax,12);CP(0x17e70c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esi,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x20u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x3=S_subss(x3,x0);
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x3[0];
if((fa==fb)){goto L17e7174;}
L17e70f6:;
x1=(V){0,0,0,0};
M32(ebp-0x14u,0)=0x0u;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
edx=(ebp-0x1cu);
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x14u);
edi=(ebp-0x18u);
ecx=(ebp-0x10u);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(eax,0));
if((da>db)){ecx=edi;}
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(ecx,0));
M32(ebp-0x1cu,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x18u,0)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e7174;}
L17e713a:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e7174;}
L17e7143:;
M8(esi,17)=0x0u;
{double a=v_f(x1),b=MF(esi,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e715b;}
L17e7151:;
{double a=v_f(x1),b=MF(esi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e7170;}
L17e715b:;
M32(esi,48)=0x0u;
ecx=esi;
M32(esi,52)=0x0u;
eax=M32(esi,0);
{u32 t=M32(eax,40);CP(0x17e7170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17e7170:;
M8(esi,16)=0x0u;
L17e7174:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,16);CP(0x17e717f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x17e718a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(ebp-0x24u,0));
x0=v_d(M32(ebp-0x20u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x17e71ae)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L17e71bb;}
L17e71b7:;
M8(esi,60)=0x1u;
L17e71bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_17e71d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L17e71d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e72d4;}
L17e71e7:;
edi=M32(ebp,8);
x3=v_d(M32(esi,88));
x2=v_d(M32(edi,0));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L17e720f;}
L17e71fc:;
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=MF(esi,92);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L17e72d4;}
L17e720f:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0x17e7219)g_esp=esp;eax=f_17e6fe0(ecx,0);esp+=8;
eax=M32(ebp,12);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e724e;}
L17e7222:;
ecx=M32(edx,100);
CP(0x17e722a)g_esp=esp;eax=f_13f4860(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e724e;}
L17e722f:;
x0=v_d(M32(esp,12));
ecx=(esi+96);
x0=S_mulss(x0,v_d(M32(edi,4)));
x2=S_mulss(x2,v_d(M32(esp,8)));
M32(ecx,4)=x0[0];
M32(ecx,0)=x2[0];
goto L17e72c1;
L17e724e:;
x1=v_d(M32(edi,4));
x2=S_subss(x2,x3);
x1=S_subss(x1,v_d(M32(esi,92)));
M32(esp,16)=x2[0];
x2=S_mulss(x2,v_d(M32(esp,8)));
M32(esp,20)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,12)));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17e72a3;}
L17e7278:;
{u32 a=M32(edx,100),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17e7284;}
L17e727e:;
{u32 a=M32(edx,104),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17e72a3;}
L17e7284:;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17e7290)g_esp=esp;eax=f_17e7050(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,0);
M32(esi,88)=eax;
eax=M32(edi,4);
M32(esi,92)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L17e72a3:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
ecx=(esp+16);
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(esp,16)=x2[0];
M32(esp,20)=x1[0];
L17e72c1:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,20);CP(0x17e72c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
M32(esi,88)=eax;
eax=M32(edi,4);
M32(esi,92)=eax;
L17e72d4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
