#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7ee590(u32,u32);
u32 f_cd1db0(u32,u32);
u32 f_cd2850(u32,u32);
u32 f_ee6db0(u32,u32);
u32 f_ee6ff0(u32,u32);
u32 f_18d83a0(u32,u32);
u32 f_18d9420(u32,u32);
u32 f_18d9580(u32,u32);
u32 f_18d9800(u32,u32);
u32 f_18db7a0(u32,u32);
u32 f_18db900(u32,u32);
u32 f_18dc670(u32,u32);
u32 f_18dc6c0(u32,u32);
u32 f_18e2930(u32,u32);
u32 f_18f5790(u32,u32);
u32 f_18f5b80(u32,u32);
u32 f_18f5c00(u32,u32);
u32 f_18f7b80(u32,u32);
u32 f_18f8940(u32,u32);
u32 f_18f8a10(u32,u32);
u32 f_18f8ad0(u32,u32);
u32 f_18f8b90(u32,u32);
u32 f_18f8ca0(u32,u32);
u32 f_18f8d50(u32,u32);
u32 f_18f8f80(u32,u32);
u32 f_18f9070(u32,u32);
u32 f_18f9120(u32,u32);
u32 f_18f93b0(u32,u32);
u32 f_18f9510(u32,u32);
u32 f_18f95f0(u32,u32);
u32 f_18f9810(u32,u32);
u32 f_18f98e0(u32,u32);
u32 f_18f99d0(u32,u32);
u32 f_18f9c20(u32,u32);
u32 f_18f9d30(u32,u32);
u32 f_18f9f50(u32,u32);
u32 f_18fa090(u32,u32);
u32 f_18fa1c0(u32,u32);
u32 f_18fa2f0(u32,u32);
u32 f_18fa400(u32,u32);
u32 f_18fa440(u32,u32);
u32 f_18fa650(u32,u32);
u32 f_18fb300(u32,u32);
u32 f_18fb3c0(u32,u32);
u32 f_18fb640(u32,u32);
u32 f_18fb8b0(u32,u32);
u32 f_18fb900(u32,u32);
u32 f_18fbc20(u32,u32);
u32 f_18fc430(u32,u32);
u32 f_18fcbb0(u32,u32);
u32 f_18fccc0(u32,u32);
u32 f_18fd2a0(u32,u32);
u32 f_18fd500(u32,u32);
u32 f_18fdd00(u32,u32);
u32 f_18fe370(u32,u32);
u32 f_18fe500(u32,u32);
u32 f_18fe7d0(u32,u32);
u32 f_18fedd0(u32,u32);
u32 f_18ff960(u32,u32);
u32 f_19038f0(u32,u32);
u32 f_1909a40(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268af0e(u32,u32);
u32 f_268afb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26b37da(u32,u32);
u32 f_26bdbe7(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_18f81b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L18f81b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2148u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
eax=0x102cu;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
eax=M32(ebp,8);
x4=x2;
x1=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=x4[0];
x0=v_d(M32(eax,12));
ecx=(ebp-0x20u);
x0=S_subss(x0,v_d(M32(eax,0)));
x2=v_d(M32(eax,16));
x3=v_d(M32(eax,20));
x2=S_subss(x2,v_d(M32(eax,4)));
x3=S_subss(x3,v_d(M32(eax,8)));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,112);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=x0[0];
x0=x1;
M32(ebp-0x1cu,0)=x2[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x18u,0)=x3[0];
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
ecx=(ebp-0x1cu);
x0=S_divss(x0,v_d(M32(eax,0)));
eax=(ebp-0x10u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x18u);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
M32(ebp-0x2cu,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(eax,0)));
eax=(ebp-0x10u);
if((!(da>db))){eax=ecx;}
x1=S_divss(x1,v_d(M32(eax,0)));
eax=0x400u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
{u32 a=M32(ebx,132),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f82d5;}
L18f8273:;
ecx=M32(ebx,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f827f;}
L18f827a:;
SG(ebx);CP(0x18f827f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f827f:;
edi=M32(g_fs,44);
ecx=(esi*8);
eax=M32(0x40f77c8u,0);
edi=M32(edi,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x14u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f82b4)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f85af;}
L18f82c9:;
M32(ebx,124)=eax;
eax=M32(ebp-0x10u,0);
M32(ebx,132)=eax;
L18f82d5:;
edi=M32(ebx,112);
esi=0;
M32(ebx,128)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f837d;}
L18f82ec:;

L18f82f0:;
eax=M32(ebx,96);
edx=(ebp-0x2cu);
eax=M32(eax+esi*4,0);
ecx=(eax+eax*2);
eax=M32(ebx,0);
eax=(eax+ecx*8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x18f830a)g_esp=esp;eax=f_18f5790(ecx,edx);esp+=4;ecx=RG(ecx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8371;}
L18f8314:;
ecx=M32(ebx,132);
{u32 a=M32(ebx,128),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f834f;}
L18f8322:;
eax=0x400u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f832e;}
L18f832b:;
eax=(ecx+ecx);
L18f832e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+124);
M32(ebx,132)=eax;
edx=0x8u;
CP(0x18f8343)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f85af;}
L18f834f:;
ecx=M32(ebx,128);
eax=M32(ebx,124);
M32(eax+ecx*8,0)=edi;
eax=M32(ebx,124);
M32(eax+ecx*8,4)=esi;
{u32 t=(ebx+128);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f85af;}
L18f8371:;
edi=M32(ebx,112);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f82f0;}
L18f837d:;
edx=M32(ebx,128);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M8(eax,0)=(u8)ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f83a6;}
L18f8391:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(ebx);SG(esi);return eax;
L18f83a6:;
esi=(edi+edi);
eax=0x400u;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
M32(ebp,12)=esi;
{u32 a=M32(ebx,156),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f8429;}
L18f83c2:;
ecx=M32(ebx,148);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f83d1;}
L18f83cc:;
SG(ebx);CP(0x18f83d1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f83d1:;
eax=M32(g_fs,44);
ecx=(esi*4);
edi=M32(eax,0);
eax=M32(0x40f77c8u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x14u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f8405)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f85af;}
L18f841a:;
M32(ebx,148)=eax;
eax=M32(ebp,12);
M32(ebx,156)=eax;
L18f8429:;
edi=M32(ebx,128);
eax=M32(ebx,124);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebx,152)=0x0u;
M32(ebx,160)=0x0u;
M32(ebp-0x10u,0)=eax;
edx=(eax+edi);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp,12)=edx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8469;}
L18f845a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x18f8464)g_esp=esp;eax=f_18f8b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
goto L18f8533;
L18f8469:;
eax=edi;
esi=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=0x7fffffffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f84da;}
L18f8486:;
esi=eax;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f84c3;}
L18f848f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f84c3;}
L18f8493:;


L18f84a0:;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18f84b4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f85c5;}
L18f84bf:;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L18f84a0;}
L18f84c3:;
eax=0;
L18f84c5:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18f84d2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0x200u;
L18f84da:;
eax=(ebp-0x1030u);
L18f84e0:;
M32(ebp-0x1038u,0)=eax;
M32(ebp-0x1034u,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
CP(0x18f8504)g_esp=esp;eax=f_18f8ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x1034u,0),b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f8536;}
L18f851a:;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x1038u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f852c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L18f8533:;
esp=esp+0x4u;
L18f8536:;
esi=M32(ebx,128);
eax=0x400u;
esi=esi+esi;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
M32(ebp,12)=esi;
{u32 a=M32(ebx,144),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f85e5;}
L18f855b:;
ecx=M32(ebx,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f856a;}
L18f8565:;
SG(ebx);CP(0x18f856a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f856a:;
eax=M32(g_fs,44);
ecx=(esi*4);
edi=M32(eax,0);
eax=M32(0x40f77c8u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x14u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x18f859e)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f85d6;}
L18f85af:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(ebx);SG(esi);return eax;
L18f85c5:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f84c5;}
L18f85d1:;
goto L18f84e0;
L18f85d6:;
M32(ebx,136)=eax;
eax=M32(ebp,12);
M32(ebx,144)=eax;
L18f85e5:;
ecx=M32(ebx,128);
M32(ebx,140)=0x0u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(0x3d14bccu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8603;}
L18f85ff:;
eax=0;
goto L18f8608;
L18f8603:;
eax=M32(ebx,124);
eax=M32(eax,0);
L18f8608:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f861a)g_esp=esp;eax=f_18f7b80(ecx,0);esp+=24;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(ebx);SG(esi);return eax;
}
u32 f_18f8630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f8630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
edx=M32(esi,16);
CP(0x18f8645)g_esp=esp;eax=f_18f5b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f874f;}
L18f864d:;
eax=M32(esi,16);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f8660)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,16);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x18f8675)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x18f8687)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
ecx=(edi+20);
M32(edi,12)=eax;
edx=0x4u;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x18f86ab)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x2cu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f874f;}
L18f86b7:;
eax=M32(esi,28);
ecx=M32(esi,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x18f86ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,40);
ecx=(edi+32);
M32(edi,40)=eax;
edx=0x38u;
eax=M32(esi,36);
M32(edi,36)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x18f86e8)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f874f;}
L18f86f0:;
eax=M32(esi,40);
edx=M32(esi,32);
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x18f870c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,56);
esp=esp+0xcu;
ecx=edi;
CP(0x18f8719)g_esp=esp;eax=f_18f5c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f874f;}
L18f871d:;
eax=M32(esi,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
CP(0x18f872f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
CP(0x18f873d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,52);
esp=esp+0x18u;
M32(edi,52)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18f874f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18f8760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;
L18f8760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_cvtss2sd(x0,x0);
x1=S_addsd(x1,v_q(M64(ecx*8+0x399a4e0u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f8783)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f8790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f8790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,8);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f87ca;}
L18f879e:;
ecx=0x20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f87aa;}
L18f87a7:;
ecx=(eax+eax);
L18f87aa:;
esp-=4;M32(esp,0)=ecx;
M32(esi,8)=ecx;
edx=0x38u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18f87bb)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f87ca;}
L18f87c3:;
eax=eax|eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18f87ca:;
eax=M32(esi,4);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(esi,0);
ecx=(eax+ecx*8);
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
x0=MV(eax,32);
MV(ecx,32)=x0;
x0=v_q(M64(eax,48));
M64(ecx,48)=v_lo64(x0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18f8810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18f8810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2170u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
eax=0x100cu;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
esi=edi;
eax=0x2aaaaaabu;
esi=esi-ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8870;}
L18f8852:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x18f885c)g_esp=esp;eax=f_18f8940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f8870:;
eax=esi;
ecx=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1018u);
SG(ebx);CP(0x18f8887)g_esp=esp;eax=f_18f8a10(ecx,edx);esp+=8;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
edx=edi;
{u32 t=M32(ebp-0x1014u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x1018u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18f88a7)g_esp=esp;eax=f_18f8ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x1014u,0),b=0x155u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f88d2;}
L18f88bd:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x1018u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f88cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18f88d2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f8940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18f8940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8a03;}
L18f8954:;
esp-=4;M32(esp,0)=esi;
esi=(edi+12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f89fa;}
L18f8960:;
ecx=0xcu;
ecx=ecx-edi;
M32(ebp-0x8u,0)=ecx;

L18f8970:;
x2=v_q(M64(esi,0));
edx=esi;
x0=v_d(M32(edi,0));
eax=M32(esi,8);
M64(ebp-0x1cu,0)=v_lo64(x2);
x1=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x4u,0)=eax;
M64(ebp-0x10u,0)=v_lo64(x2);
if((!(da>db))){goto L18f89b8;}
L18f8994:;
eax=(ecx-0xcu);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f89a4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(ebp-0x10u,0));
esp=esp+0xcu;
eax=M32(ebp-0x4u,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
goto L18f89ec;
L18f89b8:;
x0=v_d(M32(esi-0xcu,0));
ecx=(esi-0xcu);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18f89e5;}
L18f89c5:;
x0=v_q(M64(ecx,0));
M64(edx,0)=v_lo64(x0);
eax=M32(ecx,8);
M32(edx,8)=eax;
edx=ecx;
x0=v_d(M32(ecx-0xcu,0));
ecx=ecx-0xcu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18f89c5;}
L18f89e2:;
eax=M32(ebp-0x4u,0);
L18f89e5:;
M64(edx,0)=v_lo64(x2);
M32(edx,8)=eax;
L18f89ec:;
ecx=M32(ebp-0x8u,0);
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8970;}
L18f89fa:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f8a03:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f8a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L18f8a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x7fffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){eax=esi;}
edi=ecx;
{u32 a=esi,b=0x155u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f8a47;}
L18f8a42:;
ebx=(edi+4);
goto L18f8a93;
L18f8a47:;
esi=eax;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f8a79;}
L18f8a50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f8a79;}
L18f8a54:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f8a67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f8aaf;}
L18f8a75:;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L18f8a54;}
L18f8a79:;
eax=0;
ebx=(edi+4);
L18f8a7e:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f8a8b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0x155u;
L18f8a93:;
eax=(edi+8);
L18f8a96:;
M32(edi,0)=eax;
eax=edi;
M32(ebx,0)=esi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f8aaf:;
ebx=(edi+4);
{u32 a=esi,b=0x155u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f8a7e;}
L18f8aba:;
goto L18f8a96;
}
u32 f_18f8ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f8ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8afa;}
L18f8aeb:;
CP(0x18f8af0)g_esp=esp;eax=f_18f8940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f8afa:;
ecx=M32(ebp,16);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-eax;
M32(esp,20)=eax;
eax=(esi+esi*2);
eax=(edi+eax*4);
M32(esp,24)=eax;
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8b3f;}
L18f8b17:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f8b22)g_esp=esp;eax=f_18f8d50(ecx,edx);esp+=4;
ecx=M32(esp,32);
esp=esp+0xcu;
edx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
CP(0x18f8b3a)g_esp=esp;eax=f_18f8d50(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L18f8b66;
L18f8b3f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f8b4b)g_esp=esp;eax=f_18f8ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,40);
edx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
CP(0x18f8b63)g_esp=esp;eax=f_18f8ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L18f8b66:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(esp,24);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f8b80)g_esp=esp;eax=f_18f8f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f8b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f8b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8c8a;}
L18f8ba9:;
eax=(edi+8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8c8a;}
L18f8bb7:;
M32(ebp-0xcu,0)=0x8u;

L18f8bc0:;
ecx=M32(eax,4);
esi=eax;
ebx=M32(eax,0);
edx=M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
ecx=edx;
M32(ebp-0x4u,0)=ebx;
ecx=ecx&0x7ffffffu;
{u32 t=(ebp-0x4u),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8bfa;}
L18f8be6:;
eax=ebx;
edx=edx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
goto L18f8c00;
L18f8bfa:;
edx=M32(ebp-0x10u,0);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f8c00:;
ecx=M32(ebp-0xcu,0);
edx=(edx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f8c24;}
L18f8c0a:;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f8c17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
M32(edi,0)=ebx;
M32(edi,4)=eax;
goto L18f8c72;
L18f8c24:;
edi=ebx;
edi=edi&0x7ffffffu;

L18f8c30:;
edx=M32(eax-0x8u,0);
eax=eax-0x8u;
ecx=edx;
ecx=ecx&0x7ffffffu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f8c52;}
L18f8c42:;
ecx=ebx;
edx=edx&0xf8000000u;
ecx=ecx&0xf8000000u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f8c52:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f8c67;}
L18f8c59:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=eax;
goto L18f8c30;
L18f8c67:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x14u,0);
M32(esi,0)=ebx;
M32(esi,4)=eax;
L18f8c72:;
eax=M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
edx=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8bc0;}
L18f8c8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f8ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18f8ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8cc8;}
L18f8cb9:;
CP(0x18f8cbe)g_esp=esp;eax=f_18f8b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f8cc8:;
ecx=M32(ebp,16);
ebx=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi-ebx;
eax=(edi+esi*8);
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8cff;}
L18f8cda:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f8ce5)g_esp=esp;eax=f_18f9120(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
ecx=(edi+esi*8);
esp=esp+0xcu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f8cfa)g_esp=esp;eax=f_18f9120(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L18f8d23;
L18f8cff:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f8d0b)g_esp=esp;eax=f_18f8ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=(edi+esi*8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f8d20)g_esp=esp;eax=f_18f8ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L18f8d23:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(edi+esi*8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f8d3b)g_esp=esp;eax=f_18f93b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f8d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18f8d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f8e4f;}
L18f8d71:;
ecx=(ebx-0x21u);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;

L18f8d80:;
eax=(edi+384);
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8e38;}
L18f8d91:;
esi=(edi+12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8e38;}
L18f8d9c:;
ecx=0xcu;
ecx=ecx-edi;
M32(ebp-0x18u,0)=ecx;
L18f8da6:;
x2=v_q(M64(esi,0));
edx=esi;
x0=v_d(M32(edi,0));
ebx=M32(esi,8);
M64(ebp-0x30u,0)=v_lo64(x2);
x1=v_d(M32(ebp-0x30u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M64(ebp-0x24u,0)=v_lo64(x2);
if((!(da>db))){goto L18f8deb;}
L18f8dc7:;
eax=(ecx-0xcu);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f8dd7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(ebp-0x24u,0));
esp=esp+0xcu;
eax=M32(ebp-0xcu,0);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=ebx;
goto L18f8e27;
L18f8deb:;
x0=v_d(M32(esi-0xcu,0));
ecx=(esi-0xcu);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18f8e20;}
L18f8df8:;

L18f8e00:;
x0=v_q(M64(ecx,0));
M64(edx,0)=v_lo64(x0);
eax=M32(ecx,8);
M32(edx,8)=eax;
edx=ecx;
x0=v_d(M32(ecx-0xcu,0));
ecx=ecx-0xcu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18f8e00;}
L18f8e1d:;
eax=M32(ebp-0xcu,0);
L18f8e20:;
M64(edx,0)=v_lo64(x2);
M32(edx,8)=ebx;
L18f8e27:;
ecx=M32(ebp-0x18u,0);
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8da6;}
L18f8e35:;
ecx=M32(ebp-0x14u,0);
L18f8e38:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edi=eax;
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L18f8d80;}
L18f8e46:;
ebx=M32(ebp,8);
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0x10u,0);
L18f8e4f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x18f8e5b)g_esp=esp;eax=f_18f8940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f8f72;}
L18f8e67:;
ecx=M32(ebp,12);
edi=ebx;
edx=esi;

L18f8e70:;
edi=edi+0xffffffe0u;
esi=(edx+384);
eax=0x20u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edi=edi-eax;
M32(ebp-0x18u,0)=edi;
edi=esi;
eax=(eax+eax*2);
eax=(eax+96);
eax=(edx+eax*4);
M32(ebp-0xcu,0)=eax;
L18f8e96:;
x0=v_d(M32(edx,0));
ebx=(ecx+12);
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((!(da>db))){goto L18f8ebe;}
L18f8ea2:;
x0=v_q(M64(edi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edi,8);
edi=edi+0xcu;
M32(ecx,8)=eax;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8ed3;}
L18f8eb8:;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
goto L18f8ede;
L18f8ebe:;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=edx+0xcu;
M32(ecx,8)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8ed7;}
L18f8ed3:;
ecx=ebx;
goto L18f8e96;
L18f8ed7:;
esi=M32(ebp-0xcu,0);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
L18f8ede:;
esp-=4;M32(esp,0)=ebx;
CP(0x18f8ee4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18u,0);
ecx=(ebx+esi);
ebx=M32(ebp-0xcu,0);
esp=esp+0xcu;
edx=ebx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8e70;}
L18f8efb:;
eax=M32(ebp-0x10u,0);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x18f8f08)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
ebx=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ecx+ecx*2);
esp-=4;M32(esp,0)=ecx;
edi=(ebx+eax*4);
ecx=ebx;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x18f8f29)g_esp=esp;eax=f_18f9510(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=0x80u;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f8f72;}
L18f8f38:;

L18f8f40:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f8f51)g_esp=esp;eax=f_18f9510(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=esi+esi;
edx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f8f66)g_esp=esp;eax=f_18f9510(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=esi+esi;
esp=esp+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8f40;}
L18f8f72:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f8f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18f8f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9069;}
L18f8f98:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9069;}
L18f8fa0:;
x1=v_d(M32(edx,0));
esi=M32(ebp,12);
L18f8fa7:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18f8fbe;}
L18f8fb0:;
edi=edi+0xcu;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f8fa7;}
L18f8fb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f8fbe:;
ecx=M32(ebp,16);
L18f8fc1:;
M32(esp,12)=eax;
eax=eax-0xcu;
M32(esp,16)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f903d;}
L18f8fd1:;
x0=v_d(M32(edx-0xcu,0));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L18f8fc1;}
L18f8fdb:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f901b;}
L18f8fe0:;
eax=M32(esp,12);
x0=v_q(M64(edi,0));
eax=eax-edx;
esi=M32(edi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
M64(esp,28)=v_lo64(x0);
M32(esp,24)=eax;
CP(0x18f8fff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
x0=v_q(M64(esp,16));
M64(eax+edi,0)=v_lo64(x0);
M32(eax+edi,8)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f901b:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x18f9034)g_esp=esp;eax=f_18f95f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f903d:;
x0=v_q(M64(edx,0));
esi=M32(edx,8);
edx=edx-edi;
esp-=4;M32(esp,0)=edx;
eax=eax-edx;
M64(esp,20)=v_lo64(x0);
eax=eax+0xcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f9059)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esp,28));
esp=esp+0xcu;
M64(edi,0)=v_lo64(x0);
M32(edi,8)=esi;
L18f9069:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f9070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f9070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9098;}
L18f9089:;
CP(0x18f908e)g_esp=esp;eax=f_ee6ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9098:;
ecx=M32(ebp,16);
ebx=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi-ebx;
eax=(edi+esi*4);
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f90cf;}
L18f90aa:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f90b5)g_esp=esp;eax=f_18d83a0(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
ecx=(edi+esi*4);
esp=esp+0xcu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f90ca)g_esp=esp;eax=f_18d83a0(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L18f90f3;
L18f90cf:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f90db)g_esp=esp;eax=f_18f9070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=(edi+esi*4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f90f0)g_esp=esp;eax=f_18f9070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L18f90f3:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(edi+esi*4);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f910b)g_esp=esp;eax=f_18f9810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f9120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f9120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x18u,0)=edi;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f9259;}
L18f9144:;
edx=(ebx-0x21u);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;

L18f9150:;
ecx=(edi+256);
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f923f;}
L18f9161:;
eax=(edi+8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f923f;}
L18f916f:;
edx=eax;
edx=edx-edi;
M32(ebp-0x10u,0)=edx;
L18f9176:;
ecx=M32(eax,4);
esi=eax;
ebx=M32(eax,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edi,0);
edx=ecx;
M32(ebp-0x4u,0)=ebx;
edx=edx&0x7ffffffu;
{u32 t=(ebp-0x4u),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x20u,0)=edx;
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f91b0;}
L18f919c:;
eax=ebx;
ecx=ecx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
goto L18f91b6;
L18f91b0:;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f91b6:;
edx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f91da;}
L18f91c0:;
esp-=4;M32(esp,0)=edx;
eax=eax-edx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f91cd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
M32(edi,0)=ebx;
M32(edi,4)=eax;
goto L18f9224;
L18f91da:;
edi=ebx;
edi=edi&0x7ffffffu;
L18f91e2:;
edx=M32(eax-0x8u,0);
eax=eax-0x8u;
ecx=edx;
ecx=ecx&0x7ffffffu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9204;}
L18f91f4:;
ecx=ebx;
edx=edx&0xf8000000u;
ecx=ecx&0xf8000000u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f9204:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f9219;}
L18f920b:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=eax;
goto L18f91e2;
L18f9219:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x18u,0);
M32(esi,0)=ebx;
M32(esi,4)=eax;
L18f9224:;
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x10u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
ecx=M32(ebp-0x24u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9176;}
L18f923c:;
edx=M32(ebp-0x1cu,0);
L18f923f:;
edi=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L18f9150;}
L18f9250:;
ebx=M32(ebp,8);
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0x14u,0);
L18f9259:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x18f9265)g_esp=esp;eax=f_18f8b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f93a3;}
L18f9271:;
edx=M32(ebp,12);


L18f9280:;
ebx=ebx+0xffffffe0u;
ecx=(esi+256);
eax=0x20u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ecx;
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=ebx-eax;
eax=eax+0x20u;
M32(ebp-0x20u,0)=ebx;
eax=(esi+eax*8);
M32(ebp-0x10u,0)=eax;
L18f92a6:;
ebx=M32(esi,0);
ecx=ebx;
eax=M32(edi,0);
ecx=ecx&0x7ffffffu;
M32(ebp-0x24u,0)=eax;
eax=eax&0x7ffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f92ce;}
L18f92be:;
eax=M32(ebp-0x24u,0);
ebx=ebx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f92ce:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebx=(edx+8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f92fc;}
L18f92d8:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f930e;}
L18f92ea:;
edi=M32(ebp-0x1cu,0);
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f92f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebx+edi);
goto L18f9322;
L18f92fc:;
eax=M32(esi,0);
ecx=M32(esi,4);
esi=esi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9312;}
L18f930e:;
edx=ebx;
goto L18f92a6;
L18f9312:;
esi=M32(ebp-0x10u,0);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f931f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebx+esi);
L18f9322:;
ebx=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x10u,0);
esi=ecx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9280;}
L18f9336:;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x18f9343)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ebx=M32(ebp,12);
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=(ebx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x18f9361)g_esp=esp;eax=f_18f98e0(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=0x80u;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f93a3;}
L18f9370:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f9381)g_esp=esp;eax=f_18f98e0(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esi=esi+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x18f9397)g_esp=esp;eax=f_18f98e0(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=esi+esi;
esp=esp+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9370;}
L18f93a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f93b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f93b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=ecx;
M32(esp,8)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9506;}
L18f93cc:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9506;}
L18f93d4:;
esi=M32(edx,0);
esi=esi&0x7ffffffu;
M32(esp,24)=esi;
L18f93e0:;
edi=M32(eax,0);
esi=edi;
esi=esi&0x7ffffffu;
{u32 a=M32(esp,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9403;}
L18f93f0:;
eax=M32(edx,0);
edi=edi&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,16);
L18f9403:;
M8(esp,15)=((ca<cb)?1:0);
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9423;}
L18f940f:;
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=eax+0x8u;
M32(esp,16)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f93e0;}
L18f941d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f9423:;
esi=M32(ebp,16);

L18f9430:;
M32(esp,24)=ecx;
ecx=ecx-0x8u;
M32(esp,36)=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f94e6;}
L18f9444:;
edi=M32(edx-0x8u,0);
eax=M32(edx-0x8u,0);
M32(esp,28)=edi;
edi=M32(ecx,0);
M32(esp,20)=eax;
{u32 t=(esp+20),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,32)=edi;
edi=edi&0x7ffffffu;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9481;}
L18f946c:;
edi=M32(esp,28);
eax=M32(esp,32);
edi=edi&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f9481:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,16);
if(((i8)fr==0)){goto L18f9430;}
L18f948c:;
ecx=M32(ebp,12);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f94c3;}
L18f9494:;
ecx=M32(esp,24);
esi=M32(eax,0);
ecx=ecx-edx;
edi=M32(eax,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(esp,36)=ecx;
CP(0x18f94ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
ecx=M32(esp,24);
M32(ecx+eax,0)=esi;
M32(ecx+eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f94c3:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x18f94dd)g_esp=esp;eax=f_18f99d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f94e6:;
esi=M32(edx,0);
edi=M32(edx,4);
edx=edx-eax;
esp-=4;M32(esp,0)=edx;
ecx=ecx-edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=ecx;
CP(0x18f94fa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
M32(eax,0)=esi;
M32(eax,4)=edi;
L18f9506:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f9510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18f9510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f95d9;}
L18f9530:;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;

L18f9540:;
edx=edx-edi;
ebx=(eax+esi);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if(((i32)fa<(i32)fb)){eax=edx;}
edx=edx-eax;
eax=eax+edi;
M32(ebp,16)=edx;
edx=ebx;
eax=(eax+eax*2);
eax=(esi+eax*4);
M32(ebp,8)=eax;

L18f9560:;
x0=v_d(M32(esi,0));
edi=(ecx+12);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((!(da>db))){goto L18f9594;}
L18f956c:;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=edx+0xcu;
M32(ecx,8)=eax;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f95a9;}
L18f9582:;
ebx=ebx-esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x18f958c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebx+edi);
ebx=M32(ebp,8);
goto L18f95bf;
L18f9594:;
x0=v_q(M64(esi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(esi,8);
esi=esi+0xcu;
M32(ecx,8)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f95ad;}
L18f95a9:;
ecx=edi;
goto L18f9560;
L18f95ad:;
ebx=M32(ebp,8);
esi=ebx;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x18f95bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+edi);
L18f95bf:;
edx=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,12);
esi=ebx;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f9540;}
L18f95d5:;
eax=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
L18f95d9:;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18f95e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f95f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L18f95f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=ecx;
ecx=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f96f9;}
L18f9624:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f96f9;}
L18f962c:;
edi=M32(ebx,20);
esi=edx;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18f963b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
eax=(esi+edi);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(ebp-0xcu,0)=eax;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
edx=edx+0xcu;

L18f9660:;
x0=v_d(M32(edi,0));
esi=(ecx+12);
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
M32(ebp-0x10u,0)=esi;
if((!(da>db))){goto L18f969e;}
L18f966f:;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=edx+0xcu;
M32(ecx,8)=eax;
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f96b9;}
L18f9685:;
eax=M32(ebp-0xcu,0);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18f9692)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f969e:;
x0=v_q(M64(edi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edi,8);
edi=edi+0xcu;
M32(ecx,8)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffff4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f96bd;}
L18f96b9:;
ecx=esi;
goto L18f9660;
L18f96bd:;
x0=v_q(M64(eax,0));
esi=M32(eax,8);
eax=M32(ebx,8);
edi=M32(ebp-0x10u,0);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x8u,0)=v_lo64(x0);
M32(ebp-0xcu,0)=eax;
CP(0x18f96dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
x0=v_q(M64(ebp-0x8u,0));
M64(eax+edi,0)=v_lo64(x0);
M32(eax+edi,8)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f96f9:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f97e9;}
L18f9701:;
esi=M32(ebx,8);
edi=esi;
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x18f9712)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
ecx=(esi-0xcu);
esi=M32(ebx,20);
esp=esp+0xcu;
esi=esi+0xfffffff4u;
esi=esi+edi;
edi=M32(ebp-0x4u,0);
x0=v_q(M64(edx-0xcu,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx-0x4u,0);
edx=edx-0x18u;
M32(ecx,8)=eax;

L18f9740:;
x0=v_d(M32(edx,0));
ecx=ecx+0xfffffff4u;
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x10u,0)=ecx;
if((!(da>db))){goto L18f9766;}
L18f974f:;
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9781;}
L18f9761:;
edx=edx-0xcu;
goto L18f9740;
L18f9766:;
x0=v_q(M64(esi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(esi,8);
esi=esi-0xcu;
M32(ecx,8)=eax;
{u32 a=M32(ebx,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f97ad;}
L18f977c:;
ecx=M32(ebp-0x10u,0);
goto L18f9740;
L18f9781:;
x0=v_q(M64(esi,0));
ecx=ecx-0xcu;
M64(ecx,0)=v_lo64(x0);
eax=M32(esi,8);
M32(ecx,8)=eax;
eax=M32(ebx,20);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18f97a1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f97ad:;
x0=v_q(M64(edx,0));
ecx=ecx-0xcu;
esi=edi;
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
M32(ecx,8)=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18f97cc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
esp=esp+0xcu;
x0=v_q(M64(eax,0));
M64(esi,0)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f97e9:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x18f97fc)g_esp=esp;eax=f_18f9c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f9810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18f9810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f98d7;}
L18f9829:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f98d7;}
L18f9831:;
ebx=M32(edx,0);
edi=M32(ebp,12);
M32(esp,28)=ebx;

L18f9840:;
eax=M32(esi,0);
M32(esp,20)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f9859;}
L18f984a:;
esi=esi+0x4u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9840;}
L18f9852:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9859:;
ebx=M32(ebp,16);

L18f9860:;
M32(esp,16)=ecx;
ecx=ecx-0x4u;
M32(esp,24)=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f98bf;}
L18f9870:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f9860;}
L18f9877:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f989b;}
L18f987c:;
edi=M32(esp,16);
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x18f988a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
M32(edi+esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f989b:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,36);
esp-=4;M32(esp,0)=edi;
CP(0x18f98b5)g_esp=esp;eax=f_18f9d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f98bf:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
ecx=ecx-edx;
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18f98ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M32(esi,0)=eax;
L18f98d7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f98e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f98e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f99b5;}
L18f98ff:;

L18f9900:;
ebx=ebx-edi;
edx=(esi+edi*8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
ecx=edi;
if(((i32)fa<(i32)fb)){ecx=ebx;}
ebx=ebx-ecx;
ecx=ecx+edi;
M32(ebp,16)=ebx;
edi=edx;
ecx=(esi+ecx*8);
M32(ebp,8)=ecx;

L18f9920:;
ebx=M32(esi,0);
edx=ebx;
ecx=M32(edi,0);
edx=edx&0x7ffffffu;
M32(ebp-0x8u,0)=ecx;
ecx=ecx&0x7ffffffu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f994a;}
L18f9939:;
ecx=M32(ebp-0x8u,0);
ebx=ebx&0xf8000000u;
ecx=ecx&0xf8000000u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f994a:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebx=(eax+8);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f9978;}
L18f9954:;
ecx=M32(edi,0);
edx=M32(edi,4);
edi=edi+0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f998a;}
L18f9966:;
edi=M32(ebp-0x4u,0);
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f9973)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+ebx);
goto L18f999e;
L18f9978:;
ecx=M32(esi,0);
edx=M32(esi,4);
esi=esi+0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f998e;}
L18f998a:;
eax=ebx;
goto L18f9920;
L18f998e:;
esi=M32(ebp,8);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f999b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
L18f999e:;
ebx=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,12);
esi=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f9900;}
L18f99b2:;
edx=M32(ebp-0xcu,0);
L18f99b5:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18f99bf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f99d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f99d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=ecx;
ecx=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9afb;}
L18f9a04:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9afb;}
L18f9a0c:;
edi=M32(ebx,20);
esi=edx;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18f9a1b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
eax=(esi+edi);
esi=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x8u;
esi=esi+0x8u;
M32(ebp-0xcu,0)=esi;

L18f9a40:;
ecx=M32(edi,0);
eax=M32(esi,0);
M32(ebp-0x10u,0)=ecx;
ecx=ecx&0x7ffffffu;
M32(ebp-0x4u,0)=eax;
eax=eax&0x7ffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9a6c;}
L18f9a59:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
ecx=ecx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f9a6c:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
eax=(edx+8);
M32(ebp-0x4u,0)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f9aa9;}
L18f9a79:;
eax=M32(esi,0);
ecx=M32(esi,4);
esi=esi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9ac0;}
L18f9a8e:;
eax=M32(ebp-0x8u,0);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f9a9d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f9aa9:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
M32(edx,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+0xfffffff8u;
M32(edx,4)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9ac8;}
L18f9ac0:;
edx=M32(ebp-0x4u,0);
goto L18f9a40;
L18f9ac8:;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(ebp-0xcu,0);
ecx=M32(ebx,8);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
CP(0x18f9ae2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x10u,0);
M32(ecx+eax,0)=esi;
M32(ecx+eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f9afb:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9bf2;}
L18f9b03:;
esi=M32(ebx,8);
edi=esi;
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x18f9b14)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
edx=(esi-0x8u);
ecx=M32(eax-0x4u,0);
esi=(eax-0x8u);
eax=M32(esi,0);
esp=esp+0xcu;
M32(edx,0)=eax;
eax=M32(ebx,20);
eax=eax+0xfffffff8u;
M32(ebp-0xcu,0)=edx;
M32(edx,4)=ecx;
edi=edi+eax;
L18f9b35:;
esi=esi-0x8u;
L18f9b38:;
edx=M32(esi,0);
ecx=edx;
eax=M32(edi,0);
ecx=ecx&0x7ffffffu;
M32(ebp-0x10u,0)=eax;
eax=eax&0x7ffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9b60;}
L18f9b50:;
eax=M32(ebp-0x10u,0);
edx=edx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f9b60:;
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
edx=edx+0xfffffff8u;
M32(ebp-0xcu,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f9ba7;}
L18f9b70:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9b35;}
L18f9b7f:;
eax=M32(edi,0);
edx=edx-0x8u;
ecx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(ebx,20);
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
edx=edx-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18f9b9b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f9ba7:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi-0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=M32(ebx,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9b38;}
L18f9bbd:;
eax=M32(esi,0);
edx=edx-0x8u;
ecx=M32(esi,4);
edi=M32(ebp-0x4u,0);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x18f9bd9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,20);
esp=esp+0xcu;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,0)=eax;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f9bf2:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x18f9c05)g_esp=esp;eax=f_18f9f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f9c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f9c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9ca1;}
L18f9c3b:;
edi=ecx;
ecx=M32(ebp,8);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx-edx;
eax=(edi+edi*2);
ebx=(esi+eax*4);
esi=edx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f9c86;}
L18f9c60:;
x0=v_d(M32(ebx,0));
L18f9c64:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{double a=v_f(x0),b=MF(esi+eax*4,0);da=a;db=b;}
eax=(esi+eax*4);
if((!(da>db))){goto L18f9c80;}
L18f9c74:;
esi=(eax+12);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
goto L18f9c82;
L18f9c80:;
ecx=edx;
L18f9c82:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18f9c64;}
L18f9c86:;
ecx=esi;
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x8u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
goto L18f9d06;
L18f9ca1:;
edi=eax;
ecx=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx-esi;
eax=(edi+edi*2);
ebx=(edx+eax*4);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f9ced;}
L18f9cc3:;
x1=v_d(M32(ebx,0));
L18f9cc7:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
x0=v_d(M32(esi+eax*4,0));
eax=(esi+eax*4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18f9cdf;}
L18f9cdb:;
ecx=edx;
goto L18f9ce9;
L18f9cdf:;
esi=(eax+12);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
L18f9ce9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18f9cc7;}
L18f9ced:;
ecx=esi;
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x4u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
L18f9d06:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x8u,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f9d25)g_esp=esp;eax=f_18fa090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f9d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f9d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=edx;
ecx=M32(ebp,12);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9ddc;}
L18f9d54:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9ddc;}
L18f9d5c:;
edi=M32(ebp,20);
esi=eax;
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18f9d6b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
eax=(esi+edi);
M32(ebp,12)=eax;
ecx=(ebx+4);
esp=esp+0xcu;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=(edx+4);
L18f9d81:;
edx=M32(eax,0);
ebx=(ecx+4);
esi=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f9dad;}
L18f9d8c:;
eax=eax+0x4u;
M32(ecx,0)=edx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f9dbc;}
L18f9d96:;
eax=M32(ebp,12);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f9da3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9dad:;
M32(ecx,0)=esi;
edi=edi+0x4u;
ecx=M32(ebp,12);
ecx=ecx+0xfffffffcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9dc0;}
L18f9dbc:;
ecx=ebx;
goto L18f9d81;
L18f9dc0:;
edi=M32(ebp,8);
esi=M32(ecx,0);
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18f9dcf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi+ebx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9ddc:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9e7b;}
L18f9de4:;
esi=M32(ebp,8);
edi=esi;
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18f9df5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
ecx=(esi-0x4u);
esi=M32(ebp,20);
esp=esp+0xcu;
esi=esi+0xfffffffcu;
esi=esi+edi;
eax=M32(edx-0x4u,0);
edx=edx-0x8u;
M32(ecx,0)=eax;

L18f9e10:;
eax=M32(esi,0);
ecx=ecx+0xfffffffcu;
edi=M32(edx,0);
M32(ebp,12)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f9e29;}
L18f9e1e:;
M32(ecx,0)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9e3a;}
L18f9e24:;
edx=edx-0x4u;
goto L18f9e10;
L18f9e29:;
edi=M32(ebp,20);
esi=esi-0x4u;
M32(ecx,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f9e5a;}
L18f9e35:;
ecx=M32(ebp,12);
goto L18f9e10;
L18f9e3a:;
eax=M32(esi,0);
ecx=ecx-0x4u;
M32(ecx,0)=eax;
eax=M32(ebp,20);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18f9e50)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9e5a:;
eax=M32(edx,0);
ecx=ecx-0x4u;
edx=edx-ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
CP(0x18f9e6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9e7b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9eca;}
L18f9e7f:;
eax=M32(ebp-0x8u,0);
ebx=ecx;
esi=M32(ebp,28);
edx=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=esi;
edi=(eax+ebx*4);
esp-=4;M32(esp,0)=edi;
CP(0x18f9e99)g_esp=esp;eax=f_ee6db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=eax;
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f9ec0)g_esp=esp;eax=f_18fa2f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f9eca:;
ecx=edi;
esi=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(eax+ecx*4);
M32(ebp,16)=ecx;
ecx=eax;
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f9f14;}
L18f9ee4:;
eax=M32(ebp,16);
eax=M32(eax,0);
ebx=eax;

L18f9ef0:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=M32(esi+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+edx*4);
if(((i32)fa>=(i32)fb)){goto L18f9f00;}
L18f9efc:;
ecx=edx;
goto L18f9f0a;
L18f9f00:;
esi=(eax+4);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
L18f9f0a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18f9ef0;}
L18f9f0e:;
ebx=M32(ebp-0x8u,0);
edx=M32(ebp,24);
L18f9f14:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=esi;
ecx=ebx;
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f9f3c)g_esp=esp;eax=f_18fa2f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f9f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f9f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edx;
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f9fea;}
L18f9f6b:;
eax=ecx;
ebx=edx;
ecx=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
M32(ebp-0x14u,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(edi+eax*8);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f9fd9;}
L18f9f86:;
eax=M32(eax,0);
eax=eax&0x7ffffffu;
M32(ebp-0x4u,0)=eax;
L18f9f90:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(ebx+edx*8,0);
edi=(ebx+edx*8);
eax=esi;
eax=eax&0x7ffffffu;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f9fb8;}
L18f9fa6:;
eax=M32(ebp-0x8u,0);
esi=esi&0xf8000000u;
eax=M32(eax,0);
eax=eax&0xf8000000u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f9fb8:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f9fcd;}
L18f9fbf:;
eax=0xffffffffu;
ebx=(edi+8);
eax=eax-edx;
ecx=ecx+eax;
goto L18f9fcf;
L18f9fcd:;
ecx=edx;
L18f9fcf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18f9f90;}
L18f9fd3:;
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
L18f9fd9:;
eax=ebx;
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
goto L18fa068;
L18f9fea:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edx;
ecx=ecx-edi;
M32(ebp-0x14u,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=edi;
esi=(edx+eax*8);
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18fa05d;}
L18fa002:;
eax=M32(esi,0);
eax=eax&0x7ffffffu;
M32(ebp-0x8u,0)=eax;

L18fa010:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=M32(ebx+edx*8,0);
edi=(ebx+edx*8);
eax=esi;
eax=eax&0x7ffffffu;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18fa038;}
L18fa026:;
eax=M32(ebp-0x4u,0);
esi=esi&0xf8000000u;
eax=M32(eax,0);
eax=eax&0xf8000000u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18fa038:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18fa043;}
L18fa03f:;
ecx=edx;
goto L18fa04d;
L18fa043:;
eax=eax|0xffffffffu;
ebx=(edi+8);
eax=eax-edx;
ecx=ecx+eax;
L18fa04d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18fa010;}
L18fa051:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x10u,0);
L18fa05d:;
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
L18fa068:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
ecx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18fa083)g_esp=esp;eax=f_18fa1c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18fa090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fa090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
{u32 b=M32(ebp,40),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,44);
edx=M32(ebp,20);
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=eax;
if((fa==fb)){goto L18fa0be;}
L18fa0b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fa0c5;}
L18fa0bc:;
esi=ebx;
L18fa0be:;
edi=edx;
goto L18fa177;
L18fa0c5:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa0fd;}
L18fa0c9:;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa0fd;}
L18fa0ce:;
edi=edi-ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x18fa0d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa0e8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18fa0f8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18fa177;
L18fa0fd:;
{u32 a=ecx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa133;}
L18fa102:;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x18fa10c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edi=edi-ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18fa11e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,20);
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa12c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+ebx;
goto L18fa177;
L18fa133:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fa174;}
L18fa137:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fa13f;}
L18fa13b:;
esi=ebx;
goto L18fa174;
L18fa13f:;
edx=edi;
ecx=ebx;
CP(0x18fa148)g_esp=esp;eax=f_18fa400(ecx,edx);esp+=4;
edx=esi;
ecx=edi;
CP(0x18fa151)g_esp=esp;eax=f_18fa400(ecx,edx);esp+=4;
edx=esi;
ecx=ebx;
CP(0x18fa15a)g_esp=esp;eax=f_18fa400(ecx,edx);esp+=4;
ecx=esi;
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
esi=(ebx+eax*4);
L18fa174:;
edi=M32(ebp,20);
L18fa177:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18fa190)g_esp=esp;eax=f_18f8f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,36);
eax=eax-edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18fa1af)g_esp=esp;eax=f_18f8f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fa1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fa1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
{u32 b=M32(ebp,40),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,44);
edx=M32(ebp,24);
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=eax;
if((fa!=fb)){goto L18fa1ef;}
L18fa1e8:;
edi=esi;
goto L18fa2a2;
L18fa1ef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fa1fa;}
L18fa1f3:;
edi=ebx;
goto L18fa2a2;
L18fa1fa:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa236;}
L18fa1fe:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa236;}
L18fa202:;
edi=edi-ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18fa20e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa21e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=(esi+ebx);
esp-=4;M32(esp,0)=edi;
CP(0x18fa22e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,36);
esp=esp+0xcu;
goto L18fa2a2;
L18fa236:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa270;}
L18fa23a:;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18fa246)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edi=edi-ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18fa258)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18fa265)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=(esi+ebx);
esp=esp+0xcu;
esi=M32(ebp,36);
goto L18fa2a2;
L18fa270:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fa1e8;}
L18fa278:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fa1f3;}
L18fa280:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa287)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x18fa28e)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa295)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
eax=esi;
esp=esp+0x18u;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(ebx+eax*8);
L18fa2a2:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18fa2bc)g_esp=esp;eax=f_18f93b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=eax-M32(ebp,44);
ecx=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18fa2db)g_esp=esp;eax=f_18f93b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18fa2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fa2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
{u32 b=M32(ebp,40),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,36);
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=eax;
if((fa!=fb)){goto L18fa31c;}
L18fa315:;
edi=ecx;
goto L18fa3b4;
L18fa31c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fa327;}
L18fa320:;
edi=ebx;
goto L18fa3b4;
L18fa327:;
edx=M32(ebp,24);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa36c;}
L18fa32e:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa36c;}
L18fa332:;
edi=edi-ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18fa33e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=M32(ebp,36);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa351)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+ebx);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18fa364)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x4u,0);
esp=esp+0xcu;
goto L18fa3b4;
L18fa36c:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fa3a5;}
L18fa370:;
esi=ecx;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18fa37e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edi=edi-ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18fa390)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18fa39d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=(esi+ebx);
goto L18fa3b4;
L18fa3a5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=ebx;
CP(0x18fa3af)g_esp=esp;eax=f_18fa440(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=eax;
L18fa3b4:;
esi=M32(ebp,28);
edx=ebx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18fa3cf)g_esp=esp;eax=f_18f9810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
ecx=edi;
eax=eax-M32(ebp,44);
edx=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18fa3ed)g_esp=esp;eax=f_18f9810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fa400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L18fa400:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fa431;}
L18fa407:;
edx=edx-0xcu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fa431;}
L18fa40e:;
x1=v_q(M64(esi,0));
ecx=M32(esi,8);
x0=v_q(M64(edx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edx,8);
M32(esi,8)=eax;
esi=esi+0xcu;
M64(edx,0)=v_lo64(x1);
M32(edx,8)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fa407;}
L18fa431:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fa440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fa440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fa454;}
L18fa44d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fa454:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fa463;}
L18fa45c:;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fa463:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18fa46a)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18fa471)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x18fa478)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
esi=esi-ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(edi+esi*4);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fa490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fa490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 b=0x0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa4fc;}
L18fa4a1:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa4e5;}
L18fa4a6:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa4ce;}
L18fa4ab:;
ecx=ecx|0xffffffffu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa501;}
L18fa4b3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa4ea;}
L18fa4b8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa4d3;}
L18fa4bd:;
eax=M32(edi,0);
ecx=ecx|0xffffffffu;
edx=0;
eax=eax&ecx;
eax=eax|edx;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fa4ce:;
ecx=0xf6db6db6u;
L18fa4d3:;
eax=M32(edi,0);
edx=edx&0x9249249u;
eax=eax&ecx;
eax=eax|edx;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fa4e5:;
ecx=0xedb6db6du;
L18fa4ea:;
eax=M32(edi,0);
edx=edx&0x12492492u;
eax=eax&ecx;
eax=eax|edx;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fa4fc:;
ecx=0xdb6db6dbu;
L18fa501:;
eax=M32(edi,0);
edx=edx&0x24924924u;
eax=eax&ecx;
eax=eax|edx;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fa520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18fa520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=eax;
{u32 b=0x0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa57a;}
L18fa52e:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa566;}
L18fa533:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa552;}
L18fa538:;
ecx=0;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa580;}
L18fa53e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa56c;}
L18fa543:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18fa558;}
L18fa548:;
edx=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18fa552:;
ecx=ecx&0x9249249u;
L18fa558:;
edx=edx&0x9249249u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18fa566:;
ecx=ecx&0x12492492u;
L18fa56c:;
edx=edx&0x12492492u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18fa57a:;
ecx=ecx&0x24924924u;
L18fa580:;
edx=edx&0x24924924u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18fa590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fa590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
SG(ebx);CP(0x18fa5a0)g_esp=esp;eax=f_7ee590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18fa5b2)g_esp=esp;eax=f_cd1db0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esi,12),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18fa5ce;}
L18fa5b8:;
eax=M32(esi,16);
eax=eax+0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18fa5ce;}
L18fa5c6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x18fa5ce)g_esp=esp;eax=f_cd2850(ecx,0);esp+=8;edx=RG(edx);
L18fa5ce:;
edx=M32(esi,8);
ecx=(edx*4);
eax=(ecx-0x1u);
{u32 t=(esi+12);u32 b=eax,a=M32(t,0);u32 r=a&b;M32(t,0)=r;fr=r;}
edi=M32(esi,12);
if(((i32)fr==0)){edi=ecx;}
ecx=(edx-0x1u);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
ebx=(ecx*4);
{u32 a=M32(ebx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fa615;}
L18fa5ff:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x18fa606)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fa634;}
L18fa60f:;
eax=M32(esi,4);
M32(ebx+eax,0)=ecx;
L18fa615:;
eax=M32(esi,4);
ecx=edi;
ecx=ecx&0x3u;
eax=M32(ebx+eax,0);
M32(eax+ecx*4,0)=0x0u;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,12)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fa634:;
ecx=(ebp-0x10u);
CP(0x18fa63c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x18fa64a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18fa64a);
}
u32 f_18fa650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L18fa650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
ecx=M32(ebp,8);
x2=v_d(M32(edx+eax*4,0));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
x0=v_d(M32(edx+ecx*4,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(edx+esi*4,0));
x3=x0;
x4=v_d(M32(edx+edi*4,0));
M32(ebp,12)=x1[0];
if((!(da>db))){goto L18fa68e;}
L18fa688:;
x3=x2;
x2=x0;
L18fa68e:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
x0=x4;
M32(ebp,8)=x0[0];
if((!(da>db))){goto L18fa6ab;}
L18fa69b:;
x0=x1;
M32(ebp,12)=x4[0];
M32(ebp,8)=x0[0];
x1=x4;
L18fa6ab:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fa6b8;}
L18fa6b0:;
x0=x3;
M32(ebp,8)=x0[0];
L18fa6b8:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x3=x2;
if((!(da>db))){goto L18fa6c8;}
L18fa6c0:;
x3=x1;
M32(ebp,12)=x2[0];
L18fa6c8:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x1=x3;
M32(ebp,20)=x1[0];
if((!(da>db))){goto L18fa6e2;}
L18fa6d5:;
x1=x0;
M32(ebp,8)=x3[0];
M32(ebp,20)=x1[0];
L18fa6e2:;
edx=M32(ebx+edi*4,0);
esi=M32(ebx+esi*4,0);
eax=M32(ebx+eax*4,0);
ecx=M32(ebx+ecx*4,0);
x7=v_d(M32(edx,8));
x5=v_d(M32(esi,8));
x3=v_d(M32(esi,4));
x2=x5;
x2=S_mulss(x2,v_d(M32(edx,4)));
x0=x3;
x0=S_mulss(x0,x7);
x6=v_d(M32(eax,4));
x1=v_d(M32(ecx,8));
x4=x6;
x2=S_subss(x2,x0);
x4=S_mulss(x4,x5);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(eax,8));
x0=x2;
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,4)));
M32(ebp-0x8u,0)=x4[0];
x4=x6;
x4=S_mulss(x4,x7);
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,x3);
x3=v_d(M32(ecx,4));
x3=S_mulss(x3,x7);
x7=v_d(M32(ecx,4));
M32(ebp,16)=x4[0];
x4=v_d(M32(ecx,4));
x4=S_mulss(x4,x5);
x5=v_d(M32(esi,0));
x7=S_mulss(x7,x2);
x2=v_d(M32(ecx,0));
x4=S_subss(x4,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,x6);
x3=S_subss(x3,x0);
x6=v_d(M32(eax,0));
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x4);
x7=S_subss(x7,x1);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_mulss(x2,v_d(M32(eax,12)));
x1=S_subss(x1,x0);
x0=x5;
x5=S_mulss(x5,x7);
x0=S_mulss(x0,v_d(M32(ebp,16)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x4);
x6=S_mulss(x6,x3);
x1=S_mulss(x1,v_d(M32(ecx,12)));
x2=S_subss(x2,x1);
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x1=S_addss(x1,x5);
x0=S_subss(x0,x6);
x1=S_mulss(x1,v_d(M32(edx,12)));
x2=S_subss(x2,x1);
x1=v_d(M32(edx,0));
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,12)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(0x3ef6cf4u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x0=S_mulss(x0,v_d(M32(ebp,12)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fa860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fa860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
x3=v_d(M32(0x3ef6cdcu,0));
eax=ecx;
x3=S_mulss(x3,v_d(M32(0x39908ecu,0)));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
x2=v_d(M32(0x399a940u,0));
x3=S_addss(x3,v_d(M32(0x3ef6ce0u,0)));
esp-=4;M32(esp,0)=edi;
x4=v_d(M32(esi,0));
x7=v_d(M32(esi,4));
x1=x4;
x0=x7;
M32(ebp-0x60u,0)=edx;
x1=S_andps(x1,x2);
M32(ebp-0x5cu,0)=eax;
x0=S_andps(x0,x2);
M32(ebp-0x8u,0)=x3[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fa8ba;}
L18fa8b5:;
x0=x4;
goto L18fa8bd;
L18fa8ba:;
x0=x7;
L18fa8bd:;
x1=v_d(M32(esi,8));
x0=S_andps(x0,x2);
M32(ebp-0x4u,0)=x1[0];
x1=S_andps(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18fa8d5;}
L18fa8d2:;
x0=x1;
L18fa8d5:;
x5=v_d(M32(esi,12));
x1=x5;
x1=S_andps(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18fa8e8;}
L18fa8e5:;
x0=x1;
L18fa8e8:;
x4=v_d(M32(eax,0));
x6=x3;
x3=v_d(M32(eax,4));
x1=x4;
x6=S_mulss(x6,x0);
x1=S_andps(x1,x2);
x0=x3;
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fa90e;}
L18fa909:;
x0=x4;
goto L18fa911;
L18fa90e:;
x0=x3;
L18fa911:;
x1=v_d(M32(eax,8));
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
M32(ebp-0xcu,0)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18fa92e;}
L18fa926:;
x0=x1;
M32(ebp-0xcu,0)=x1[0];
L18fa92e:;
x4=S_mulss(x4,v_d(M32(esi,0)));
x1=x0;
ecx=0;
x3=S_mulss(x3,x7);
M32(ebp-0x94u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_addss(x3,x4);
x1=S_mulss(x1,x6);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,12)));
x3=S_addss(x3,x0);
x0=x3;
M32(ebp-0x40u,0)=x3[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x7cu,0)=x3[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18fa98f:;
x4=v_d(M32(edx,0));
x3=v_d(M32(edx,4));
x1=x4;
x0=x3;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fa9ae;}
L18fa9a9:;
x1=x4;
goto L18fa9b1;
L18fa9ae:;
x1=x3;
L18fa9b1:;
x0=v_d(M32(edx,8));
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
M32(ebp-0x10u,0)=x1[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18fa9ce;}
L18fa9c6:;
x1=x0;
M32(ebp-0x10u,0)=x0[0];
L18fa9ce:;
x4=S_mulss(x4,v_d(M32(esi,0)));
ecx=0;
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_mulss(x3,x7);
M32(ebp-0x90u,0)=x1[0];
x1=S_mulss(x1,x6);
x3=S_addss(x3,x4);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx,12)));
x3=S_addss(x3,x0);
x0=x3;
M32(ebp-0x3cu,0)=x3[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x78u,0)=x3[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18faa2c:;
edi=M32(ebp,8);
x4=v_d(M32(edi,0));
x3=v_d(M32(edi,4));
x1=x4;
x0=x3;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18faa4e;}
L18faa49:;
x0=x4;
goto L18faa51;
L18faa4e:;
x0=x3;
L18faa51:;
x1=v_d(M32(edi,8));
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
M32(ebp,28)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18faa6e;}
L18faa66:;
x0=x1;
M32(ebp,28)=x1[0];
L18faa6e:;
x4=S_mulss(x4,v_d(M32(esi,0)));
x1=x0;
ecx=0;
x5=S_mulss(x5,v_d(M32(edi,12)));
x3=S_mulss(x3,x7);
M32(ebp-0x8cu,0)=x0[0];
x0=v_d(M32(edi,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_addss(x3,x4);
x1=S_mulss(x1,x6);
x3=S_addss(x3,x0);
x3=S_addss(x3,x5);
x0=x3;
M32(ebp-0x14u,0)=x3[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x74u,0)=x3[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18faacc:;
esi=0;

L18faad0:;
x0=v_d(M32(ebp+esi-0x7cu,0));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
CP(0x18faae1)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp+esi-0x30u,0)=eax;
esi=esi+0x4u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18faad0;}
L18faaf6:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fab07;}
L18faafe:;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fad83;}
L18fab07:;
edx=M32(ebp,12);
x2=v_d(M32(0x399a940u,0));
x6=v_d(M32(edx,0));
x5=v_d(M32(edx,4));
x1=x6;
x0=x5;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fab31;}
L18fab2c:;
x3=x6;
goto L18fab34;
L18fab31:;
x3=x5;
L18fab34:;
x0=v_d(M32(edx,8));
x3=S_andps(x3,x2);
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18fab4c;}
L18fab49:;
x3=x0;
L18fab4c:;
x0=v_d(M32(edx,12));
x0=S_andps(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18fab5c;}
L18fab59:;
x3=x0;
L18fab5c:;
eax=M32(ebp,16);
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x7=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x1=x7;
x0=x4;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fab83;}
L18fab7e:;
x0=x7;
goto L18fab86;
L18fab83:;
x0=x4;
L18fab86:;
x1=v_d(M32(eax,8));
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
M32(ebp-0x18u,0)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18faba3;}
L18fab9b:;
x0=x1;
M32(ebp-0x18u,0)=x1[0];
L18faba3:;
x1=x0;
x4=S_mulss(x4,x5);
ecx=0;
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,x6);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x7);
x7=v_d(M32(edx,12));
x4=S_addss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,12)));
x4=S_addss(x4,x0);
x0=x4;
M32(ebp-0x38u,0)=x4[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x70u,0)=x4[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18fac09:;
eax=M32(ebp,20);
x4=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=x4;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fac29;}
L18fac23:;
x0=v_d(M32(eax,0));
goto L18fac2c;
L18fac29:;
x0=x4;
L18fac2c:;
x1=v_d(M32(eax,8));
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
M32(ebp-0x8u,0)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18fac49;}
L18fac41:;
x0=x1;
M32(ebp-0x8u,0)=x1[0];
L18fac49:;
M32(ebp-0x84u,0)=x0[0];
x1=x3;
x1=S_mulss(x1,x0);
x4=x5;
ecx=0;
x4=S_mulss(x4,v_d(M32(eax,4)));
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,8)));
x4=S_addss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,12)));
x4=S_addss(x4,x0);
x0=x4;
M32(ebp-0x64u,0)=x4[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x6cu,0)=x4[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18facb1:;
eax=M32(ebp,24);
x4=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=x4;
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18facd1;}
L18faccb:;
x0=v_d(M32(eax,0));
goto L18facd4;
L18facd1:;
x0=x4;
L18facd4:;
x1=v_d(M32(eax,8));
x0=S_andps(x0,x2);
M32(ebp-0x34u,0)=x1[0];
x1=S_andps(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x4u,0)=x0[0];
if((da>db)){goto L18facf6;}
L18facee:;
x0=x1;
M32(ebp-0x4u,0)=x1[0];
L18facf6:;
x6=S_mulss(x6,v_d(M32(eax,0)));
ecx=0;
x7=S_mulss(x7,v_d(M32(eax,12)));
x5=S_mulss(x5,x4);
x3=S_mulss(x3,x0);
M32(ebp-0x80u,0)=x0[0];
x5=S_addss(x5,x6);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x5=S_addss(x5,x0);
x5=S_addss(x5,x7);
x0=x5;
M32(ebp-0x34u,0)=x5[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
M32(ebp-0x68u,0)=x5[0];
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=0;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb2c9;}
L18fad4e:;
esi=0;
L18fad50:;
x0=v_d(M32(ebp+esi-0x70u,0));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
CP(0x18fad61)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp+esi-0x24u,0)=eax;
esi=esi+0x4u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18fad50;}
L18fad76:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fad8b;}
L18fad7e:;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fad8b;}
L18fad83:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fad8b:;
x1=v_d(M32(0x399a940u,0));
esi=0x3u;
x2=v_d(M32(ebp-0x64u,0));
x0=v_d(M32(ebp-0x38u,0));
x2=S_andps(x2,x1);
ecx=M32(ebp,16);
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp,20);
edx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x60u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp,24);
M32(ebp-0x44u,0)=ecx;
ecx=0x4u;
x2=v_d(M32(ebp-0x34u,0));
x2=S_andps(x2,x1);
M32(ebp-0x58u,0)=edx;
if((da>db)){esi=ecx;}
M32(ebp-0x54u,0)=eax;
ecx=0x5u;
M32(ebp-0x50u,0)=edi;
x0=v_d(M32(ebp+esi*4-0x7cu,0));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(ebp-0x10u,0));
x1=x2;
if((da>db)){esi=ecx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(ebp+esi*4-0x94u,0));
if((!(da>db))){goto L18fae11;}
L18fae0b:;
x2=x0;
x0=x1;
L18fae11:;
x1=v_d(M32(ebp,28));
x4=x1;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L18fae29;}
L18fae1e:;
x1=x3;
x3=x4;
M32(ebp,28)=x1[0];
L18fae29:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18fae36;}
L18fae2e:;
x1=x2;
M32(ebp,28)=x1[0];
L18fae36:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0xcu,0)=x3[0];
if((!(da>db))){goto L18fae48;}
L18fae40:;
M32(ebp-0xcu,0)=x0[0];
x0=x3;
L18fae48:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x10u,0)=x0[0];
if((!(da>db))){goto L18fae5c;}
L18fae52:;
M32(ebp-0x10u,0)=x1[0];
M32(ebp,28)=x0[0];
L18fae5c:;
{u32 t=M32(ebp+esi*4-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18fae6a)g_esp=esp;eax=f_18db7a0(ecx,edx);esp+=4;
x3=v_d(M32(ebp-0x38u,0));
esp=esp+0xcu;
x1=v_d(M32(0x3ef6cf4u,0));
x0=x3;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_cvtps2pd(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,v_q(M64(0x3990680u,0)));
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebp,28));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L18fb2c9;}
L18faec0:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x3[0];
CP(0x18faecb)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=M32(ebp+esi*4-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18faefb;}
L18faeda:;
eax=0;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x24u,0)=eax;
eax=0;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x20u,0)=eax;
eax=0;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x1cu,0)=eax;
L18faefb:;
x1=v_d(M32(0x399a940u,0));
esi=0;
x2=v_d(M32(ebp-0x3cu,0));
eax=0x1u;
x0=v_d(M32(ebp-0x40u,0));
x2=S_andps(x2,x1);
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(ebp-0x14u,0));
x2=S_andps(x2,x1);
if((da>db)){esi=eax;}
eax=0x2u;
x0=v_d(M32(ebp+esi*4-0x7cu,0));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(ebp-0x18u,0));
x0=v_d(M32(ebp-0x8u,0));
x1=x2;
if((da>db)){esi=eax;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(ebp+esi*4-0x94u,0));
if((!(da>db))){goto L18faf5d;}
L18faf57:;
x2=x0;
x0=x1;
L18faf5d:;
x1=v_d(M32(ebp-0x4u,0));
x4=x1;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L18faf75;}
L18faf6a:;
x1=x3;
x3=x4;
M32(ebp-0x4u,0)=x1[0];
L18faf75:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18faf82;}
L18faf7a:;
x1=x2;
M32(ebp-0x4u,0)=x1[0];
L18faf82:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x10u,0)=x3[0];
if((!(da>db))){goto L18faf94;}
L18faf8c:;
M32(ebp-0x10u,0)=x0[0];
x0=x3;
L18faf94:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x18u,0)=x0[0];
if((!(da>db))){goto L18fafa8;}
L18faf9e:;
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x4u,0)=x0[0];
L18fafa8:;
ecx=M32(ebp,24);
eax=M32(ebp+esi*4-0x58u,0);
edx=M32(ebp,20);
edi=M32(ebp,16);
x7=v_d(M32(ecx,8));
x6=v_d(M32(eax,8));
x0=x7;
x4=v_d(M32(eax,4));
x2=v_d(M32(ecx,4));
x0=S_mulss(x0,x4);
x5=v_d(M32(edx,4));
x2=S_mulss(x2,x6);
x3=x5;
x3=S_mulss(x3,x6);
x2=S_subss(x2,x0);
x1=v_d(M32(edi,8));
M32(ebp,28)=x2[0];
x2=v_d(M32(edx,8));
x0=x2;
x0=S_mulss(x0,x4);
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(ebp-0x14u,0)=x3[0];
x3=x5;
x3=S_mulss(x3,x7);
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x4);
M32(ebp-0x8u,0)=x3[0];
x3=v_d(M32(edi,4));
x3=S_mulss(x3,x6);
x6=v_d(M32(edi,4));
x4=x6;
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp,28));
x3=S_subss(x3,x0);
x4=S_mulss(x4,x7);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x7=x2;
x1=S_mulss(x1,x5);
x5=v_d(M32(edi,0));
x4=S_subss(x4,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x3);
x6=S_subss(x6,x1);
x1=v_d(M32(eax,0));
x7=S_mulss(x7,x5);
x2=S_mulss(x2,v_d(M32(edx,0)));
x7=S_subss(x7,x0);
x0=x1;
x0=S_mulss(x0,x4);
x7=S_addss(x7,x0);
x7=S_mulss(x7,v_d(M32(edx,12)));
M32(ebp-0xcu,0)=x7[0];
x7=v_d(M32(ebp-0x14u,0));
x0=x7;
x7=S_mulss(x7,x5);
x0=S_mulss(x0,v_d(M32(ecx,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x8u,0)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_mulss(x1,x6);
x2=S_addss(x2,x0);
x0=x2;
x2=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(edi,12)));
x2=S_subss(x2,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x3);
x7=S_subss(x7,x0);
x3=x2;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x4);
x7=S_addss(x7,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(ecx,0));
x7=S_mulss(x7,v_d(M32(ecx,12)));
x3=S_subss(x3,x7);
x1=v_d(M32(0x3ef6cf4u,0));
x0=S_mulss(x0,x6);
x1=S_cvtps2pd(x1,x1);
x5=S_addss(x5,x0);
x1=S_mulsd(x1,v_q(M64(0x3990680u,0)));
x5=S_mulss(x5,v_d(M32(eax,12)));
x3=S_addss(x3,x5);
x0=x3;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_cvtps2pd(x2,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L18fb2c9;}
L18fb151:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x3[0];
CP(0x18fb15c)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=M32(ebp+esi*4-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb194;}
L18fb16b:;
edx=0;
{u32 a=M32(ebp-0x30u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp,28)=eax;
esi=M32(ebp,28);
M32(ebp-0x2cu,0)=eax;
eax=0;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x28u,0)=eax;
goto L18fb19d;
L18fb194:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
L18fb19d:;
ecx=0;
M32(ebp,28)=0x30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x60u;
if(((i32)fr==0)){ecx=edi;}
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=0x18u;
if(((i32)fr==0)){eax=M32(ebp,28);}
ecx=ecx+eax;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=esi;}
edx=(eax+0x29af710u);
edx=edx+ecx;
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb261;}
L18fb1d7:;
eax=M32(edx,20);
esi=0;
{u32 a=M32(ebp+eax*4-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,16);
if((fa==fb)){esi=edi;}
ecx=0;
{u32 a=M32(ebp+eax*4-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,12);
if((fa==fb)){ecx=M32(ebp,28);}
esi=esi+ecx;
ecx=0;
{u32 a=M32(ebp+eax*4-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x18u;
if((fa==fb)){ecx=eax;}
eax=M32(esi+ecx+0x29af710u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb261;}
L18fb20f:;
eax=M32(edx+eax*4,12);
M32(ebp-0x14u,0)=eax;
eax=M32(esi+ecx+0x29af714u,0);
eax=M32(edx+eax*4,12);
M32(ebp,28)=eax;
eax=M32(esi+ecx+0x29af718u,0);
eax=M32(edx+eax*4,12);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi+ecx+0x29af71cu,0);
edi=M32(edx+eax*4,0);
eax=M32(esi+ecx+0x29af720u,0);
eax=M32(edx+eax*4,0);
M32(ebp-0x40u,0)=eax;
eax=M32(esi+ecx+0x29af724u,0);
ecx=M32(ebp-0x40u,0);
esi=M32(ebp-0x3cu,0);
eax=M32(edx+eax*4,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x14u,0);
goto L18fb279;
L18fb261:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x58u,0);
M32(ebp,28)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x54u,0);
L18fb279:;
edx=(eax+3);
eax=M32(ebp,28);
eax=eax+0x3u;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x94u);
ecx=(ebp-0x58u);
CP(0x18fb297)g_esp=esp;eax=f_18fa650(ecx,edx);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18fad83;}
L18fb2a2:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+3);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x94u);
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0x18fb2bb)g_esp=esp;eax=f_18fa650(ecx,edx);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fb2c9:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fb2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18fb2e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bd4u;
esp-=4;M32(esp,0)=0x38dd618u;
SG(edi);CP(0x18fb2f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18fb300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18fb300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
ecx=edi;
edx=0x10u;
ecx=ecx*M32(ebp,12);
SG(ebx);CP(0x18fb31b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fb32a;}
L18fb321:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fb32a:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb34a;}
L18fb330:;
edi=edi*M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18fb33c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb34a;}
L18fb345:;
SG(ebx);CP(0x18fb34a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fb34a:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ebx;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fb360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fb360:;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb3b9;}
L18fb368:;
esp-=4;M32(esp,0)=esi;

L18fb370:;
eax=M32(ecx,60);
esi=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,64);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,68);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,72);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,76);
M32(eax+edi*4,0)=0xffffffffu;
edx=M32(ecx,60);
eax=M32(ecx,80);
M32(edx+edi*4,0)=eax;
M32(ecx,80)=edi;
edi=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb370;}
L18fb3b8:;
esi=M32(esp,0);esp+=4;
L18fb3b9:;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fb3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fb3c0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,48);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb45c;}
L18fb3d1:;
edi=M32(esi,56);
{u32 a=M32(esi,52),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb451;}
L18fb3d9:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb3e5;}
L18fb3e2:;
eax=(edi+edi);
L18fb3e5:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+32);
M32(esi,56)=eax;
edx=0x4u;
SG(ebx);CP(0x18fb3f7)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb44a;}
L18fb3ff:;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
ecx=(esi+36);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb410)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb44a;}
L18fb418:;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
ecx=(esi+40);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb429)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb44a;}
L18fb431:;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
ecx=(esi+44);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb442)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb451;}
L18fb44a:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fb451:;
edx=M32(esi,52);
eax=(edx+1);
M32(esi,52)=eax;
goto L18fb46d;
L18fb45c:;
eax=M32(esi,44);
ecx=(eax+edx*4);
eax=M32(ecx,0);
M32(esi,48)=eax;
M32(ecx,0)=0xffffffffu;
L18fb46d:;
ecx=M32(esi,32);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,36);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,40);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,44);
esi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fb4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18fb4a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,32);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,36);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,40);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,44);
M32(eax+edx*4,0)=0xffffffffu;
ecx=M32(esi,44);
eax=M32(esi,48);
M32(ecx+edx*4,0)=eax;
M32(esi,48)=edx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18fb4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18fb4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
esi=ecx;
SG(ebx);CP(0x18fb4ef)g_esp=esp;eax=f_18fb3c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb4fe;}
L18fb4f6:;
eax=(edi-0x15u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fb4fe:;
ecx=M32(esi,32);
eax=M32(ebp,8);
edx=(eax*4);
eax=M32(ecx+edx,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(esi,36);
eax=M32(ecx+edx,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(esi,40);
eax=M32(ecx+edx,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(esi,44);
eax=M32(ecx+edx,0);
M32(ecx+edi*4,0)=eax;
eax=0;
M32(ebx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fb540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fb540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,80);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb601;}
L18fb557:;
edi=M32(esi,88);
{u32 a=M32(esi,84),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb5f6;}
L18fb563:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb56f;}
L18fb56c:;
eax=(edi+edi);
L18fb56f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+60);
M32(esi,88)=eax;
edx=0x4u;
SG(ebx);CP(0x18fb581)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb5ed;}
L18fb589:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=(esi+64);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb59a)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb5ed;}
L18fb5a2:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=(esi+68);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb5b3)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb5ed;}
L18fb5bb:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=(esi+72);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb5cc)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb5ed;}
L18fb5d4:;
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
ecx=(esi+76);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb5e5)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb5f6;}
L18fb5ed:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fb5f6:;
edi=M32(esi,84);
eax=(edi+1);
M32(esi,84)=eax;
goto L18fb60a;
L18fb601:;
eax=M32(esi,60);
eax=M32(eax+edi*4,0);
M32(esi,80)=eax;
L18fb60a:;
eax=M32(esi,60);
M32(eax+edi*4,0)=ebx;
ecx=M32(esi,64);
eax=M32(ebp,8);
M32(ecx+edi*4,0)=eax;
eax=edi;
edx=M32(esi,68);
ecx=M32(ebp,12);
M32(edx+edi*4,0)=ecx;
edx=M32(esi,72);
ecx=M32(ebp,16);
M32(edx+edi*4,0)=ecx;
edx=M32(esi,76);
ecx=M32(ebp,20);
M32(edx+edi*4,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fb640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fb640:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,104);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb6c1;}
L18fb64f:;
edi=M32(esi,112);
{u32 a=M32(esi,108),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb6b6;}
L18fb657:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb663;}
L18fb660:;
eax=(edi+edi);
L18fb663:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+92);
M32(esi,112)=eax;
edx=0x4u;
SG(ebx);CP(0x18fb675)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb6af;}
L18fb67d:;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
ecx=(esi+96);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb68e)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb6af;}
L18fb696:;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
ecx=(esi+100);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18fb6a7)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb6b6;}
L18fb6af:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fb6b6:;
edi=M32(esi,108);
eax=(edi+1);
M32(esi,108)=eax;
goto L18fb6ca;
L18fb6c1:;
eax=M32(esi,92);
eax=M32(eax+edi*4,0);
M32(esi,104)=eax;
L18fb6ca:;
eax=M32(esi,92);
M32(eax+edi*4,0)=0xffffffffu;
eax=edi;
ecx=M32(esi,96);
M32(ecx+edi*4,0)=0xffffffffu;
ecx=M32(esi,100);
M8(edi+ecx,0)=0x9du;
ecx=M32(esi,96);
M32(ecx+edi*4,0)=ebx;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fb700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fb700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
edx=M32(esi,96);
edx=M32(edx+ebx*4,0);
CP(0x18fb71b)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb897;}
L18fb727:;
edi=M32(esi,92);
M32(ebp-0x4u,0)=eax;
ecx=M32(edi+ebx*4,0);
L18fb730:;
eax=M32(esi,96);
ebx=(ecx*4);
edx=M32(esi,104);
M32(ebp-0x8u,0)=ebx;
ecx=M32(ebx+eax,0);
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb838;}
L18fb74f:;
edi=M32(esi,112);
{u32 a=M32(esi,108),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb82d;}
L18fb75b:;
ecx=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb767;}
L18fb764:;
ecx=(edi+edi);
L18fb767:;
M32(esi,112)=ecx;
edx=0x10u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fb777)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb897;}
L18fb781:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb7a6;}
L18fb788:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x18fb797)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,92);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb7a6;}
L18fb7a1:;
SG(ebx);CP(0x18fb7a6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fb7a6:;
M32(esi,92)=ebx;
edx=0x10u;
eax=M32(esi,112);
ecx=(eax*4);
SG(ebx);CP(0x18fb7bd)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb897;}
L18fb7c7:;
edx=M32(esi,96);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb7ec;}
L18fb7ce:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x18fb7dd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,96);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb7ec;}
L18fb7e7:;
SG(ebx);CP(0x18fb7ec)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fb7ec:;
M32(esi,96)=ebx;
edx=0x10u;
ecx=M32(esi,112);
SG(ebx);CP(0x18fb7fc)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb897;}
L18fb806:;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb824;}
L18fb80d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x18fb815)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,100);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb824;}
L18fb81f:;
SG(ebx);CP(0x18fb824)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fb824:;
ecx=M32(ebp-0xcu,0);
M32(esi,100)=ebx;
ebx=M32(ebp-0x8u,0);
L18fb82d:;
edx=M32(esi,108);
eax=(edx+1);
M32(esi,108)=eax;
goto L18fb83e;
L18fb838:;
eax=M32(edi+edx*4,0);
M32(esi,104)=eax;
L18fb83e:;
eax=M32(esi,92);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,96);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,100);
M8(edx+eax,0)=0x9du;
eax=M32(esi,96);
M32(eax+edx*4,0)=ecx;
eax=M32(esi,92);
M32(eax+edx*4,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb897;}
L18fb86a:;
ecx=M32(ebp-0x4u,0);
eax=M32(esi,92);
M32(eax+ecx*4,0)=edx;
edi=M32(esi,92);
eax=M32(edi+ecx*4,0);
ecx=M32(edi+ebx,0);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb730;}
L18fb888:;
ecx=M32(ebp-0x14u,0);
M32(edi+eax*4,0)=ecx;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fb897:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fb8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fb8b0:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fb8f2;}
L18fb8b8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ebx;

L18fb8c0:;
eax=M32(ecx,92);
esi=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,96);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,100);
M8(edi+eax,0)=0x9du;
edx=M32(ecx,92);
eax=M32(ecx,104);
M32(edx+edi*4,0)=eax;
M32(ecx,104)=edi;
edi=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fb8c0;}
L18fb8f0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L18fb8f2:;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fb900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fb900:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
esi=M32(edi,28);
{u32 a=M32(edi,24),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb981;}
L18fb928:;
ecx=0x400u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb934;}
L18fb931:;
ecx=(esi+esi);
L18fb934:;
M32(edi,28)=ecx;
edx=0x10u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fb944)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fb957;}
L18fb94b:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fb957:;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb97b;}
L18fb95e:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x18fb969)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,20);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb978;}
L18fb973:;
SG(ebx);CP(0x18fb978)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fb978:;
eax=M32(ebp-0x4u,0);
L18fb97b:;
edx=M32(ebp-0x8u,0);
M32(edi,20)=eax;
L18fb981:;
ecx=M32(edi,24);
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edi,20);
M32(ebp-0x10u,0)=ecx;
eax=(ecx+1);
M32(edi,24)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fb9aa;}
L18fb999:;
esp-=4;M32(esp,0)=edx;
edx=(edi+236);
ecx=esi;
CP(0x18fb9a7)g_esp=esp;eax=f_18ff960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L18fb9aa:;
{u8 a=M8(0x3d14bd4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fbb7b;}
L18fb9b7:;
x2=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18fb9de)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
edi=0;
M32(ebp-0x8u,0)=x1[0];

L18fb9f0:;
x0=v_d(M32(esi+edi*4,0));
x0=S_divss(x0,x1);
esp-=4;M32(esp,0)=ecx;
M32(esi+edi*4,0)=x0[0];
x0=S_mulss(x0,v_d(M32(0x3990d40u,0)));
M32(esp,0)=x0[0];
CP(0x18fba11)g_esp=esp;eax=f_26bdbe7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x398f7d0u,0);
esp=esp+0x4u;
x0=v_d(M32(0x41dbddcu,0));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x4u,0));
x1=x2;
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){goto L18fba43;}
L18fba3e:;
x0=(V){0,0,0,0};
goto L18fba7f;
L18fba43:;
x0=v_d(M32(0x41dbc7cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fba61;}
L18fba50:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18fba7f;}
L18fba58:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L18fba7f;
L18fba61:;
fp_push((double)MF(ebp-0xcu,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x18fba6d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L18fba7a;}
L18fba75:;
x0=(V){0,0,0,0};
goto L18fba7f;
L18fba7a:;
x0=v_d(M32(ebp-0x4u,0));
L18fba7f:;
x1=v_d(M32(ebp-0x8u,0));
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fb9f0;}
L18fba93:;
x2=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=v_d(M32(esi,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18fbaba)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,12));
x1=S_divss(x1,v_d(M32(ebp-0x8u,0)));
esp-=4;M32(esp,0)=ecx;
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
x0=S_mulss(x0,v_d(M32(0x3990d40u,0)));
M32(esp,0)=x0[0];
CP(0x18fbae0)g_esp=esp;eax=f_26bdbe7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x398f7d0u,0);
esp=esp+0x4u;
x0=v_d(M32(0x41dbddcu,0));
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x8u,0));
x3=x2;
x3=S_andps(x3,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0xcu,0)=x3[0];
if((!(da>db))){goto L18fbb21;}
L18fbb0d:;
eax=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
M32(esi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fbb21:;
x1=v_d(M32(0x41dbc7cu,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18fbb51;}
L18fbb2e:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=x1;
if((!(da>db))){goto L18fbb6a;}
L18fbb39:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(ebp-0x10u,0);
M32(esi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fbb51:;
fp_push((double)MF(ebp-0xcu,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x18fbb5d)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L18fbb0d;}
L18fbb65:;
x0=v_d(M32(ebp-0x8u,0));
L18fbb6a:;
eax=M32(ebp-0x10u,0);
M32(esi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fbb7b:;
x2=v_d(M32(0x41dbc7cu,0));
edi=0;
x3=v_d(M32(0x41dbddcu,0));

L18fbb90:;
x0=v_d(M32(esi+edi*4,0));
x1=x0;
M32(ebp-0x8u,0)=x0[0];
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(ebp-0xcu,0)=x1[0];
if((!(da>db))){goto L18fbbb3;}
L18fbbae:;
x0=(V){0,0,0,0};
goto L18fbbfa;
L18fbbb3:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18fbbcc;}
L18fbbb8:;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=x2;
if((!(da>db))){goto L18fbbfa;}
L18fbbc3:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L18fbbfa;
L18fbbcc:;
fp_push((double)MF(ebp-0xcu,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x18fbbd8)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(0x41dbc7cu,0));
esp=esp+0x4u;
x3=v_d(M32(0x41dbddcu,0));
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L18fbbf5;}
L18fbbf0:;
x0=(V){0,0,0,0};
goto L18fbbfa;
L18fbbf5:;
x0=v_d(M32(ebp-0x8u,0));
L18fbbfa:;
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fbb90;}
L18fbc05:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fbc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fbc20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x378u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=M32(ebx,20);
eax=eax&0x1u;
ecx=ecx&0x3ff0u;
M32(ebp-0xcu,0)=esi;
ecx=ecx|eax;
eax=M32(ebx,16);
edx=M32(esi,164);
eax=eax&0xeu;
ecx=ecx|eax;
M32(ebx,20)=ecx;
ecx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbd31;}
L18fbc75:;
eax=M32(esi,148);
edi=0;
M32(ebp-0x8u,0)=edi;
L18fbc80:;
esi=M32(ebp-0x10u,0);
edx=(ecx*4);
{u32 a=M32(eax+edx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
if((fa!=fb)){goto L18fbd19;}
L18fbc96:;
eax=M32(esi,144);
edi=M32(ebx,20);
{u16 a=M16(eax+ecx*2,0),b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x8u,0);
if((fa!=fb)){goto L18fbd13;}
L18fbca8:;
eax=M32(esi,140);
eax=M32(eax+edx,0);
edx=M32(ebx,8);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fbd13;}
L18fbcb8:;
ecx=M32(esi,152);
edx=M32(ebx,24);
ecx=ecx+edi;
edi=0x3cu;
L18fbcc8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fbd0d;}
L18fbcce:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18fbcc8;}
L18fbcd9:;
ecx=M32(esi,160);
edi=0x3cu;
ecx=ecx+M32(ebp-0x8u,0);
edx=M32(ebx,28);

L18fbcf0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fbd0d;}
L18fbcf6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18fbcf0;}
L18fbd01:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fbd0d:;
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
L18fbd13:;
eax=M32(esi,148);
L18fbd19:;
edx=M32(esi,164);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x40u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fbc80;}
L18fbd31:;
eax=M32(esi,168);
edi=0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fbee4;}
L18fbd47:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbd53;}
L18fbd50:;
ecx=(eax+eax);
L18fbd53:;
M32(esi,168)=ecx;
edx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fbd63)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbed8;}
L18fbd6e:;
edx=M32(esi,140);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbd9b;}
L18fbd78:;
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18fbd86)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,140);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbd98;}
L18fbd93:;
SG(ebx);CP(0x18fbd98)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fbd98:;
eax=M32(ebp-0x4u,0);
L18fbd9b:;
M32(esi,140)=eax;
edx=edi;
ecx=M32(esi,168);
ecx=ecx+ecx;
SG(ebx);CP(0x18fbdb0)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbed8;}
L18fbdbd:;
{u32 a=M32(esi,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fbdee;}
L18fbdc6:;
eax=M32(ebp-0x8u,0);
ecx=(eax+eax);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,144);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x18fbdd9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,144);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbdeb;}
L18fbde6:;
SG(ebx);CP(0x18fbdeb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fbdeb:;
edx=M32(ebp-0x4u,0);
L18fbdee:;
M32(esi,144)=edx;
edx=edi;
ecx=M32(esi,168);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fbe04)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbed8;}
L18fbe11:;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fbe46;}
L18fbe1a:;
eax=M32(ebp-0x8u,0);
ecx=(eax*4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x18fbe31)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,148);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbe43;}
L18fbe3e:;
SG(ebx);CP(0x18fbe43)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fbe43:;
edx=M32(ebp-0x4u,0);
L18fbe46:;
M32(esi,148)=edx;
edx=edi;
ecx=M32(esi,168);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fbe5c)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbed8;}
L18fbe63:;
edx=M32(esi,152);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbe90;}
L18fbe6d:;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18fbe7b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,152);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fbe8d;}
L18fbe88:;
SG(ebx);CP(0x18fbe8d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fbe8d:;
eax=M32(ebp-0x4u,0);
L18fbe90:;
M32(esi,152)=eax;
ecx=(esi+156);
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
edx=0x40u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18fbeaf)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fbed8;}
L18fbeb7:;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
ecx=(esi+160);
edx=0x40u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18fbed0)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fbee4;}
L18fbed8:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fbee4:;
edx=M32(esi,164);
ecx=M32(esi,140);
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=edx;
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=edx;
ecx=M32(esi,152);
edx=M32(ebx,24);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=eax;
CP(0x18fbf13)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,24);
eax=M32(esi,156);
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
eax=(ecx+48);
esp-=4;M32(esp,0)=eax;
eax=(ecx+32);
esp-=4;M32(esp,0)=eax;
eax=(ecx+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x370u);
CP(0x18fbf3a)g_esp=esp;eax=f_18fdd00(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=(ebp-0x370u);
edx=0xc0u;
SG(edi);CP(0x18fbf4d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebx,24);
ecx=(ebp-0x60u);
x0=v_d(M32(ebp+eax*4-0x374u,0));
M32(ebp-0x14u,0)=x0[0];
x0=S_shufps(x0,x0,0);
MV(ebp-0x70u,0)=x0;
SG(edi);CP(0x18fbf6e)g_esp=esp;eax=f_18fedd0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x8u,0);
esi=(ebp-0x24u);
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
edx=(eax+60);
if((fa>fb)){goto L18fc028;}
L18fbf84:;
eax=(ebp-0x60u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if((ca<cb)){goto L18fc028;}
L18fbf92:;
x1=v_d(M32(ebp-0x14u,0));
edx=(ebp-0x60u);
edx=edx-M32(ebp-0x8u,0);
esi=(ebp-0x5cu);
eax=eax+0x8u;
esi=esi-M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x18u,0);

L18fbfb0:;
x0=v_d(M32(ebp+ecx*4-0x60u,0));
eax=(eax+16);
x0=S_divss(x0,x1);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(ebp+ecx*4-0x5cu,0));
ecx=ecx+0x4u;
x0=S_divss(x0,x1);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edx+eax-0x10u,0));
x0=S_divss(x0,x1);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_divss(x0,x1);
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fbfb0;}
L18fbff7:;
edi=0x10u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18fc057;}
L18fc001:;
eax=M32(ebp-0x8u,0);
edi=edi-ecx;
eax=(eax+ecx*4);

L18fc010:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_divss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc010;}
L18fc026:;
goto L18fc057;
L18fc028:;
x1=MV(ebp-0x70u,0);
x0=MV(ebp-0x60u,0);
x0=S_divps(x0,x1);
MV(eax,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_divps(x0,x1);
MV(eax,16)=x0;
x0=MV(ebp-0x40u,0);
x0=S_divps(x0,x1);
MV(eax,32)=x0;
x0=MV(ebp-0x30u,0);
x0=S_divps(x0,x1);
MV(eax,48)=x0;
L18fc057:;
ecx=M32(esi,160);
ecx=ecx+M32(ebp-0x4u,0);
edx=M32(ebx,28);
CP(0x18fc068)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,144);
eax=M32(ebp-0x1cu,0);
edx=M32(ebx,20);
edi=M32(esp,0);esp+=4;
M16(ecx+eax*2,0)=(u16)edx;
ecx=M32(esi,148);
edx=M32(ebp-0x10u,0);
M32(ecx+eax*4,0)=edx;
ecx=(eax+1);
M32(esi,164)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fc0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fc0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=M32(edi,16);
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fc13b;}
L18fc0b8:;
ecx=0x400u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc0c4;}
L18fc0c1:;
ecx=(esi+esi);
L18fc0c4:;
M32(edi,16)=ecx;
edx=0x10u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0x18fc0d4)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc131;}
L18fc0da:;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc0fd;}
L18fc0e0:;
ecx=(esi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x18fc0ef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc0fd;}
L18fc0f8:;
SG(ebx);CP(0x18fc0fd)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc0fd:;
M32(edi,0)=ebx;
ecx=(edi+4);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
edx=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18fc110)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc131;}
L18fc118:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=(edi+8);
edx=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18fc129)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc13b;}
L18fc131:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fc13b:;
esi=M32(edi,12);
ecx=M32(edi,0);
eax=(esi+1);
M32(edi,12)=eax;
eax=M32(ebp-0x4u,0);
M32(ecx+esi*4,0)=eax;
eax=esi;
edx=M32(edi,4);
ecx=M32(ebp,8);
M32(edx+esi*4,0)=ecx;
edx=M32(edi,8);
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
M32(edx+esi*4,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fc170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fc170:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,128);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc217;}
L18fc184:;
eax=M32(edi,132);
esi=M32(edi,136);
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fc206;}
L18fc197:;
eax=0x400u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc1a3;}
L18fc1a0:;
eax=(esi+esi);
L18fc1a3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edi+116);
M32(edi,136)=eax;
edx=0x4u;
SG(ebx);CP(0x18fc1b8)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc1ff;}
L18fc1c0:;
{u32 t=M32(edi,136);esp-=4;M32(esp,0)=t;}
ecx=(edi+120);
edx=0x4u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18fc1d4)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc1ff;}
L18fc1dc:;
eax=M32(edi,136);
ecx=(edi+124);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18fc1f7)g_esp=esp;eax=f_18fb300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc206;}
L18fc1ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fc206:;
ebx=M32(edi,132);
eax=(ebx+4);
M32(edi,132)=eax;
goto L18fc223;
L18fc217:;
eax=M32(edi,116);
eax=M32(eax+ebx*4,0);
M32(edi,128)=eax;
L18fc223:;
eax=M32(edi,116);
edx=(ebx+3);
ecx=(ebx+2);
esi=(ecx*4);
M32(eax+ebx*4,0)=ebx;
eax=M32(edi,116);
M32(eax+ebx*4,4)=edx;
eax=M32(edi,116);
M32(esi+eax,0)=ecx;
ecx=(ebx+1);
eax=M32(edi,116);
M32(eax+edx*4,0)=ecx;
eax=M32(edi,120);
M32(eax+ebx*4,0)=0xffffffffu;
eax=ebx;
ecx=M32(edi,120);
M32(ecx+ebx*4,4)=0xffffffffu;
ecx=M32(edi,120);
M32(esi+ecx,0)=0xffffffffu;
ecx=M32(edi,120);
M32(ecx+edx*4,0)=0xffffffffu;
edx=ebx;
ecx=M32(edi,124);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(edx+ecx,0)=0x0u;
esp+=4;SG(edx);return eax;
}
u32 f_18fc290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18fc290:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc29f;}
L18fc29a:;
SG(ebx);CP(0x18fc29f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc29f:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2aa;}
L18fc2a5:;
SG(ebx);CP(0x18fc2aa)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2aa:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2b6;}
L18fc2b1:;
SG(ebx);CP(0x18fc2b6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2b6:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2c2;}
L18fc2bd:;
SG(ebx);CP(0x18fc2c2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2c2:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2ce;}
L18fc2c9:;
SG(ebx);CP(0x18fc2ce)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2ce:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2da;}
L18fc2d5:;
SG(ebx);CP(0x18fc2da)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2da:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2e6;}
L18fc2e1:;
SG(ebx);CP(0x18fc2e6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2e6:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2f2;}
L18fc2ed:;
SG(ebx);CP(0x18fc2f2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2f2:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc2fe;}
L18fc2f9:;
SG(ebx);CP(0x18fc2fe)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc2fe:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc30a;}
L18fc305:;
SG(ebx);CP(0x18fc30a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc30a:;
ecx=M32(esi,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc316;}
L18fc311:;
SG(ebx);CP(0x18fc316)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc316:;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc322;}
L18fc31d:;
SG(ebx);CP(0x18fc322)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc322:;
ecx=M32(esi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc32e;}
L18fc329:;
SG(ebx);CP(0x18fc32e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc32e:;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc33a;}
L18fc335:;
SG(ebx);CP(0x18fc33a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc33a:;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc346;}
L18fc341:;
SG(ebx);CP(0x18fc346)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc346:;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc352;}
L18fc34d:;
SG(ebx);CP(0x18fc352)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc352:;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc35e;}
L18fc359:;
SG(ebx);CP(0x18fc35e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc35e:;
ecx=M32(esi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc36a;}
L18fc365:;
SG(ebx);CP(0x18fc36a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc36a:;
ecx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc376;}
L18fc371:;
SG(ebx);CP(0x18fc376)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc376:;
ecx=M32(esi,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc385;}
L18fc380:;
SG(ebx);CP(0x18fc385)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc385:;
ecx=M32(esi,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc394;}
L18fc38f:;
SG(ebx);CP(0x18fc394)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc394:;
ecx=M32(esi,148);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc3a3;}
L18fc39e:;
SG(ebx);CP(0x18fc3a3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc3a3:;
ecx=M32(esi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc3b2;}
L18fc3ad:;
SG(ebx);CP(0x18fc3b2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc3b2:;
ecx=M32(esi,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc3c1;}
L18fc3bc:;
SG(ebx);CP(0x18fc3c1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc3c1:;
ecx=M32(esi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fc3d0;}
L18fc3cb:;
SG(ebx);CP(0x18fc3d0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18fc3d0:;
esp-=4;M32(esp,0)=0x238u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18fc3dd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fc3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18fc3f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bf8u;
esp-=4;M32(esp,0)=0x38dd690u;
SG(edi);CP(0x18fc408)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18fc410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18fc410:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bf4u;
esp-=4;M32(esp,0)=0x38dd69cu;
SG(edi);CP(0x18fc428)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18fc430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18fc430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
L18fc441:;
{u32 a=esi,b=0x58u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x57u;
if((ca>=cb)){esi=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L18fc45d;}
L18fc450:;
ecx=edx;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc4f7;}
L18fc45d:;
eax=M32(edi,32);
ebx=(edx*4);
ecx=M32(ebx+eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,20);
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc4da;}
L18fc479:;
M32(esp,60)=0x393b5b2u;
esp=esp-0x20u;
eax=M32(esp,92);
x0=v_d(M32(ecx,12));
eax=eax-0x5debau;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ecx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38dd380u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc4d7)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
L18fc4da:;
edx=M32(edi,40);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=esi;
ecx=edi;
edx=M32(edx+ebx,0);
SG(ebx);CP(0x18fc4e9)g_esp=esp;eax=f_18fc430(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,44);
esp=esp+0x4u;
edx=M32(ebx+eax,0);
goto L18fc441;
L18fc4f7:;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc529;}
L18fc500:;
esp-=4;M32(esp,0)=ecx;
M32(esp,64)=0x3926f28u;
eax=M32(esp,64);
esp-=4;M32(esp,0)=0x38dd380u;
eax=eax-0x4980cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc526)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L18fc529:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fc530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18fc530:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=x1[0];
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
eax=(edi+312);
esp-=4;M32(esp,0)=eax;
CP(0x18fc565)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
ecx=(edi+172);
esp=esp+0xcu;
M32(edi,12)=0x0u;
eax=0;
M32(edi,24)=0x0u;
M32(edi,52)=0x0u;
M32(edi,84)=0x0u;
M32(edi,108)=0x0u;
M32(edi,132)=0x0u;
M32(edi,164)=0x0u;
M32(edi,48)=0xffffffffu;
M32(edi,80)=0xffffffffu;
M32(edi,104)=0xffffffffu;
M32(edi,128)=0xffffffffu;
M16(edi,300)=(u16)eax;
M32(edi,304)=0x18u;
M32(edi,308)=x1[0];
CP(0x18fc5e9)g_esp=esp;f_18dc6c0(ecx,0);esp+=4;
ecx=(edi+236);
CP(0x18fc5f4)g_esp=esp;f_18dc6c0(ecx,0);esp+=4;
x1=S_xorps(x1,MV(0x399a9d0u,0));
esi=0;
M32(ebp-0x4u,0)=x1[0];
L18fc602:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18fc611;}
L18fc607:;
x0=v_d(M32(0x398fe6cu,0));
goto L18fc619;
L18fc611:;
x0=v_d(M32(0x3990f4cu,0));
L18fc619:;
eax=0xaaaaaaabu;
ecx=esi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc6b6;}
L18fc62f:;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x10u,0)=ecx;
L18fc637:;
M32(ebp-0xcu,0)=0x0u;
L18fc63e:;
edx=(ebp-0x14u);
M32(ebp-0x8u,0)=x1[0];
ecx=edi;
CP(0x18fc64d)g_esp=esp;eax=f_18fb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc6e6;}
L18fc655:;
x1=v_d(M32(ebp-0x4u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fc602;}
L18fc660:;
ecx=(ebp-0x58u);
M32(ebp-0x4u,0)=0x0u;
CP(0x18fc66f)g_esp=esp;f_18dc6c0(ecx,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(edi,300));
ecx=0x3ff0u;
eax=(eax&0xffff0000u)|(u16)((u16)eax+0x10u);
edx=0x1u;
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
M16(edi,300)=(u16)eax;
ecx=edi;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18fc6a3)g_esp=esp;eax=f_18fbc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc6e6;}
L18fc6ab:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fc6b6:;
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc6cc;}
L18fc6c2:;
M32(ebp-0x10u,0)=x0[0];
goto L18fc637;
L18fc6cc:;
M32(ebp-0x10u,0)=0x0u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc637;}
L18fc6dc:;
M32(ebp-0xcu,0)=x0[0];
goto L18fc63e;
L18fc6e6:;
edi=M32(esp,0);esp+=4;
eax=0xffffffeau;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fc700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fc700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc713;}
L18fc70d:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18fc713:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc73d;}
L18fc71c:;
edx=M32(edx,60);
ecx=esi;
eax=M32(edx+esi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc73a;}
L18fc729:;

L18fc730:;
ecx=eax;
eax=M32(edx+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc730;}
L18fc73a:;
M32(edx+ecx*4,0)=edi;
L18fc73d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fc750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18fc750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edi=ecx;
esi=ebx;
if((fa==fb)){goto L18fc78c;}
L18fc76b:;
M32(ebp-0x4u,0)=0x3abf47cu;
eax=M32(ebp-0x4u,0);
eax=eax-0x1e1da4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc789)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L18fc78c:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc865;}
L18fc795:;

L18fc7a0:;
eax=M32(edi,96);
ebx=(esi*4);
edx=M32(ebx+eax,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc82a;}
L18fc7b2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,20);
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc854;}
L18fc7c5:;
M32(ebp-0x4u,0)=0x3ae4052u;
ecx=M32(ebp-0x4u,0);
eax=M32(edi,100);
ecx=ecx-0x2069aau;
x0=v_d(M32(edx,12));
x0=S_cvtps2pd(x0,x0);
eax=(u32)(i32)(i8)M8(eax+esi,0);
esp-=4;M32(esp,0)=eax;
esp=esp-0x20u;
eax=M16(0x3d14bf4u,0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc825)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
goto L18fc854;
L18fc82a:;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc854;}
L18fc833:;
M32(ebp-0x4u,0)=0x3af465au;
eax=M32(ebp-0x4u,0);
eax=eax-0x216f02u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc851)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L18fc854:;
eax=M32(edi,92);
esi=M32(ebx+eax,0);
ebx=M32(ebp-0x8u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc7a0;}
L18fc865:;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fc88f;}
L18fc86e:;
M32(ebp-0x8u,0)=0x3b04b92u;
eax=M32(ebp-0x8u,0);
eax=eax-0x22745au;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fc88c)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L18fc88f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fc8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18fc8a0:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18fc8c6;}
L18fc8a6:;
eax=M8(edx+0x18fc8dcu,0);
switch(eax){case 0:goto L18fc8c6;case 1:goto L18fc8b4;case 2:goto L18fc8ba;case 3:goto L18fc8c0;default:BADJMP(0x18fc8ad,eax);}
L18fc8b4:;
eax=0x6u;
esp+=4;return eax;
L18fc8ba:;
eax=0x4u;
esp+=4;return eax;
L18fc8c0:;
eax=0x8u;
esp+=4;return eax;
L18fc8c6:;
eax=0x2u;
esp+=4;return eax;
}
u32 f_18fc8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fc8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
edx=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc912;}
L18fc908:;
eax=(edx-0x3u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fc912:;
ecx=M32(esi,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=eax;
ebx=edx;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=edx;
M32(ebp,8)=eax;
eax=M32(esi,96);
edi=M32(edx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;

L18fc940:;
eax=M32(esi,92);
edx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebx+eax,0);
eax=M32(esi,96);
ecx=(ebx*4);
edi=M32(ecx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,20);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x18fc96a)g_esp=esp;eax=f_18fe7d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18fcb70;}
L18fc976:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18fcb70;}
L18fc97f:;
ecx=M32(esi,100);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx+ecx,0)=(u8)eax;
ebx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L18fc940;}
L18fc98f:;
edi=edi|0xffffffffu;
ecx=esi;
edx=edi;
CP(0x18fc99b)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fc9a8:;
edx=edi;
ecx=esi;
CP(0x18fc9b1)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fc9bc:;
ecx=M32(esi,92);
edi=eax;
edx=M32(ebp-0x8u,0);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ebx;
edx=M32(edx+ecx,0);
ecx=M32(esi,100);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i8)M8(ecx+edx,0);
M32(ebp-0x10u,0)=eax;

L18fc9e0:;
eax=M32(esi,92);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ebx=M32(edx+eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,100);
M32(ebp-0x20u,0)=ebx;
ebx=(u32)(i32)(i8)M8(ebx+eax,0);
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ebx;
eax=(eax+ebx*4);
eax=(ecx+eax*4);
ebx=M32(eax*4+0x38dd488u,0);
eax=M32(ebp,16);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18fca50;}
L18fca1d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fca50;}
L18fca21:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x18fca2b)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fca34:;
ecx=M32(esi,92);
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,16);
edx=M32(ebp-0x18u,0);
L18fca50:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18fca85;}
L18fca55:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fca85;}
L18fca59:;
eax=M32(esi,96);
ecx=esi;
edx=M32(edx+eax,0);
CP(0x18fca66)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fca6f:;
ecx=M32(esi,92);
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edx*4,0)=eax;
L18fca85:;
eax=M32(ebp,20);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18fcab9;}
L18fca8d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fcab9;}
L18fca91:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x18fca9b)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fcaa4:;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=eax;
edi=eax;
eax=M32(ebp,20);
L18fcab9:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18fcaed;}
L18fcabe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fcaed;}
L18fcac2:;
eax=M32(esi,96);
ecx=esi;
edx=M32(ebp-0x18u,0);
edx=M32(edx+eax,0);
CP(0x18fcad2)g_esp=esp;eax=f_18fb640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcb64;}
L18fcadb:;
ecx=M32(esi,92);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,92);
M32(ecx+edi*4,0)=eax;
edi=eax;
L18fcaed:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fc9e0;}
L18fcafc:;
ecx=M32(esi,92);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
ebx=M32(ebp-0x24u,0);
eax=M32(ecx+eax*4,0);
M32(ecx+edx*4,0)=eax;
ecx=M32(esi,92);
eax=M32(ecx+ebx*4,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fcb29;}
L18fcb1e:;
eax=eax|0xffffffffu;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
M32(ecx,0)=eax;
L18fcb29:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fcb3c;}
L18fcb30:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa!=fb)){ecx=edi;}
M32(eax,0)=ecx;
L18fcb3c:;
eax=M32(esi,92);
ecx=M32(ebp-0xcu,0);
edx=ecx;
M32(eax+ecx*4,0)=ecx;
ecx=esi;
eax=M32(esi,92);
M32(eax+ebx*4,0)=ebx;
CP(0x18fcb54)g_esp=esp;eax=f_18fb8b0(ecx,edx);esp+=4;edx=RG(edx);
edx=ebx;
CP(0x18fcb5b)g_esp=esp;eax=f_18fb8b0(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fcb64:;
eax=0xffffffeau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fcb70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fcb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18fcb80:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
eax=M32(ebx,92);
edi=M32(eax+edx*4,0);

L18fcb90:;
eax=M32(ebx,92);
ecx=M32(eax+edi*4,0);
M32(eax+edi*4,0)=esi;
esi=edi;
edi=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcb90;}
L18fcba1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fcbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fcbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcbfa;}
L18fcbc3:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcbee;}
L18fcbcc:;
M32(esp,12)=0x3f948b6u;
eax=M32(esp,12);
eax=eax-0x6b726eu;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fcbeb)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18fcbee:;
eax=0xffffffebu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fcbfa:;
eax=M32(esi,8);
ebx=M32(eax+edi*4,0);
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcc3b;}
L18fcc05:;
eax=M32(esi,0);
ecx=M32(eax+edi*4,0);
eax=M32(esi,144);
esi=(eax+ecx*2);
ecx=M32(ebp,8);
edx=M16(ecx,0);
eax=(edx+16);
edx=edx&0x3ff0u;
M16(ecx,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
edx=(edx&0xffff0000u)|(u16)((u16)edx|(u16)eax);
eax=0;
M16(esi,0)=(u16)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fcc3b:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fcc7e;}
L18fcc41:;
edx=M32(esi,4);
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
edx=M32(edx+edi*4,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18fcc5a)g_esp=esp;eax=f_18fcbb0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fccb7;}
L18fcc61:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
edx=M32(edx+edi*4,0);
SG(ebx);CP(0x18fcc70)g_esp=esp;eax=f_18fcbb0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fccb5;}
L18fcc77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fcc7e:;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(edx+edi*4,0);
SG(ebx);CP(0x18fcc8d)g_esp=esp;eax=f_18fcbb0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fccb7;}
L18fcc94:;
edx=M32(esi,4);
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
edx=M32(edx+edi*4,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18fccae)g_esp=esp;eax=f_18fcbb0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fccb7;}
L18fccb5:;
eax=0;
L18fccb7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fccc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18fccc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcd08;}
L18fccd2:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fccfd;}
L18fccdb:;
M32(esp,8)=0x4033cd0u;
eax=M32(esp,8);
eax=eax-0x756688u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fccfa)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18fccfd:;
eax=0xffffffebu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fcd08:;
eax=M32(esi,8);
edi=(edx*4);
edx=M32(esi,0);
{u32 a=M32(edi+eax,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcd2e;}
L18fcd1a:;
{u32 t=M32(edx+edi,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
CP(0x18fcd25)g_esp=esp;eax=f_19038f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18fcd2e:;
edx=M32(edx+edi,0);
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fcd3b)g_esp=esp;eax=f_18fccc0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fcd76;}
L18fcd42:;
edx=M32(esi,4);
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
ecx=esi;
edx=M32(edx+edi,0);
SG(ebx);SG(edi);CP(0x18fcd54)g_esp=esp;eax=f_18fccc0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fcd76;}
L18fcd5b:;
eax=M32(esi,8);
ecx=esi;
edx=M32(ebp,8);
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
CP(0x18fcd73)g_esp=esp;eax=f_1909a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
L18fcd76:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fcd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fcd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xbcu;
{u32 a=M32(0x41dbe34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L18fd28a;}
L18fcd9a:;
x4=v_d(M32(0x398fe6cu,0));
ecx=0;
x6=v_d(M32(0x398fc00u,0));
x1=x4;
x5=v_d(M32(0x39905bcu,0));
x2=x4;
M32(esp,44)=x4[0];
x3=x4;
M32(0x41dbd84u,0)=x1[0];

L18fcdd0:;
x0=x3;
x2=S_mulss(x2,x6);
edx=ecx;
x3=S_addss(x3,x0);
M32(0x41dbe8cu,0)=x2[0];
M32(0x41dbcd4u,0)=x3[0];
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L18fcdfe;}
L18fcdf2:;
x1=S_mulss(x1,x5);
M32(0x41dbd84u,0)=x1[0];
L18fcdfe:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fcf1f;}
L18fce12:;
x3=S_addss(x3,x3);
x2=S_mulss(x2,x6);
esi=(ecx-0x1u);
M32(0x41dbe8cu,0)=x2[0];
M32(0x41dbcd4u,0)=x3[0];
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L18fce3e;}
L18fce32:;
x1=S_mulss(x1,x5);
M32(0x41dbd84u,0)=x1[0];
L18fce3e:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fcf1e;}
L18fce52:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x41dbe8cu,0)=x2[0];
M32(0x41dbcd4u,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fce7a;}
L18fce6e:;
x1=S_mulss(x1,x5);
M32(0x41dbd84u,0)=x1[0];
L18fce7a:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fcf19;}
L18fce8e:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x41dbe8cu,0)=x2[0];
M32(0x41dbcd4u,0)=x3[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fceb6;}
L18fceaa:;
x1=S_mulss(x1,x5);
M32(0x41dbd84u,0)=x1[0];
L18fceb6:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fcf14;}
L18fcec6:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x41dbe8cu,0)=x2[0];
M32(0x41dbcd4u,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18fceee;}
L18fcee2:;
x1=S_mulss(x1,x5);
M32(0x41dbd84u,0)=x1[0];
L18fceee:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fcf0f;}
L18fcefe:;
ecx=ecx+0x5u;
{u32 a=ecx,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fcdd0;}
L18fcf0d:;
goto L18fcf1f;
L18fcf0f:;
ecx=ecx+0x4u;
goto L18fcf1f;
L18fcf14:;
ecx=ecx+0x3u;
goto L18fcf1f;
L18fcf19:;
ecx=ecx+0x2u;
goto L18fcf1f;
L18fcf1e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L18fcf1f:;
{u32 a=ecx,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcf4a;}
L18fcf27:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fd081;}
L18fcf34:;
M32(esp,44)=0x3b29928u;
eax=M32(esp,44);
eax=eax-0x24c060u;
goto L18fd070;
L18fcf4a:;
x1=S_addss(x1,x4);
M32(esp,56)=x4[0];
x0=x4;
esi=0;
M32(0x41dbddcu,0)=x0[0];
M32(0x41dbd84u,0)=x1[0];

L18fcf70:;
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,56)=x0[0];
fp_push((double)MF(esp,56));
MF(esp,0)=(float)ST(0);fp_pop();
M32(esp,40)=x0[0];
CP(0x18fcf91)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18fcfea;}
L18fcf9a:;
x0=v_d(M32(esp,56));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,56)=x0[0];
M32(0x41dbddcu,0)=x0[0];
x0=v_d(M32(esp,36));
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fcf70;}
L18fcfc5:;
if((fa!=fb)){goto L18fcfea;}
L18fcfc7:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fd081;}
L18fcfd4:;
M32(esp,36)=0x3b83554u;
eax=M32(esp,36);
eax=eax-0x2a5dc4u;
goto L18fd070;
L18fcfea:;
x0=v_d(M32(0x398fe6cu,0));
esi=0;
M32(0x41dbc7cu,0)=x0[0];

L18fd000:;
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,56)=x0[0];
fp_push((double)MF(esp,56));
MF(esp,0)=(float)ST(0);fp_pop();
M32(esp,40)=x0[0];
CP(0x18fd021)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L18fd089;}
L18fd029:;
x0=v_d(M32(esp,44));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(0x39905bcu,0)));
M32(esp,44)=x0[0];
M32(0x41dbc7cu,0)=x0[0];
x0=v_d(M32(esp,36));
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fd000;}
L18fd054:;
if((fa!=fb)){goto L18fd089;}
L18fd056:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fd081;}
L18fd05f:;
M32(esp,36)=0x3bc8c0au;
eax=M32(esp,36);
eax=eax-0x2eb47au;
L18fd070:;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fd07e)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18fd081:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18fd089:;
eax=0;

L18fd090:;
M32(esp+eax*8,64)=0x3f800000u;
M32(esp+eax*8,68)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fd090;}
L18fd0a6:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esi=M32(esp,68);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18fd0cc)g_esp=esp;eax=f_18d9420(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(esp,76)=edx;
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esp,80));
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(esp,80)=eax;
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(0x41dbbccu,0)=x0[0];
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18fd15f)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x68u;
M32(esp,56)=eax;
eax=(esp+160);
M32(esp,60)=edx;
x0=v_d(M32(esp,60));
edx=(esp+96);
ecx=(esp+64);
M32(0x41dbc24u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x18fd195)g_esp=esp;eax=f_18d9800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=edx;
esp=esp+0x8u;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,48));
M32(esp,44)=eax;
M32(0x41dbd2cu,0)=x0[0];
if((fa==fb)){goto L18fd280;}
L18fd1bb:;
x0=v_d(M32(esp,44));
x0=S_cvtps2pd(x0,x0);
M32(esp,36)=0x3c2edd8u;
ecx=M32(esp,36);
eax=M8(0x3d14bd4u,0);
ecx=ecx-0x3515e0u;
esp-=4;M32(esp,0)=eax;
esp=esp-0x48u;
eax=M16(0x3d14bf4u,0);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(esp,132));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
x0=v_d(M32(0x41dbc7cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,48)=v_lo64(x0);
x0=v_d(M32(0x41dbddcu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
x0=v_d(M32(0x41dbd2cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(0x41dbc24u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(0x41dbbccu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(0x41dbd84u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(0x41dbe8cu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fd27d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x54u;
L18fd280:;
M32(0x41dbe34u,0)=0x1u;
L18fd28a:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18fd2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18fd2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x7=v_d(M32(0x41dbd84u,0));
x4=x2;
x0=x7;
x1=x3;
x0=S_mulss(x0,x4);
x6=x4;
x6=S_mulss(x6,x3);
x2=S_subss(x2,x0);
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x4=S_subss(x4,x2);
x1=S_addss(x1,x0);
x5=x1;
x3=S_subss(x3,x1);
x5=S_mulss(x5,x2);
x1=S_mulss(x1,x4);
x5=S_subss(x5,x6);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x4);
x4=v_d(M32(ebp,8));
x5=S_addss(x5,x1);
x2=x4;
x5=S_addss(x5,x0);
x0=x7;
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x5=S_addss(x5,x3);
x3=v_d(M32(ebp,12));
x1=x3;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x3);
M32(ebp-0x4u,0)=x5[0];
x5=x4;
x5=S_mulss(x5,x3);
x1=S_subss(x1,x0);
x4=S_subss(x4,x2);
M32(ebp-0x8u,0)=x5[0];
x1=S_addss(x1,x0);
x7=x1;
x3=S_subss(x3,x1);
x7=S_mulss(x7,x2);
x1=S_mulss(x1,x4);
x7=S_subss(x7,x5);
x0=x3;
x0=S_mulss(x0,x2);
x2=x5;
x3=S_mulss(x3,x4);
x4=x6;
x7=S_addss(x7,x1);
x2=S_mulss(x2,x6);
M32(ecx,0)=x2[0];
x7=S_addss(x7,x0);
x0=v_d(M32(0x41dbd84u,0));
x0=S_mulss(x0,x6);
x4=S_subss(x4,x0);
x7=S_addss(x7,x3);
x3=x6;
x4=S_addss(x4,x0);
x0=v_d(M32(0x41dbd84u,0));
x0=S_mulss(x0,x5);
M32(ebp,8)=x7[0];
x7=x5;
x7=S_subss(x7,x0);
x3=S_subss(x3,x4);
x7=S_addss(x7,x0);
x1=x7;
x5=S_subss(x5,x7);
x1=S_mulss(x1,x4);
x0=x7;
x0=S_mulss(x0,x3);
x1=S_subss(x1,x2);
M32(ebp-0xcu,0)=x5[0];
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x5;
x2=v_d(M32(0x41dbd84u,0));
eax=0x8u;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x2;
M32(ecx,4)=x1[0];
x1=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
x5=x1;
x6=S_mulss(x6,x1);
x5=S_subss(x5,x0);
M32(ebp,12)=x6[0];
M32(ecx,8)=x6[0];
x6=x1;
x5=S_addss(x5,x0);
x1=x5;
x6=S_subss(x6,x5);
x1=S_mulss(x1,x4);
x0=x5;
x0=S_mulss(x0,x3);
x1=S_subss(x1,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x4);
x4=v_d(M32(ebp-0xcu,0));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
M32(ecx,12)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,x1);
x3=x1;
x0=S_mulss(x0,x1);
x3=S_subss(x3,x2);
M32(ecx,16)=x0[0];
x3=S_addss(x3,x2);
x2=x1;
x1=x7;
x1=S_mulss(x1,x3);
x2=S_subss(x2,x3);
x1=S_subss(x1,x0);
x0=x4;
x7=S_mulss(x7,x2);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x7);
x4=S_mulss(x4,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_addss(x1,x4);
M32(ecx,24)=x0[0];
M32(ecx,20)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x5=S_mulss(x5,x2);
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x2);
x1=S_addss(x1,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
M32(ecx,28)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fd4f5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 sf=0;u32 of=0;
goto L18fd4f5;
L18fd4b9:;
x1=S_addps(x1,x4);
M32(ecx,24)=x0[0];
M32(ecx,20)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x5=S_mulss(x5,x2);
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x2);
x1=S_addss(x1,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
M32(ecx,28)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18fd4f5:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
{u32 a=ebx,b=eax;ebx=b;eax=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
{u32 c=cf?1:0;u32 b=0x89cb1490u,a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if((sf!=of)){goto L18fd4b9;}
g_esp=esp;eax=f_18fd500(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_18fd500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18fd500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
x6=v_d(M32(0x41dbd84u,0));
x0=x6;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
x4=v_d(M32(edx,0));
x0=S_mulss(x0,x4);
x1=x4;
esi=M32(ebp,12);
x7=v_d(M32(eax,8));
x2=x4;
M32(ebp-0x8u,0)=x7[0];
x1=S_subss(x1,x0);
x3=v_d(M32(esi,4));
x5=x3;
x2=S_mulss(x2,x3);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
M32(ebp,12)=x2[0];
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x6;
x0=S_mulss(x0,x2);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,0)=x4[0];
M32(ebp-0x4u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x6;
x0=S_mulss(x0,x7);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x4u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,4)=x1[0];
x0=v_d(M32(0x41dbd84u,0));
x1=x6;
x4=S_addss(x4,x2);
x0=S_mulss(x0,x4);
x2=x4;
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x2=S_subss(x2,x0);
M32(ecx,8)=x3[0];
x2=S_addss(x2,x0);
x0=x7;
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x1=S_addss(x1,x6);
x0=S_mulss(x0,x2);
x6=v_d(M32(0x41dbd84u,0));
x7=S_mulss(x7,x4);
x1=S_addss(x1,x0);
x0=x6;
x1=S_addss(x1,x7);
M32(ecx,12)=x1[0];
x4=v_d(M32(edx,0));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,8));
x1=x4;
x0=S_mulss(x0,x4);
x5=x3;
x7=v_d(M32(eax,4));
x2=x3;
x2=S_mulss(x2,x4);
x1=S_subss(x1,x0);
M32(ebp-0x4u,0)=x7[0];
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,16)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x6;
x0=S_mulss(x0,x7);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,20)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x41dbd84u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,24)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=S_mulss(x1,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x1=S_addss(x1,x6);
x0=x7;
x0=S_mulss(x0,x2);
x6=v_d(M32(0x41dbd84u,0));
x7=S_mulss(x7,x4);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,28)=x1[0];
x4=v_d(M32(edx,4));
x3=v_d(M32(esi,8));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,0));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,32)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x6;
x0=S_mulss(x0,x7);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,36)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x41dbd84u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,40)=x3[0];
x2=S_addss(x2,x0);
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x0=x7;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x6);
x7=S_mulss(x7,x4);
x6=v_d(M32(0x41dbd84u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,44)=x1[0];
x4=v_d(M32(edx,4));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,0));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,8));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,48)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,52)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x41dbd84u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,56)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=S_mulss(x1,x2);
x0=x7;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(0x41dbd84u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,60)=x1[0];
x4=v_d(M32(edx,8));
x3=v_d(M32(esi,0));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,4));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,64)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,68)=x1[0];
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x41dbd84u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,72)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=x6;
x0=x7;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(0x41dbd84u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,76)=x1[0];
x4=v_d(M32(edx,8));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,4));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,0));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,80)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,84)=x1[0];
x4=S_addss(x4,x2);
x3=x4;
x0=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=x4;
x0=S_mulss(x0,v_d(M32(0x41dbd84u,0)));
M32(ecx,88)=x3[0];
x2=S_subss(x2,x0);
x2=S_addss(x2,x0);
x1=x6;
x0=x7;
eax=0x18u;
esi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,92)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18fdd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L18fdd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp=esp-0x8u;
x2=v_d(M32(edx,0));
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(edi,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp,12);
M32(esp,0)=x0[0];
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fdd3b)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
ecx=(ecx+esi*4);
x0=v_d(M32(eax,12));
eax=M32(ebp,12);
M32(esp,0)=x0[0];
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fdd70)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fdda8)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fddd9)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fde0a)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fde42)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18fde7a)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18fdeab)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fdedc)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fdf14)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fdf4c)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fdf7d)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
x2=v_d(M32(edx,8));
g_x2=x2;g_x3=x3;CP(0x18fdfae)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18fdfe6)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fe01e)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fe04f)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fe080)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18fe0b8)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18fe0f0)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
M32(esp,4)=x0[0];
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18fe121)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fe152)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18fe18a)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fe1c2)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18fe1f3)g_esp=esp;eax=f_18fd2a0(ecx,0);esp+=4;
esp=esp+0x8u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fe200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18fe200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x7=v_d(M32(0x41dbd84u,0));
x6=v_d(M32(ecx,0));
x0=x7;
x5=v_d(M32(edx,0));
x3=x6;
x0=S_mulss(x0,x6);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(ebp-0x18u,0)=x4[0];
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(ecx,4));
x2=S_addss(x2,x1);
x3=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(edx,4));
x1=x5;
x4=x5;
x4=S_mulss(x4,x6);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x10u,0)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x4=v_d(M32(edx,8));
x0=S_mulss(x0,x3);
x3=x4;
x5=S_mulss(x5,x6);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=x7;
x7=S_mulss(x7,x4);
x2=S_addss(x2,x5);
x5=v_d(M32(ecx,8));
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x5);
M32(ebp-0xcu,0)=x2[0];
x2=x5;
x2=S_subss(x2,x0);
M32(ebp-0x8u,0)=x3[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_subss(x0,x7);
x5=S_subss(x5,x2);
x0=S_addss(x0,x7);
x1=x0;
x4=S_subss(x4,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x4=S_mulss(x4,x5);
ecx=(ebp-0x18u);
edx=0x6u;
x1=S_addss(x1,x4);
M32(ebp-0x4u,0)=x1[0];
SG(edi);CP(0x18fe35d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebp+eax*4-0x1cu,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_18fe370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fe370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
M32(esp,40)=edx;
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=edx;
M32(esp,52)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fe45c;}
L18fe398:;
x4=(V){0,0,0,0};

L18fe3a0:;
esi=0;
edi=0;
eax=0;
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18fe405;}
L18fe3ab:;
ecx=(ebx+4);
M32(esp,52)=edx;
L18fe3b2:;
x3=v_d(M32(ecx,0));
x2=v_d(M32(ecx-0x4u,0));
x0=x3;
x0=S_addss(x0,x2);
x1=x0;
M32(ecx,0)=x0[0];
x1=S_subss(x1,x3);
x0=S_subss(x0,x1);
x3=S_subss(x3,x0);
x0=x2;
x0=S_subss(x0,x1);
x3=S_addss(x3,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe3ea;}
L18fe3e9:;
{u32 a=edi;u32 r=a+1;edi=r;}
L18fe3ea:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe3f9;}
L18fe3f3:;
M32(ebx+esi*4,0)=x3[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L18fe3f9:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18fe3b2;}
L18fe401:;
eax=M32(esp,52);
L18fe405:;
x0=v_d(M32(ebx+eax*4,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe419;}
L18fe413:;
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L18fe419:;
M32(esp,52)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fe4eb;}
L18fe425:;
fp_push((double)MF(ebx+esi*4-0x4u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x18fe432)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L18fe4a5;}
L18fe43a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18fe4e2;}
L18fe442:;
eax=M32(esp,56);
x4=(V){0,0,0,0};
ecx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18fe3a0;}
L18fe45c:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fe49a;}
L18fe465:;
M32(esp,60)=0x416a5e0u;
esp=esp-0x8u;
eax=M32(esp,68);
x0=v_d(M32(ebx+edx*4-0x4u,0));
eax=eax-0x88cc10u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fe497)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L18fe49a:;
eax=M32(esp,52);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fe4a5:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fe4e2;}
L18fe4ae:;
M32(esp,60)=0x4145a72u;
esp=esp-0x8u;
ecx=M32(esp,68);
x0=v_d(M32(ebx+esi*4-0x4u,0));
ecx=ecx-0x86800au;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18fe4df)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L18fe4e2:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fe4eb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=0x0u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fe500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L18fe500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,28);
M32(ebp-0x10u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
x7=v_d(M32(esi,0));
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(edx,0));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe529;}
L18fe527:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18fe529:;
x4=v_d(M32(esi,4));
x3=v_d(M32(edx,4));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
M32(ebp-0x8u,0)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe543;}
L18fe541:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18fe543:;
x5=v_d(M32(esi,8));
x2=v_d(M32(edx,8));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe558;}
L18fe556:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18fe558:;
x1=v_d(M32(esi,12));
x6=v_d(M32(edx,12));
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe56d;}
L18fe56b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18fe56d:;
x1=v_d(M32(0x399a9d0u,0));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=S_xorps(x0,x1);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe585;}
L18fe583:;
eax=(eax&0xffffff00u)|(u8)(0);
L18fe585:;
x0=x3;
x0=S_xorps(x0,x1);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe596;}
L18fe594:;
eax=(eax&0xffffff00u)|(u8)(0);
L18fe596:;
x0=x2;
x0=S_xorps(x0,x1);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe5a7;}
L18fe5a5:;
eax=(eax&0xffffff00u)|(u8)(0);
L18fe5a7:;
x0=x6;
x0=S_xorps(x0,x1);
x1=v_d(M32(esi,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18fe5bd;}
L18fe5bb:;
eax=(eax&0xffffff00u)|(u8)(0);
L18fe5bd:;
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L18fe7bd;}
L18fe5c5:;
ecx=M32(ebp,20);
CP(0x18fe5cd)g_esp=esp;eax=f_18db900(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18fe7bd;}
L18fe5d5:;
edi=M32(ebp,24);
ecx=edi;
CP(0x18fe5df)g_esp=esp;eax=f_18db900(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18fe7bd;}
L18fe5e7:;
ecx=M32(ebp,20);
x1=MV(0x399a940u,0);
x2=MV(esi,0);
eax=M32(ebp,12);
x0=MV(ecx,0);
x2=S_andps(x2,x1);
x5=v_d(M32(edi,8));
x0=S_andps(x0,x1);
x2=S_maxps(x2,x0);
x0=MV(edi,0);
x0=S_andps(x0,x1);
x2=S_maxps(x2,x0);
x0=MV(edx,0);
x3=x2;
x0=S_andps(x0,x1);
x1=x2;
x3=S_maxps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,85);
x1=S_mulss(x1,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x2=S_shufps(x2,x2,170);
x1=S_mulss(x1,x2);
x2=v_d(M32(edi,4));
x6=x2;
x1=S_mulss(x1,v_d(M32(0x41dbc24u,0)));
x6=S_mulss(x6,v_d(M32(edx,8)));
M32(eax,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x0);
x0=x3;
eax=M32(ebp-0x4u,0);
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x1=S_mulss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,x3);
x6=S_subss(x6,x0);
x3=v_d(M32(edi,0));
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,v_d(M32(0x41dbd2cu,0)));
M32(eax,0)=x1[0];
x1=v_d(M32(ecx,4));
x7=x1;
eax=M32(ebp,8);
x7=S_mulss(x7,v_d(M32(edx,8)));
x4=x1;
x1=S_mulss(x1,v_d(M32(esi,8)));
x7=S_subss(x7,x0);
x4=S_mulss(x4,x5);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(esi,8)));
x4=S_subss(x4,x0);
x5=S_mulss(x5,v_d(M32(esi,4)));
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xcu,0)=x7[0];
x5=S_subss(x5,x2);
x2=x4;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edx,4)));
x7=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,v_d(M32(esi,0)));
x7=S_subss(x7,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_subss(x0,x1);
M32(ebp-0x4u,0)=x7[0];
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x5);
x2=S_subss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
M32(eax,0)=x2[0];
x5=S_mulss(x5,v_d(M32(edx,0)));
x0=x3;
eax=M32(ebp-0x10u,0);
x0=S_mulss(x0,x7);
x1=x6;
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,v_d(M32(edx,0)));
x1=S_subss(x1,x0);
x3=S_mulss(x3,x7);
x7=S_mulss(x7,v_d(M32(esi,0)));
x1=S_addss(x1,x5);
x5=v_d(M32(ecx,0));
x0=x5;
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,v_d(M32(ecx,12)));
x7=S_subss(x7,x5);
x0=S_subss(x0,x3);
x0=S_addss(x0,x4);
x0=S_mulss(x0,v_d(M32(esi,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x7=S_addss(x7,x0);
x0=v_d(M32(edx,12));
x0=S_mulss(x0,x2);
x7=S_mulss(x7,v_d(M32(edi,12)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_subss(x1,x7);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
eax=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fe7bd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18fe7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18fe7d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x318u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x14u);
ecx=(ebp-0x8u);
CP(0x18fe811)g_esp=esp;eax=f_18fe500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18feb6c;}
L18fe81c:;
x1=v_d(M32(ebp-0x14u,0));
x2=v_d(M32(ebp-0x8u,0));
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18fe86b;}
L18fe835:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L18fe86b;}
L18fe83a:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x318u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x18fe84d)g_esp=esp;eax=f_18fdd00(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=(ebp-0x318u);
edx=eax;
SG(edi);CP(0x18fe85d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x2=v_d(M32(ebp+eax*4-0x31cu,0));
M32(ebp-0x8u,0)=x2[0];
L18fe86b:;
x2=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0xcu,0));
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18fe8b1;}
L18fe884:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L18fe8b1;}
L18fe889:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x318u);
CP(0x18fe899)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18fe8a3)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp+eax*4-0x31cu,0));
M32(ebp-0xcu,0)=x1[0];
L18fe8b1:;
fp_push((double)MF(ebp-0xcu,0));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb17;}
L18fe8ca:;
fp_push((double)MF(ebp-0x8u,0));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb17;}
L18fe8e3:;
x3=v_d(M32(0x399a940u,0));
x0=x1;
x4=v_d(M32(0x398f700u,0));
x0=S_andps(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18fead7;}
L18fe902:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18fe92b;}
L18fe90b:;
M32(ebp-0x4u,0)=0x458bf82u;
eax=M32(ebp-0x4u,0);
eax=eax-0xcae612u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fe928)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18fe92b:;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb5e;}
L18fe938:;
ecx=M32(ebp-0x10u,0);
esp=esp-0x20u;
M32(ebp-0x4u,0)=0x4590114u;
eax=M32(ebp-0x4u,0);
eax=eax-0xcb2768u;
x0=v_d(M32(ecx,12));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ecx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fe991)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb5e;}
L18fe9a1:;
M32(ebp-0x4u,0)=0x45941e6u;
esp=esp-0x20u;
eax=M32(ebp-0x4u,0);
x0=v_d(M32(edi,12));
eax=eax-0xcb68beu;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edi,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fe9f7)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb5e;}
L18fea07:;
M32(ebp-0x4u,0)=0x4598360u;
esp=esp-0x20u;
eax=M32(ebp-0x4u,0);
x0=v_d(M32(esi,12));
eax=eax-0xcbaa14u;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18fea5d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14bf4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb5e;}
L18fea6d:;
ecx=M32(ebx,12);
esp=esp-0x20u;
M32(ebp-0x4u,0)=0x459c60au;
eax=M32(ebp-0x4u,0);
eax=eax-0xcbeb6au;
x0=v_d(M32(ecx,12));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ecx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf4u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18feac6)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18fead7:;
x2=v_d(M32(ebp-0x8u,0));
x0=x2;
x0=S_andps(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18feb6c;}
L18feaeb:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18feb04;}
L18feaf3:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18feb09;}
L18feaf8:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18feb04:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18feaf8;}
L18feb09:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18feb17:;
{u8 a=M8(0x3d14bf8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18feb5e;}
L18feb20:;
M32(ebp-0x4u,0)=0x456b57au;
esp=esp-0x10u;
eax=M32(ebp-0x4u,0);
x0=v_d(M32(ebp-0x8u,0));
eax=eax-0xc8db62u;
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14bf8u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18feb5b)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L18feb5e:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L18feb6c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_18feb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18feb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esp,24)=ecx;
esi=esi+0x8u;
ecx=(edx+32);
M32(esp,16)=0x4u;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=ecx;
edi=(esp+64);

L18febb0:;
ebx=ecx;
M32(esp,16)=0x4u;

L18febc0:;
x7=v_d(M32(0x41dbd84u,0));
x6=v_d(M32(ebx-0x20u,0));
x0=x7;
x5=v_d(M32(esi-0x8u,0));
x3=x6;
x0=S_mulss(x0,x6);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,32)=x4[0];
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(ebx-0x10u,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi-0x4u,0));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,36)=x2[0];
M32(esp,40)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(ebx,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x7;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,0));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x5);
M32(esp,44)=x2[0];
M32(esp,48)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x4=v_d(M32(esi,4));
x2=S_addss(x2,x0);
x5=S_mulss(x5,x6);
ecx=(esp+32);
edx=0x8u;
x0=x7;
x7=S_mulss(x7,x4);
x2=S_addss(x2,x5);
x5=v_d(M32(ebx,16));
x0=S_mulss(x0,x5);
x3=x5;
x3=S_mulss(x3,x4);
M32(esp,52)=x2[0];
x2=x5;
x2=S_subss(x2,x0);
M32(esp,56)=x3[0];
x2=S_addss(x2,x0);
x0=x4;
x0=S_subss(x0,x7);
x5=S_subss(x5,x2);
x0=S_addss(x0,x7);
x1=x0;
x4=S_subss(x4,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x4);
M32(esp,60)=x1[0];
SG(edi);CP(0x18fed8d)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=ebx+0x4u;
eax=M32(esp+eax*4,28);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18febc0;}
L18feda4:;
ecx=M32(esp,24);
esi=esi+0x10u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18febb0;}
L18fedb6:;
ecx=M32(esp,28);
edx=(esp+64);
CP(0x18fedc3)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18fedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18fedd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x660u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,0));
eax=(ebp-0x24u);
M32(ebp-0xcu,0)=x0[0];
ecx=(ebp-0x660u);
x0=v_d(M32(esi,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,40));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
CP(0x18fee66)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18fee70)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x600u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x60u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,44));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18feee3)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18feeed)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,44));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5a0u);
CP(0x18fef60)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18fef6a)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x540u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x58u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,40));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,44));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18fefde)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18fefe8)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x4e0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x54u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff05b)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff065)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x50u,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,20));
ecx=(ebp-0x480u);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff0d8)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff0e2)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x420u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff155)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff15f)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x3c0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x48u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff1d3)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff1dd)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x360u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x44u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff250)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff25a)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x300u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x40u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff2cd)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff2d7)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,56));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,60));
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
CP(0x18ff34a)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff354)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x240u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x38u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff3c8)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff3d2)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,16));
ecx=(ebp-0x1e0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x34u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff446)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff450)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,16));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
ecx=(ebp-0x180u);
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff4c4)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff4ce)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(esi,16));
ecx=(ebp-0x120u);
M32(ebp-0x18u,0)=x0[0];
edi=eax;
x0=v_d(M32(esi,24));
eax=(ebp-0xcu);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18ff541)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff54b)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
ecx=(ebp-0xc0u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,20));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,36));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,52));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,56));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,60));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18ff5c1)g_esp=esp;eax=f_18fd500(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18ff5cb)g_esp=esp;eax=f_18fe370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp+eax*4-0xc4u,0);
ecx=M32(ebp-0x30u,0);
edx=0;
x0=v_d(M32(ebp+esi*4-0x124u,0));
esi=ecx;
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(ecx,0)=eax;
eax=M32(ebp+edi*4-0x184u,0);
edi=0x1u;
M32(esi,8)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,4)=x0[0];
M32(ebp-0x28u,0)=edx;
x0=v_d(M32(ebp+eax*4-0x1e4u,0));
eax=M32(ebp-0x34u,0);
x0=S_xorps(x0,x1);
M32(esi,12)=x0[0];
x0=v_d(M32(ebp+eax*4-0x244u,0));
eax=M32(ebp-0x38u,0);
x0=S_xorps(x0,x1);
M32(esi,16)=x0[0];
eax=M32(ebp+eax*4-0x2a4u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x3cu,0);
x0=v_d(M32(ebp+eax*4-0x304u,0));
eax=M32(ebp-0x40u,0);
x0=S_xorps(x0,x1);
M32(esi,24)=x0[0];
eax=M32(ebp+eax*4-0x364u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(ebp+eax*4-0x3c4u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x48u,0);
x0=v_d(M32(ebp+eax*4-0x424u,0));
eax=M32(ebp-0x4cu,0);
x0=S_xorps(x0,x1);
M32(esi,36)=x0[0];
eax=M32(ebp+eax*4-0x484u,0);
M32(esi,40)=eax;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp+eax*4-0x4e4u,0));
eax=M32(ebp-0x54u,0);
x0=S_xorps(x0,x1);
M32(esi,44)=x0[0];
x0=v_d(M32(ebp+eax*4-0x544u,0));
eax=M32(ebp-0x58u,0);
x0=S_xorps(x0,x1);
M32(esi,48)=x0[0];
eax=M32(ebp+eax*4-0x5a4u,0);
M32(esi,52)=eax;
eax=M32(ebp-0x5cu,0);
x0=v_d(M32(ebp+eax*4-0x604u,0));
eax=M32(ebp-0x60u,0);
x0=S_xorps(x0,x1);
M32(esi,56)=x0[0];
eax=M32(ebp+eax*4-0x664u,0);
M32(esi,60)=eax;
eax=0x4u;
M32(ebp-0x2cu,0)=eax;
L18ff6e8:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ff725;}
L18ff6ed:;
eax=(edi+edx);
edx=edx+0x3u;
edx=edx+edi;
ecx=(esi+eax*4);
edx=(esi+edx*4);
esi=0x4u;
esi=esi-edi;
L18ff702:;
x0=v_d(M32(ecx,0));
edx=(edx+16);
eax=M32(edx-0x10u,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
M32(edx-0x10u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ff702;}
L18ff71c:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
L18ff725:;
edx=edx+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L18ff6e8;}
L18ff734:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
