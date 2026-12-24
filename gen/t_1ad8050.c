#include "web.h"
u32 f_1ac52a0(u32,u32);
u32 f_1ac59b0(u32,u32);
u32 f_1ac5b00(u32,u32);
u32 f_1ac8220(u32,u32);
u32 f_1ac8f10(u32,u32);
u32 f_1ac8fa0(u32,u32);
u32 f_1ac9270(u32,u32);
u32 f_1acf520(u32,u32);
u32 f_1ad5470(u32,u32);
u32 f_1ad5610(u32,u32);
u32 f_1ad5930(u32,u32);
u32 f_1ad59b0(u32,u32);
u32 f_1ad5b90(u32,u32);
u32 f_1ad5c10(u32,u32);
u32 f_1ad5cf0(u32,u32);
u32 f_1ad5d40(u32,u32);
u32 f_1ad5d90(u32,u32);
u32 f_1ad5ec0(u32,u32);
u32 f_1ad6520(u32,u32);
u32 f_1ad7170(u32,u32);
u32 f_1ad76d0(u32,u32);
u32 f_1ad7a00(u32,u32);
u32 f_1ad8050(u32,u32);
u32 f_1ad80a0(u32,u32);
u32 f_1ad8370(u32,u32);
u32 f_1ad8510(u32,u32);
u32 f_1ad9690(u32,u32);
u32 f_1ad9910(u32,u32);
u32 f_1ad9d90(u32,u32);
u32 f_1ada260(u32,u32);
u32 f_1ada3e0(u32,u32);
u32 f_1ada440(u32,u32);
u32 f_1add5c0(u32,u32);
u32 f_1ade080(u32,u32);
u32 f_1ade6c0(u32,u32);
u32 f_1adf250(u32,u32);
u32 f_1adf5a0(u32,u32);
u32 f_1ae09e0(u32,u32);
u32 f_1ae0b50(u32,u32);
u32 f_1ae0da0(u32,u32);
u32 f_1ae1160(u32,u32);
u32 f_1ae13b0(u32,u32);
u32 f_1ae15f0(u32,u32);
u32 f_1ae1690(u32,u32);
u32 f_1ae1c50(u32,u32);
u32 f_1ae1dd0(u32,u32);
u32 f_1ae20e0(u32,u32);
u32 f_1ae2430(u32,u32);
u32 f_1ae2cb0(u32,u32);
u32 f_1ae3630(u32,u32);
u32 f_1ae3780(u32,u32);
u32 f_1ae3ac0(u32,u32);
u32 f_1ae3d00(u32,u32);
u32 f_1ae44c0(u32,u32);
u32 f_1ae4760(u32,u32);
u32 f_1ae4bf0(u32,u32);
u32 f_1ae50c0(u32,u32);
u32 f_1ae5b40(u32,u32);
u32 f_1ae5c00(u32,u32);
u32 f_1ae6230(u32,u32);
u32 f_1ae6330(u32,u32);
u32 f_1ae6510(u32,u32);
u32 f_1ae66b0(u32,u32);
u32 f_1ae72b0(u32,u32);
u32 f_1ae9010(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1ad8050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ad8050:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x29c9f54u;
L1ad8058:;
esi=M32(edi,0);
ecx=0;
ebx=M32(esi,0);

L1ad8060:;
{u32 a=ebx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad807a;}
L1ad8068:;
edx=M32(esi,44);
eax=0x3c0u;
edx=edx*M32(esi,40);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8091;}
L1ad807a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8060;}
L1ad8080:;
edi=edi+0x4u;
{u32 a=edi,b=0x29c9f58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8058;}
L1ad808b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad8091:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad80a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad80a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad835b;}
L1ad80bd:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad819c;}
L1ad80c6:;
eax=(ecx+4);

L1ad80d0:;
x7=v_d(M32(eax,12));
x6=v_d(M32(eax,16));
x0=v_d(M32(eax-0x4u,0));
x2=v_d(M32(eax,0));
x0=S_subss(x0,x7);
x7=S_addss(x7,v_d(M32(eax-0x4u,0)));
x5=v_d(M32(eax,8));
x2=S_subss(x2,x6);
x6=S_addss(x6,v_d(M32(eax,0)));
x1=v_d(M32(eax,24));
M32(ebp-0x10u,0)=x0[0];
x1=S_addss(x1,x5);
x0=v_d(M32(eax,4));
x5=S_subss(x5,v_d(M32(eax,24)));
x3=v_d(M32(ebp-0x10u,0));
M32(ebp-0xcu,0)=x2[0];
x2=v_d(M32(eax,20));
x2=S_addss(x2,x0);
M32(ebp,12)=x0[0];
x0=x7;
x0=S_subss(x0,x2);
x2=S_addss(x2,x7);
M32(eax,12)=x0[0];
x0=x6;
x0=S_subss(x0,x1);
M32(eax-0x4u,0)=x2[0];
x1=S_addss(x1,x6);
M32(eax,16)=x0[0];
x0=x5;
M32(eax,0)=x1[0];
x0=S_addss(x0,x3);
x1=v_d(M32(ebp,12));
x3=S_subss(x3,x5);
x1=S_subss(x1,v_d(M32(eax,20)));
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,x1);
M32(eax,20)=x3[0];
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
M32(eax,8)=x0[0];
M32(eax,24)=x1[0];
eax=eax+0x20u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad80d0;}
L1ad8195:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad819c:;
eax=M32(ebp,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
L1ad81a5:;
eax=ecx;
ecx=M32(ebp,8);
ecx=M32(ecx,48);
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8346;}
L1ad81b8:;
ebx=(edx*8);
M32(ebp-0xcu,0)=esi;
edi=edx;
M32(ebp-0x1cu,0)=ebx;
edx=(edx+edx*2);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=ecx;
M32(ebp-0x24u,0)=edx;
edx=esi;
M32(ebp-0x20u,0)=edi;
edx=edx+edx;
edi=(esi+esi*2);

L1ad81e0:;
x5=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x4=x5;
x4=S_mulss(x4,v_d(M32(eax+esi*8,0)));
x0=x2;
ecx=ecx+M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(eax+esi*8,4)));
x2=S_mulss(x2,v_d(M32(eax+esi*8,0)));
x5=S_mulss(x5,v_d(M32(eax+esi*8,4)));
x4=S_subss(x4,x0);
esi=M32(ebp-0x8u,0);
x3=v_d(M32(eax,0));
x5=S_addss(x5,x2);
x2=v_d(M32(ebx,4));
x6=v_d(M32(esi,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+edx*8,4)));
x2=S_mulss(x2,v_d(M32(eax+edx*8,0)));
M32(ebp-0x18u,0)=x4[0];
x4=v_d(M32(ebx,0));
M32(ebp-0x4u,0)=x5[0];
x5=x4;
x4=S_mulss(x4,v_d(M32(eax+edx*8,4)));
ebx=ebx+M32(ebp-0x20u,0);
x5=S_mulss(x5,v_d(M32(eax+edx*8,0)));
x4=S_addss(x4,x2);
x2=v_d(M32(esi,4));
esi=esi+M32(ebp-0x24u,0);
x5=S_subss(x5,x0);
M32(ebp-0x8u,0)=esi;
x0=x2;
esi=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(eax+edi*8,4)));
x2=S_mulss(x2,v_d(M32(eax+edi*8,0)));
M32(ebp-0x14u,0)=x4[0];
x4=x6;
x4=S_mulss(x4,v_d(M32(eax+edi*8,0)));
x6=S_mulss(x6,v_d(M32(eax+edi*8,4)));
x4=S_subss(x4,x0);
x0=x3;
x0=S_subss(x0,x5);
x3=S_addss(x3,x5);
x5=v_d(M32(ebp-0x18u,0));
x6=S_addss(x6,x2);
x1=x4;
M32(ebp-0x28u,0)=x0[0];
x1=S_addss(x1,x5);
x0=v_d(M32(eax,4));
x5=S_subss(x5,x4);
x4=v_d(M32(ebp-0x4u,0));
x7=x0;
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(eax,0)=x3[0];
x4=S_subss(x4,x6);
x7=S_subss(x7,v_d(M32(ebp-0x14u,0)));
x3=S_subss(x3,x1);
x2=x6;
x2=S_addss(x2,v_d(M32(ebp-0x4u,0)));
M32(eax,4)=x0[0];
M32(eax+edx*8,0)=x3[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(eax+edx*8,4)=x0[0];
x1=S_addss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
M32(eax,0)=x1[0];
x1=v_d(M32(ebp-0x28u,0));
x0=x1;
M32(eax,4)=x2[0];
x0=S_addss(x0,x4);
x1=S_subss(x1,x4);
M32(eax+esi*8,0)=x0[0];
x0=x7;
x0=S_subss(x0,x5);
x5=S_addss(x5,x7);
M32(eax+esi*8,4)=x0[0];
M32(eax+edi*8,0)=x1[0];
M32(eax+edi*8,4)=x5[0];
eax=eax+0x8u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad81e0;}
L1ad8340:;
ebx=M32(ebp,16);
edx=M32(ebp-0x2cu,0);
L1ad8346:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x30u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
M32(ebp,16)=ebx;
if((fa!=fb)){goto L1ad81a5;}
L1ad835b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad8370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad8370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,48);
M32(ebp-0x4u,0)=edx;
edx=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=esi*edi;
x0=v_d(M32(eax+esi*8,4));
M32(ebp-0x10u,0)=x0[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad84fb;}
L1ad83a8:;
eax=(ecx*8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xcu,0)=eax;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,12)=eax;
eax=M32(ebp,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x14u,0)=eax;

L1ad83d0:;
ecx=M32(ebp,8);
eax=edx;
edx=M32(ebp,12);
ebx=edi;
ecx=M32(ecx,48);
esi=ecx;

L1ad83e0:;
x7=v_d(M32(esi,0));
x2=v_d(M32(esi,4));
x6=x7;
x6=S_mulss(x6,v_d(M32(eax+edi*8,0)));
x0=x2;
esi=esi+M32(ebp-0xcu,0);
x0=S_mulss(x0,v_d(M32(eax+edi*8,4)));
x3=v_d(M32(edx+eax,0));
x5=v_d(M32(ecx,0));
x4=x3;
x7=S_mulss(x7,v_d(M32(eax+edi*8,4)));
x6=S_subss(x6,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(edx+eax,4)));
x2=S_mulss(x2,v_d(M32(eax+edi*8,0)));
x3=S_mulss(x3,v_d(M32(ecx,4)));
ecx=ecx+M32(ebp-0x4u,0);
x4=S_mulss(x4,x5);
x7=S_addss(x7,x2);
x5=S_mulss(x5,v_d(M32(edx+eax,4)));
x4=S_subss(x4,x0);
x0=v_d(M32(eax,0));
x5=S_addss(x5,x3);
x2=x4;
x2=S_addss(x2,x6);
x3=x5;
x6=S_subss(x6,x4);
x3=S_addss(x3,x7);
x7=S_subss(x7,x5);
x1=x2;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x10u,0)));
x0=S_subss(x0,x1);
x6=S_mulss(x6,v_d(M32(ebp-0x10u,0)));
x1=x3;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(eax+edi*8,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x1);
M32(eax+edi*8,4)=x0[0];
x0=x7;
x2=S_addss(x2,v_d(M32(eax,0)));
x3=S_addss(x3,v_d(M32(eax,4)));
M32(eax,0)=x2[0];
M32(eax,4)=x3[0];
x0=S_addss(x0,v_d(M32(eax+edi*8,0)));
M32(edx+eax,0)=x0[0];
x0=v_d(M32(eax+edi*8,4));
x0=S_subss(x0,x6);
M32(edx+eax,4)=x0[0];
x0=v_d(M32(eax+edi*8,0));
x6=S_addss(x6,v_d(M32(eax+edi*8,4)));
x0=S_subss(x0,x7);
M32(eax+edi*8,4)=x6[0];
M32(eax+edi*8,0)=x0[0];
eax=eax+0x8u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad83e0;}
L1ad84e8:;
edx=M32(ebp-0x8u,0);
edx=edx+M32(ebp-0x14u,0);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
if((fa!=fb)){goto L1ad83d0;}
L1ad84fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad8510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad8510:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x80u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=ecx;
esi=edx;
ecx=M32(ebx,12);
esi=esi*ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,48);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x7cu,0)=edi;
x0=v_d(M32(edi+esi*8,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi+esi*8,4));
esi=esi+esi;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(edi+esi*8,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi+esi*8,4));
M32(ebp-0x24u,0)=x0[0];
if(((i32)fa<=(i32)fb)){goto L1ad890d;}
L1ad857b:;
eax=M32(ebx,20);
ecx=(ecx+ecx*2);
edx=M32(ebx,12);
esi=M32(ebp-0x3cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-ecx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebx,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(esi+eax*8);
edx=edx-ecx;
M32(ebp-0x38u,0)=eax;
eax=(ecx+esi);
M32(ebp-0x60u,0)=edx;
edx=M32(ebp-0x54u,0);
M32(ebp-0x58u,0)=eax;
L1ad85b5:;
ecx=M32(ebp-0x5cu,0);
ecx=ecx+eax;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x60u,0);
ecx=ecx+eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad88ee;}
L1ad85d6:;
ecx=edx;
M32(ebp-0x34u,0)=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edx*8);
M32(ebp-0x78u,0)=ecx;
ecx=(edx+edx*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=esi;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx-esi;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,12);
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=eax;

L1ad8620:;
x0=v_d(M32(edx,0));
x4=v_d(M32(ecx+edx,0));
x2=v_d(M32(ecx+edx,4));
x5=x4;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(edx,4));
x5=S_mulss(x5,v_d(M32(eax,0)));
x4=S_mulss(x4,v_d(M32(eax,4)));
M32(ebp-0x1cu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,v_d(M32(eax,0)));
eax=M32(ebp-0x48u,0);
x5=S_subss(x5,x0);
x7=v_d(M32(esi,0));
x6=x7;
x4=S_addss(x4,x2);
x2=v_d(M32(edi,4));
x0=x2;
x2=S_mulss(x2,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(ebp-0xcu,0)=x5[0];
x5=v_d(M32(edi,0));
M32(ebp-0x8u,0)=x4[0];
x4=x5;
x5=S_mulss(x5,v_d(M32(ecx,4)));
x4=S_mulss(x4,v_d(M32(ecx,0)));
ecx=M32(ebp-0x30u,0);
x5=S_addss(x5,x2);
x1=v_d(M32(ebp-0x8u,0));
x4=S_subss(x4,x0);
x7=S_mulss(x7,v_d(M32(ecx,4)));
x3=v_d(M32(ecx,0));
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(esi,4)));
ecx=M32(ebp-0x34u,0);
M32(ebp-0x4u,0)=x5[0];
x6=S_mulss(x6,x3);
x5=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
x6=S_subss(x6,x0);
x3=S_mulss(x3,v_d(M32(esi,4)));
x0=x2;
M32(ebp-0x10u,0)=x4[0];
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=x5;
x4=S_mulss(x4,v_d(M32(eax,0)));
x7=S_addss(x7,x3);
x2=S_mulss(x2,v_d(M32(eax,0)));
x5=S_mulss(x5,v_d(M32(eax,4)));
x4=S_subss(x4,x0);
x5=S_addss(x5,x2);
x2=v_d(M32(ebp-0xcu,0));
x0=x4;
x0=S_addss(x0,x2);
x2=S_subss(x2,x4);
M32(ebp-0x48u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
M32(ebp-0xcu,0)=x2[0];
x2=v_d(M32(ebp-0x4u,0));
x1=S_subss(x1,x5);
x5=x6;
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x5=S_addss(x5,x0);
M32(ebp-0x8u,0)=x1[0];
x0=S_subss(x0,x6);
x1=x7;
x1=S_addss(x1,x2);
x2=S_subss(x2,x7);
x7=v_d(M32(ebp-0x48u,0));
M32(ebp-0x10u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x7);
M32(ebp-0x68u,0)=x1[0];
M32(ebp-0x4u,0)=x2[0];
x0=S_addss(x0,v_d(M32(ebp-0x44u,0)));
M32(edx,0)=x0[0];
x6=v_d(M32(ebp-0x64u,0));
x4=x7;
x4=S_mulss(x4,v_d(M32(ebp-0x18u,0)));
x0=x6;
ecx=M32(ebp-0x50u,0);
x0=S_addss(x0,x1);
x2=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x3=x6;
x3=S_mulss(x3,v_d(M32(ebp-0x18u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x14u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x14u,0)));
M32(edx,4)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x18u,0)));
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=v_d(M32(ebp-0xcu,0));
x7=S_addss(x7,x5);
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x44u,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x44u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x1cu,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_subss(x0,x2);
x2=S_addss(x2,x4);
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ecx+edx,0)=x0[0];
x0=x3;
x0=S_subss(x0,x1);
x1=S_addss(x1,x3);
M32(ecx+edx,4)=x0[0];
edx=edx+0x8u;
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
ecx=M32(ebp-0x6cu,0);
M32(eax,4)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x6=S_addss(x6,x0);
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
ecx=M32(ebp-0x2cu,0);
x6=S_addss(x6,v_d(M32(ebp-0x1cu,0)));
ecx=ecx+M32(ebp-0x70u,0);
M32(eax,0)=x2[0];
x1=S_subss(x1,x0);
x2=v_d(M32(ebp-0xcu,0));
eax=eax+0x8u;
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x2cu,0)=ecx;
x2=S_mulss(x2,v_d(M32(ebp-0x24u,0)));
ecx=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
x2=S_subss(x2,x0);
x0=x1;
x0=S_addss(x0,x7);
x7=S_subss(x7,x1);
M32(edi,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(edi,4)=x0[0];
edi=edi+0x8u;
M32(esi,0)=x7[0];
M32(esi,4)=x6[0];
esi=esi+0x8u;
ecx=ecx+M32(ebp-0x74u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x78u,0);
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x50u,0);
if((fa!=fb)){goto L1ad8620;}
L1ad88e2:;
eax=M32(ebp-0x58u,0);
edx=M32(ebp-0x54u,0);
edi=M32(ebp-0x7cu,0);
esi=M32(ebp-0x3cu,0);
L1ad88ee:;
ecx=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x40u,0);
esi=esi+M32(ebp-0x40u,0);
eax=eax+M32(ebp-0x40u,0);
{u32 t=(ebx+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x58u,0)=eax;
if((fa!=fb)){goto L1ad85b5;}
L1ad890d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad8920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad8920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
eax=M32(ecx,8);
M32(esp,0)=edx;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,4)=ecx;
esp-=4;M32(esp,0)=esi;
if(((i32)fr<=0)){eax=edx;}
M32(esp,20)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=eax;
edi=(ecx+12);

L1ad8950:;
eax=(u32)(i32)(i16)M16(edi,0);
ecx=(edi+2);
eax=eax*M32(esp+edx*4,24);
edi=(edi+4);
esi=edx;
M32(esp+edx*4,28)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u16 a=M16(ecx,0),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8950;}
L1ad896b:;
ecx=M32(esp,12);
edx=(u32)(i32)(i16)M16(ecx+edx*4,10);
M32(esp,16)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad8b77;}
L1ad8980:;
x6=v_d(M32(0x399a9d0u,0));
x5=v_d(M32(0x398fcb0u,0));
L1ad8990:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad899b;}
L1ad8994:;
edi=(u32)(i32)(i16)M16(ecx+esi*4,10);
goto L1ad89a0;
L1ad899b:;
edi=0x1u;
L1ad89a0:;
eax=(u32)(i32)(i16)M16(ecx+esi*4,12);
eax=eax+0xfffffffeu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad8b68;}
L1ad89b1:;
switch(eax){case 0:goto L1ad89b8;case 1:goto L1ad8b1b;case 2:goto L1ad8aff;case 3:goto L1ad8b37;default:BADJMP(0x1ad89b1,eax);}
L1ad89b8:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8b7d;}
L1ad89c1:;
edx=M32(esp+esi*4,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8b68;}
L1ad89cd:;
eax=M32(esp,8);
eax=eax+0x28u;


L1ad89e0:;
x2=v_d(M32(eax-0x28u,0));
x3=v_d(M32(eax-0x8u,0));
x0=x2;
x4=v_d(M32(eax-0x4u,0));
x0=S_subss(x0,x3);
x2=S_addss(x2,x3);
M32(eax-0x8u,0)=x0[0];
x1=v_d(M32(eax-0x24u,0));
x0=x1;
x1=S_addss(x1,x4);
x0=S_subss(x0,x4);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax-0x20u,0));
M32(eax-0x28u,0)=x2[0];
M32(eax-0x24u,0)=x1[0];
x4=v_d(M32(eax,4));
x3=x4;
x3=S_addss(x3,v_d(M32(eax,0)));
x4=S_subss(x4,v_d(M32(eax,0)));
x3=S_mulss(x3,x5);
x4=S_mulss(x4,x5);
x0=S_subss(x0,x3);
M32(eax,0)=x0[0];
x0=v_d(M32(eax-0x1cu,0));
x0=S_subss(x0,x4);
M32(eax,4)=x0[0];
x4=S_addss(x4,v_d(M32(eax-0x1cu,0)));
x3=S_addss(x3,v_d(M32(eax-0x20u,0)));
x2=v_d(M32(eax-0x18u,0));
x0=x2;
M32(eax-0x1cu,0)=x4[0];
M32(eax-0x20u,0)=x3[0];
x3=v_d(M32(eax,12));
x4=v_d(M32(eax,8));
x0=S_subss(x0,x3);
x4=S_xorps(x4,x6);
x2=S_addss(x2,x3);
M32(eax,8)=x0[0];
x0=v_d(M32(eax-0x14u,0));
x0=S_subss(x0,x4);
M32(eax,12)=x0[0];
x4=S_addss(x4,v_d(M32(eax-0x14u,0)));
x0=v_d(M32(eax-0x10u,0));
M32(eax-0x18u,0)=x2[0];
M32(eax-0x14u,0)=x4[0];
x4=v_d(M32(eax,20));
x3=x4;
x3=S_subss(x3,v_d(M32(eax,16)));
x4=S_addss(x4,v_d(M32(eax,16)));
x3=S_mulss(x3,x5);
x4=S_xorps(x4,x6);
x4=S_mulss(x4,x5);
x0=S_subss(x0,x3);
M32(eax,16)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_subss(x0,x4);
M32(eax,20)=x0[0];
x3=S_addss(x3,v_d(M32(eax-0x10u,0)));
x4=S_addss(x4,v_d(M32(eax-0xcu,0)));
M32(eax-0x10u,0)=x3[0];
M32(eax-0xcu,0)=x4[0];
eax=eax+0x40u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad89e0;}
L1ad8afd:;
goto L1ad8b68;
L1ad8aff:;
edx=M32(esp+esi*4,24);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,24);
CP(0x1ad8b19)g_esp=esp;eax=f_1ad80a0(ecx,edx);esp+=4;
goto L1ad8b51;
L1ad8b1b:;
edx=M32(esp+esi*4,24);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,24);
CP(0x1ad8b35)g_esp=esp;eax=f_1ad8370(ecx,edx);esp+=4;
goto L1ad8b51;
L1ad8b37:;
edx=M32(esp+esi*4,24);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,24);
CP(0x1ad8b51)g_esp=esp;eax=f_1ad8510(ecx,edx);esp+=4;
L1ad8b51:;
x5=v_d(M32(0x398fcb0u,0));
esp=esp+0x10u;
x6=v_d(M32(0x399a9d0u,0));
ecx=M32(esp,12);
L1ad8b68:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
edx=edi;
M32(esp,16)=edx;
if(!((i32)(fa-fb)<0)){goto L1ad8990;}
L1ad8b77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ad8b7d:;
esp-=4;M32(esp,0)=0x4cu;
edx=0x3905910u;
ecx=0x390595cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad8b8e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad8b8e);
}
u32 f_1ad8ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ad8ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
esi=(ecx+4168);
ebx=0x2u;

L1ad8bc0:;
esp-=4;M32(esp,0)=0x944u;
eax=(esi-0x1044u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad8bd3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6fcu;
eax=(esi-0x6fcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad8be6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x5cu;
eax=(esi+4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad8bf3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
M32(esi-0x700u,0)=0x1u;
ecx=(esi-0x1048u);
M32(esi-0x1048u,0)=0x10000u;
M32(esi,0)=0x0u;
CP(0x1ad8c1b)g_esp=esp;eax=f_1ae9010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi-0x730u,0);
esi=(esi+4264);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi-0x10a4u,0)=eax;
M32(esi-0x105cu,0)=0x10000u;
M32(esi-0x1058u,0)=0x10000u;
M32(esi-0x104cu,0)=0x14u;
M32(esi-0x1050u,0)=0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8bc0;}
L1ad8c61:;
eax=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,8528)=v_lo64(x0);
M32(eax,8536)=ebx;
M32(eax,8548)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad8c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ad8c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2ccu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=0;
esp-=4;M32(esp,0)=edi;
ebx=0;
M32(ebp-0x14u,0)=eax;
edi=ecx;
M32(ebp-0x8u,0)=esi;
eax=M32(esi,4);
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=edi;
M32(ebp-0x28u,0)=ebx;
M64(ebp-0x3cu,0)=v_lo64(x0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8cc9;}
L1ad8cc0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9648;}
L1ad8cc9:;
edx=eax;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8cf0;}
L1ad8cd0:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8cf0;}
L1ad8cd6:;
eax=(edi+2388);

L1ad8ce0:;
M32(eax,0)=ebx;
eax=(eax+4264);
edx=M32(esi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8ce0;}
L1ad8cf0:;
{u32 a=edx,b=M32(edi,8544);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad8d06;}
L1ad8cf8:;
ecx=(edi+4264);
CP(0x1ad8d03)g_esp=esp;eax=f_1ae15f0(ecx,edx);esp+=4;
M32(ebp-0x14u,0)=eax;
L1ad8d06:;
ecx=esi;
edx=M32(ecx,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8d2b;}
L1ad8d10:;
{u32 a=M32(edi,8544),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8d2b;}
L1ad8d19:;
eax=M32(edi,2316)*0x3e8u;
M32(ebp-0x44u,0)=edx;
{u32 a=M32(ecx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8d2e;}
L1ad8d2b:;
M32(ebp-0x44u,0)=ebx;
L1ad8d2e:;
eax=edx;
{u32 a=M32(edi,2388),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8deb;}
L1ad8d3c:;
M32(ebp-0xcu,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8deb;}
L1ad8d47:;
esi=(edi+2324);

L1ad8d50:;
eax=M32(ecx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad8d95;}
L1ad8d57:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8d95;}
L1ad8d5c:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8d69;}
L1ad8d61:;
M32(esi,0)=0x4u;
goto L1ad8d9b;
L1ad8d69:;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8d7d;}
L1ad8d6e:;
M32(esi,68)=0x2u;
M32(esi,0)=0x4u;
goto L1ad8da2;
L1ad8d7d:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9659;}
L1ad8d86:;
M32(esi,68)=0x3u;
M32(esi,0)=0x4u;
goto L1ad8da2;
L1ad8d95:;
M32(esi,0)=0x2u;
L1ad8d9b:;
M32(esi,68)=0x1u;
L1ad8da2:;
edx=M32(ecx,12);
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8dbc;}
L1ad8dae:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8dbc;}
L1ad8db3:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad966d;}
L1ad8dbc:;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(esi-0x914u);
SG(ebx);CP(0x1ad8dca)g_esp=esp;eax=f_1ae2430(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
esi=esi+0x10a8u;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
eax=M32(ecx,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8d50;}
L1ad8deb:;
{u32 a=M32(ecx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8e29;}
L1ad8df0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8e29;}
L1ad8df5:;
{u32 a=M32(edi,8540),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8e07;}
L1ad8dfe:;
{u32 a=M32(edi,8544),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8e29;}
L1ad8e07:;
M32(edi,8528)=ebx;
esi=(edi+2432);
M32(edi,8536)=ebx;
ecx=0x4bu;
edi=edi+0x1a28u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x8u,0);
L1ad8e29:;
esi=M32(ebp-0x24u,0);
eax=M32(ecx,0);
M32(esi,8540)=eax;
eax=M32(ecx,4);
M32(esi,8544)=eax;
eax=M32(ecx,8);
eax=eax-0x1f40u;
{u32 a=eax,b=0x9c40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad9636;}
L1ad8e50:;
eax=M32(ebp,8);
edx=(esi+2388);
edi=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad9142;}
L1ad8e65:;
{u32 a=M32(edx,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9142;}
L1ad8e6d:;
eax=M32(ecx,4);
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8f34;}
L1ad8e7b:;
ebx=(esi+2392);
M32(ebp-0x4u,0)=ebx;
L1ad8e84:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ad8edc;}
L1ad8e90:;
ebx=ebx+0xcu;
L1ad8e93:;
eax=M32(edi,28);
ecx=eax;
edx=M32(edi,32);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad8eb4;}
L1ad8eaa:;
eax=edx;
eax=eax-ecx;
M32(edi,32)=eax;
eax=M32(ebp-0x18u,0);
L1ad8eb4:;
eax=eax-ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad8ec5)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=esi;
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8e93;}
L1ad8eda:;
ebx=ecx;
L1ad8edc:;
esi=M32(edi,28);
ecx=esi;
edx=M32(edi,32);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad8efa;}
L1ad8ef3:;
eax=edx;
eax=eax-ecx;
M32(edi,32)=eax;
L1ad8efa:;
esi=esi-ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=esi;}
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad8f0b)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,24)=eax;
ebx=ebx+0x10a8u;
eax=M32(ecx,4);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8e84;}
L1ad8f2f:;
esi=M32(ebp-0x24u,0);
ebx=0;
L1ad8f34:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad8ff7;}
L1ad8f43:;
edx=(esi+2392);
eax=0;
M32(ebp-0xcu,0)=edx;

L1ad8f50:;
esi=(edx+28);
x0=(V){0,0,0,0};
M64(esi,0)=v_lo64(x0);
M32(esi,8)=0x0u;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad8fdc;}
L1ad8f67:;
ebx=M32(edx,0);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad8f72;}
L1ad8f6e:;
M32(esi,0)=ebx;
goto L1ad8fdc;
L1ad8f72:;
eax=M32(edi,28);
ecx=eax;
ebx=M32(ebx*4+0x29cdd3cu,0);
edx=M32(edi,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=ecx|0xffffffffu;

L1ad8f90:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=eax;
eax=M8(ecx+ebx,0);
eax=eax*M32(ebp-0x18u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad8f90;}
L1ad8fa0:;
M32(ebp-0x18u,0)=ecx;
edx=edx-eax;
ecx=M32(ebp-0x2cu,0);
ecx=ecx-eax;
M32(edi,32)=edx;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad8fb7)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
ecx=0;
ebx=M32(ebp-0x18u,0);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad8fd6;}
L1ad8fc3:;
eax=(ebx+1);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(esi+4);
eax=eax&0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi-0x4u,0)=eax;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8fc3;}
L1ad8fd6:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1ad8fdc:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x10a8u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad8f50;}
L1ad8ff2:;
esi=M32(ebp-0x24u,0);
ebx=0;
L1ad8ff7:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad913c;}
L1ad9002:;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(esi,2392),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad9139;}
L1ad9011:;
ecx=(esi+6684);
M32(ebp-0x4u,0)=ecx;

L1ad9020:;
edx=M32(ebp-0x8u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
edx=M32(edx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad9122;}
L1ad9033:;
edi=M32(ebp,16);
eax=ecx*0x42au;
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=M32(esi+eax*4,2420),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad910d;}
L1ad9050:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad90ae;}
L1ad9055:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad90ae;}
L1ad9059:;
edx=(ebp-0x3cu);
ecx=edi;
CP(0x1ad9063)g_esp=esp;eax=f_1ae1c50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad90a8;}
L1ad906b:;
eax=M32(edi,28);
edx=eax;
ecx=M32(edi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;

L1ad9080:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=eax;
eax=M8(ebx+0x29cdd9cu,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad9080;}
L1ad9091:;
ecx=ecx-eax;
M32(ebp-0x28u,0)=ebx;
M32(edi,32)=ecx;
esi=esi-eax;
ecx=edi;
M32(edi,28)=esi;
CP(0x1ad90a5)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
esi=M32(ebp-0x24u,0);
L1ad90a8:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x1cu,0);
L1ad90ae:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad90c5;}
L1ad90b4:;
{u32 a=M32(esi+eax*4,2416),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad90c5;}
L1ad90be:;
edx=0x2u;
goto L1ad90c7;
L1ad90c5:;
edx=0;
L1ad90c7:;
eax=ecx*0x10a8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
esi=esi+eax;
ecx=esi;
CP(0x1ad90de)g_esp=esp;eax=f_1ae1690(ecx,edx);esp+=4;
eax=(u32)(i32)(i8)M8(esi,2766);
edx=(ebp-0x2c8u);
esp=esp+0xcu;
ecx=edi;
{u32 t=M32(esi,2328);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(esi,2765);
esp-=4;M32(esp,0)=eax;
CP(0x1ad9104)g_esp=esp;eax=f_1ae20e0(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
esi=M32(ebp-0x24u,0);
L1ad910d:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9033;}
L1ad911f:;
eax=M32(ebp-0x10u,0);
L1ad9122:;
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(esi,2392);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9020;}
L1ad9136:;
ecx=M32(ebp-0x8u,0);
L1ad9139:;
eax=M32(ebp,8);
L1ad913c:;
edx=(esi+2388);
L1ad9142:;
{u32 a=M32(ecx,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad91f4;}
L1ad914c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad9177;}
L1ad9150:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9161;}
L1ad9155:;
eax=M32(edx,0);
{u32 a=M32(esi+eax*4,2420),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad9177;}
L1ad9161:;
eax=(u32)(i32)(i16)M16(esi,8528);
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(esi,8530);
M32(ebp-0x38u,0)=eax;
goto L1ad91a8;
L1ad9177:;
edx=(ebp-0x3cu);
ecx=edi;
CP(0x1ad9181)g_esp=esp;eax=f_1ae1c50(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad9214;}
L1ad918c:;
eax=M32(esi,2388);
{u32 a=M32(esi+eax*4,6668),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad922d;}
L1ad91a0:;
ebx=0;
M32(ebp-0x28u,0)=ebx;
L1ad91a5:;
ecx=M32(ebp-0x8u,0);
L1ad91a8:;
{u32 a=M32(ecx,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad91f4;}
L1ad91ae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad91f4;}
L1ad91b2:;
{u32 a=M32(esi,8548),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad91f4;}
L1ad91bb:;
esp-=4;M32(esp,0)=0x400u;
eax=(esi+5548);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ad91cd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(esi,6572)=0x64u;
M8(esi,6576)=0xau;
M32(esi,8428)=ebx;
M32(esi,6640)=0x1u;
L1ad91f4:;
eax=M32(ecx,4);
edx=M32(ecx,12);
edi=M32(ecx,0);
edi=edi*M32(ecx,8);
edx=edx*eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad926e;}
L1ad9210:;
ecx=0;
goto L1ad927a;
L1ad9214:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad91a0;}
L1ad9219:;
eax=M32(esi,2388);
{u32 a=M32(esi+eax*4,6684),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad91a0;}
L1ad922d:;
eax=M32(edi,28);
edx=eax;
ecx=M32(edi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|0xffffffffu;

L1ad9240:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=eax;
eax=M8(ebx+0x29cdd9cu,0);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad9240;}
L1ad9252:;
ecx=ecx-eax;
M32(ebp-0x28u,0)=ebx;
M32(edi,32)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad9269)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
goto L1ad91a5;
L1ad926e:;
ecx=M32(esi,2328);
ecx=ecx+0x2u;
ecx=ecx*eax;
L1ad927a:;
eax=(ecx+ecx);
esp=(esp-eax)&0xfffffff0u;
eax=M32(esi,2328);
edx=esp;
ecx=M32(ebp-0x4u,0);
eax=eax+eax;
eax=eax+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad92a0;}
L1ad929a:;
edx=M32(ebp,20);
M32(ebp-0x1cu,0)=edx;
L1ad92a0:;
eax=eax+edx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad92bb;}
L1ad92af:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x20u,0)=ecx;
goto L1ad92ef;
L1ad92bb:;
{u32 a=M32(esi,8548),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad92e8;}
L1ad92c4:;
{u32 a=M32(ebp-0x10u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad92df;}
L1ad92ca:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad92df;}
L1ad92cf:;
eax=M32(esi,6652);
{u32 a=M32(esi+eax*4,6684),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad92e8;}
L1ad92df:;
M32(ebp-0x20u,0)=0x0u;
goto L1ad92ef;
L1ad92e8:;
M32(ebp-0x20u,0)=0x1u;
L1ad92ef:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad93c2;}
L1ad92fd:;
edx=0;
ecx=(esi+2388);
M32(ebp-0x2cu,0)=edx;
ebx=0;
M32(ebp-0x18u,0)=ecx;

L1ad9310:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad9334;}
L1ad9314:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9334;}
L1ad931a:;
eax=M32(ebp-0x10u,0);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp+ebx*4-0x34u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad932f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1ad9399;
L1ad9334:;
eax=M32(esi,2388);
eax=eax-ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad9344;}
L1ad9340:;
eax=0;
goto L1ad9373;
L1ad9344:;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad935c;}
L1ad934a:;
eax=eax+edx;
eax=M32(esi+eax*4,2416);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
goto L1ad9373;
L1ad935c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad936e;}
L1ad9360:;
{u32 a=M32(esi,8548),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){goto L1ad9373;}
L1ad936e:;
eax=0x2u;
L1ad9373:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=ecx+0xfffff6acu;
edx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp+ebx*4-0x34u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad9393)g_esp=esp;eax=f_1ae13b0(ecx,edx);esp+=4;
esp=esp+0x14u;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1ad9399:;
ecx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x2cu,0);
edx=edx+0x42au;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x10a8u;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9310;}
L1ad93c2:;
edi=M32(ebp-0x8u,0);
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad93f2;}
L1ad93ca:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad93f2;}
L1ad93cf:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
eax=(ebp-0x3cu);
{u32 t=M32(esi,2316);esp-=4;M32(esp,0)=t;}
ecx=(esi+8528);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad93ed)g_esp=esp;eax=f_1ae1dd0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1ad9409;
L1ad93f2:;
ecx=M32(ebp-0x1cu,0);
eax=M32(esi,8532);
M32(ecx,0)=eax;
eax=M32(ebp-0x10u,0);
eax=M32(ecx+eax*2,0);
M32(esi,8532)=eax;
L1ad9409:;
eax=M32(edi,8);
eax=eax*M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)M16(esi,2316);
ecx=ecx*0x3e8u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad941e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,24);
M32(ecx,0)=eax;
ecx=0;
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esp;
ecx=M32(ebp,20);
esi=ecx;
edi=M32(ebp-0x24u,0);
if((fa==fb)){esi=eax;}
eax=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9461;}
L1ad944f:;
eax=M32(ebp-0x8u,0);
ecx=M32(edi,2328);
ecx=ecx+0x2u;
ecx=ecx*M32(eax,4);
goto L1ad9463;
L1ad9461:;
ecx=0;
L1ad9463:;
eax=(ecx+ecx);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x4u,0);
edx=esp;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad94b1;}
L1ad9478:;
ecx=M32(ebp-0x8u,0);
eax=M32(edi,2328);
eax=eax+0x2u;
eax=eax*M32(ecx,4);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1ad9494)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0xcu;
eax=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(edi,2328);
eax=eax+0x2u;
eax=(ecx+eax*2);
M32(ebp-0x30u,0)=eax;
L1ad94b1:;
eax=M32(ebp,20);
ebx=0;
M32(ebp-0x4u,0)=eax;
eax=(edi+2432);
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
L1ad94c5:;
edx=M32(edi,4);
ecx=M32(edi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad952a;}
L1ad94d5:;
eax=M32(ebp+ebx*4-0x34u,0);
edx=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad94ea)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x8u;
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad951c;}
L1ad94f5:;
eax=M32(ebp,24);
ecx=0;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad9519;}
L1ad9500:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0x20u,0);
L1ad9506:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+ecx*2,0));
edx=(edx+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x4u,0)=(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9506;}
L1ad9516:;
edi=M32(ebp-0x8u,0);
L1ad9519:;
esi=M32(ebp-0x20u,0);
L1ad951c:;
{u32 t=(ebp-0xcu),b=0x10a8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ad94c5;
L1ad952a:;
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad95a4;}
L1ad9535:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad95a4;}
L1ad953a:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad9588;}
L1ad9540:;
eax=M32(ebp-0x1cu,0);
ecx=(edi+6696);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x2u;
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ad9557)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x14u,0);
ecx=0;
edx=edx+eax;
esp=esp+0x8u;
eax=M32(ebp,24);
M32(ebp-0x14u,0)=edx;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad95a7;}
L1ad956b:;
edx=M32(ebp,20);
ebx=eax;
edx=edx+0x2u;
L1ad9573:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ecx*2,0));
edx=(edx+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x4u,0)=(u16)eax;
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9573;}
L1ad9583:;
ebx=M32(ebp-0x28u,0);
goto L1ad95a4;
L1ad9588:;
eax=M32(ebp,24);
ecx=0;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad95a4;}
L1ad9593:;
esi=M32(ebp,20);
L1ad9596:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ecx*4,0));
M16(esi+ecx*4,2)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9596;}
L1ad95a4:;
edx=M32(ebp-0x14u,0);
L1ad95a7:;
{u32 a=M32(edi,4164),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad95de;}
L1ad95b0:;
eax=M32(edi,2316);
eax=eax-0x8u;
M32(ebp-0x40u,0)=0x6u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=0x4u;
M32(ebp-0x38u,0)=0x3u;
ecx=M32(ebp+eax*4-0x40u,0);
ecx=ecx*M32(edi,2308);
goto L1ad95e0;
L1ad95de:;
ecx=0;
L1ad95e0:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
M32(eax,20)=ecx;
if((fa!=fb)){goto L1ad9621;}
L1ad95ec:;
eax=0;
{u32 a=M32(edi,8544),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad9627;}
L1ad95f6:;
ecx=(edi+2312);

L1ad9600:;
M8(ecx,0)=0xau;
ecx=(ecx+4264);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,8544);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9600;}
L1ad9612:;
eax=edx;
esp=(ebp-0x2d8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad9621:;
M32(edi,8548)=ebx;
L1ad9627:;
eax=edx;
esp=(ebp-0x2d8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad9636:;
eax=0xffffff38u;
esp=(ebp-0x2d8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad9648:;
esp-=4;M32(esp,0)=0x6bu;
edx=0x3905a10u;
ecx=0x39059b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9659)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9659);
L1ad9659:;
esp-=4;M32(esp,0)=0x92u;
edx=0x3905a10u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad966d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad966d);
L1ad966d:;
esp-=4;M32(esp,0)=0x98u;
edx=0x3905a10u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9681)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9681);
}
u32 f_1ad9690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad9690:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
CP(0x1ad9699)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad978a;}
L1ad96a4:;
{u32 a=M32(esi,4),b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad979b;}
L1ad96ae:;
eax=M32(esi,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad96bf;}
L1ad96b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad97ac;}
L1ad96bf:;
eax=M32(esi,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad96d0;}
L1ad96c7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad97bd;}
L1ad96d0:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad97ce;}
L1ad96da:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad96ea;}
L1ad96e1:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad97df;}
L1ad96ea:;
ecx=M32(esi,24);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad97f0;}
L1ad96f5:;
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad9801;}
L1ad96fe:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad9812;}
L1ad9709:;
if(((i32)fr>0)){goto L1ad9826;}
L1ad970f:;
eax=M32(esi,48);
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad983a;}
L1ad971d:;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad972a;}
L1ad9722:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad984e;}
L1ad972a:;
eax=M32(esi,60);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9862;}
L1ad9738:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9745;}
L1ad973d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad9876;}
L1ad9745:;
eax=M32(esi,64);
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad988a;}
L1ad9753:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9760;}
L1ad9758:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad989e;}
L1ad9760:;
eax=M32(esi,76);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad98b2;}
L1ad976c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad98c6;}
L1ad9774:;
eax=M32(esi,80);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad98da;}
L1ad9780:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad98ee;}
L1ad9788:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad978a:;
esp-=4;M32(esp,0)=0x76u;
edx=0x3905c88u;
ecx=0x3905cd8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad979b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad979b);
L1ad979b:;
esp-=4;M32(esp,0)=0x77u;
edx=0x3905c88u;
ecx=0x3905d7cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad97ac)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad97ac);
L1ad97ac:;
esp-=4;M32(esp,0)=0x79u;
edx=0x3905c88u;
ecx=0x3904e2cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad97bd)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad97bd);
L1ad97bd:;
esp-=4;M32(esp,0)=0x7au;
edx=0x3905c88u;
ecx=0x3904af8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad97ce)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad97ce);
L1ad97ce:;
esp-=4;M32(esp,0)=0x7bu;
edx=0x3905c88u;
ecx=0x3905da4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad97df)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad97df);
L1ad97df:;
esp-=4;M32(esp,0)=0x7cu;
edx=0x3905c88u;
ecx=0x3905d20u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad97f0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad97f0);
L1ad97f0:;
esp-=4;M32(esp,0)=0x7du;
edx=0x3905c88u;
ecx=0x3905d54u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9801)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9801);
L1ad9801:;
esp-=4;M32(esp,0)=0x7eu;
edx=0x3905c88u;
ecx=0x3905af4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9812)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9812);
L1ad9812:;
esp-=4;M32(esp,0)=0x80u;
edx=0x3905c88u;
ecx=0x3904facu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9826)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9826);
L1ad9826:;
esp-=4;M32(esp,0)=0x81u;
edx=0x3905c88u;
ecx=0x3904ac8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad983a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad983a);
L1ad983a:;
esp-=4;M32(esp,0)=0x83u;
edx=0x3905c88u;
ecx=0x3905b14u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad984e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad984e);
L1ad984e:;
esp-=4;M32(esp,0)=0x84u;
edx=0x3905c88u;
ecx=0x3905a60u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9862)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9862);
L1ad9862:;
esp-=4;M32(esp,0)=0x85u;
edx=0x3905c88u;
ecx=0x3905abcu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9876)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9876);
L1ad9876:;
esp-=4;M32(esp,0)=0x86u;
edx=0x3905c88u;
ecx=0x3905be8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad988a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad988a);
L1ad988a:;
esp-=4;M32(esp,0)=0x87u;
edx=0x3905c88u;
ecx=0x3905c48u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad989e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad989e);
L1ad989e:;
esp-=4;M32(esp,0)=0x88u;
edx=0x3905c88u;
ecx=0x3905b50u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad98b2)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad98b2);
L1ad98b2:;
esp-=4;M32(esp,0)=0x89u;
edx=0x3905c88u;
ecx=0x3905bb8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad98c6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad98c6);
L1ad98c6:;
esp-=4;M32(esp,0)=0x8au;
edx=0x3905c88u;
ecx=0x3905e00u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad98da)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad98da);
L1ad98da:;
esp-=4;M32(esp,0)=0x8bu;
edx=0x3905c88u;
ecx=0x3905e30u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad98ee)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad98ee);
L1ad98ee:;
esp-=4;M32(esp,0)=0x8cu;
edx=0x3905c88u;
ecx=0x3905dccu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad9902)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad9902);
}
u32 f_1ad9910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad9910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad99c6;}
L1ad9934:;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad99c6;}
L1ad993e:;
eax=M32(ebp,20);
ebx=M32(ebp,24);
edi=M32(ecx,0);
edx=M32(ecx,4);
ecx=0;
x6=v_d(M32(eax,0));
eax=M32(ebp,8);
x2=v_d(M32(ebx,0));
x3=v_d(M32(ebx,4));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad99b3;}
L1ad995f:;
x4=v_d(M32(0x398f70cu,0));
edi=edi-edx;
x5=v_d(M32(0x398f798u,0));
L1ad9971:;
x1=v_d(M32(edi+edx,0));
x0=v_d(M32(edx,0));
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
edx=edx+0x4u;
x1=S_addss(x1,x2);
x0=S_addss(x0,x3);
x2=x1;
x1=S_mulss(x1,x5);
x3=x0;
x2=S_mulss(x2,x6);
x0=S_mulss(x0,x5);
M32(esi+ecx*8,0)=x1[0];
x3=S_mulss(x3,x6);
M32(esi+ecx*8,4)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9971;}
L1ad99b3:;
M32(ebx,0)=x2[0];
M32(ebx,4)=x3[0];
esp=(ebp-0x4cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad99c6:;
ebx=M32(ebp,8);
eax=(ebx*4);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,20);
ecx=esp;
x5=v_d(M32(0x398f70cu,0));
x3=v_d(M32(0x398f798u,0));
M32(ebp-0x34u,0)=0x0u;
x4=v_d(M32(eax,0));
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad99f8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=eax;
edx=edx-esi;
eax=M32(ebp,24);
eax=eax-esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x8u,0)=eax;

L1ad9a10:;
edx=M32(edx+esi,0);
x2=v_d(M32(eax+esi,0));
M32(ebp-0x38u,0)=edx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad9b04;}
L1ad9a24:;
edi=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9ac2;}
L1ad9a2f:;
eax=(ecx+4);
ecx=edx;
ecx=ecx-esp;
edi=(edx+12);
M32(ebp-0x30u,0)=ecx;
ecx=(ebx-0x4u);
ebx=M32(ebp-0x30u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(ecx*4);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x14u,0);
L1ad9a53:;
x1=v_d(M32(edi-0xcu,0));
x1=S_addss(x1,x5);
x1=S_addss(x1,x2);
M32(eax-0x4u,0)=x1[0];
x0=v_d(M32(ebx+eax,0));
x1=S_mulss(x1,x4);
x0=S_addss(x0,x5);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
x0=v_d(M32(edi-0x4u,0));
x1=S_mulss(x1,x4);
x0=S_addss(x0,x5);
x1=S_addss(x1,x0);
M32(eax,4)=x1[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x5);
x1=S_addss(x1,x0);
M32(eax,8)=x1[0];
x2=x1;
eax=eax+0x10u;
x2=S_mulss(x2,x4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9a53;}
L1ad9ab7:;
ebx=M32(ebp,8);
ecx=esp;
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x8u,0);
L1ad9ac2:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9af3;}
L1ad9ac6:;
eax=(ecx+edi*4);
edx=edx-ecx;
ecx=ebx;
ecx=ecx-edi;

L1ad9ad0:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,x5);
x0=S_addss(x0,x2);
M32(eax,0)=x0[0];
x2=x0;
eax=eax+0x4u;
x2=S_mulss(x2,x4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9ad0;}
L1ad9af0:;
eax=M32(ebp-0x8u,0);
L1ad9af3:;
M32(ebp-0x2cu,0)=0x1u;
M32(eax+esi,0)=x2[0];
goto L1ad9c35;
L1ad9b04:;
ecx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9be6;}
L1ad9b0f:;
ecx=M32(ebp,12);
edi=(edx+8);
eax=ecx;
M32(ebp-0x30u,0)=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ecx+ecx*2);
eax=(esi+eax*4);
M32(ebp-0x24u,0)=eax;
eax=(esi+ecx*8);
M32(ebp-0x20u,0)=eax;
eax=(esi+ecx*4);
edx=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=eax;
eax=(ebx-0x4u);
ebx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(eax*4);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x1cu,0);

L1ad9b50:;
x1=v_d(M32(edi-0x8u,0));
x1=S_addss(x1,x5);
x1=S_addss(x1,x2);
x0=x1;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
M32(esi,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,x5);
esi=esi+M32(ebp-0xcu,0);
x1=S_addss(x1,x0);
x0=x1;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
M32(ecx,0)=x0[0];
x0=v_d(M32(edi,0));
x0=S_addss(x0,x5);
ecx=ecx+M32(ebp-0xcu,0);
x1=S_addss(x1,x0);
x0=x1;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x3);
M32(edx,0)=x0[0];
x0=v_d(M32(edi,4));
edi=edi+0x10u;
edx=edx+M32(ebp-0xcu,0);
x0=S_addss(x0,x5);
x1=S_addss(x1,x0);
x2=x1;
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x4);
M32(ebx,0)=x1[0];
ebx=ebx+M32(ebp-0xcu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9b50;}
L1ad9bd7:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x38u,0);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
L1ad9be6:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9c26;}
L1ad9bea:;
eax=M32(ebp,12);
edi=(eax*4);
eax=ecx;
eax=eax*M32(ebp,12);
eax=(esi+eax*4);

L1ad9c00:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,x5);
x0=S_addss(x0,x2);
x2=x0;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x4);
M32(eax,0)=x0[0];
eax=eax+edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9c00;}
L1ad9c23:;
eax=M32(ebp-0x8u,0);
L1ad9c26:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax+esi,0)=x2[0];
if((fa==fb)){goto L1ad9d5e;}
L1ad9c35:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9d15;}
L1ad9c46:;
eax=M32(ebp,12);
ebx=esp;
ecx=eax;
edi=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp,16);
eax=(eax+eax*2);
eax=(esi+eax*4);
edx=ecx;
M32(ebp-0x38u,0)=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ecx+ecx*2);
ecx=ebx;
eax=(ecx+eax*4);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,12);
eax=(esi+eax*8);
M32(ebp-0x20u,0)=eax;
eax=ecx;
ecx=M32(ebp,16);
eax=(eax+ecx*8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=(esi+eax*4);
esi=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=eax;
eax=ebx;
eax=(eax+ecx*4);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);

L1ad9cb0:;
x0=v_d(M32(ebx,0));
ebx=ebx+edx;
ecx=M32(ebp-0xcu,0);
x0=S_mulss(x0,x3);
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x1cu,0);
x0=S_mulss(x0,x3);
M32(ecx,0)=x0[0];
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x20u,0);
x0=S_mulss(x0,x3);
M32(ecx,0)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+edx;
ecx=M32(ebp-0x40u,0);
edi=edi+ecx;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulss(x0,x3);
M32(eax,0)=x0[0];
eax=eax+ecx;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9cb0;}
L1ad9d09:;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
edx=M32(ebp-0x24u,0);
eax=M32(ebp-0x10u,0);
L1ad9d15:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad9d5b;}
L1ad9d19:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x40u,0)=eax;
eax=edx;
eax=eax*ecx;
edi=(ecx*4);
ecx=(esi+eax*4);
eax=edx;
eax=eax*M32(ebp,16);
edx=esp;
eax=(edx+eax*4);
edx=M32(ebp-0x10u,0);
edx=edx-M32(ebp-0x24u,0);
L1ad9d45:;
x0=v_d(M32(eax,0));
eax=eax+M32(ebp-0x40u,0);
x0=S_mulss(x0,x3);
M32(ecx,0)=x0[0];
ecx=ecx+edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9d45;}
L1ad9d5b:;
eax=M32(ebp-0x8u,0);
L1ad9d5e:;
ecx=M32(ebp-0x34u,0);
esi=esi+0x4u;
edi=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
ecx=esp;
M32(ebp-0x14u,0)=esi;
if(((i32)fa<(i32)fb)){goto L1ad9a10;}
L1ad9d7c:;
esp=(ebp-0x4cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad9d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad9d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edx;
ecx=esi;
M32(ebp-0x10u,0)=edi;
eax=M32(edi,4);
M32(ebp-0x4u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
edx=M32(edi,36);
ecx=esi;
eax=0x1u;
ebx=esp;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,32);
M32(ebp-0x14u,0)=eax;
eax=edx;
eax=eax-esi;
M32(ebp,36)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
eax=M32(edi,44);
if(((i32)fr==0)){eax=M32(ebp-0x1cu,0);}
M32(ebp,32)=edx;
edx=M32(ebp-0x14u,0);
esi=edx;
M32(ebp-0x8u,0)=eax;
eax=0x1u;
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,28);
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad9efc;}
L1ad9e0e:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada1a9;}
L1ad9e18:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1ad9e33)g_esp=esp;eax=f_1ac59b0(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
esp=esp+0x1cu;
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
M32(ebp,28)=eax;
CP(0x1ad9e54)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada254;}
L1ad9e5f:;
ebx=M32(ebp-0x4u,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=esi;

L1ad9e70:;
eax=M32(ebp,8);
edx=M32(ebp,28);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=(edi+64);
esp-=4;M32(esp,0)=eax;
CP(0x1ad9e8c)g_esp=esp;eax=f_1acf520(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x18u;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp+28),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edx*4);
ecx=ecx+eax;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L1ad9e70;}
L1ad9eab:;
ebx=M32(ebp,36);
ecx=0;
M32(ebp,28)=ecx;
M32(ebp-0x18u,0)=esi;
L1ad9eb6:;
eax=M32(ebp,8);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=(edi+64);
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ad9ed4)g_esp=esp;eax=f_1acf520(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x18u;
ecx=M32(ebp,28);
ebx=ebx+0x4u;
eax=(edx*4);
ecx=ecx+eax;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,28)=ecx;
if((fa!=fb)){goto L1ad9eb6;}
L1ad9ef2:;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad9efc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada1a9;}
L1ad9f05:;
{u32 a=M32(ebp,24),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada1a9;}
L1ad9f0f:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,20);
edi=M32(ebp,16);
ecx=M32(ecx,0);
esi=M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*4);
ecx=M32(ebp-0x10u,0);
M32(ebp,28)=eax;
CP(0x1ad9f45)g_esp=esp;eax=f_1ac59b0(ecx,edx);esp+=4;
eax=M32(ebp-0x20u,0);
esp=esp+0x1cu;
edx=M32(ebp-0x18u,0);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*4);
esi=M32(ebp,28);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x10u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
edx=(edx+eax);
CP(0x1ad9f71)g_esp=esp;eax=f_1ac59b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x1cu;
ebx=M32(ebp,36);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada151;}
L1ad9f84:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ada05f;}
L1ad9f8d:;
eax=(ecx*4);
eax=eax+0xfffffffcu;
eax=eax+esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad9fb4;}
L1ad9f9d:;
edi=(ecx*4);
eax=(ebx-0x4u);
eax=eax+edi;
edi=M32(ebp-0x10u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ada05f;}
L1ad9fb4:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ad9fc2;}
L1ad9fbd:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ad9fc2:;
x3=MV(0x397eeb0u,0);
edi=ecx;
edi=edi-eax;
eax=(ebx+16);
M32(ebp-0x20u,0)=edi;
edi=esi;
edi=edi-ebx;
M32(ebp-0x24u,0)=edi;
edi=(esi+48);
ebx=M32(ebp-0x24u,0);
L1ad9fe0:;
x0=MV(eax-0x10u,0);
edx=edx+0x10u;
x2=MV(edi-0x30u,0);
x1=x3;
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x3);
x2=S_addps(x2,x1);
x1=x3;
MV(eax-0x10u,0)=x2;
x0=MV(eax,0);
x2=MV(ebx+eax,0);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x3);
x2=S_addps(x2,x1);
x1=x3;
MV(eax,0)=x2;
x0=MV(eax,16);
x2=MV(edi-0x10u,0);
x1=S_mulps(x1,x0);
x0=MV(edi,0);
edi=edi+0x40u;
x2=S_mulps(x2,x3);
x2=S_addps(x2,x1);
x1=x3;
MV(eax,16)=x2;
x2=x3;
x2=S_mulps(x2,x0);
x0=MV(eax,32);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad9fe0;}
L1ada04e:;
ebx=M32(ebp,36);
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ada151;}
L1ada05f:;
x2=v_d(M32(0x398fc00u,0));
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada121;}
L1ada074:;
eax=(esi+12);
esi=esi-ebx;
M32(ebp-0x20u,0)=esi;
eax=(eax+edx*4);
esi=ecx;
M32(ebp-0x24u,0)=eax;
edi=eax;
eax=(edx+1);
esi=esi-edx;
eax=(ebx+eax*4);
ebx=M32(ebp-0x20u,0);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(edx+esi*4);

L1ada0a0:;
x1=v_d(M32(edi-0xcu,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x2);
M32(eax-0x4u,0)=x1[0];
x1=v_d(M32(eax+ebx,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x2);
M32(eax,0)=x1[0];
x1=v_d(M32(edi-0x4u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x2);
M32(eax,4)=x1[0];
x1=v_d(M32(edi,0));
edi=edi+0x10u;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(eax,8)=x1[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada0a0;}
L1ada114:;
ebx=M32(ebp,36);
edi=M32(ebp-0x10u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ada151;}
L1ada11e:;
esi=M32(ebp,28);
L1ada121:;
esi=esi-ebx;
eax=(ebx+edx*4);
ecx=ecx-edx;

L1ada130:;
x1=v_d(M32(esi+eax,0));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada130;}
L1ada151:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada254;}
L1ada15c:;
ecx=0;
M32(ebp,36)=esi;
M32(ebp,28)=ecx;
L1ada164:;
eax=M32(ebp,8);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=(edi+64);
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ada181)g_esp=esp;eax=f_1acf520(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x18u;
ecx=M32(ebp,28);
ebx=ebx+0x4u;
eax=(edx*4);
ecx=ecx+eax;
{u32 t=(ebp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,28)=ecx;
if((fa!=fb)){goto L1ada164;}
L1ada19f:;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ada1a9:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x24u,0)=edx;
L1ada1c2:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ada1dc)g_esp=esp;eax=f_1ac59b0(ecx,edx);esp+=4;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada232;}
L1ada1e3:;
ecx=0;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=esi;

L1ada1f0:;
edx=M32(ebp,8);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(edx+eax*4,0);
edx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
ecx=(edi+64);
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ada211)g_esp=esp;eax=f_1acf520(ecx,edx);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x18u;
ecx=M32(ebp-0x20u,0);
ebx=ebx+0x4u;
eax=(edx*4);
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L1ada1f0;}
L1ada22f:;
ebx=M32(ebp,36);
L1ada232:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0xcu,0);
edx=edx+M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada1c2;}
L1ada254:;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ada260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ada260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(edi,20);
ebx=M32(edi,4);
ecx=ecx-eax;
M32(ebp,20)=ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(ecx-0x1u);
ecx=0;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx*2+2);
if(((i32)fa<=(i32)fb)){goto L1ada2b1;}
L1ada2a1:;
eax=M32(ebp,20);
eax=eax+ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ada2b1;}
L1ada2aa:;
eax=0x1u;
goto L1ada2b3;
L1ada2b1:;
eax=0;
L1ada2b3:;
ebx=ebx-eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=ebx;
ebx=esi;
M32(ebp,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ada352;}
L1ada2d3:;
eax=M32(ebp,8);
esi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax+0x5u;
M32(ebp-0x1cu,0)=eax;
L1ada2e3:;
eax=(ecx+esi);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ada33b;}
L1ada2eb:;
eax=M32(edi,28);
edx=eax;
esi=M32(edi,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ada30f;}
L1ada305:;
eax=esi;
eax=eax-edx;
M32(edi,32)=eax;
eax=M32(ebp-0x10u,0);
L1ada30f:;
eax=eax-edx;
ecx=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
M32(edi,28)=edx;
CP(0x1ada320)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ebp,20);
esi=M32(edi,20);
ecx=ecx^M32(ebp-0x18u,0);
esi=esi-eax;
edx=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebp,20)=ecx;
goto L1ada33e;
L1ada33b:;
ecx=M32(ebp,20);
L1ada33e:;
eax=M32(ebp,12);
M32(eax+ebx*4,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada2e3;}
L1ada34c:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x8u,0);
L1ada352:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ada3a7;}
L1ada358:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
eax=(eax+ecx*2);
ecx=M32(ebp-0x4u,0);
ecx=(ecx+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x29c9b80u,0));
{u8 a=(u8)eax,b=M8(ecx+0x29c9b82u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ada3a7;}
L1ada375:;
eax=M32(edi,28);
ecx=eax;
edx=M32(edi,32);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ada393;}
L1ada389:;
eax=edx;
eax=eax-ecx;
M32(edi,32)=eax;
eax=M32(edi,28);
L1ada393:;
eax=eax-ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ada3a4)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
L1ada3a7:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ada3d3;}
L1ada3ab:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
eax=(eax+ecx*2);
ecx=(ebx+eax*2);
ebx=M32(ebp,12);

L1ada3c0:;
eax=M32(ebx+esi*4,0);
eax=(u32)(i32)(i8)M8(eax+ecx*2+0x29c9b80u,0);
M32(ebx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada3c0;}
L1ada3d3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ada3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ada3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0x1000u;
esi=edx;
edi=ecx;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x800u;
edx=ebx;
ecx=edi;
CP(0x1ada409)g_esp=esp;eax=f_1ad76d0(ecx,edx);esp+=4;
esp=esp+0x8u;
eax=(ebp-0x4u);
ecx=(ebx+1440);
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x26cu;
esp-=4;M32(esp,0)=0x530u;
SG(ebx);SG(esi);SG(edi);CP(0x1ada427)g_esp=esp;eax=f_1ad7a00(ecx,edx);esp+=4;ecx=RG(ecx);
eax=0x2d0u;
esp=esp+0x10u;
eax=eax-M32(ebp-0x4u,0);
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ada440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1ada440:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf0u;
eax=M32(ecx,8);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x48u,0)=ecx;
eax=M32(ecx,8);
edx=M32(ecx,4);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+2048);
M32(ebp-0x18u,0)=edx;
ecx=(eax*4);
M32(ebp-0x14u,0)=edi;
eax=0x2000u;
M32(ebp-0x68u,0)=ecx;
eax=eax-ecx;
edx=(edi*4);
ecx=M32(ebp-0x1cu,0);
esi=0;
M32(ebp-0x34u,0)=eax;
ecx=ecx+0x5cu;
edi=eax;
L1ada4b2:;
eax=(ecx+edi);
M32(ebp+esi*4-0x84u,0)=ecx;
M32(ebp+esi*4-0x7cu,0)=eax;
ecx=ecx+edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada4b2;}
L1ada4c8:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x1cu,0);
edi=edi*edx;
ecx=(edx+edx*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+edi*4);
eax=eax+0x5cu;
ecx=ecx+eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=ecx;
eax=(eax+eax*2);
eax=(ecx+eax*8);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,52);
esi=M32(eax,20);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adab7b;}
L1ada50c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adab7b;}
L1ada514:;
{u32 a=M32(eax,56),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adab7b;}
L1ada51d:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x60u,0)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ada547;}
L1ada52e:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x84u);
CP(0x1ada53a)g_esp=esp;eax=f_1ada3e0(ecx,edx);esp+=4;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1cu,0);
M32(eax,48)=edi;
goto L1ada557;
L1ada547:;
x0=v_d(M32(0x398fd1cu,0));
edi=M32(eax,48);
M32(ebp-0x60u,0)=x0[0];
L1ada557:;
eax=(edi+edi);
M32(ebp-0x10u,0)=edi;
ecx=0x400u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x58u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=0x1060u;
M32(ebp-0x4cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x24u,0);
esi=esp;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x48u,0);
edx=(esi+96);
M32(ebp-0x2cu,0)=edx;
esi=0;
M32(ebp-0x5cu,0)=esp;
M32(ebp-0x14u,0)=esi;
eax=M32(ecx,60);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
eax=(edx-0x5cu);
edx=edx-M32(ebp-0x44u,0);
M32(ebp-0x6cu,0)=eax;
edx=edx+0x1000u;
eax=M32(ebp-0x24u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x74u,0)=eax;
eax=0x400u;
eax=eax-edi;
M32(ebp-0x70u,0)=edx;
M32(ebp-0x48u,0)=eax;
edx=0x7feu;
eax=M32(ebp-0x18u,0);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x78u,0)=edx;
edi=(eax+ecx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x30u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
L1ada5f1:;
edi=M32(ebp+esi*4-0x84u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0x6cu,0);
esi=0x83u;
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x20u,0)=edi;
edx=(edi+4004);
L1ada611:;
eax=M32(edx-0x4u,0);
edx=(edx+32);
M32(ecx-0x4u,0)=eax;
eax=M32(edx-0x20u,0);
M32(ecx,0)=eax;
eax=M32(edx-0x1cu,0);
M32(ecx,4)=eax;
eax=M32(edx-0x18u,0);
M32(ecx,8)=eax;
eax=M32(edx-0x14u,0);
M32(ecx,12)=eax;
eax=M32(edx-0x10u,0);
M32(ecx,16)=eax;
eax=M32(edx-0xcu,0);
M32(ecx,20)=eax;
eax=M32(edx-0x8u,0);
M32(ecx,24)=eax;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada611;}
L1ada64b:;
{u32 a=M32(ebp-0x50u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada720;}
L1ada654:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
edx=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x18u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ada670)g_esp=esp;eax=f_1ae1160(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0xf0u,0));
esp=esp+0x14u;
x0=S_mulss(x0,v_d(M32(0x398fe78u,0)));
ecx=0x1u;
x3=MV(0x3994d50u,0);
x4=MV(0x3997b50u,0);
M32(ebp-0xf0u,0)=x0[0];

L1ada6a0:;
x1=MV(ebp+ecx*4-0xf0u,0);
eax=(ecx+4);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x3);
x2=S_cvtdq2ps(x2,x0);
x0=x4;
x0=S_mulps(x0,x1);
x0=S_mulps(x0,x2);
x0=S_mulps(x0,x2);
x1=S_subps(x1,x0);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x3);
MV(ebp+ecx*4-0xf0u,0)=x1;
x2=MV(ebp+ecx*4-0xe0u,0);
x1=S_cvtdq2ps(x1,x0);
x0=x2;
x0=S_mulps(x0,x4);
x0=S_mulps(x0,x1);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(ebp+ecx*4-0xe0u,0)=x2;
ecx=ecx+0x8u;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ada6a0;}
L1ada709:;
esi=M32(ebp-0xcu,0);
edx=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x18u;
ecx=esi;
CP(0x1ada71b)g_esp=esp;eax=f_1ae09e0(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L1ada723;
L1ada720:;
esi=M32(ebp-0xcu,0);
L1ada723:;
esp=esp-0x8u;
edx=esi;
esi=M32(ebp-0x70u,0);
ecx=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1ada738)g_esp=esp;eax=f_1ae0b50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ada744)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
esp=esp+0x1cu;
esi=M32(ebp-0x74u,0);
x2=x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada79a;}
L1ada759:;
edx=M32(ebp-0x2cu,0);
eax=0x200u;
eax=eax-esi;
ecx=(edx+eax*8);
eax=0x400u;
eax=eax-esi;
eax=(edx+eax*4);
edx=esi;
L1ada772:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x0);
ecx=ecx+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada772;}
L1ada795:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ada79d;}
L1ada79a:;
x1=x2;
L1ada79d:;
x1=S_divss(x1,x2);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ada7b3;}
L1ada7ad:;
x0=S_sqrtsd(x0,x0);
goto L1ada7b8;
L1ada7b3:;
g_x0=x0;CP(0x1ada7b8)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ada7b8:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x68u,0);
x0=S_cvtsd2ss(x0,x0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=x0[0];
CP(0x1ada7d0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x3cu,0));
esp=esp+0xcu;
esi=M32(ebp-0x30u,0);
x1=x0;
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ada878;}
L1ada7ed:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x48u,0);
esi=M32(ebp-0x20u,0);
edi=(eax*4);
eax=M32(ebp-0x2cu,0);
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x20u,0);
edx=(eax+edx*4);
eax=0x800u;
eax=eax-M32(ebp-0x4u,0);
esi=(esi+eax*4);
eax=M32(ebp-0x48u,0);
eax=eax-M32(ebp-0x4u,0);
edi=edi+0x1000u;
eax=(edi+eax*4);
edi=M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=edi;
edi=M32(ebp-0x54u,0);

L1ada830:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada840;}
L1ada835:;
ecx=ecx-M32(ebp-0x10u,0);
edx=edx-edi;
eax=eax-edi;
x1=S_mulss(x1,x0);
L1ada840:;
x0=x1;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
M32(esi,0)=x0[0];
esi=esi+0x4u;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
{u32 t=(ebp-0x64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
if((fa!=fb)){goto L1ada830;}
L1ada872:;
edi=M32(ebp-0x20u,0);
esi=M32(ebp-0x30u,0);
L1ada878:;
edx=M32(ebp-0x78u,0);
ecx=0;
edx=edx+edi;

L1ada880:;
eax=M32(edx,4);
edx=(edx-0x20u);
M32(ebp+ecx*4-0xf0u,0)=eax;
eax=M32(edx,32);
M32(ebp+ecx*4-0xecu,0)=eax;
eax=M32(edx,28);
M32(ebp+ecx*4-0xe8u,0)=eax;
eax=M32(edx,24);
M32(ebp+ecx*4-0xe4u,0)=eax;
eax=M32(edx,20);
M32(ebp+ecx*4-0xe0u,0)=eax;
eax=M32(edx,16);
M32(ebp+ecx*4-0xdcu,0)=eax;
eax=M32(edx,12);
M32(ebp+ecx*4-0xd8u,0)=eax;
eax=M32(edx,8);
M32(ebp+ecx*4-0xd4u,0)=eax;
ecx=ecx+0x8u;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada880;}
L1ada8db:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0xf0u);
edx=M32(ebp-0xcu,0);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x1ada8f3)g_esp=esp;eax=f_1ae0da0(ecx,edx);esp+=4;
esp=esp+0x14u;
edx=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada95b;}
L1ada900:;
ecx=(esi-0x4u);
eax=0x801u;
eax=eax-M32(ebp-0x4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*4);
edx=(ecx*4);

L1ada920:;
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
eax=eax+0x10u;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada920;}
L1ada95b:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ada984;}
L1ada95f:;
eax=edx;
ecx=esi;
eax=eax-M32(ebp-0x4u,0);
eax=eax+0x800u;
ecx=ecx-edx;
eax=(edi+eax*4);
L1ada970:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ada970;}
L1ada984:;
x2=v_d(M32(ebp-0x38u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ada9ba;}
L1ada999:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adaab5;}
L1ada9a1:;
eax=0x800u;
ecx=esi;
eax=eax-M32(ebp-0x4u,0);
edi=(edi+eax*4);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
goto L1adaab5;
L1ada9ba:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1adaab5;}
L1ada9c3:;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x2=S_divss(x2,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ada9e9;}
L1ada9e3:;
x0=S_sqrtsd(x0,x0);
goto L1ada9ee;
L1ada9e9:;
g_x0=x0;CP(0x1ada9ee)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ada9ee:;
eax=M32(ebp-0x18u,0);
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
ecx=0;
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adaa48;}
L1adaa02:;
x1=v_d(M32(0x398fe6cu,0));
eax=0x800u;
eax=eax-M32(ebp-0x4u,0);
x3=x1;
edx=M32(ebp-0x8u,0);
x3=S_subss(x3,x2);
eax=(edi+eax*4);

L1adaa20:;
x0=x3;
x0=S_mulss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
M32(eax,0)=x1[0];
eax=eax+0x4u;
x1=v_d(M32(0x398fe6cu,0));
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adaa20;}
L1adaa45:;
eax=M32(ebp-0x18u,0);
L1adaa48:;
edx=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adaab5;}
L1adaa4e:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adaa8b;}
L1adaa56:;
edx=M32(ebp-0x18u,0);
eax=eax-ecx;
ecx=esi;
eax=eax+0x801u;
ecx=ecx-edx;
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*4);
edx=(edx+ecx*4);
L1adaa71:;
eax=(eax+16);
x0=MV(eax-0x14u,0);
x0=S_mulps(x0,x2);
MV(eax-0x14u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adaa71;}
L1adaa84:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adaab5;}
L1adaa88:;
ecx=M32(ebp-0x4u,0);
L1adaa8b:;
eax=edx;
eax=eax-ecx;
ecx=esi;
eax=eax+0x800u;
ecx=ecx-edx;
eax=(edi+eax*4);

L1adaaa0:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adaaa0;}
L1adaab5:;
ecx=M32(ebp-0x1cu,0);
esi=(edi+8192);
edi=M32(ebp-0x4cu,0);
edx=esi;
eax=M32(ecx,76);
x0=v_d(M32(ecx,68));
ecx=M32(ecx,60);
x0=S_xorps(x0,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,4)=x0[0];
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1adaaf6)g_esp=esp;eax=f_1ac8fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adab4e;}
L1adaaff:;
ecx=M32(ebp-0x58u,0);
eax=edi;
edx=M32(ebp-0x8u,0);
ecx=ecx+0xfffffffcu;
edi=edi-edx;
ecx=ecx+edx;
edx=edx-eax;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x28u,0);

L1adab20:;
x1=v_d(M32(edi+ecx,0));
edi=M32(ebp-0x54u,0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx-0x4u;
x1=S_mulss(x1,v_d(M32(edi+eax,0)));
eax=eax+0x4u;
edi=M32(ebp-0x3cu,0);
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adab20;}
L1adab4e:;
esi=M32(ebp-0x14u,0);
{u32 t=(ebp-0xcu),b=0x60u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ada5f1;}
L1adab62:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,52)=eax;
esp=(ebp-0xf8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adab7b:;
ecx=M32(ebp-0x48u,0);
edi=M32(eax,24);
eax=edi;
M32(ebp-0x58u,0)=edi;
ecx=M32(ecx,12);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adab97;}
L1adab92:;
M32(ebp-0xcu,0)=esi;
goto L1adab9f;
L1adab97:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
M32(ebp-0xcu,0)=ecx;
L1adab9f:;
eax=edx;
eax=eax*M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=esp;
if((fa!=fb)){goto L1adabc0;}
L1adabb6:;
x2=v_d(M32(0x3990108u,0));
goto L1adabc8;
L1adabc0:;
x2=v_d(M32(0x398fc00u,0));
L1adabc8:;
ecx=M32(ebp-0x30u,0);
eax=0;
edx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0x4u;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=0x0u;
edx=(edx+esi*4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=edx;
ecx=(ecx+esi*4);
ecx=ecx+0xcu;
M32(ebp-0x34u,0)=ecx;
goto L1adabfa;
L1adabf7:;
esi=M32(ebp-0x10u,0);
L1adabfa:;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adace6;}
L1adac05:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adac9e;}
L1adac12:;
esi=M32(ebp-0x38u,0);
eax=edx;
esi=esi-M32(ebp-0x24u,0);
edx=edi;
edi=M32(ebp-0x10u,0);
edx=edx-edi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x58u,0);
L1adac31:;
x1=v_d(M32(eax-0x4u,0));
x0=v_d(M32(ecx-0xcu,0));
x1=S_subss(x1,x2);
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_subss(x1,x2);
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_subss(x1,x2);
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_maxss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_subss(x1,x2);
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_maxss(x0,x1);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adac31;}
L1adac95:;
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adacdd;}
L1adac9c:;
goto L1adaca1;
L1adac9e:;
esi=M32(ebp-0x8u,0);
L1adaca1:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
eax=eax+esi;
edx=M32(ebp-0x38u,0);
edx=edx-ecx;
eax=(ecx+eax*4);
ecx=edi;
ecx=ecx-esi;

L1adacc0:;
x1=v_d(M32(eax,0));
x0=v_d(M32(eax+edx,0));
x1=S_subss(x1,x2);
x0=S_maxss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adacc0;}
L1adacdd:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x20u,0);
L1adace6:;
esi=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+M32(ebp-0x28u,0);
edx=edx+M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adabf7;}
L1adad08:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebx,8);
esi=M32(eax,40);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adadc4;}
L1adad1c:;
edi=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=edi;
L1adad27:;
edx=eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adadb4;}
L1adad35:;
eax=M32(ebp-0x4cu,0);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x4cu,0);
edx=(u32)(i32)(i16)M16(edi+edx*2,2);
edi=M32(ebp-0x14u,0);
edx=edx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adad88;}
L1adad59:;
eax=M32(ebp-0x44u,0);
ecx=(eax+edi*4);
edi=edx;
L1adad61:;
esi=esi*0x19660du;
esi=esi+0x3c6ef35fu;
eax=esi;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adad61;}
L1adad85:;
edi=M32(ebp-0x14u,0);
L1adad88:;
eax=M32(ebp-0x44u,0);
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ecx;
ecx=(eax+edi*4);
g_x2=x2;CP(0x1adad9c)g_esp=esp;eax=f_1ad6520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0x4u;
ecx=M32(ebx,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adad35;}
L1adadae:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L1adadb4:;
edi=edi+M32(ebp-0x4u,0);
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
if((fa!=fb)){goto L1adad27;}
L1adadc4:;
eax=M32(ebp-0x1cu,0);
M32(eax,40)=esi;
esi=0;
eax=M32(ebp-0x18u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-M32(ebp-0x4u,0);
edi=(eax*4+8192);

L1adade0:;
ecx=M32(ebp+esi*4-0x84u,0);
eax=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=edi;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1adadf4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adade0;}
L1adadff:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x7cu);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1adae27)g_esp=esp;eax=f_1ad9d90(ecx,edx);esp+=4;
eax=M32(ebp-0x50u,0);
esp=esp+0x2cu;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,52)=eax;
esp=(ebp-0xf8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1adae40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1adae40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x58u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=ebx;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
SG(ebx);SG(edi);CP(0x1adae83)g_esp=esp;eax=f_1ad9690(ecx,0);esp+=4;
esi=M32(ebx,0);
M32(ebp-0x18u,0)=esi;
eax=M32(esi,32);
edi=M32(esi,4);
ecx=M32(esi,8);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,16);
eax=eax*M32(ebp,16);
edx=M32(esi,36);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x84u,0)=eax;
eax=(edi+2072);
eax=eax*M32(ebp-0x50u,0);
ebx=(ebx+eax*4);
ebx=ebx+0x5cu;
eax=(ecx*8);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x24u,0)=ebx;
ecx=(eax+ebx);
M32(ebp-0x28u,0)=ecx;
ecx=ecx+eax;
eax=eax+ecx;
M32(ebp-0x4cu,0)=ecx;
ecx=0;
M32(ebp-0x30u,0)=eax;
M32(ebp,16)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adaf09;}
L1adaeef:;
esi=M32(esi,44);
L1adaef2:;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=M32(ebp-0x84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adaf03;}
L1adaefe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adaef2;}
L1adaf03:;
esi=M32(ebp-0x18u,0);
M32(ebp,16)=ecx;
L1adaf09:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adbe19;}
L1adaf11:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp,8),b=0x4fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xacu,0)=eax;
if((fa>fb)){goto L1adbe19;}
L1adaf2b:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adbe19;}
L1adaf35:;
edx=M32(esi,44);
edi=(edi*4+8192);
ebx=M32(ebp-0x50u,0);
esi=0x2000u;
edx=edx*eax;
ecx=0;
M32(ebp-0x38u,0)=edx;
eax=(edx*4);
edx=M32(ebp-0x3cu,0);
esi=esi-eax;
edx=edx+0x5cu;

L1adaf60:;
eax=(edx+esi);
M32(ebp+ecx*4-0xc0u,0)=edx;
M32(ebp+ecx*4-0xb4u,0)=eax;
edx=edx+edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adaf60;}
L1adaf78:;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x58u,0);
ebx=M32(ebp-0x24u,0);
ecx=M32(esi,12);
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=M32(ebp-0x8u,0);}
M32(ebp-0x74u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbdd0;}
L1adaf96:;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adbdd0;}
L1adafa0:;
ecx=M32(ebp-0x3cu,0);
eax=0;
edi=M32(ebp,20);
{u32 a=M32(ecx,52),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ecx,56)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adafcb;}
L1adafb5:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf0u);
CP(0x1adafc3)g_esp=esp;eax=f_1ad5c10(ecx,edx);esp+=4;edx=RG(edx);
edi=ecx;
esp=esp+0x4u;
M32(ebp,20)=edi;
L1adafcb:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adb077;}
L1adafd5:;
esi=M32(ebp-0x34u,0);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb04a;}
L1adafdf:;
edx=(esi+2);
esi=esi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ebx+8);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(ebx+edx*4);
ecx=(esi*4);

L1adb000:;
x0=v_d(M32(eax-0x8u,0));
eax=(eax+16);
edx=(edx+16);
x0=S_maxss(x0,v_d(M32(edx-0x18u,0)));
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(eax-0x14u,0));
x0=S_maxss(x0,v_d(M32(edx-0x14u,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_maxss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_maxss(x0,v_d(M32(edx-0xcu,0)));
M32(eax-0xcu,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adb000;}
L1adb047:;
esi=M32(ebp-0x34u,0);
L1adb04a:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb077;}
L1adb04e:;
eax=(ecx+esi);
eax=(ebx+eax*4);


L1adb060:;
x0=v_d(M32(ebx+ecx*4,0));
eax=(eax+4);
x0=S_maxss(x0,v_d(M32(eax-0x4u,0)));
M32(ebx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb060;}
L1adb077:;
eax=M32(ebp,8);
esi=M32(edi,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x64u,0)=eax;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
M32(ebp-0x10u,0)=ecx;
esi=esi-eax;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb0a8;}
L1adb093:;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
esi=ecx;
M32(ebp-0x78u,0)=0x1u;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
M32(edi,20)=eax;
goto L1adb0d6;
L1adb0a8:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adb0cf;}
L1adb0ad:;
edx=(esi+14);
ecx=edi;
CP(0x1adb0b7)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
ecx=eax;
M32(ebp-0x78u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb0d6;}
L1adb0c0:;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
esi=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
M32(edi,20)=eax;
goto L1adb0d6;
L1adb0cf:;
M32(ebp-0x78u,0)=0x0u;
L1adb0d6:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
ecx=M32(ebp-0x10u,0);
M32(ebp-0x80u,0)=x0[0];
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
if((fa!=fb)){goto L1adb195;}
L1adb0fc:;
eax=(esi+16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb195;}
L1adb107:;
edx=0x1u;
ecx=edi;
CP(0x1adb113)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb188;}
L1adb117:;
edx=0x6u;
ecx=edi;
SG(edi);CP(0x1adb123)g_esp=esp;eax=f_1ad5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
ecx=edi;
edx=(esi+4);
CP(0x1adb12f)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=esi;
edx=0x10u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=edi;
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+edx;
edx=0x3u;
M32(ebp-0x88u,0)=eax;
CP(0x1adb14d)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 a=M32(edi,28);if(a){ecx=31-__builtin_clz(a);}}
esi=eax;
eax=M32(edi,20);
eax=eax-ecx;
{u32 a=eax,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb171;}
L1adb15d:;
esp-=4;M32(esp,0)=0x2u;
edx=0x29cbd4cu;
ecx=edi;
CP(0x1adb16b)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
M32(ebp-0x54u,0)=eax;
L1adb171:;
eax=(esi+1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f9f0u,0)));
M32(ebp-0x80u,0)=x0[0];
L1adb188:;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
esi=M32(edi,20);
ecx=M32(ebp-0x10u,0);
esi=esi-eax;
{u32 a=esi;u32 r=a-1;esi=r;}
L1adb195:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adb1bf;}
L1adb19b:;
eax=(esi+3);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb1bf;}
L1adb1a2:;
edx=0x3u;
ecx=edi;
CP(0x1adb1ae)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
esi=M32(edi,20);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
esi=esi-eax;
{u32 a=esi;u32 r=a-1;esi=r;}
goto L1adb1c4;
L1adb1bf:;
ecx=0;
M32(ebp-0x5cu,0)=ecx;
L1adb1c4:;
eax=M32(ebp-0xacu,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x98u,0)=eax;
eax=(esi+3);
esi=M32(ebp-0x10u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb1ef;}
L1adb1e1:;
edx=0x3u;
ecx=edi;
CP(0x1adb1ed)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
goto L1adb1f1;
L1adb1ef:;
eax=0;
L1adb1f1:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1adb208)g_esp=esp;eax=f_1ac52a0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x34u,0);
esp=esp+0x18u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x48u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0x8u,0);
eax=esp;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb8u,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(eax);CP(0x1adb234)g_esp=esp;eax=f_1ada260(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 a=M32(edi,28);if(a){ecx=31-__builtin_clz(a);}}
eax=M32(edi,20);
esp=esp+0x10u;
eax=eax-ecx;
M32(ebp-0x58u,0)=0x2u;
eax=eax+0x3u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb262;}
L1adb24e:;
esp-=4;M32(esp,0)=0x5u;
edx=0x29cbb94u;
ecx=edi;
CP(0x1adb25c)g_esp=esp;eax=f_1ad5d40(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
M32(ebp-0x58u,0)=eax;
L1adb262:;
eax=M32(ebp-0x48u,0);
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x18u,0);
eax=esp;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
M32(ebp-0x68u,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1adb27f)g_esp=esp;eax=f_1ac9270(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x48u,0);
esp=esp+0x8u;
esp=(esp-eax)&0xfffffff0u;
edx=M32(edi,28);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x10u,0)=esi;
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
M32(ebp-0x6cu,0)=esp;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=0x6u;
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edx=edx-esi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x2cu,0)=edx;
esi=edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-eax;
eax=M32(ebp-0xcu,0);
esi=esi-ecx;
ecx=eax;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x44u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb432;}
L1adb2de:;
ebx=M32(ebp,20);
edx=esp;
edi=M32(ebp-0x10u,0);
eax=(edx+eax*4);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x68u,0);
eax=eax-edx;
M32(ebp-0x90u,0)=eax;

L1adb300:;
eax=M32(ebp-0x8cu,0);
edx=(u32)(i32)(i16)M16(eax+ecx*2,2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
ecx=M32(ebp,16);
edx=edx-eax;
edx=edx*M32(ebp-0x14u,0);
eax=0x30u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=(edx*8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x9cu,0)=eax;
M32(ebp-0x70u,0)=ecx;
ecx=0;
M32(ebp-0x40u,0)=ecx;
eax=(esi+eax*8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb3f9;}
L1adb34f:;

L1adb350:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x90u,0);
{u32 a=ecx,b=M32(edx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb3f3;}
L1adb362:;
esi=M32(ebx,28);
edi=esi;
ecx=M32(ebp-0x9cu,0);
edx=M32(ebx,32);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x94u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adb383;}
L1adb37c:;
eax=edx;
eax=eax-edi;
M32(ebx,32)=eax;
L1adb383:;
esi=esi-edi;
eax=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca>=cb)){eax=esi;}
M32(ebx,28)=eax;
CP(0x1adb396)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebx,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=edx-eax;
edx=edx-ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x94u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1adb3f3;}
L1adb3cf:;
esi=M32(ebp-0x10u,0);
eax=(edx+8);
esi=esi-M32(ebp-0x70u,0);
ecx=ecx+M32(ebp-0x70u,0);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x9cu,0)=0x1u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb350;}
L1adb3f3:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x10u,0);
L1adb3f9:;
edx=M32(ebp-0x20u,0);
M32(edx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adb416;}
L1adb402:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
L1adb416:;
ecx=M32(ebp-0x44u,0);
edx=edx+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb300;}
L1adb42c:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp,20);
L1adb432:;
eax=M32(ebp-0x48u,0);
esp=(esp-eax)&0xfffffff0u;
eax=(esi+48);
M32(ebp-0x40u,0)=esp;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb47e;}
L1adb445:;
eax=M32(edi,28);
esi=eax;
edx=M32(edi,32);
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx|0xffffffffu;
L1adb453:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x70u,0)=eax;
eax=M8(ecx+0x29cdd30u,0);
eax=eax*esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adb453;}
L1adb465:;
M32(ebp-0x44u,0)=ecx;
edx=edx-eax;
ecx=M32(ebp-0x70u,0);
ecx=ecx-eax;
M32(edi,32)=edx;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1adb47c)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
goto L1adb485;
L1adb47e:;
M32(ebp-0x44u,0)=0x5u;
L1adb485:;
eax=M32(edi,28);
{u32 a=eax;if(a){esi=31-__builtin_clz(a);}}
ecx=(esi-0xfu);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=eax;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx-0x8u;
{u32 a=M32(edx*4+0x29ca318u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x64u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=M32(ebp,20);
ecx=(ecx+eax*8);
eax=M32(esi,20);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
ecx=ecx+edx;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx-0x1u);
if((fa==fb)){goto L1adb4dc;}
L1adb4c2:;
eax=M32(ebp,16);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb4dc;}
L1adb4ca:;
eax=(eax*8+16);
M32(ebp-0x1cu,0)=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adb4e3;}
L1adb4dc:;
M32(ebp-0x1cu,0)=0x0u;
L1adb4e3:;
eax=M32(ebp-0x48u,0);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
edi=edi-M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x90u,0)=eax;
eax=(ebp-0x94u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1adb543)g_esp=esp;eax=f_1ad7170(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
esp=esp+0x44u;
x2=v_d(M32(0x398fc00u,0));
ecx=edx;
x3=v_d(M32(0x398f7a4u,0));
M32(ebp-0x70u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb5f0;}
L1adb569:;
eax=M32(ebp-0x40u,0);
eax=(eax+edx*4);
M32(ebp-0x2cu,0)=eax;
L1adb572:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adb5e2;}
L1adb577:;
edi=0;

L1adb580:;
edx=M32(eax,0);
ecx=esi;
CP(0x1adb589)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
edx=eax;
ecx=0xeu;
eax=M32(ebp-0x18u,0);
x0=v_d(edx);
esi=M32(eax,8);
eax=M32(ebp-0x2cu,0);
x0=S_cvtdq2ps(x0,x0);
ecx=ecx-M32(eax,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi*edi;
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_addss(x0,x2);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
esi=esi+M32(ebp-0x20u,0);
eax=M32(ebp-0x2cu,0);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x3);
x1=S_subss(x1,x2);
x1=S_addss(x1,v_d(M32(ebx+esi*4,0)));
M32(ebx+esi*4,0)=x1[0];
esi=M32(ebp,20);
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb580;}
L1adb5dc:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x8u,0);
L1adb5e2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb572;}
L1adb5f0:;
eax=M32(ebp-0x7cu,0);
edi=0;
esi=M32(ebp-0x50u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0x38u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-edx;
ebx=(eax*4+8192);

L1adb610:;
ecx=M32(ebp+edi*4-0xc0u,0);
esp-=4;M32(esp,0)=ebx;
eax=(ecx+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1adb622)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb610;}
L1adb62d:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);
eax=eax*edi;
M32(ebp-0x8cu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x38u,0);
eax=eax*edi;
M32(ebp-0x6cu,0)=esp;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x3cu,0);
ecx=esp;
esi=M32(ebp,20);
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x68u,0)=ecx;
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
edx=(eax+40);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax-ebx;
M32(ebp-0x44u,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
edx=0;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+eax*4);
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){eax=edx;}
edx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=0;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x4=x4;g_x7=x7;CP(0x1adb6c8)g_esp=esp;eax=f_1ac8220(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x54u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb6e1;}
L1adb6cf:;
edx=0x1u;
ecx=esi;
CP(0x1adb6db)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
M32(ebp-0xa8u,0)=eax;
L1adb6e1:;
{u32 a=M32(esi,28);if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebp-0x64u,0);
ecx=ecx-M32(esi,20);
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(0x398fc00u,0));
ecx=ecx+eax;
x3=v_d(M32(0x398f7a4u,0));
edx=0;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x1cu,0)=edx;

L1adb710:;
eax=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb7cf;}
L1adb71e:;
edx=M32(ebp-0x40u,0);
ebx=eax;
ebx=(edx+ebx*4);
edx=M32(ebp-0x90u,0);
edx=edx-M32(ebp-0x40u,0);
M32(ebp-0x98u,0)=edx;
L1adb735:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb7c9;}
L1adb73d:;
{u32 a=M32(ebx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb7b9;}
L1adb742:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(edx+ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,20);
if((fa!=fb)){goto L1adb7b9;}
L1adb74d:;
edi=0;

L1adb750:;
edx=0x1u;
ecx=esi;
CP(0x1adb75c)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x18u,0);
edx=0x1u;
x0=v_d(eax);
esi=M32(ecx,8);
ecx=0xdu;
ecx=ecx-M32(ebx,0);
eax=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x58u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x58u,0)=ecx;
esi=esi*edi;
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(edx);
x0=S_subss(x0,x2);
x1=S_cvtdq2ps(x1,x1);
esi=esi+M32(ebp-0x20u,0);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x3);
x1=S_addss(x1,v_d(M32(eax+esi*4,0)));
M32(eax+esi*4,0)=x1[0];
esi=M32(ebp,20);
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb750;}
L1adb7ad:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x98u,0);
L1adb7b9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb735;}
L1adb7c9:;
edx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x8u,0);
L1adb7cf:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb710;}
L1adb7dc:;
{u32 a=M32(ebp-0xa8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x24u,0);
if((fa==fb)){goto L1adb816;}
L1adb7e8:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x18u,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1adb813)g_esp=esp;eax=f_1ac5b00(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x30u;
L1adb816:;
edx=M32(ebp-0x78u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb830;}
L1adb81d:;
ecx=M32(ebp-0x8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adb830;}
L1adb827:;
eax=0xc1e00000u;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1adb830:;
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esi=M32(ebp-0x18u,0);
ecx=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x68u,0);
eax=(ebp-0xb4u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1adb85f)g_esp=esp;eax=f_1ad9d90(ecx,edx);esp+=4;
ebx=M32(ebp-0x3cu,0);
esp=esp+0x2cu;
edi=0;

L1adb870:;
x0=v_d(M32(ebx,68));
edx=0xfu;
{u32 a=M32(ebx,60),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xfu;
eax=M32(ebp+edi*4-0xb4u,0);
if(((i32)fa>(i32)fb)){edx=M32(ebx,60);}
{u32 a=M32(ebx,64),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,60)=edx;
if(((i32)fa>(i32)fb)){ecx=M32(ebx,64);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
M32(ebx,64)=ecx;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,80);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ebx,72));
M32(esp,0)=x0[0];
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=eax;
CP(0x1adb8c8)g_esp=esp;eax=f_1ac8fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0x28u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb920;}
L1adb8d2:;
edx=M32(esi,44);
eax=M32(ebp+edi*4-0xb4u,0);
x0=v_d(M32(ebp-0x80u,0));
ecx=(eax+edx*4);
eax=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=eax-edx;
edx=ecx;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ebx,68));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
CP(0x1adb91a)g_esp=esp;eax=f_1ac8fa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0x28u;
L1adb920:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adb870;}
L1adb92a:;
x0=v_d(M32(ebp-0x80u,0));
edi=ebx;
edx=M32(ebp-0x88u,0);
ebx=M32(ebp-0x24u,0);
eax=M32(edi,60);
M32(edi,64)=eax;
eax=M32(edi,68);
M32(edi,72)=eax;
eax=M32(edi,76);
M32(edi,80)=eax;
eax=M32(ebp-0x54u,0);
M32(edi,60)=edx;
M32(edi,68)=x0[0];
M32(edi,76)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adb969;}
L1adb95e:;
M32(edi,64)=edx;
M32(edi,72)=x0[0];
M32(edi,80)=eax;
L1adb969:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adb97f;}
L1adb96f:;
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=eax;
eax=eax+ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1adb97c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1adb97f:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbb5d;}
L1adb989:;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1adb997)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1adb9a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,52),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adb9c4;}
L1adb9af:;
x2=v_d(M32(ebp-0xacu,0));
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,v_d(M32(0x398f80cu,0)));
goto L1adb9cc;
L1adb9c4:;
x2=v_d(M32(0x398fe6cu,0));
L1adb9cc:;
eax=M32(ebp-0x34u,0);
x3=x2;
ecx=0;
x3=S_shufps(x3,x3,0);
edx=(eax+eax);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adbca8;}
L1adb9e3:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adba97;}
L1adb9ec:;
edi=M32(ebp-0x30u,0);
eax=(ebx-0x4u);
edi=edi+0xfffffffcu;
eax=(eax+edx*4);
edi=(edi+edx*4);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adba08;}
L1adba00:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1adba97;}
L1adba08:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1adba16;}
L1adba11:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1adba16:;
edi=edx;
esi=ebx;
edi=edi-eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x10u;
M32(ebp-0x74u,0)=edi;
esi=esi-M32(ebp-0x30u,0);
edi=(ebx+48);
ebx=esi;

L1adba30:;
x1=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x0=MV(edi-0x30u,0);
x1=S_addps(x1,x3);
x1=S_minps(x1,x0);
x0=MV(ebx+eax,0);
MV(eax-0x10u,0)=x1;
x1=MV(eax,0);
x1=S_addps(x1,x3);
x1=S_minps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x3;
x1=S_addps(x1,x0);
x0=MV(edi-0x10u,0);
x1=S_minps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=x3;
x1=S_addps(x1,x0);
x0=MV(edi,0);
edi=edi+0x40u;
x1=S_minps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adba30;}
L1adba89:;
ebx=M32(ebp-0x24u,0);
M32(ebp,16)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbca8;}
L1adba97:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adbb2c;}
L1adbaa4:;
eax=M32(ebp-0x30u,0);
edi=(ecx+3);
esi=edx;
edi=(ebx+edi*4);
ebx=ebx-M32(ebp-0x30u,0);
esi=esi-ecx;
esi=esi-0x4u;
M32(ebp-0x74u,0)=ebx;
eax=(eax+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,16)=esi;
ecx=(ecx+esi*4);

L1adbad0:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
x0=S_minss(x0,v_d(M32(edi-0xcu,0)));
M32(eax-0x4u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_minss(x0,v_d(M32(eax+ebx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax,4)));
x0=S_minss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,4)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(eax,8)));
x0=S_minss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbad0;}
L1adbb21:;
ebx=M32(ebp-0x24u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbca8;}
L1adbb2c:;
eax=M32(ebp-0x30u,0);
edi=ebx;
edi=edi-M32(ebp-0x30u,0);
edx=edx-ecx;
eax=(eax+ecx*4);

L1adbb40:;
x0=x2;
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_minss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbb40;}
L1adbb58:;
goto L1adbca8;
L1adbb5d:;
eax=M32(ebp-0x34u,0);
edx=0;
edi=(eax+eax);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adbca8;}
L1adbb6d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1adbc08;}
L1adbb76:;
ecx=M32(ebp-0x28u,0);
eax=(ebx-0x4u);
ecx=ecx+0xfffffffcu;
eax=(eax+edi*4);
ecx=(ecx+edi*4);
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adbb8e;}
L1adbb8a:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1adbc08;}
L1adbb8e:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1adbb9c;}
L1adbb97:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1adbb9c:;
ecx=edi;
esi=(ebx+48);
ecx=ecx-eax;
M32(ebp,16)=ecx;
ecx=M32(ebp-0x28u,0);
ebx=M32(ebp,16);
ecx=ecx+0x10u;

L1adbbb0:;
x1=MV(ecx-0x10u,0);
eax=ecx;
edx=edx+0x10u;
x0=MV(esi-0x30u,0);
eax=eax-M32(ebp-0x60u,0);
esi=(esi+64);
x1=S_minps(x1,x0);
x0=MV(eax,0);
eax=edx;
MV(ecx-0x10u,0)=x1;
x1=MV(ecx,0);
x1=S_minps(x1,x0);
x0=MV(esi-0x50u,0);
MV(ecx,0)=x1;
x1=MV(ecx,16);
x1=S_minps(x1,x0);
x0=MV(esi-0x40u,0);
MV(ecx,16)=x1;
x1=MV(ecx,32);
x1=S_minps(x1,x0);
MV(ecx,32)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adbbb0;}
L1adbbfd:;
ebx=M32(ebp-0x24u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbca8;}
L1adbc08:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adbc83;}
L1adbc11:;
ecx=M32(ebp-0x28u,0);
esi=(ebx+12);
eax=edi;
esi=(esi+edx*4);
eax=eax-edx;
ecx=ecx+0x4u;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+edx*4);
M32(ebp,16)=eax;
ebx=eax;
edx=(edx+eax*4);
L1adbc33:;
x0=v_d(M32(ecx-0x4u,0));
esi=(esi+16);
x0=S_minss(x0,v_d(M32(esi-0x1cu,0)));
eax=ecx;
eax=eax-M32(ebp-0x60u,0);
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_minss(x0,v_d(M32(eax,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_minss(x0,v_d(M32(esi-0x14u,0)));
M32(ecx,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_minss(x0,v_d(M32(esi-0x10u,0)));
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbc33;}
L1adbc7c:;
ebx=M32(ebp-0x24u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbca8;}
L1adbc83:;
eax=M32(ebp-0x28u,0);
edi=edi-edx;
ecx=(eax+edx*4);
edx=M32(ebp-0x60u,0);

L1adbc90:;
x0=v_d(M32(ecx,0));
eax=ecx;
eax=eax-edx;
x0=S_minss(x0,v_d(M32(eax,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbc90;}
L1adbca8:;
edi=M32(ebp-0x4cu,0);
ecx=0x2u;
eax=M32(ebp-0x8u,0);
esi=edi;
M32(ebp-0x54u,0)=ecx;
eax=(edi+eax*4);
M32(ebp,16)=eax;

L1adbcc0:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adbcfc;}
L1adbcc6:;
ecx=M32(ebp-0xcu,0);
edx=ebx;
edx=edx-edi;
eax=esi;
edi=M32(ebp-0x28u,0);
edi=edi-M32(ebp-0x4cu,0);
L1adbcd5:;
M32(edx+eax,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0xc1e00000u;
M32(edi+eax-0x4u,0)=0xc1e00000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbcd5;}
L1adbcf3:;
eax=M32(ebp,16);
ecx=M32(ebp-0x54u,0);
edi=M32(ebp-0x4cu,0);
L1adbcfc:;
edx=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbd38;}
L1adbd04:;
ecx=M32(ebp-0x34u,0);
edx=ebx;
edx=edx-edi;
edi=M32(ebp-0x28u,0);
edi=edi-M32(ebp-0x4cu,0);
ecx=ecx-M32(ebp-0x8u,0);
L1adbd14:;
M32(eax+edx,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0xc1e00000u;
M32(eax+edi-0x4u,0)=0xc1e00000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adbd14;}
L1adbd32:;
eax=M32(ebp,16);
ecx=M32(ebp-0x54u,0);
L1adbd38:;
eax=eax+M32(ebp-0x48u,0);
esi=esi+M32(ebp-0x48u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edi=M32(ebp-0x4cu,0);
M32(ebp,16)=eax;
M32(ebp-0x54u,0)=ecx;
if((fa!=fb)){goto L1adbcc0;}
L1adbd50:;
ecx=M32(ebp-0x44u,0);
esi=M32(ebp,20);
ebx=M32(ebp-0x3cu,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,28);
M32(ecx,0)=eax;
eax=(ebx+84);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0xb4u);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x1adbd81)g_esp=esp;eax=f_1ad9910(ecx,edx);esp+=4;
{u32 a=M32(esi,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esi,20);
esp=esp+0x18u;
ecx=ecx-eax;
M32(ebx,52)=0x0u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adbdac;}
L1adbd9a:;
eax=0xfffffffdu;
esp=(ebp-0xfcu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adbdac:;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adbdb9;}
L1adbdb2:;
M32(ebx,44)=0x1u;
L1adbdb9:;
eax=M32(ebp-0x84u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adbdc0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp=(ebp-0xfcu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adbdd0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x38u,0);
edx=edi;
ebx=M32(ebp-0x3cu,0);
ecx=ebx;
CP(0x1adbde2)g_esp=esp;eax=f_1ada440(ecx,edx);esp+=4;
edx=M32(ebp,12);
eax=(ebx+84);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb4u);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1adbdff)g_esp=esp;eax=f_1ad9910(ecx,edx);esp+=4;
eax=M32(ebp-0x84u,0);
esp=esp+0x18u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adbe09);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp=(ebp-0xfcu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adbe19:;
eax=eax|0xffffffffu;
esp=(ebp-0xfcu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1adbe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1adbe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0xfceu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adbf55;}
L1adbe42:;
if((fa==fb)){goto L1adbf3e;}
L1adbe48:;
eax=eax+0xfffff045u;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adc01d;}
L1adbe56:;
switch(eax){case 0:goto L1adbe5d;case 1:goto L1adbe79;case 2:case 3:goto L1adc01d;case 4:goto L1adbf26;case 5:goto L1adc01d;case 6:goto L1adbf0e;case 7:goto L1adbfe0;case 8:goto L1adc01d;case 9:goto L1adbfad;case 10:goto L1adc01d;case 11:goto L1adbfc6;case 12:case 13:goto L1adc01d;case 14:goto L1adbff6;case 15:goto L1adc00f;default:BADJMP(0x1adbe56,eax);}
L1adbe5d:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbffd;}
L1adbe68:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adbe6f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbe79:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
edx=M32(ebx,0);
eax=eax+0x818u;
eax=eax*M32(ebx,8);
ecx=M32(edx,8);
eax=(eax+ecx*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+23);
edi=(ebx+eax*4);
eax=(ecx+edi);
M32(ebp,12)=eax;
eax=M32(edx,4);
eax=eax+0x818u;
eax=eax*M32(ebx,8);
eax=eax+ecx;
eax=(eax*4+52);
esp-=4;M32(esp,0)=eax;
eax=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1adbec2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
esp=esp+0xcu;
ecx=0;
eax=M32(eax,8);
eax=eax+eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adbf00;}
L1adbed2:;
eax=M32(ebp,12);
eax=eax-edi;
M32(ebp,12)=eax;

L1adbee0:;
M32(eax+edi,0)=0xc1e00000u;
edi=(edi+4);
M32(edi-0x4u,0)=0xc1e00000u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,0);
eax=M32(eax,8);
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L1adbee0;}
L1adbf00:;
edi=M32(esp,0);esp+=4;
M32(ebx,56)=0x1u;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf0e:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbffd;}
L1adbf19:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=M32(eax,60);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf26:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbffd;}
L1adbf31:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=M32(eax,40);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf3e:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adbffd;}
L1adbf4a:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,32)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf55:;
{u32 a=eax,b=0x2717u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adbf9c;}
L1adbf5c:;
if((fa==fb)){goto L1adbf81;}
L1adbf5e:;
{u32 a=eax,b=0xfcfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc01d;}
L1adbf69:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbffd;}
L1adbf74:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=M32(eax,32);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf81:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adbffd;}
L1adbf88:;
ecx=M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=M32(ecx,44);
M32(edx,0)=eax;
eax=0;
M32(ecx,44)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbf9c:;
eax=eax+0xffffd8e8u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adc01d;}
L1adbfa6:;
switch(eax){case 0:goto L1adbfe0;case 1:goto L1adc01d;case 2:goto L1adbfad;case 3:goto L1adc01d;case 4:goto L1adbfc6;case 5:case 6:goto L1adc01d;case 7:goto L1adbff6;case 8:goto L1adc00f;default:BADJMP(0x1adbfa6,eax);}
L1adbfad:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adbffd;}
L1adbfb4:;
edx=M32(ebp,8);
eax=M32(edx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adbffd;}
L1adbfbe:;
M32(edx,20)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbfc6:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adbffd;}
L1adbfce:;
edx=M32(ebp,8);
eax=M32(edx,0);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adbffd;}
L1adbfd8:;
M32(edx,24)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbfe0:;
ecx=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adbffd;}
L1adbfeb:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,12)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adbff6:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adc003;}
L1adbffd:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adc003:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adc00f:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
M32(ecx,28)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adc01d:;
eax=0xfffffffbu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1adc070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1adc070:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
edx=(edi+5098);
SG(ebx);SG(esi);SG(edi);CP(0x1adc081)g_esp=esp;eax=f_1ae3d00(ecx,edx);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adc098;}
L1adc085:;
{u32 a=M32(edi,4532),b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc0a1;}
L1adc08e:;
M32(edi,4532)=0xcu;
L1adc098:;
{u32 a=M32(edi,4532),b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adc0e3;}
L1adc0a1:;
{u32 t=(edi+6084);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,6084);
M8(edi,4765)=0x0u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc0c8;}
L1adc0b9:;
{u32 a=eax,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc0d2;}
L1adc0be:;
M32(edi,6084)=0xau;
L1adc0c8:;
M32(edi,6080)=0x0u;
L1adc0d2:;
eax=M32(edi,5748);
M8(eax+edi,4720)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adc0e3:;
eax=M32(edi,5748);
M32(edi,6084)=0x0u;
M32(edi,6080)=0x0u;
M8(edi,4765)=0x1u;
M8(eax+edi,4720)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1adc110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1adc110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=0x41a8u;
esp=esp-0x41a8u;
esp-=4;M32(esp,0)=esi;
eax=(eax&0xffffff00u)|(u8)(0);
M32(esp,96)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(esp,26)=(u8)eax;
{u32 t=M32(edi,4584);esp-=4;M32(esp,0)=t;}
ecx=0;
M32(esp,76)=edi;
M32(esp,40)=ecx;
x0=(V){0,0,0,0};
eax=(eax&0xffffff00u)|(u8)(M8(edi,4620));
esi=(edi+7180);
{u32 t=(edi+4620);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(edi+5098);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M32(esp,60)=ecx;
M8(edi,4770)=(u8)eax;
eax=M32(edi,4592);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,88)=ecx;
esi=esi+eax;
M32(esp,84)=ecx;
ecx=(esp+5428);
eax=eax+ecx;
MV(esp,196)=x0;
M32(esp,64)=eax;
ecx=(edi+16);
eax=(edi+4584);
M32(esp,48)=esi;
M32(esp,36)=eax;
CP(0x1adc1a3)g_esp=esp;eax=f_1ae3ac0(ecx,edx);esp+=4;
eax=M32(edi,4576);
esp=esp+0x4u;
eax=(eax+eax*4);
esi=(esi+eax*4);
eax=M32(esp,32);
M32(esp,64)=esi;
eax=M32(eax,0);
ecx=(eax-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adc267;}
L1adc1c7:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc243;}
L1adc1cc:;
edx=(ecx-0x2u);
edx=(esi+edx*4);
esi=(edi+5096);
edi=(ecx+1);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=(esi+ecx*2);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(ecx+eax*4);

L1adc1f0:;
eax=(u32)(i32)(i16)M16(esi,2);
esi=(esi-0x8u);
edx=(edx-0x10u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,24)=x0[0];
eax=(u32)(i32)(i16)M16(esi,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,20)=x0[0];
eax=(u32)(i32)(i16)M16(esi,6);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,16)=x0[0];
eax=(u32)(i32)(i16)M16(esi,4);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,12)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc1f0;}
L1adc23b:;
edi=M32(esp,72);
esi=M32(esp,64);
L1adc243:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adc267;}
L1adc247:;
edx=(ecx+2549);
edx=(edi+edx*2);
L1adc250:;
eax=(u32)(i32)(i16)M16(edx,0);
edx=(edx-0x2u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi+ecx*4,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1adc250;}
L1adc267:;
eax=M32(edi,4576);
edx=M32(esp,44);
x1=v_d(M32(0x398f76cu,0));
esi=M32(esp,32);
eax=(eax+eax*4);
x0=v_d(M32(edx+eax*4,0));
x0=S_addss(x0,x1);
M32(edx+eax*4,0)=x0[0];
eax=M32(edi,4576);
ecx=(eax+eax*4);
eax=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
x0=v_d(M32(edx+ecx*4,0));
x0=S_addss(x0,x1);
M32(edx+ecx*4,0)=x0[0];
eax=M32(edi,4576);
ecx=M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+eax*4);
eax=(edx+eax*4);
x0=v_d(M32(eax+ecx*8,0));
x0=S_subss(x0,x1);
M32(eax+ecx*8,0)=x0[0];
eax=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+eax*2);
eax=M32(edi,4576);
eax=(eax+eax*4);
eax=(edx+eax*4);
x0=v_d(M32(eax+ecx*4,0));
x0=S_subss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
ecx=M32(esi,0);
eax=M32(edi,4576);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
eax=(eax+eax*4);
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,x1);
M32(ecx+eax*4,0)=x0[0];
eax=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(edi,4576);
eax=(eax+eax*4);
x0=v_d(M32(edx+eax*4,0));
x0=S_addss(x0,x1);
M32(edx+eax*4,0)=x0[0];
eax=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+eax*2);
eax=M32(edi,4576);
eax=(eax+eax*4);
eax=(edx+eax*4);
x0=v_d(M32(eax+ecx*8,0));
x0=S_subss(x0,x1);
M32(eax+ecx*8,0)=x0[0];
eax=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi,4576);
eax=(eax+eax*4);
eax=(edx+eax*4);
x0=v_d(M32(eax+ecx*4,0));
x0=S_subss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=M32(edi,4680),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc88d;}
L1adc381:;
{u32 t=M32(edi,5092);esp-=4;M32(esp,0)=t;}
eax=(esp+5428);
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=(esp+332);
CP(0x1adc39e)g_esp=esp;eax=f_1ae44c0(ecx,edx);esp+=4;
esi=M32(esp,72);
edx=(esp+332);
esp=esp+0xcu;
ecx=edi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1adc3b8)g_esp=esp;eax=f_1ae2cb0(ecx,edx);esp+=4;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esp+332);
ecx=edi;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1adc3ce)g_esp=esp;eax=f_1ae50c0(ecx,edx);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
edx=(esp+320);
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1adc3e2)g_esp=esp;eax=f_1ae4760(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,5748);
esp=esp+0x4u;
esi=(ecx*8+1525);
esi=esi+ecx;
{u32 a=M32(edi,6092),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+esi*4);
if((fa==fb)){goto L1adc55f;}
L1adc404:;
{u32 a=M32(edi,4532),b=0x4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc55f;}
L1adc411:;
esp-=4;M32(esp,0)=0x1100u;
eax=(edi+148);
M32(edi+ecx*4,4724)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+1080);
esp-=4;M32(esp,0)=eax;
CP(0x1adc435)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(edi,4736);
esp=esp+0xcu;
MV(esi,0)=x0;
x0=MV(edi,4752);
MV(esi,16)=x0;
eax=M32(edi,4768);
M32(esi,32)=eax;
eax=M32(edi,4580);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+324);
esp-=4;M32(esp,0)=eax;
eax=(esp+120);
esp-=4;M32(esp,0)=eax;
CP(0x1adc472)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,5748);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1adc489;}
L1adc47f:;
{u32 a=M32(edi+eax*4,4720),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc4ac;}
L1adc489:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,7168));
edx=0x3fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6096));
M8(edi,4540)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+M8(esi,0));
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i8)fa<(i8)fb)){edx=eax;}
M8(esi,0)=(u8)edx;
L1adc4ac:;
{u32 t=M32(edi,4580);esp-=4;M32(esp,0)=t;}
eax=0;
ecx=(esp+172);
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
eax=(edi+4540);
esp-=4;M32(esp,0)=eax;
CP(0x1adc4d1)g_esp=esp;eax=f_1ae3780(ecx,edx);esp+=4;
ecx=M32(edi,4580);
esp=esp+0xcu;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adc50e;}
L1adc4e0:;
x1=v_d(M32(0x398f780u,0));

L1adc4f0:;
x0=v_d(M32(esp+eax*4,168));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esp+eax*4,320)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc4f0;}
L1adc50e:;
eax=M32(edi,5748);
edx=(esp+320);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
eax=(eax+eax*4);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x1840u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+1080);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1adc53d)g_esp=esp;eax=f_1ae4bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4580);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
eax=(esp+344);
esp-=4;M32(esp,0)=eax;
CP(0x1adc55c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x1cu;
L1adc55f:;
edx=M32(edi,4580);
esi=0;
ecx=0;
M32(esp,20)=0x100u;
M32(esp,28)=0x0u;
M32(esp,76)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adc5a2;}
L1adc585:;

L1adc590:;
eax=(u32)(i32)(i8)M8(ecx+edi,4736);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc590;}
L1adc5a2:;
ecx=M32(ebp,8);
eax=(edi+148);
esp-=4;M32(esp,0)=0x1100u;
esp-=4;M32(esp,0)=eax;
eax=(esp+8120);
M32(esp,56)=0xffffffffu;
x0=MV(ecx,0);
esp-=4;M32(esp,0)=eax;
M32(esp,80)=0xffffffffu;
MV(esp,220)=x0;
x0=MV(ecx,16);
MV(esp,236)=x0;
x0=MV(ecx,32);
MV(esp,252)=x0;
CP(0x1adc5f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4770));
esp=esp+0xcu;
x0=MV(esp,288);
x1=MV(esp,304);
M8(esp,27)=(u8)eax;
eax=M16(edi,5772);
M32(esp,88)=eax;
eax=M32(edi,5768);
MV(esp,144)=x0;
x0=MV(esp,272);
M32(esp,92)=eax;
eax=0;
MV(esp,112)=x1;
MV(esp,128)=x0;
L1adc642:;
edx=M32(esp,48);
M32(esp,40)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc65b;}
L1adc64e:;
ecx=M32(esp,80);
M32(esp,52)=ecx;
goto L1adc8e4;
L1adc65b:;
{u32 a=esi,b=M32(esp,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc66e;}
L1adc661:;
ecx=M32(esp,84);
M32(esp,52)=ecx;
goto L1adc8e4;
L1adc66e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adc6d3;}
L1adc672:;
eax=M32(ebp,8);
x0=MV(esp,208);
esp-=4;M32(esp,0)=0x1100u;
MV(eax,0)=x0;
x0=MV(esp,228);
MV(eax,16)=x0;
x0=MV(esp,244);
MV(eax,32)=x0;
eax=(esp+8116);
esp-=4;M32(esp,0)=eax;
eax=(edi+148);
esp-=4;M32(esp,0)=eax;
CP(0x1adc6b1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,39));
esp=esp+0xcu;
M8(edi,4770)=(u8)eax;
eax=M32(esp,88);
M16(edi,5772)=(u16)eax;
eax=M32(esp,92);
M32(edi,5768)=eax;
L1adc6d3:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=(edi+4772);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+148);
esp-=4;M32(esp,0)=ecx;
eax=(edi+4736);
ecx=edi;
esp-=4;M32(esp,0)=eax;
edx=(esp+336);
CP(0x1adc6fa)g_esp=esp;eax=f_1ae4bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x10u;
{u32 a=M32(esp,40),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc72e;}
L1adc707:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc72e;}
L1adc70e:;
x0=MV(eax,0);
MV(esp,128)=x0;
x0=MV(eax,16);
MV(esp,144)=x0;
x0=MV(eax,32);
MV(esp,112)=x0;
L1adc72e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,5748);esp-=4;M32(esp,0)=t;}
CP(0x1adc742)g_esp=esp;eax=f_1add5c0(ecx,edx);esp+=4;
eax=M32(esp,44);
esp=esp+0xcu;
edx=(u32)(i32)(i8)M8(edi,4765);
ecx=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(edi+4772);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(edi,4766);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1adc769)g_esp=esp;eax=f_1ade080(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=M32(edx,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(edx,20);
ecx=ecx-eax;
eax=M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,52)=ecx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc87e;}
L1adc78a:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc87e;}
L1adc795:;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc87e;}
L1adc79e:;
x0=MV(esp,128);
eax=0;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,1064));
MV(edx,0)=x0;
x0=MV(esp,144);
MV(edx,16)=x0;
x0=MV(esp,112);
MV(edx,32)=x0;
M8(edi,7168)=(u8)ecx;
{u32 a=M32(edi,4580),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc7f1;}
L1adc7d5:;

L1adc7e0:;
M8(edi+eax,4736)=0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc7e0;}
L1adc7f1:;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adc7fd;}
L1adc7f7:;
M8(edi,4736)=(u8)ecx;
L1adc7fd:;
eax=M32(esp,88);
ecx=M32(esp,32);
M16(edi,5772)=(u16)eax;
eax=M32(esp,92);
M32(edi,5768)=eax;
eax=0;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc82d;}
L1adc81c:;

L1adc820:;
M8(edi+eax,4772)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc820;}
L1adc82d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,5748);esp-=4;M32(esp,0)=t;}
CP(0x1adc83f)g_esp=esp;eax=f_1add5c0(ecx,edx);esp+=4;
eax=M32(esp,44);
esp=esp+0xcu;
edx=(u32)(i32)(i8)M8(edi,4765);
ecx=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(edi+4772);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(edi,4766);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1adc866)g_esp=esp;eax=f_1ade080(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=M32(ecx,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ecx,20);
ecx=ecx-eax;
eax=M32(esp,40);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,52)=ecx;
L1adc87e:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc8e0;}
L1adc884:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adc8e0;}
L1adc888:;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adc8f8;}
L1adc88d:;
esi=M32(ebp,8);
L1adc890:;
eax=M32(edi,4576);
eax=(eax+eax*4);
eax=eax+M32(edi,4592);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
eax=M32(eax,0);
eax=eax+0x703u;
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(edi+7180);
esp-=4;M32(esp,0)=eax;
CP(0x1adc8be)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,4680),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adcd41;}
L1adc8ce:;
eax=M32(esp,100);
M32(eax,0)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adc8e0:;
edx=M32(esp,48);
L1adc8e4:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adccb4;}
L1adc8ed:;
edx=M32(ebp,16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adca34;}
L1adc8f8:;
edx=M32(esp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adc94e;}
L1adc900:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc94e;}
L1adc905:;
x0=v_d(M32(esp,1012));
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
{double a=v_f(x0),b=MF(0x3990108u,0);da=a;db=b;}
if((!(da>db))){goto L1adc92a;}
L1adc91f:;
M32(esp,1012)=x0[0];
goto L1adc935;
L1adc92a:;
M32(esp,1012)=0x3fc00000u;
L1adc935:;
M8(edi,4766)=0x0u;
M32(esp,76)=0x0u;
M32(esp,68)=0xffffffffu;
goto L1adc971;
L1adc94e:;
M32(esp,84)=ecx;
ecx=M32(esp,20);
eax=(u32)(i32)(i16)(u16)ecx;
M32(esp,76)=0x1u;
M32(esp,36)=eax;
M32(esp,68)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adcad7;}
L1adc971:;
ecx=M32(edi,4580);
eax=0;
M32(esp,96)=eax;
M32(esp,108)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adcacf;}
L1adc989:;
ecx=M32(edi,4588);
edx=0;
M32(esp,104)=ecx;
esi=ecx;
M32(esp,60)=edx;
M32(esp,64)=ecx;

L1adc9a0:;
edi=0;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adc9d6;}
L1adc9a6:;
ecx=M32(esp,72);
ecx=ecx+0x12a4u;
ecx=ecx+edx;
esi=esi-edx;
L1adc9b4:;
eax=(u32)(i32)(i8)M8(ecx,0);
ecx=(ecx+1);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adc9b4;}
L1adc9c6:;
eax=M32(esp,96);
edx=M32(esp,60);
esi=M32(esp,64);
ecx=M32(esp,104);
L1adc9d6:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adc9fd;}
L1adc9dd:;
{u32 a=edi,b=M32(esp+eax*4,256);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adc9f0;}
L1adc9e6:;
{u32 a=M32(esp+eax*4,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adc9fd;}
L1adc9f0:;
M32(esp+eax*4,192)=0x1u;
goto L1adca10;
L1adc9fd:;
M32(esp+eax*4,256)=edi;
edi=M32(esp,20);
M16(esp+eax*2,184)=(u16)edi;
L1adca10:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
esi=esi+ecx;
M32(esp,96)=eax;
M32(esp,60)=edx;
M32(esp,64)=esi;
{u32 a=eax,b=M32(esp,108);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adc9a0;}
L1adca2b:;
edi=M32(esp,72);
goto L1adcacb;
L1adca34:;
eax=(edx-0x5u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adc88d;}
L1adca3f:;
edx=0x1u;
M32(esp,80)=ecx;
ecx=M32(esp,20);
eax=(u32)(i32)(i16)(u16)ecx;
M32(esp,28)=edx;
M32(esp,56)=eax;
{u32 a=esi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adcad3;}
L1adca5d:;
ecx=M32(ebp,8);
M32(esp,48)=esi;
x0=MV(ecx,0);
eax=M32(ecx,24);
MV(esp,128)=x0;
x0=MV(ecx,16);
MV(esp,144)=x0;
x0=MV(ecx,32);
MV(esp,112)=x0;
{u32 a=eax,b=0x4fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adcd87;}
L1adca92:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
eax=(esp+1080);
esp-=4;M32(esp,0)=eax;
CP(0x1adcaa2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(edi+148);
esp-=4;M32(esp,0)=0x1100u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12472);
esp-=4;M32(esp,0)=eax;
CP(0x1adcabe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(edi,7168));
esp=esp+0xcu;
M8(esp,26)=(u8)eax;
L1adcacb:;
edx=M32(esp,28);
L1adcacf:;
ecx=M32(esp,20);
L1adcad3:;
eax=M32(esp,36);
L1adcad7:;
{u32 a=M32(esp,76),b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adcb47;}
L1adcadd:;
eax=M32(esp,52);
edx=M32(ebp,16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adcb0f;}
L1adcae8:;
eax=0x4000u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1adcb01;}
L1adcaf2:;
eax=(ecx+ecx);
eax=(u16)eax;
M32(esp,20)=eax;
goto L1adcbab;
L1adcb01:;
eax=0x7fffu;
M32(esp,20)=eax;
goto L1adcbab;
L1adcb0f:;
ecx=M32(esp,32);
eax=eax-edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adcb19);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax+2048);
CP(0x1adcb26)g_esp=esp;eax=f_1ad5930(ecx,0);esp+=4;
esi=M32(esp,20);
edx=(u16)eax;
ecx=(u32)(i32)(i16)(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*ecx;
eax=eax*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(u16)edx;
M32(esp,20)=eax;
goto L1adcbab;
L1adcb47:;
ecx=M32(esp,84);
esi=eax;
esi=esi-M32(esp,56);
eax=M32(ebp,16);
eax=eax-M32(esp,80);
ecx=ecx-M32(esp,80);
eax=eax*esi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adcb63);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(esp,56);
ecx=(u16)edx;
eax=eax+ecx;
eax=(u16)eax;
edx=(u32)(i32)(i16)(u16)eax;
M32(esp,20)=eax;
eax=M32(esp,56);
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adcb8e;}
L1adcb82:;
eax=(esi+ecx);
eax=(u16)eax;
M32(esp,20)=eax;
goto L1adcbab;
L1adcb8e:;
ecx=M32(esp,36);
eax=ecx;
eax=eax-esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adcba7;}
L1adcb9a:;
eax=ecx;
eax=eax-esi;
eax=(u16)eax;
M32(esp,20)=eax;
goto L1adcbab;
L1adcba7:;
eax=M32(esp,20);
L1adcbab:;
esi=0;
{u32 a=M32(edi,4580),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adcc17;}
L1adcbb5:;
{u32 a=M32(esp+esi*4,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adcbc9;}
L1adcbbf:;
eax=M16(esp+esi*2,184);
goto L1adcbcc;
L1adcbc9:;
eax=(u16)eax;
L1adcbcc:;
edx=M32(esp+esi*4,1048);
eax=(u32)(i32)(i16)eax;
ecx=(u16)edx;
ecx=ecx*eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x7fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adcbf3;}
L1adcbec:;
eax=0x7fffffu;
goto L1adcc00;
L1adcbf3:;
{u32 a=eax,b=0xff800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xff800000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1adcc00:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp+esi*4,168)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,20);
{u32 a=esi,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adcbb5;}
L1adcc17:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,1064));
ecx=(edi+7168);
{u32 t=M32(edi,4580);esp-=4;M32(esp,0)=t;}
M8(ecx,0)=(u8)eax;
edx=(esp+172);
eax=0;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+4736);
SG(eax);CP(0x1adcc49)g_esp=esp;eax=f_1ae3630(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(edi,4580);
esp=esp+0xcu;
esi=0;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adcca8;}
L1adcc5a:;

L1adcc60:;
eax=(u32)(i32)(i8)M8(ecx+edi,4736);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adcc60;}
L1adcc72:;
x1=v_d(M32(0x398f780u,0));
eax=0;

L1adcc80:;
x0=v_d(M32(esp+eax*4,168));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esp+eax*4,320)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adcc80;}
L1adcc9e:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1adc642;
L1adcca8:;
eax=M32(esp,40);
esi=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1adc642;
L1adccb4:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adc88d;}
L1adccbf:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adcccc;}
L1adccc3:;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adc88d;}
L1adcccc:;
esi=M32(ebp,8);
x0=MV(esp,128);
x1=MV(esp,112);
MV(esi,0)=x0;
x0=MV(esp,144);
MV(esi,16)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
MV(esi,32)=x1;
{u32 a=eax,b=0x4fbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1adcd9b;}
L1adcd03:;
esp-=4;M32(esp,0)=eax;
eax=(esp+1076);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1adcd13)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+12464);
esp-=4;M32(esp,0)=0x1100u;
esp-=4;M32(esp,0)=eax;
eax=(edi+148);
esp-=4;M32(esp,0)=eax;
CP(0x1adcd2f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,38));
esp=esp+0xcu;
M8(edi,7168)=(u8)eax;
goto L1adc890;
L1adcd41:;
eax=M32(edi,4580);
M32(edi,4664)=0x0u;
eax=M32(esp+eax*4,544);
M32(edi,4544)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4765));
M8(edi,4541)=(u8)eax;
{u32 a=M32(esi,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(esi,20);
ecx=ecx-eax;
eax=M32(esp,100);
ecx=ecx+0x6u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adcd87:;
esp-=4;M32(esp,0)=0x119u;
edx=0x3905e68u;
ecx=0x3905ef4u;
SG(ebx);SG(esi);SG(edi);CP(0x1adcd9b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adcd9b);
L1adcd9b:;
esp-=4;M32(esp,0)=0xfbu;
edx=0x3905e68u;
ecx=0x3905ec4u;
SG(ebx);SG(esi);SG(edi);CP(0x1adcdaf)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adcdaf);
}
u32 f_1adcdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1adcdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
esi=M32(ebx,4576);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adcde4;}
L1adcdd2:;
eax=M32(ebx,4560);
{u32 a=eax,b=M32(ebx,4556);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adcfbe;}
L1adcde4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1adce0d;}
L1adcde8:;
eax=edx*0x3e8u;
ecx=(ebx+5776);
edx=M32(ebx,4556);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1adce02)g_esp=esp;eax=f_1adf250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
goto L1adcfbe;
L1adce0d:;
eax=M32(ebx,4580);
eax=(eax+eax*4);
edi=(eax*2+5);
esi=esi*edi;
ecx=edi;
ecx=ecx*edx;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
eax=ecx;
if(((i32)fa>(i32)fb)){eax=esi;}
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
ecx=(esi-0x1u);
edx=esp;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adce78;}
L1adce45:;
esi=0xffff8000u;

L1adce50:;
eax=S_rr(MF(ebx+ecx*4,7180));
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adce67;}
L1adce60:;
eax=0x7fffu;
goto L1adce6f;
L1adce67:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
L1adce6f:;
M16(edx+ecx*2,0)=(u16)eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1adce50;}
L1adce78:;
eax=0x12cu;
esp=(esp-eax)&0xfffffff0u;
eax=(u32)(i32)(i16)M16(ebx,4576);
esi=esp;
edx=eax*0x3e8u;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4556);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);CP(0x1adcea0)g_esp=esp;eax=f_1adf250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
esp=esp+0x8u;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(ebx,4556);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ebx=ebx*edi;
eax=(ebx+ebx);
esp=(esp-eax)&0xfffffff0u;
edi=esp;
ecx=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1adced7)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*0x3e8u;
esp-=4;M32(esp,0)=0x1u;
esi=(edx+5776);
edx=M32(edx,4556);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1adcefd)g_esp=esp;eax=f_1adf250(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0xcu,0);
edx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1adcf0e)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x18u,0);
esp=esp+0x18u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adcfbb;}
L1adcf22:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adcf90;}
L1adcf27:;
edx=(ebx-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=M32(ebp-0x8u,0);
edx=(edx+ecx*2);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(ebx+7176);
esi=(esi+ecx*4);
ecx=(ecx+eax*4);
L1adcf43:;
eax=(u32)(i32)(i16)M16(edx,4);
esi=(esi-0x10u);
edx=(edx-0x8u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,20)=x0[0];
eax=(u32)(i32)(i16)M16(edx,10);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,16)=x0[0];
eax=(u32)(i32)(i16)M16(edx,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,12)=x0[0];
eax=(u32)(i32)(i16)M16(edx,6);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi,8)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1adcf43;}
L1adcf8e:;
goto L1adcf93;
L1adcf90:;
ebx=M32(ebp-0x8u,0);
L1adcf93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1adcfbe;}
L1adcf97:;
edx=(ebx+7180);
ebx=M32(ebp-0xcu,0);
edx=(edx+ecx*4);
L1adcfa3:;
eax=(u32)(i32)(i16)M16(ebx+ecx*2,0);
edx=(edx-0x4u);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,4)=x0[0];
if(!((i32)(fa-fb)<0)){goto L1adcfa3;}
L1adcfbb:;
ebx=M32(ebp-0x8u,0);
L1adcfbe:;
eax=M32(ebx,4556);
M32(ebx,4560)=eax;
eax=M32(ebp-0x4u,0);
esp=(ebp-0x24u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1adcfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1adcfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp,8)=ebx;
{u32 a=ecx,b=M32(esi,4612);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add0d2;}
L1adcfff:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add01c;}
L1add004:;
{u32 a=ecx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add01c;}
L1add009:;
{u32 a=ecx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add01c;}
L1add00e:;
{u32 a=ecx,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffffff99u;
if((fa!=fb)){ebx=eax;}
M32(ebp,8)=ebx;
L1add01c:;
edx=(u32)(i32)(i16)(u16)edi;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1add073;}
L1add027:;
eax=0;
M32(esi,5744)=0x1u;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,4580)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*edx;
M32(esi,4584)=eax;
eax=(edx*8);
eax=eax-edx;
edx=0x29d10f4u;
eax=eax+eax;
{u32 a=M32(esi,4576),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4548)=eax;
eax=0x29d10c4u;
if((fa==fb)){eax=edx;}
goto L1add0bc;
L1add073:;
eax=0xcccccccdu;
M32(esi,4580)=0x4u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esi,5744)=edx;
edx=M32(ebp-0x4u,0);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4584)=eax;
eax=(edx+edx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0x29d10d0u;
{u32 a=M32(esi,4576),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4548)=eax;
eax=0x29d10b8u;
if((fa!=fb)){eax=edx;}
L1add0bc:;
M32(esi,4688)=eax;
M32(esi,4612)=ecx;
M32(esi,4608)=0x0u;
L1add0d2:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add0e5;}
L1add0d7:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add0e5;}
L1add0dc:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add2b0;}
L1add0e5:;
edx=M32(esi,4580);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add0f9;}
L1add0f0:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add2c4;}
L1add0f9:;
{u32 a=M32(esi,4576),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add296;}
L1add105:;
esp-=4;M32(esp,0)=0x1120u;
x0=(V){0,0,0,0};
eax=(esi+148);
esp-=4;M32(esp,0)=0x0u;
M64(esi,7168)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M32(esi,7176)=0x0u;
CP(0x1add12d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
esp=esp+0xcu;
M64(esi,16)=v_lo64(x0);
edx=M32(esi,4580);
M32(esi,5740)=0x0u;
M32(esi,5748)=0x0u;
M32(esi,4608)=0x0u;
M32(esi,4544)=0x64u;
M32(esi,4664)=0x1u;
M8(esi,7168)=0xau;
M32(esi,4476)=0x64u;
M32(esi,4492)=0x10000u;
M8(esi,4541)=0x0u;
M32(esi,4576)=edi;
ecx=(u16)edx;
eax=(u16)edx;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add240;}
L1add1a7:;
eax=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0x29d10b8u;
M32(ebp-0x4u,0)=eax;
ecx=0x29d10f4u;
if((fa==fb)){ecx=ebx;}
ebx=edi;
M32(esi,4688)=ecx;
L1add1c4:;
eax=0x29d0b34u;
ecx=0xau;
L1add1ce:;
M32(esi,4640)=ecx;
M32(esi,4692)=eax;
eax=(edi+edi*4);
M32(esi,4588)=eax;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
M32(esi,4584)=ecx;
ecx=(u32)(i32)(i16)(u16)edi;
edi=0xeu;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,4592)=eax;
eax=(ecx+ecx);
M32(esi,4596)=eax;
eax=(ecx+ecx*8);
eax=eax+eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4552)=eax;
eax=0x18u;
if((fa!=fb)){eax=edi;}
eax=eax*ecx;
M32(esi,4548)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add278;}
L1add234:;
M32(esi,4684)=0x29cdd50u;
goto L1add293;
L1add240:;
M32(ebp-0x4u,0)=eax;
ebx=edi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add256;}
L1add24a:;
M32(esi,4688)=0x29d10d0u;
goto L1add260;
L1add256:;
M32(esi,4688)=0x29d10c4u;
L1add260:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1add1c4;}
L1add269:;
eax=0x29d1130u;
ecx=0x10u;
goto L1add1ce;
L1add278:;
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add289;}
L1add27d:;
M32(esi,4684)=0x29cdd58u;
goto L1add293;
L1add289:;
M32(esi,4684)=0x29cdd4cu;
L1add293:;
ebx=M32(ebp,8);
L1add296:;
eax=M32(esi,4588);
eax=eax*edx;
{u32 a=eax,b=M32(esi,4584);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add2d8;}
L1add2a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1add2b0:;
esp-=4;M32(esp,0)=0xf1u;
edx=0x3906080u;
ecx=0x39060d0u;
SG(ebx);SG(esi);SG(edi);CP(0x1add2c4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add2c4);
L1add2c4:;
esp-=4;M32(esp,0)=0xf2u;
edx=0x3906080u;
ecx=0x3905fc8u;
SG(ebx);SG(esi);SG(edi);CP(0x1add2d8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add2d8);
L1add2d8:;
esp-=4;M32(esp,0)=0x12eu;
edx=0x3906080u;
ecx=0x3906018u;
SG(ebx);SG(esi);SG(edi);CP(0x1add2ec)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add2ec);
}
u32 f_1add2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1add2f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1add557;}
L1add2fd:;
eax=M32(esi,4576);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add352;}
L1add309:;
ecx=0;
M32(esi,4644)=0x0u;
M32(esi,4652)=0xcccdu;
ebx=(eax+eax*2);
M32(esi,4636)=0xcu;
M32(esi,4628)=0x1u;
M32(esi,4632)=0x0u;
edi=(ecx+6);
M32(esi,4660)=0x2u;
goto L1add4ff;
L1add352:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add3a0;}
L1add357:;
ecx=0;
M32(esi,4644)=0x1u;
M32(esi,4652)=0xc28fu;
ebx=(eax+eax*4);
M32(esi,4636)=0xeu;
M32(esi,4628)=0x1u;
M32(esi,4632)=0x0u;
edi=(ecx+8);
M32(esi,4660)=0x3u;
goto L1add4ff;
L1add3a0:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add3ee;}
L1add3a5:;
ecx=0;
M32(esi,4644)=0x0u;
M32(esi,4652)=0xcccdu;
ebx=(eax+eax*2);
M32(esi,4636)=0xcu;
M32(esi,4628)=0x2u;
M32(esi,4632)=0x0u;
edi=(ecx+6);
M32(esi,4660)=0x2u;
goto L1add4ff;
L1add3ee:;
ebx=(eax+eax*4);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add43c;}
L1add3f6:;
ecx=0;
M32(esi,4644)=0x1u;
M32(esi,4652)=0xc28fu;
M32(esi,4636)=0xeu;
M32(esi,4628)=0x2u;
M32(esi,4632)=0x0u;
edi=(ecx+8);
M32(esi,4660)=0x4u;
goto L1add4ff;
L1add43c:;
ecx=eax*0x3d7u;
M32(esi,4632)=0x1u;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add48a;}
L1add451:;
M32(esi,4644)=0x1u;
edi=0xau;
M32(esi,4652)=0xbd71u;
M32(esi,4636)=0x10u;
M32(esi,4628)=0x2u;
M32(esi,4660)=0x6u;
goto L1add4ff;
L1add48a:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add4c8;}
L1add48f:;
M32(esi,4644)=0x1u;
edi=0xcu;
M32(esi,4652)=0xb852u;
M32(esi,4636)=0x14u;
M32(esi,4628)=0x3u;
M32(esi,4660)=0x8u;
goto L1add4ff;
L1add4c8:;
M32(esi,4644)=0x2u;
edi=0x10u;
M32(esi,4652)=0xb333u;
M32(esi,4636)=0x18u;
M32(esi,4628)=0x4u;
M32(esi,4660)=0x10u;
L1add4ff:;
M32(esi,4600)=ebx;
eax=(eax+eax*4);
M32(esi,4672)=ecx;
ecx=M32(esi,4640);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4624)=edx;
if(((i32)fa<(i32)fb)){ecx=edi;}
edi=M32(esi,4600);
M32(esi,4648)=ecx;
ebx=M32(esp,0);esp+=4;
eax=(eax+edi*2);
M32(esi,4604)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1add56b;}
L1add53a:;
{u32 a=M32(esi,4672),b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1add57f;}
L1add546:;
{u32 a=edi,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(((i32)fa>(i32)fb)){goto L1add593;}
L1add54d:;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1add5a7;}
L1add554:;
eax=0;
esp+=4;return eax;
L1add557:;
esp-=4;M32(esp,0)=0x13bu;
edx=0x3906080u;
ecx=0x3906110u;
SG(ebx);SG(esi);SG(edi);CP(0x1add56b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add56b);
L1add56b:;
esp-=4;M32(esp,0)=0x189u;
edx=0x3906080u;
ecx=0x3906148u;
SG(ebx);SG(esi);SG(edi);CP(0x1add57f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add57f);
L1add57f:;
esp-=4;M32(esp,0)=0x18cu;
edx=0x3906080u;
ecx=0x3905f60u;
SG(ebx);SG(esi);SG(edi);CP(0x1add593)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add593);
L1add593:;
esp-=4;M32(esp,0)=0x18du;
edx=0x3906080u;
ecx=0x3905f90u;
SG(ebx);SG(esi);SG(edi);CP(0x1add5a7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add5a7);
L1add5a7:;
esp-=4;M32(esp,0)=0x18eu;
edx=0x3906080u;
ecx=0x3905f20u;
SG(ebx);SG(esi);SG(edi);CP(0x1add5bb)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1add5bb);
}
u32 f_1add5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1add5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1add5e6;}
L1add5d5:;
eax=M32(ebp,8);
esi=(eax*8+1525);
esi=esi+eax;
esi=(ecx+esi*4);
goto L1add5ec;
L1add5e6:;
esi=(ecx+4736);
L1add5ec:;
ecx=(u32)(i32)(i8)M8(esi,29);
eax=(u32)(i32)(i8)M8(esi,30);
M32(ebp,12)=esi;
edx=(eax+ecx*2);
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1addbc3;}
L1add603:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1add617;}
L1add608:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1addbd4;}
L1add610:;
eax=0x29cdd6cu;
goto L1add61f;
L1add617:;
edx=edx+0xfffffffeu;
eax=0x29cdd78u;
L1add61f:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1add629)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
edx=(u32)(i32)(i8)M8(esi,0);
esp=esp+0x8u;
{u32 a=M32(ebp,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add63c;}
L1add635:;
eax=0x29d1b7cu;
goto L1add662;
L1add63c:;
eax=(u32)(i32)(i8)M8(esi,29);
ecx=ebx;
esp-=4;M32(esp,0)=0x8u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax*8+0x29d1b64u);
esp-=4;M32(esp,0)=eax;
CP(0x1add654)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
edx=(u32)(i32)(i8)M8(esi,0);
esp=esp+0x8u;
edx=edx&0x7u;
eax=0x29cdd50u;
L1add662:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1add66c)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
edi=0x1u;
esp=esp+0x8u;
{u32 a=M32(eax,4580),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1add6d9;}
L1add67f:;

L1add680:;
ecx=M32(ebx,28);
edx=ecx;
esi=(u32)(i32)(i8)M8(edi+esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add6b4;}
L1add690:;
eax=M8(esi+0x29d1b7bu,0);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(esi+0x29d1b7bu,0);
eax=M8(esi+0x29d1b7cu,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1add6c0;
L1add6b4:;
eax=M8(esi+0x29d1b7cu,0);
eax=eax*edx;
ecx=ecx-eax;
L1add6c0:;
M32(ebx,28)=ecx;
ecx=ebx;
CP(0x1add6ca)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebp,12);
{u32 a=edi,b=M32(eax,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1add680;}
L1add6d9:;
ecx=M32(eax,4692);
edi=(ebx+28);
edx=(u32)(i32)(i8)M8(esi,29);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u32)(i32)(i16)M16(ecx,0);
edx=edx*eax;
eax=(u32)(i32)(i8)M8(esi,8);
edx=edx+M32(ecx,16);
ecx=M32(edi,0);
edx=edx+eax;
M32(ebp-0xcu,0)=ecx;
{u32 t=(ebp-0xcu);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add725;}
L1add707:;
eax=M8(edx-0x1u,0);
eax=eax*M32(ebp-0xcu,0);
ecx=ecx-eax;
eax=edx;
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(eax-0x1u,0);
eax=M8(eax,0);
ecx=ecx-eax;
ecx=ecx*M32(ebp-0xcu,0);
goto L1add72e;
L1add725:;
eax=M8(edx,0);
eax=eax*M32(ebp-0xcu,0);
ecx=ecx-eax;
L1add72e:;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1add737)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
edx=(ebp-0x28u);
ecx=M32(eax,4692);
eax=(u32)(i32)(i8)M8(esi,8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x1add754)g_esp=esp;eax=f_1ae5b40(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)M16(edx,2);
{u32 a=ecx,b=M32(eax,4640);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addbe5;}
L1add76d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add8e9;}
L1add775:;
eax=(esi+9);
M32(ebp-0xcu,0)=eax;
ecx=(ebp-0x48u);
eax=0xfffffff7u;
M32(ebp-0x10u,0)=ecx;
eax=eax-esi;
M32(ebp-0x18u,0)=eax;

L1add790:;
esi=M32(ebp-0xcu,0);
ecx=M16(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1add810;}
L1add79c:;
esi=(u32)(i32)(i16)(u16)ecx;
esi=esi+M32(edx,28);
ecx=M32(edi,0);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M8(esi,7);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esi,8);
ecx=M8(esi,7);
ecx=ecx-eax;
ecx=ecx*edx;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1add7cb)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0xcu,0);
edx=(u32)(i32)(i8)M8(eax,0);
eax=M32(edi,0);
esi=eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1add804;}
L1add7dd:;
ecx=M8(edx+0x29cdd6bu,0);
ecx=ecx*esi;
eax=eax-ecx;
{u32 t=(ebx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edx+0x29cdd6bu,0);
ecx=M8(edx+0x29cdd6cu,0);
eax=eax-ecx;
eax=eax*esi;
goto L1add8b2;
L1add804:;
ecx=M8(edx+0x29cdd6cu,0);
goto L1add8ad;
L1add810:;
edx=M32(edx,28);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x14u,0)=edx;
{u8 a=(u8)eax,b=0xfcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L1add87b;}
L1add81d:;
eax=M32(ebp-0x14u,0);
edx=M32(edi,0);
ecx=M8(ecx+eax,0);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*eax;
edx=edx-ecx;
ecx=ebx;
M32(edi,0)=edx;
CP(0x1add839)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=(u32)(i32)(i8)M8(esi,0);
edx=0xfffffffcu;
edx=edx-eax;
eax=M32(edi,0);
esi=eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add872;}
L1add84e:;
ecx=M8(edx+0x29cdd6fu,0);
ecx=ecx*esi;
eax=eax-ecx;
{u32 t=(ebx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edx+0x29cdd6fu,0);
ecx=M8(edx+0x29cdd70u,0);
eax=eax-ecx;
eax=eax*esi;
goto L1add8b2;
L1add872:;
ecx=M8(edx+0x29cdd70u,0);
goto L1add8ad;
L1add87b:;
edx=edx+ecx;
ecx=(u32)(i32)(i8)(u8)eax;
eax=M32(edi,0);
ecx=ecx+0x4u;
esi=eax;
edx=edx+ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add8aa;}
L1add890:;
ecx=M8(edx-0x1u,0);
ecx=ecx*esi;
eax=eax-ecx;
{u32 t=(ebx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edx-0x1u,0);
ecx=M8(edx,0);
eax=eax-ecx;
eax=eax*esi;
goto L1add8b2;
L1add8aa:;
ecx=M8(edx,0);
L1add8ad:;
ecx=ecx*esi;
eax=eax-ecx;
L1add8b2:;
ecx=edi;
M32(ecx,0)=eax;
ecx=ebx;
CP(0x1add8bd)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
edx=M32(eax,4692);
ecx=ecx+M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)M16(edx,2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){goto L1add790;}
L1add8e3:;
esi=M32(ebp,12);
eax=M32(ebp-0x8u,0);
L1add8e9:;
{u32 a=M32(eax,4580),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add943;}
L1add8f2:;
ecx=M32(edi,0);
edx=ecx;
eax=(u32)(i32)(i8)M8(esi,31);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1add92b;}
L1add904:;
eax=M8(eax+0x29cdd5fu,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(eax+0x29cdd5fu,0);
eax=M8(eax+0x29cdd60u,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1add937;
L1add92b:;
eax=M8(eax+0x29cdd60u,0);
eax=eax*edx;
ecx=ecx-eax;
L1add937:;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1add940)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
L1add943:;
{u8 a=M8(esi,29),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addb59;}
L1add94d:;
{u32 a=M32(ebp,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add98e;}
L1add953:;
{u32 a=M32(eax,5768),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1add98e;}
L1add95c:;
eax=(u32)(i32)(i16)M16(eax,5772);
ecx=(u32)(i32)(i16)M16(esi,26);
ecx=ecx-eax;
eax=(ecx+8);
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1add97b;}
L1add971:;
edx=(ecx+9);
ecx=0x29d10f8u;
goto L1add9d8;
L1add97b:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x29d10f8u;
edx=0;
ecx=ebx;
CP(0x1add98b)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
L1add98e:;
eax=M32(ebp-0x8u,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x29d1110u;
esi=M32(eax,4576);
eax=M32(ebp,12);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)M16(eax,26);
M32(ebp-0x18u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1add9ad);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
edx=edi;
CP(0x1add9b8)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
edx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=(u32)(i32)(i16)(u16)edi;
edi=(ebx+28);
esi=(u32)(i32)(i16)(u16)esi;
esi=esi*eax;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,4684);
edx=edx-esi;
esi=M32(ebp,12);
L1add9d8:;
eax=ebx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1add9e4)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=(eax&0xffff0000u)|(u16)(M16(esi,26));
M16(ecx,5772)=(u16)eax;
eax=M32(ecx,4688);
ecx=(u32)(i32)(i8)M8(esi,28);
edx=M32(edi,0);
eax=eax+ecx;
M32(ebp,12)=edx;
{u32 t=(ebp+12);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adda30;}
L1adda11:;
eax=M8(eax-0x1u,0);
eax=eax*M32(ebp,12);
edx=edx-eax;
eax=M32(ebp-0x18u,0);
{u32 t=(ebx+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M8(eax-0x1u,0);
eax=M8(eax,0);
edx=edx-eax;
edx=edx*M32(ebp,12);
goto L1adda39;
L1adda30:;
eax=M8(eax,0);
eax=eax*M32(ebp,12);
edx=edx-eax;
L1adda39:;
ecx=ebx;
M32(edi,0)=edx;
CP(0x1adda42)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ecx=M32(edi,0);
edx=ecx;
eax=(u32)(i32)(i8)M8(esi,32);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adda7b;}
L1adda54:;
eax=M8(eax+0x29d117bu,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp,12);
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(eax+0x29d117bu,0);
eax=M8(eax+0x29d117cu,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1adda87;
L1adda7b:;
eax=M8(eax+0x29d117cu,0);
eax=eax*edx;
ecx=ecx-eax;
L1adda87:;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1adda90)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x8u,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(eax,4580),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1addb05;}
L1addaa0:;
eax=(u32)(i32)(i8)M8(esi,32);
ecx=(u32)(i32)(i8)M8(esi+ecx,4);
edx=M32(edi,0);
M32(ebp,12)=edx;
eax=M32(eax*4+0x29d1970u,0);
{u32 t=(ebp+12);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1addae1;}
L1addac2:;
eax=M8(eax-0x1u,0);
eax=eax*M32(ebp,12);
edx=edx-eax;
{u32 t=(ebx+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x18u,0);
eax=M8(edx,0);
edx=M8(edx-0x1u,0);
edx=edx-eax;
edx=edx*M32(ebp,12);
goto L1addaea;
L1addae1:;
eax=M8(eax,0);
eax=eax*M32(ebp,12);
edx=edx-eax;
L1addaea:;
ecx=ebx;
M32(edi,0)=edx;
CP(0x1addaf3)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(eax,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1addaa0;}
L1addb05:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addb59;}
L1addb0b:;
ecx=M32(edi,0);
edx=ecx;
eax=(u32)(i32)(i8)M8(esi,33);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1addb44;}
L1addb1d:;
eax=M8(eax+0x29cdd67u,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp,12);
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(eax+0x29cdd67u,0);
eax=M8(eax+0x29cdd68u,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1addb50;
L1addb44:;
eax=M8(eax+0x29cdd68u,0);
eax=eax*edx;
ecx=ecx-eax;
L1addb50:;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1addb59)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
L1addb59:;
ecx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i8)M8(esi,29);
M32(ecx,5768)=eax;
edx=(u32)(i32)(i8)M8(esi,34);
ecx=M32(edi,0);
esi=ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1addba7;}
L1addb75:;
eax=M8(edx+0x29cdd4bu,0);
eax=eax*esi;
ecx=ecx-eax;
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edx+0x29cdd4bu,0);
eax=M8(edx+0x29cdd4cu,0);
ecx=ecx-eax;
ecx=ecx*esi;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1addba0)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1addba7:;
eax=M8(edx+0x29cdd4cu,0);
eax=eax*esi;
ecx=ecx-eax;
M32(edi,0)=ecx;
ecx=ebx;
CP(0x1addbbc)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1addbc3:;
esp-=4;M32(esp,0)=0x3bu;
edx=0x3906208u;
ecx=0x3906198u;
SG(ebx);SG(esi);SG(edi);CP(0x1addbd4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addbd4);
L1addbd4:;
esp-=4;M32(esp,0)=0x3cu;
edx=0x3906208u;
ecx=0x39061ccu;
SG(ebx);SG(esi);SG(edi);CP(0x1addbe5)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addbe5);
L1addbe5:;
esp-=4;M32(esp,0)=0x5du;
edx=0x3906208u;
ecx=0x3906260u;
SG(ebx);SG(esi);SG(edi);CP(0x1addbf6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addbf6);
}
u32 f_1addc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1addc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
eax=(u32)(i32)(i8)M8(edi,2);
edx=(eax+eax*4);
eax=(u32)(i32)(i8)M8(edi,5);
edx=edx+eax;
{u32 a=edx,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1addd11;}
L1addc21:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x29cdd7cu;
CP(0x1addc2d)g_esp=esp;eax=f_1ad5610(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi;u32 r=a+1;edi=r;}

L1addc40:;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L1addd00;}
L1addc4b:;
{u8 a=M8(edi,0),b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L1addd22;}
L1addc54:;
ecx=M32(esi,28);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=(u32)(i32)(i8)(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L1addc87;}
L1addc63:;
eax=M8(ebx+0x29cdd97u,0);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(ebx+0x29cdd97u,0);
eax=M8(ebx+0x29cdd98u,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1addc93;
L1addc87:;
eax=M8(ebx+0x29cdd98u,0);
eax=eax*edx;
ecx=ecx-eax;
L1addc93:;
M32(esi,28)=ecx;
ecx=esi;
CP(0x1addc9d)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(esi,28);
edx=eax;
ebx=(u32)(i32)(i8)M8(edi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1addcd0;}
L1addcac:;
ecx=M8(ebx+0x29cdd9fu,0);
ecx=ecx*edx;
eax=eax-ecx;
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebx+0x29cdd9fu,0);
ecx=M8(ebx+0x29cdda0u,0);
eax=eax-ecx;
eax=eax*edx;
goto L1addcdc;
L1addcd0:;
ecx=M8(ebx+0x29cdda0u,0);
ecx=ecx*edx;
eax=eax-ecx;
L1addcdc:;
ecx=esi;
M32(esi,28)=eax;
CP(0x1addce6)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ecx=M32(ebp-0x4u,0);
edi=edi+0x3u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1addc40;}
L1addcf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1addd00:;
esp-=4;M32(esp,0)=0x2fu;
edx=0x39062a8u;
ecx=0x390631cu;
SG(ebx);SG(esi);SG(edi);CP(0x1addd11)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addd11);
L1addd11:;
esp-=4;M32(esp,0)=0x2cu;
edx=0x39062a8u;
ecx=0x3906300u;
SG(ebx);SG(esi);SG(edi);CP(0x1addd22)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addd22);
L1addd22:;
esp-=4;M32(esp,0)=0x30u;
edx=0x39062a8u;
ecx=0x3906340u;
SG(ebx);SG(esi);SG(edi);CP(0x1addd33)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addd33);
}
u32 f_1addd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1addd40:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x11a4u;
esp-=4;M32(esp,0)=0x0u;
esi=edx;
M64(edi,0)=v_lo64(x0);
eax=(edi+148);
MV(edi,16)=x0;
esp-=4;M32(esp,0)=eax;
M32(edi,32)=0x0u;
CP(0x1addd6c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1a8u;
eax=(edi+4668);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1addd7f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1368u;
eax=(edi+5096);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1addd92)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,5092)=esi;
ebx=0x1fu;
esi=0x3c0000u;
ecx=0x18u;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
esp=esp+0x24u;
ebx=ebx-eax;
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1adddbf;}
L1adddb3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1adddbd;}
L1adddb7:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
goto L1adddbf;
L1adddbd:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
L1adddbf:;
esi=esi&0x7fu;
M32(edi,4664)=0x1u;
ecx=0x80u;
ecx=ecx-esi;
ecx=ecx*esi;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x0u;
eax=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0xb3u;
eax=ecx*0xb3u;
ecx=0xfu;
ecx=ecx-ebx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+esi;
esi=(edi+36);
eax=eax+edx;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=esi;
M32(edi,8)=ecx;
M32(edi,12)=ecx;
CP(0x1adde11)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,92)=0x32u;
esp=esp+0xcu;
M32(esi,96)=0x19u;
eax=0;
M32(esi,100)=0x10u;
M32(esi,104)=0xcu;
M32(esi,60)=0x1388u;
M32(esi,76)=0x68db8u;
M32(esi,64)=0x9c4u;
M32(esi,80)=0xd1b71u;
M32(esi,68)=0x640u;
M32(esi,84)=0x147ae1u;
M32(esi,72)=0x4b0u;
M32(esi,88)=0x1b4e81u;
M32(esi,108)=0xfu;
edi=M32(esp,0);esp+=4;
M32(esi,40)=0x6400u;
M32(esi,44)=0x6400u;
M32(esi,48)=0x6400u;
M32(esi,52)=0x6400u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1addeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1addeb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1addfc6;}
L1addeb8:;
eax=M32(ecx,8);
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1addec2:;
{u32 a=eax,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1addec9:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1added0:;
{u32 a=eax,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1added7:;
{u32 a=eax,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1addede:;
{u32 a=eax,b=0xac44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addef0;}
L1addee5:;
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addfb5;}
L1addef0:;
eax=M32(ecx,20);
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf0c;}
L1addefa:;
{u32 a=eax,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf0c;}
L1addf01:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addfb5;}
L1addf0c:;
edx=M32(ecx,12);
{u32 a=edx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf2b;}
L1addf17:;
{u32 a=edx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf2b;}
L1addf1f:;
{u32 a=edx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addfb5;}
L1addf2b:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,16);
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf47;}
L1addf37:;
{u32 a=esi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf47;}
L1addf3f:;
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addfb5;}
L1addf47:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1addfb5;}
L1addf4b:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1addfb5;}
L1addf4f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1addfb5;}
L1addf53:;
eax=M32(ecx,24);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf6a;}
L1addf5b:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf6a;}
L1addf60:;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1addf6a;}
L1addf65:;
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1addfd7;}
L1addf6a:;
{u32 a=M32(ecx,32),b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade05f;}
L1addf74:;
{u32 a=M32(ecx,48),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade04e;}
L1addf7e:;
{u32 a=M32(ecx,52),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade03d;}
L1addf88:;
{u32 a=M32(ecx,40),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade02c;}
L1addf92:;
edx=M32(ecx,0);
eax=(edx-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade01b;}
L1addf9c:;
esi=M32(ecx,4);
eax=(esi-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ade00a;}
L1addfa7:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa>(i32)fb)){goto L1addfe8;}
L1addfac:;
{u32 a=M32(ecx,36),b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1addff9;}
L1addfb2:;
eax=0;
esp+=4;return eax;
L1addfb5:;
esp-=4;M32(esp,0)=0x3eu;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1addfc6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addfc6);
L1addfc6:;
esp-=4;M32(esp,0)=0x29u;
edx=0x39063a0u;
ecx=0x3906378u;
SG(ebx);SG(esi);SG(edi);CP(0x1addfd7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addfd7);
L1addfd7:;
esp-=4;M32(esp,0)=0x45u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1addfe8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addfe8);
L1addfe8:;
esp-=4;M32(esp,0)=0x61u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1addff9)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1addff9);
L1addff9:;
esp-=4;M32(esp,0)=0x65u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade00a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade00a);
L1ade00a:;
esp-=4;M32(esp,0)=0x5du;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade01b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade01b);
L1ade01b:;
esp-=4;M32(esp,0)=0x59u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade02c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade02c);
L1ade02c:;
esp-=4;M32(esp,0)=0x55u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade03d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade03d);
L1ade03d:;
esp-=4;M32(esp,0)=0x51u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade04e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade04e);
L1ade04e:;
esp-=4;M32(esp,0)=0x4du;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade05f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade05f);
L1ade05f:;
esp-=4;M32(esp,0)=0x49u;
edx=0x39063a0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade070)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade070);
}
u32 f_1ade080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ade080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
x0=(V){0,0,0,0};
ecx=M32(ebp,16);
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
M32(ebp-0x30u,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
eax=M32(ebp,12);
MV(ebp-0x50u,0)=x0;
M32(ebp-0x4u,0)=edi;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x14u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1ade0cc;}
L1ade0bb:;
{u32 a=ecx,b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade6a7;}
L1ade0c4:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=edi;
MV(eax,120)=x0;
L1ade0cc:;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
esi=edi;
ebx=esp;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade14b;}
L1ade0e4:;
edi=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi+0x2u;
ebx=ebx+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
L1ade0f2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x2u,0));
ebx=(ebx+16);
edx=(u32)(i32)(i8)(u8)ecx;
edi=(edi+4);
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){edx=eax;}
M32(ebx-0x18u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x5u,0));
edx=(u32)(i32)(i8)(u8)ecx;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){edx=eax;}
M32(ebx-0x14u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x4u,0));
edx=(u32)(i32)(i8)(u8)ecx;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){edx=eax;}
M32(ebx-0x10u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi-0x3u,0));
edx=(u32)(i32)(i8)(u8)ecx;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){edx=eax;}
M32(ebx-0xcu,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade0f2;}
L1ade145:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x4u,0);
L1ade14b:;
esi=(edi*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x8u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade27d;}
L1ade170:;
eax=M32(ebp-0x8u,0);
esi=(ebx+16);
eax=eax-ecx;
M32(ebp-0x1cu,0)=edi;
ebx=ecx;
M32(ebp-0x28u,0)=eax;
L1ade180:;
edx=(eax+ebx);
M32(ebx,0)=0x0u;
M32(ebp-0x2cu,0)=edx;

L1ade190:;
eax=0;
L1ade192:;
ecx=M32(esi+eax*8-0x10u,0);
ecx=ecx+M32(esi+eax*8-0xcu,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ade1ad;}
L1ade19f:;
M32(ebp+eax*4-0x50u,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade192;}
L1ade1a9:;
edi=0;
goto L1ade1b2;
L1ade1ad:;
edi=0x1u;
L1ade1b2:;
eax=0;
L1ade1b4:;
ecx=M32(ebp+eax*8-0x4cu,0);
ecx=ecx+M32(ebp+eax*8-0x50u,0);
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ade1cf;}
L1ade1c1:;
M32(ebp+eax*4-0x50u,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade1b4;}
L1ade1cb:;
eax=0;
goto L1ade1d4;
L1ade1cf:;
eax=0x1u;
L1ade1d4:;
edi=edi+eax;
eax=0;

L1ade1e0:;
ecx=M32(ebp+eax*8-0x4cu,0);
ecx=ecx+M32(ebp+eax*8-0x50u,0);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ade1fb;}
L1ade1ed:;
M32(ebp+eax*4-0x50u,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade1e0;}
L1ade1f7:;
eax=0;
goto L1ade200;
L1ade1fb:;
eax=0x1u;
L1ade200:;
edi=edi+eax;
ecx=0;
L1ade204:;
eax=M32(ebp+ecx*8-0x4cu,0);
eax=eax+M32(ebp+ecx*8-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ade220;}
L1ade211:;
M32(edx,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade204;}
L1ade21c:;
eax=0;
goto L1ade225;
L1ade220:;
eax=0x1u;
L1ade225:;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1ade26a;}
L1ade229:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=0x1u;
x0=MV(esi-0x10u,0);
edx=M32(ebp-0x2cu,0);
x1=v_d(ecx);
x0=S_psrad(x0,v_lo64(x1));
MV(esi-0x10u,0)=x0;
x0=MV(esi,0);
x0=S_psrad(x0,v_lo64(x1));
MV(esi,0)=x0;
x0=MV(esi,16);
x0=S_psrad(x0,v_lo64(x1));
MV(esi,16)=x0;
x0=MV(esi,32);
x0=S_psrad(x0,v_lo64(x1));
MV(esi,32)=x0;
goto L1ade190;
L1ade26a:;
eax=M32(ebp-0x28u,0);
esi=esi+0x40u;
ebx=ebx+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade180;}
L1ade27d:;
eax=M32(ebp-0x30u,0);
ecx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=0x7fffffffu;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=ecx;
edi=(eax+eax*8);
M32(ebp-0x2cu,0)=edi;
L1ade295:;
edx=M8(edi+ecx+0x29d1c64u,0);
eax=(ecx+ecx*8);
esi=(eax*2+0x29d1bc0u);
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade2de;}
L1ade2ae:;
edi=M32(ebp-0x10u,0);
ebx=eax;
ecx=M32(ebp-0x8u,0);
edi=edi-ecx;
L1ade2b8:;
{u32 a=M32(edi+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ade2c3;}
L1ade2be:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
goto L1ade2c8;
L1ade2c3:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,0));
L1ade2c8:;
eax=(u8)eax;
ecx=ecx+0x4u;
edx=edx+eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade2b8;}
L1ade2d5:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x20u,0);
edi=M32(ebp-0x2cu,0);
L1ade2de:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>=(i32)fb)){eax=M32(ebp-0xcu,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
if(((i32)fa>=(i32)fb)){edx=ebx;}
ebx=edx;
M32(ebp-0x20u,0)=ebx;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade295;}
L1ade2fc:;
esi=M32(ebp-0x18u,0);
ecx=M32(esi,28);
ebx=(esi+28);
edx=ecx;
M32(ebp-0x28u,0)=ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade33b;}
L1ade311:;
eax=M8(edi+eax+0x29d1babu,0);
eax=eax*edx;
ecx=ecx-eax;
eax=M32(ebp-0xcu,0);
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edi+eax+0x29d1babu,0);
eax=M8(edi+eax+0x29d1bacu,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1ade348;
L1ade33b:;
eax=M8(edi+eax+0x29d1bacu,0);
eax=eax*edx;
ecx=ecx-eax;
L1ade348:;
M32(ebx,0)=ecx;
ecx=esi;
CP(0x1ade351)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
eax=(eax+eax*8);
edi=(eax*2+0x29d1c78u);
M32(ebp-0x2cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade5cd;}
L1ade36c:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
ecx=ecx-eax;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=edx;

L1ade380:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade3ba;}
L1ade385:;
eax=M32(eax+ecx,0);
edi=edi+eax;
ecx=M32(ebx,0);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade3b2;}
L1ade395:;
eax=M8(edi-0x1u,0);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi,0);
ecx=M8(edi-0x1u,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1ade456;
L1ade3b2:;
eax=M8(edi,0);
goto L1ade451;
L1ade3ba:;
ecx=M32(ebx,0);
edx=ecx;
eax=M8(edi,16);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi,17);
ecx=M8(edi,16);
ecx=ecx-eax;
ecx=ecx*edx;
M32(ebx,0)=ecx;
ecx=esi;
CP(0x1ade3e3)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0xcu,0);
edi=0;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade412;}
L1ade3ef:;

L1ade3f0:;
ecx=M32(ebx,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+eax;
ecx=ecx-eax;
M32(ebx,0)=eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
CP(0x1ade407)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade3f0;}
L1ade412:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(ebx,0);
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=M32(eax+edi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade44a;}
L1ade426:;
eax=M8(edi+0x29d1d19u,0);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi+0x29d1d1au,0);
ecx=M8(edi+0x29d1d19u,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1ade456;
L1ade44a:;
eax=M8(edi+0x29d1d1au,0);
L1ade451:;
eax=eax*edx;
ecx=ecx-eax;
L1ade456:;
eax=ebx;
M32(eax,0)=ecx;
ecx=esi;
CP(0x1ade461)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x1cu,0);
eax=eax+0x4u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1ade380;}
L1ade47a:;
ebx=M32(ebp-0x24u,0);
edi=0;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1ade485:;
{u32 a=M32(ecx+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ade49a;}
L1ade48b:;
edx=ebx;
ecx=esi;
CP(0x1ade494)g_esp=esp;eax=f_1ae5c00(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1ade49a:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x40u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade485;}
L1ade4a2:;
ecx=M32(ebp-0x14u,0);
ebx=(esi+28);
edx=M32(ebp-0x4u,0);
eax=0;
edi=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x2cu,0)=eax;

L1ade4c0:;
eax=M32(edi+eax*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade5b8;}
L1ade4cb:;
edi=(eax-0x1u);
eax=0;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=eax;
L1ade4d6:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,0));
eax=(u32)(i32)(i8)(u8)ebx;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(u8)eax;
{u8 a=(u8)ecx;u8 r=0-a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x28u,0);
eax=(u8)ecx;
if(((i8)fr<=0)){edx=eax;}
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u32)(i32)(i8)(u8)edx;
M32(ebp-0x24u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L1ade557;}
L1ade4fa:;

L1ade500:;
eax=M32(ebx,0);
ecx=edi;
esi=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1ade537;}
L1ade510:;
ecx=M8(edx+0x29cdda7u,0);
ecx=ecx*esi;
eax=eax-ecx;
ecx=M32(ebp-0x18u,0);
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edx+0x29cdda7u,0);
ecx=M8(edx+0x29cdda8u,0);
eax=eax-ecx;
eax=eax*esi;
goto L1ade543;
L1ade537:;
ecx=M8(edx+0x29cdda8u,0);
ecx=ecx*esi;
eax=eax-ecx;
L1ade543:;
esi=M32(ebp-0x18u,0);
ecx=esi;
M32(ebx,0)=eax;
CP(0x1ade54f)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ade500;}
L1ade557:;
ecx=M32(ebx,0);
edi=ecx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1ade587;}
L1ade563:;
eax=M8(edx+0x29cdda7u,0);
eax=eax*edi;
ecx=ecx-eax;
{u32 t=(esi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(edx+0x29cdda7u,0);
eax=M8(edx+0x29cdda8u,0);
ecx=ecx-eax;
ecx=ecx*edi;
goto L1ade593;
L1ade587:;
eax=M8(edx+0x29cdda8u,0);
eax=eax*edi;
ecx=ecx-eax;
L1ade593:;
M32(ebx,0)=ecx;
ecx=esi;
CP(0x1ade59c)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade4d6;}
L1ade5b2:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0x10u,0);
L1ade5b8:;
eax=M32(ebp-0x2cu,0);
ecx=ecx+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade4c0;}
L1ade5cd:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp,8);
M8(ebp-0x3u,0)=0x0u;
eax=(eax+ecx*2);
ecx=M32(ebp,16);
eax=(u32)(i32)(i16)eax;
ecx=ecx+0x8u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
edx=(eax*8);
edx=edx-eax;
eax=0;
edx=edx+0x29d1f08u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade69d;}
L1ade606:;
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade68c;}
L1ade610:;
ecx=ecx&0x1fu;
eax=0x6u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=0;
M32(ebp,16)=eax;
L1ade628:;
ecx=M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ade67d;}
L1ade632:;
edi=M32(ebx,0);
edx=edi;
eax=(u32)(i32)(i8)(u8)ecx;
ecx=(ebp-0x4u);
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade667;}
L1ade64c:;
ecx=M8(ecx-0x1u,0);
eax=ecx;
eax=eax*edx;
edi=edi-eax;
eax=M32(ebp-0x2cu,0);
{u32 t=(esi+32),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(eax,0);
ecx=ecx-eax;
ecx=ecx*edx;
goto L1ade671;
L1ade667:;
eax=M8(ecx,0);
ecx=edi;
eax=eax*edx;
ecx=ecx-eax;
L1ade671:;
M32(ebx,0)=ecx;
ecx=esi;
CP(0x1ade67a)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp,16);
L1ade67d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade628;}
L1ade686:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x28u,0);
L1ade68c:;
{u32 t=(ebp-0x14u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ade606;}
L1ade69d:;
esp=(ebp-0x5cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ade6a7:;
esp-=4;M32(esp,0)=0x59u;
edx=0x39063f8u;
ecx=0x3906448u;
SG(ebx);SG(esi);SG(edi);CP(0x1ade6b8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ade6b8);
}
u32 f_1ade6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ade6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
esp-=4;M32(esp,0)=edi;
edi=0x1fu;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ade6e5;}
L1ade6dc:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=edi;
ebx=ebx-eax;
goto L1ade6ea;
L1ade6e5:;
ebx=0x20u;
L1ade6ea:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(u32)((i32)eax>>31);
ecx=ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax^edx;
M32(ebp-0x8u,0)=esi;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ade703;}
L1ade6fc:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edi=edi-eax;
goto L1ade708;
L1ade703:;
edi=0x20u;
L1ade708:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=edi;
esi=(u16)esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-edi;
ecx=eax;
M32(ebp-0x4u,0)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ade723);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx-M32(ebp,8);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esi=esi*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x8u,0);
eax=(u16)edx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
edx=edx+eax;
{u32 b=0x1du,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1ade7ad;}
L1ade762:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
eax=0x80000000u;
ecx=ebx;
esi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ade78c;}
L1ade778:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ade7a2;}
L1ade77c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
edi=M32(esp,0);esp+=4;
if(((i32)fa>=(i32)fb)){eax=edx;}
esi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ade78c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ade79d;}
L1ade790:;
edi=M32(esp,0);esp+=4;
eax=esi;
ecx=ebx;
esi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ade79d:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edx;}
L1ade7a2:;
edi=M32(esp,0);esp+=4;
ecx=ebx;
esi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ade7ad:;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ade7bf;}
L1ade7b2:;
ecx=ebx;
edi=M32(esp,0);esp+=4;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ade7bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ade7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ade7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,40);
eax=edx;
M32(ebp-0x8u,0)=eax;
ebx=ecx;
eax=eax+0xfffffffcu;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x10u,0)=eax;
esi=(edi+2);
M32(ebp,40)=edi;
eax=(esi+esi);
M32(ebp-0x20u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,8);
edx=esp;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade87a;}
L1ade809:;
eax=M32(ebp-0x8u,0);
edi=(ecx-0x4u);
ebx=M32(ebp-0x20u,0);
eax=eax-ecx;
ecx=M32(ebp-0x10u,0);
esi=edx;
ecx=ecx-edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
L1ade821:;
edx=(u32)(i32)(i16)M16(eax+edi,0);
eax=(u32)(i32)(i16)M16(edi,0);
ecx=(edx+eax);
edx=edx-eax;
eax=ecx;
ecx=ecx&0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M16(ecx+esi,0)=(u16)eax;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx&0x1u;
eax=eax+edx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ade854;}
L1ade84d:;
eax=0x7fffu;
goto L1ade861;
L1ade854:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ade861:;
M16(esi,0)=(u16)eax;
edi=edi+0x2u;
eax=M32(ebp-0x18u,0);
esi=esi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade821;}
L1ade872:;
ebx=M32(ebp-0x14u,0);
edx=esp;
edi=M32(ebp,40);
L1ade87a:;
ecx=M32(ebp-0x10u,0);
esi=(edi+edi);
eax=M32(ebx,4);
M32(ebp-0x18u,0)=esi;
M32(ecx,0)=eax;
eax=M32(ebx,8);
M32(edx,0)=eax;
eax=M32(esi+ecx,0);
M32(ebx,4)=eax;
eax=M32(esi+edx,0);
M32(ebx,8)=eax;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x1cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade90f;}
L1ade8b3:;
esi=M32(ebp-0x10u,0);
edi=ecx;
eax=M32(ebp-0x1cu,0);
esi=esi+0x2u;
ebx=M32(ebp,40);
eax=eax-ecx;
M32(ebp-0x20u,0)=eax;

L1ade8d0:;
eax=(u32)(i32)(i16)M16(esi-0x2u,0);
esi=(esi+2);
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
edi=(edi+2);
ecx=(eax+ecx*2);
eax=(u32)(i32)(i16)M16(esi,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u16)ecx;
M16(eax+edi-0x2u,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(esi-0x2u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
M16(edi-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade8d0;}
L1ade906:;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp,40);
esi=M32(ebp-0x18u,0);
L1ade90f:;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x4u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ecx=esp;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ade97c;}
L1ade929:;
esi=M32(ebp-0xcu,0);
edi=ecx;
eax=M32(ebp-0x4u,0);
esi=esi+0x2u;
ebx=M32(ebp,40);
eax=eax-ecx;
M32(ebp-0x20u,0)=eax;

L1ade940:;
eax=(u32)(i32)(i16)M16(esi-0x2u,0);
esi=(esi+2);
ecx=(u32)(i32)(i16)M16(esi-0x2u,0);
edi=(edi+2);
ecx=(eax+ecx*2);
eax=(u32)(i32)(i16)M16(esi,0);
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u16)ecx;
M16(eax+edi-0x2u,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(esi-0x2u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
M16(edi-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ade940;}
L1ade976:;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp,40);
L1ade97c:;
eax=M32(ebp,36);
edx=0x148u;
ecx=(u32)(i32)(i16)M16(ebp,28);
ecx=ecx*ecx;
M32(ebp-0x18u,0)=eax;
esi=(eax+eax*4);
eax=0x28fu;
esi=esi+esi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
edx=(u16)ecx;
edx=edx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
eax=(ebx+12);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=(ebp+36);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,28)=edx;
edx=M32(ebp-0x1cu,0);
CP(0x1ade9c5)g_esp=esp;eax=f_1ae6330(ecx,edx);esp+=4;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x28u,0);
ecx=(ebx+20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
M32(ebp-0x30u,0)=eax;
CP(0x1ade9de)g_esp=esp;eax=f_1ae6330(ecx,edx);esp+=4;
edx=(u32)(i32)(i16)M16(ebp,36);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=eax;
eax=0x258u;
esp-=4;M32(esp,0)=0x13u;
ecx=(ecx+edx*2);
ecx=ecx+edx;
edx=0x10000u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x4b0u;
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){eax=ecx;}
ecx=M32(ebp,24);
ecx=ecx-eax;
eax=0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x18u,0);
eax=(u16)eax;
M32(ebp-0x28u,0)=eax;
eax=(u32)(i32)(i16)eax;
esi=eax*0x258u;
eax=(edx+edx*2);
edx=(eax+0xd0000u);
M32(ebp-0x4u,0)=ecx;
M32(ebp,24)=eax;
esi=esi+0x7d0u;
M32(ebp,36)=esi;
CP(0x1adea47)g_esp=esp;eax=f_1ade6c0(ecx,edx);esp+=4;
ecx=M32(ebp,20);
edx=eax;
esp=esp+0x24u;
M32(ecx,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adeaa0;}
L1adea55:;
eax=M32(ebp,36);
M32(ecx,0)=esi;
esi=M32(ebp-0x4u,0);
esi=esi-eax;
eax=(u32)(i32)(i16)eax;
M32(ecx,4)=esi;
ecx=M32(ebp,24);
ecx=ecx+0x10000u;
edx=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx*eax;
ecx=ecx*eax;
esp-=4;M32(esp,0)=0x10u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=(esi+esi);
ecx=ecx-M32(ebp,36);
CP(0x1adea8a)g_esp=esp;eax=f_1ade6c0(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adeaa8;}
L1adea97:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=eax;}
goto L1adeaad;
L1adeaa0:;
eax=M32(ebp-0x4u,0);
eax=eax-edx;
M32(ecx,4)=eax;
L1adeaa8:;
edx=0x4000u;
L1adeaad:;
esi=M16(ebx,28);
eax=(u32)(i32)(i16)(u16)esi;
edx=edx-eax;
eax=M32(ebp,28);
ecx=(u16)eax;
M32(ebp,24)=edx;
edx=(u16)edx;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx*eax;
eax=M32(ebp,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+esi;
esi=M32(ebp,16);
eax=eax+edx;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(ebx,28)=(u16)eax;
M8(esi,0)=0x0u;
if((fa==fb)){goto L1adeb19;}
L1adeae8:;
edx=M32(ebp,12);
ecx=(ebp-0x30u);
M32(ebp,24)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
CP(0x1adeb08)g_esp=esp;eax=f_1ae6230(ecx,edx);esp+=4;
eax=M32(ebp-0x2cu,0);
M32(ebp,28)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp,36)=eax;
goto L1adec82;
L1adeb19:;
{u16 a=M16(ebx,30),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
ecx=(eax*8);
if((fa!=fb)){goto L1adebb1;}
L1adeb2e:;
eax=M32(ebp,36)*0xdu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adeb5c;}
L1adeb36:;
eax=M16(ebx,28);
ecx=M32(ebp-0x1cu,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=(u16)ecx;
eax=eax*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0x333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adebdf;}
L1adeb5c:;
eax=M32(ebp-0x30u,0);
ecx=(u32)(i32)(i16)M16(ebx,28);
edx=M32(ebp,12);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=(ebp-0x30u);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
CP(0x1adeb85)g_esp=esp;eax=f_1ae6230(ecx,edx);esp+=4;
edx=M32(ebp,20);
eax=M32(ebp-0x4u,0);
M32(ebp,24)=0x0u;
M32(ebp,36)=0x0u;
M32(ebp,28)=0x0u;
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M8(esi,0)=0x1u;
goto L1adec85;
L1adebb1:;
eax=M32(ebp,36)*0xbu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adec44;}
L1adebbd:;
eax=M16(ebx,28);
ecx=M32(ebp-0x1cu,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=(u16)ecx;
eax=eax*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=0x148u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adec44;}
L1adebdf:;
eax=M16(ebx,28);
ecx=0x3ccdu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x30u);
if(((i16)fa<=(i16)fb)){goto L1adec0d;}
L1adebf0:;
edx=M32(ebp,12);
CP(0x1adebf8)g_esp=esp;eax=f_1ae6230(ecx,edx);esp+=4;
eax=M32(ebp-0x2cu,0);
M32(ebp,28)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp,24)=0x4000u;
M32(ebp,36)=eax;
goto L1adec82;
L1adec0d:;
eax=M32(ebp-0x30u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
edx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
CP(0x1adec2f)g_esp=esp;eax=f_1ae6230(ecx,edx);esp+=4;
eax=(u32)(i32)(i16)M16(ebx,28);
M32(ebp,24)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp,28)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp,36)=eax;
goto L1adec82;
L1adec44:;
eax=M32(ebp-0x30u,0);
ecx=(u32)(i32)(i16)M16(ebx,28);
edx=M32(ebp,12);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
ecx=(ebp-0x30u);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
CP(0x1adec6d)g_esp=esp;eax=f_1ae6230(ecx,edx);esp+=4;
M32(ebp,24)=0x0u;
M32(ebp,36)=0x0u;
M32(ebp,28)=0x0u;
L1adec82:;
edx=M32(ebp,20);
L1adec85:;
{u8 a=M8(esi,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adecb3;}
L1adec8a:;
eax=M32(ebp-0x28u,0);
ecx=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 t=(ebx+32),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
ecx=M32(ebp-0x18u,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebx,32));
eax=(u32)(i32)(i16)eax;
ecx=(ecx+ecx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adecac;}
L1adeca7:;
M8(esi,0)=0x0u;
goto L1adecbe;
L1adecac:;
eax=0x2710u;
goto L1adecb5;
L1adecb3:;
eax=0;
L1adecb5:;
M16(ebx,32)=(u16)eax;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adecdc;}
L1adecbe:;
{u32 a=M32(edx,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adecdc;}
L1adecc4:;
eax=M32(ebp-0x4u,0);
ecx=0x1u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,4)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(edx,0)=eax;
L1adecdc:;
esi=M16(ebx,2);
ecx=M16(ebx,0);
eax=(u32)(i32)(i16)(u16)esi;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(u32)(i32)(i16)(u16)ecx;
M32(ebp,16)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=eax;
eax=0x10000u;
M32(ebp,32)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aded02);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=(u32)(i32)(i16)M16(ebx,30);
edx=(u32)(i32)(i16)(u16)eax;
ebx=edi;
eax=M32(ebp,36);
eax=eax-ecx;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,28);
eax=eax-esi;
ecx=ecx*edx;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
esi=M32(ebp,20);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
eax=eax-edi;
M32(ebp-0x24u,0)=ecx;
edi=(u16)eax;
edi=edi*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adee49;}
L1aded5e:;
eax=M32(ebp,8);
esi=M32(ebp-0xcu,0);
eax=eax+0xfffffffeu;
edx=M32(ebp-0x8u,0);
esi=esi+0x2u;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=eax;

L1aded80:;
{u32 t=(ebp+32),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+edi;
ecx=(u32)(i32)(i16)M16(edx-0x2u,0);
eax=M32(ebp-0x28u,0);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edx-0x4u,0);
esi=(u32)(i32)(i16)M16(esi,0);
M32(ebp-0x20u,0)=ebx;
ebx=ecx;
ebx=ebx&0x1fu;
edi=(eax+ecx*2);
{u32 n=11;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(u32)(i32)(i16)M16(edx,0);
edx=M32(ebp,32);
edi=edi+eax;
eax=M32(ebp,16);
eax=(u32)(i32)(i16)eax;
ebx=ebx*eax;
{u32 n=11;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u16)edi;
edx=(u32)(i32)(i16)(u16)edx;
eax=eax*edx;
ebx=ebx+ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=M32(ebp-0x20u,0);
edi=edi*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=(u16)ecx;
eax=eax*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+edi;
eax=eax*esi;
ebx=ebx+eax;
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adee07;}
L1adee00:;
ebx=0x7fffu;
goto L1adee15;
L1adee07:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L1adee15:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x1cu,0);
edx=edx+0x2u;
ecx=M32(ebp-0x24u,0);
esi=esi+0x2u;
edi=M32(ebp-0x2cu,0);
M16(eax,0)=(u16)ebx;
eax=eax+0x2u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(ebp-0x20u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L1aded80;}
L1adee46:;
esi=M32(ebp,20);
L1adee49:;
edi=M32(ebp,36);
edx=M32(ebp,28);
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=M32(ebp,24);
{u32 a=edx;u32 r=0-a;edx=r;}
eax=M32(ebp,40);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adef48;}
L1adee67:;
ebx=M32(ebp-0x10u,0);
edx=(u32)(i32)(i16)(u16)edi;
ebx=ebx+0x4u;
edi=M32(ebp-0xcu,0);
M32(ebp,20)=edx;
edi=edi+0x2u;
edx=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx+esi*2);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,8);
edi=(edi+esi*2);
M32(ebp-0x28u,0)=edx;
M32(ebp,16)=edi;
ecx=(ecx+esi*2);
ecx=ecx+0xfffffffeu;
eax=eax-esi;
M32(ebp,32)=ecx;
M32(ebp,40)=eax;

L1adeea0:;
edx=(u32)(i32)(i16)M16(ebx-0x2u,0);
eax=(u32)(i32)(i16)M16(ebx-0x4u,0);
edi=(u32)(i32)(i16)M16(edi,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x2cu,0);
esi=(eax+edx*2);
ecx=(u32)(i32)(i16)(u16)edi;
eax=(u32)(i32)(i16)M16(ebx,0);
esi=esi+eax;
eax=edx;
eax=eax&0x1fu;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax*ecx;
ecx=(u16)esi;
ecx=ecx*M32(ebp,20);
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp,20);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i16)(u16)edi;
edx=edx*ecx;
ecx=M32(ebp-0x28u,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=eax+edx;
eax=eax+esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adef19;}
L1adef12:;
eax=0x7fffu;
goto L1adef26;
L1adef19:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1adef26:;
ecx=M32(ebp,32);
ebx=ebx+0x2u;
edi=M32(ebp,16);
edi=edi+0x2u;
M32(ebp,16)=edi;
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 t=(ebp+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,32)=ecx;
if((fa!=fb)){goto L1adeea0;}
L1adef48:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,36);
esi=M32(ebp,24);
M16(eax,0)=(u16)ecx;
ecx=M32(ebp,28);
M16(eax,2)=(u16)ecx;
M16(eax,30)=(u16)esi;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);SG(edi);return eax;
}
u32 f_1adef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1adef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u8 a=M8(ebx,4541),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf24b;}
L1adef89:;
eax=M32(ebx,4576)*0x3e80000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebx,4544);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adef96);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
SG(eax);CP(0x1adefa3)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax-0x800u;
edi=0x1fu;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,4696);
ebx=0x3c0000u;
{u32 a=ebx;if(a){ecx=31-__builtin_clz(a);}}
M32(ebp-0x10u,0)=eax;
esi=ebx;
eax=edi;
eax=eax-ecx;
ecx=0x18u;
M32(ebp-0xcu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1adefdf;}
L1adefd3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1adefdd;}
L1adefd7:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
goto L1adefdf;
L1adefdd:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
L1adefdf:;
esi=esi&0x7fu;
ecx=0x80u;
ecx=ecx-esi;
ecx=ecx*esi;
eax=(u16)ecx;
edx=eax*0xb3u;
eax=edi;
eax=eax-M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*0xb3u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+esi;
ecx=ecx+edx;
edx=edi;
eax=eax+ecx;
ecx=0x18u;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx;if(a){eax=31-__builtin_clz(a);}}
edx=edx-eax;
M32(ebp-0xcu,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf031;}
L1adf025:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1adf02f;}
L1adf029:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
goto L1adf031;
L1adf02f:;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
L1adf031:;
eax=M32(ebp-0x4u,0);
ebx=ebx&0x7fu;
ecx=M32(ebp-0x10u,0);
edx=0x80u;
edi=(u16)eax;
edx=edx-ebx;
eax=ecx;
edx=edx*ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
esi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi&0x3fffu;
eax=eax*ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=M32(ebp-0x8u,0);
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;
eax=(u16)edx;
eax=eax*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx*0xffffff4du;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0xcu,0);
eax=eax+0xfffffff1u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(u16)esi;
ecx=ecx-ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx+edi;
edi=edi-M32(ebp-0x14u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
edi=edi+0x800u;
ecx=ecx*eax;
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*esi;
esi=M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 b=M32(ebp-0x4u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1adf0cb;}
L1adf0c8:;
ecx=(ecx+ecx*2);
L1adf0cb:;
{u32 a=ecx,b=0x33u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adf0d7;}
L1adf0d0:;
ecx=0x33u;
goto L1adf0e1;
L1adf0d7:;
eax=0xffffffcdu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
L1adf0e1:;
ebx=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)(i32)(i16)M16(ebx,4532);
edx=edx*eax;
eax=(u16)edx;
ecx=eax*0x199au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0x199au;
edx=0x1fu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
esi=0x3cu;
eax=eax+ecx;
edi=esi;
M32(ebx,8)=eax;
ecx=0x18u;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
edx=edx-eax;
M32(ebp-0x14u,0)=edx;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf136;}
L1adf12a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1adf134;}
L1adf12e:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
goto L1adf136;
L1adf134:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
L1adf136:;
edi=edi&0x7fu;
esi=0x80u;
esi=esi-edi;
ecx=0x1fu;
ecx=ecx-M32(ebp-0x14u,0);
esi=esi*edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
eax=(u16)esi;
edx=eax*0xb3u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi*0xb3u;
esi=0x1fu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+edx;
edx=0x64u;
eax=eax+ecx;
ecx=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
ecx=ecx-eax;
eax=0x18u;
M32(ebp-0x14u,0)=ecx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf199;}
L1adf189:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1adf195;}
L1adf18d:;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
goto L1adf199;
L1adf195:;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
L1adf199:;
esi=esi-M32(ebp-0x14u,0);
edx=edx&0x7fu;
edi=0x80u;
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi-edx;
edi=edi*edx;
eax=(u16)edi;
ecx=eax*0xb3u;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi*0xb3u;
edi=M32(esp,0);esp+=4;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
eax=eax+ecx;
esi=esi+eax;
eax=M32(ebp-0x10u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa<=(i32)fb)){goto L1adf213;}
L1adf1d6:;
ecx=0x3cu;
SG(eax);CP(0x1adf1e0)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adf239;}
L1adf1e8:;
ecx=0x64u;
SG(eax);CP(0x1adf1f2)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adf248;}
L1adf1fc:;
ecx=0x64u;
SG(eax);CP(0x1adf206)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1adf213:;
ecx=0x64u;
SG(eax);CP(0x1adf21d)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adf1fc;}
L1adf225:;
ecx=0x3cu;
SG(eax);CP(0x1adf22f)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adf248;}
L1adf239:;
ecx=0x3cu;
SG(eax);CP(0x1adf243)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
L1adf248:;
M32(ebx,8)=ecx;
L1adf24b:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1adf250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1adf250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x12cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=edx;
M32(ebp-0x4u,0)=ecx;
CP(0x1adf269)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf30e;}
L1adf276:;
{u32 a=edi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2a2;}
L1adf27e:;
{u32 a=edi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2a2;}
L1adf286:;
{u32 a=edi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2a2;}
L1adf28e:;
{u32 a=edi,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2a2;}
L1adf296:;
{u32 a=edi,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf55f;}
L1adf2a2:;
ebx=M32(ebp,8);
{u32 a=ebx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2c1;}
L1adf2ad:;
{u32 a=ebx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf2c1;}
L1adf2b5:;
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf55f;}
L1adf2c1:;
eax=0;
edx=edi;
{u32 a=edi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
ecx=0;
{u32 a=edi,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=0;
esi=(edx+edx*2);
edx=ebx;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
{u32 a=ebx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx+0x29ce030u,0));
goto L1adf3a1;
L1adf30e:;
{u32 a=edi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf32a;}
L1adf316:;
{u32 a=edi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf32a;}
L1adf31e:;
{u32 a=edi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf570;}
L1adf32a:;
ebx=M32(ebp,8);
{u32 a=ebx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf359;}
L1adf335:;
{u32 a=ebx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf359;}
L1adf33d:;
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf359;}
L1adf345:;
{u32 a=ebx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1adf359;}
L1adf34d:;
{u32 a=ebx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf570;}
L1adf359:;
eax=0;
edx=edi;
{u32 a=edi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
ecx=0;
{u32 a=edi,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=0;
esi=(edx+edx*4);
edx=ebx;
{u32 n=12;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
{u32 a=ebx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx+0x29ce03eu,0));
L1adf3a1:;
esi=M32(ebp-0x4u,0);
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp,12)=0x0u;
M32(esi,292)=eax;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x10624dd3u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esi,284)=ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,288)=eax;
eax=(ecx+ecx*4);
eax=eax+eax;
M32(esi,268)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1adf411;}
L1adf3f1:;
eax=0;
ecx=(edi+edi);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp,12)=eax;
eax=0;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,264)=eax;
goto L1adf4e4;
L1adf411:;
if(((i32)fa>=(i32)fb)){goto L1adf4da;}
L1adf417:;
edx=(ebx*4);
M32(esi,264)=0x3u;
eax=(edi+edi*2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf453;}
L1adf42f:;
eax=0x29d1f5cu;
M32(esi,280)=0x3u;
M32(esi,276)=0x12u;
M32(esi,296)=eax;
goto L1adf4e4;
L1adf453:;
ecx=(ebx+ebx*2);
eax=(edi+edi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf47e;}
L1adf45d:;
eax=0x29d2040u;
M32(esi,280)=0x2u;
M32(esi,276)=0x12u;
M32(esi,296)=eax;
goto L1adf4e4;
L1adf47e:;
eax=(ebx+ebx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf496;}
L1adf485:;
M32(esi,276)=0x18u;
eax=0x29d20b8u;
goto L1adf4c8;
L1adf496:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf4a1;}
L1adf49a:;
eax=0x29d2090u;
goto L1adf4be;
L1adf4a1:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf4ac;}
L1adf4a5:;
eax=0x29d2068u;
goto L1adf4be;
L1adf4ac:;
eax=(ebx+ebx*2);
eax=eax+eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1adf581;}
L1adf4b9:;
eax=0x29d1f34u;
L1adf4be:;
M32(esi,276)=0x24u;
L1adf4c8:;
M32(esi,280)=0x1u;
M32(esi,296)=eax;
goto L1adf4e4;
L1adf4da:;
M32(esi,264)=0x0u;
L1adf4e4:;
ecx=M32(ebp,12);
eax=edi;
ecx=ecx+0xeu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1adf4ef);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(eax*4);
eax=ebx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=(u32)(i32)(i16)(u16)ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)edx;
ecx=ecx*ebx;
eax=eax*ebx;
M32(esi,272)=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,12);
eax=eax*edx;
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adf556;}
L1adf530:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u16)edx;
eax=edx;
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edx;
eax=eax*M32(ebp,12);
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf530;}
L1adf550:;
M32(esi,272)=edx;
L1adf556:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1adf55f:;
esp-=4;M32(esp,0)=0x5eu;
edx=0x39064d0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1adf570)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adf570);
L1adf570:;
esp-=4;M32(esp,0)=0x65u;
edx=0x39064d0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1adf581)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adf581);
L1adf581:;
esp-=4;M32(esp,0)=0x9au;
edx=0x39064d0u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1adf595)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adf595);
}
u32 f_1adf5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1adf5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=M32(edi,284);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf6fa;}
L1adf5bd:;
eax=M32(edi,292);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1adf70e;}
L1adf5cb:;
esi=esi-eax;
eax=eax+0x54u;
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(edi+eax*2);
esp-=4;M32(esp,0)=eax;
CP(0x1adf5df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(edi+168);
eax=eax+esi;
esp=esp+0xcu;
esi=M32(ebp-0x4u,0);
M32(ebp,12)=eax;
eax=M32(edi,264);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf6a0;}
L1adf602:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf672;}
L1adf607:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1adf644;}
L1adf60c:;
eax=M32(edi,284);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1adf61c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
eax=eax-M32(edi,284);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,288);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*2);
esp-=4;M32(esp,0)=eax;
CP(0x1adf63c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1adf6cf;
L1adf644:;
{u32 t=M32(edi,284);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1adf654)g_esp=esp;eax=f_1ae72b0(ecx,edx);esp+=4;edx=RG(edx);
eax=ebx;
ecx=edi;
eax=eax-M32(edi,284);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,288);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esi+eax*2);
CP(0x1adf670)g_esp=esp;eax=f_1ae72b0(ecx,edx);esp+=4;edx=RG(edx);
goto L1adf6cc;
L1adf672:;
{u32 t=M32(edi,284);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1adf682)g_esp=esp;eax=f_1ae66b0(ecx,edx);esp+=4;edx=RG(edx);
eax=ebx;
ecx=edi;
eax=eax-M32(edi,284);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,288);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esi+eax*2);
CP(0x1adf69e)g_esp=esp;eax=f_1ae66b0(ecx,edx);esp+=4;edx=RG(edx);
goto L1adf6cc;
L1adf6a0:;
{u32 t=M32(edi,284);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1adf6b0)g_esp=esp;eax=f_1ae6510(ecx,edx);esp+=4;edx=RG(edx);
eax=ebx;
ecx=edi;
eax=eax-M32(edi,284);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,288);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(esi+eax*2);
CP(0x1adf6cc)g_esp=esp;eax=f_1ae6510(ecx,edx);esp+=4;edx=RG(edx);
L1adf6cc:;
esp=esp+0x10u;
L1adf6cf:;
ecx=M32(edi,292);
ebx=ebx-ecx;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+ebx*2);
esp-=4;M32(esp,0)=eax;
eax=(edi+168);
esp-=4;M32(esp,0)=eax;
CP(0x1adf6ee)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1adf6fa:;
esp-=4;M32(esp,0)=0xb8u;
edx=0x39064d0u;
ecx=0x3906474u;
SG(ebx);SG(esi);SG(edi);CP(0x1adf70e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adf70e);
L1adf70e:;
esp-=4;M32(esp,0)=0xbau;
edx=0x39064d0u;
ecx=0x390649cu;
SG(ebx);SG(esi);SG(edi);CP(0x1adf722)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1adf722);
}
u32 f_1adf730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1adf730:;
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
x1=v_d(M32(0x3990a00u,0));
x2=x0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1adf83d;}
L1adf76f:;
{double a=v_f(x2),b=MF(0x39910bcu,0);da=a;db=b;}
if((da>db)){goto L1adf787;}
L1adf778:;
x0=v_d(M32(0x3990f4cu,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L1adf787:;
{double a=v_f(x2),b=v_f(x2);da=a;db=b;}
x0=(V){0,0,0,0};
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1adf83d;}
L1adf797:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1adf7b5;}
L1adf79c:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=v_d(M32(0x3990f4cu,0));
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0x8u,0)=x0[0];
L1adf7b5:;
x0=x2;
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x3990accu,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1adf7df)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x4u,0));
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
esp=esp+0x8u;
MD(ebp-0x10u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x10u,0));
x2=v_d(M32(eax*4+0x29ce068u,0));
x0=S_cvtsi2ss(x0,(i32)eax);
x1=x2;
x0=S_mulss(x0,v_d(M32(0x398f950u,0)));
x1=S_mulss(x1,x2);
x3=S_subss(x3,x0);
x0=x4;
x0=S_subss(x0,x1);
x1=x2;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
x4=S_subss(x4,x1);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x2);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
L1adf83d:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_1adf850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1adf850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1adf97b;}
L1adf870:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
L1adf874:;
edx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf936;}
L1adf87f:;
eax=eax+M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,20);
M32(ebp-0x14u,0)=eax;
ecx=ecx+0x8u;
eax=(edx+edi*2);
eax=eax+edi;
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
eax=(edx+edi*2);
eax=eax+M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
eax=(ebx-0x4u);
ebx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
edx=(eax*4);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x18u,0);

L1adf8c0:;
eax=(u32)(i32)(i8)M8(ebx+edi,0);
x1=v_d(eax);
eax=(u32)(i32)(i8)M8(ebx,0);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=M32(ebp-0xcu,0);
x1=S_mulss(x1,v_d(M32(ecx-0x4u,0)));
x0=S_cvtdq2ps(x0,x0);
eax=(u32)(i32)(i8)M8(eax,0);
x0=S_mulss(x0,v_d(M32(ecx-0x8u,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
x1=S_addss(x1,x0);
x0=v_d(eax);
eax=(u32)(i32)(i8)M8(edx,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=(edi*4);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
edx=edx+eax;
x0=S_mulss(x0,v_d(M32(ecx,4)));
ecx=ecx+0x10u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
if((fa!=fb)){goto L1adf8c0;}
L1adf92a:;
edx=M32(ebp-0x1cu,0);
ebx=M32(ebp,12);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
L1adf936:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1adf96b;}
L1adf93a:;
ecx=edx;
ecx=ecx*edi;
ecx=ecx+eax;
ecx=ecx+M32(ebp-0x4u,0);
L1adf944:;
eax=(u32)(i32)(i8)M8(ecx,0);
ecx=ecx+edi;
x0=v_d(eax);
eax=M32(ebp,20);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+edx*4,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf944;}
L1adf965:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
L1adf96b:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1adf874;}
L1adf97a:;
edi=M32(esp,0);esp+=4;
L1adf97b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
