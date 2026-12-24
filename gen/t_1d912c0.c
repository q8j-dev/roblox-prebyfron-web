#include "web.h"
u32 f_bed890(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1d8c140(u32,u32);
u32 f_1d8c6f0(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d8c870(u32,u32);
u32 f_1d8ccf0(u32,u32);
u32 f_1d8ce40(u32,u32);
u32 f_1d8d580(u32,u32);
u32 f_1d913d0(u32,u32);
u32 f_1d91630(u32,u32);
u32 f_1d917a0(u32,u32);
u32 f_1d918a0(u32,u32);
u32 f_1d91ac0(u32,u32);
u32 f_1d91f30(u32,u32);
u32 f_1d921c0(u32,u32);
u32 f_1d926d0(u32,u32);
u32 f_1d927a0(u32,u32);
u32 f_1d928f0(u32,u32);
u32 f_1d92bf0(u32,u32);
u32 f_1d92ce0(u32,u32);
u32 f_1d93740(u32,u32);
u32 f_1d93820(u32,u32);
u32 f_1d94080(u32,u32);
u32 f_1d941f0(u32,u32);
u32 f_1d94280(u32,u32);
u32 f_1d943d0(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d94640(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d97580(u32,u32);
u32 f_1d97650(u32,u32);
u32 f_1d9a5c0(u32,u32);
u32 f_1d9a7a0(u32,u32);
u32 f_1d9a8a0(u32,u32);
u32 f_1d9a950(u32,u32);
u32 f_1d9aa00(u32,u32);
u32 f_1d9ab80(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1d9b960(u32,u32);
u32 f_1da0c70(u32,u32);
u32 f_1da3dc0(u32,u32);
u32 f_1da4b70(u32,u32);
u32 f_1da68e0(u32,u32);
u32 f_1da8730(u32,u32);
u32 f_1daa760(u32,u32);
u32 f_1daa7f0(u32,u32);
u32 f_1daa970(u32,u32);
u32 f_1daac90(u32,u32);
u32 f_1daad60(u32,u32);
u32 f_1dab040(u32,u32);
u32 f_1dab1a0(u32,u32);
u32 f_1dab430(u32,u32);
u32 f_1dab480(u32,u32);
u32 f_1daba70(u32,u32);
u32 f_1dabb80(u32,u32);
u32 f_1dade50(u32,u32);
u32 f_1daf030(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1db0040(u32,u32);
u32 f_1db08b0(u32,u32);
u32 f_1db0bc0(u32,u32);
u32 f_1db0f20(u32,u32);
u32 f_1db3d30(u32,u32);
u32 f_1db3ea0(u32,u32);
u32 f_1db3ff0(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1db5080(u32,u32);
u32 f_1db6de0(u32,u32);
u32 f_1db7920(u32,u32);
u32 f_1db9070(u32,u32);
u32 f_1dbc1e0(u32,u32);
u32 f_1dbc3b0(u32,u32);
u32 f_1dbdb00(u32,u32);
u32 f_1dbf3f0(u32,u32);
u32 f_1dc1080(u32,u32);
u32 f_1dc2490(u32,u32);
u32 f_1dc2ca0(u32,u32);
u32 f_1dc6460(u32,u32);
u32 f_1dc9c50(u32,u32);
u32 f_1dcb980(u32,u32);
u32 f_1dccf60(u32,u32);
u32 f_1dce2d0(u32,u32);
u32 f_1dd0010(u32,u32);
u32 f_1dd3c40(u32,u32);
u32 f_1dd7ba0(u32,u32);
u32 f_1ddb030(u32,u32);
u32 f_1ddbb20(u32,u32);
u32 f_1ddf330(u32,u32);
u32 f_1ddfb80(u32,u32);
u32 f_1de0190(u32,u32);
u32 f_1de48f0(u32,u32);
u32 f_1de5ff0(u32,u32);
u32 f_1de72a0(u32,u32);
u32 f_1deaa20(u32,u32);
u32 f_1ded700(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1d912c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d912c0:;
edx=ecx;
ecx=(edx+8);
M32(edx,0)=0x393095cu;
CP(0x1d912d0)g_esp=esp;eax=f_1d8c6f0(ecx,0);esp+=4;
M32(ecx,84)=0x0u;
eax=(ecx+96);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(ecx+108);
M32(eax,4)=eax;
ecx=(edx+92);
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(edx+248);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(edx+260);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=0;
M32(edx,208)=0x0u;
M32(edx,212)=0x0u;
M32(edx,216)=0x0u;
M32(edx,220)=0x0u;
M32(edx,224)=0xffffffffu;
M32(edx,228)=0x0u;
M32(edx,232)=0x0u;
M32(edx,236)=0x0u;
M32(edx,240)=0x0u;
M32(edx,244)=0xffffffffu;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
eax=0;
M32(edx,84)=0xacce55edu;
M32(edx,272)=eax;
M32(edx,156)=eax;
M32(edx,320)=eax;
M32(edx,308)=eax;
eax=edx;
M32(edx,316)=0x3f800000u;
M32(edx,312)=0x3f800000u;
M32(edx,304)=0x3f800000u;
M32(edx,300)=0x3f800000u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d913d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d913d0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d913f1;}
L1d913dd:;
{u32 a=M32(ecx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d913f1;}
L1d913e3:;
eax=(esi+132);
M32(eax,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,52);
{u32 t=eax;CP(0x1d913f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d913f1:;
{u32 a=M32(esi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91412;}
L1d913fa:;
{u32 a=M32(esi,336),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91412;}
L1d91403:;
ecx=esi;
CP(0x1d9140a)g_esp=esp;eax=f_1d93740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9153b;}
L1d91412:;
{u32 a=M32(esi,180),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9146b;}
L1d9141b:;
eax=M32(esi,128);
eax=eax+0x11c60u;
edx=M32(eax,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91435;}
L1d9142c:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9146b;}
L1d91431:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9146b;}
L1d91435:;
ecx=M32(edx,0);
{u32 a=M32(edx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91444;}
L1d9143c:;
edx=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91435;}
L1d91442:;
goto L1d9146b;
L1d91444:;
eax=M32(edx,4);
esp=esp-0x8u;
M32(eax,0)=ecx;
ecx=M32(edx,0);
eax=M32(edx,4);
esp-=4;M32(esp,0)=edx;
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(ecx,324);
CP(0x1d9146b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9146b:;
eax=M32(esi,92);
esp-=4;M32(esp,0)=ebx;
ebx=(esi+92);
esp-=4;M32(esp,0)=edi;

{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d914c4;}
L1d9147b:;
eax=M32(esi,128);
edi=M32(esi,176);
edx=M32(eax+0x10db8u,0);
eax=M32(edx,300);
edx=edx+0x12cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d914ae;}
L1d9149d:;

L1d914a0:;
ecx=M32(eax,8);
{u32 a=M32(ecx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d914b9;}
L1d914a8:;
eax=M32(eax,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d914a0;}
L1d914ae:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x36u;
esi=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d914b9:;
eax=M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d914c4;}
L1d914c0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,40)=eax;
L1d914c4:;
eax=M32(ebx,0);

{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d914f9;}
L1d914cd:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d914e7)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,164)=0x0u;
eax=0xfffffffdu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
L1d914f9:;
eax=M32(ebx,0);

{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91537;}
L1d91503:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
eax=M32(esi,204);
M32(esi,84)=0xdeadbeadu;
ecx=M32(ecx,324);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91531;}
L1d91523:;
esp-=4;M32(esp,0)=eax;
CP(0x1d91529)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d91531:;
esp-=4;M32(esp,0)=esi;
CP(0x1d91537)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d91537:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
L1d9153b:;
esi=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d91540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d91540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91612;}
L1d91555:;
eax=M32(esi,92);
edi=(esi+92);

{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9156e;}
L1d91563:;
edi=M32(esp,0);esp+=4;
eax=0xau;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d9156e:;
eax=M32(edi,0);

{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91583;}
L1d91578:;
edi=M32(esp,0);esp+=4;
eax=0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d91583:;
ecx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91597;}
L1d9158d:;
esp-=4;M32(esp,0)=esi;
CP(0x1d91593)g_esp=esp;eax=f_1d9ab80(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91614;}
L1d91597:;
eax=M32(edi,0);

ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
{u32 a=eax,b=0x300u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d915d1;}
L1d915a9:;
CP(0x1d915ae)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1d915bf)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91614;}
L1d915c3:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1d915cb)g_esp=esp;eax=f_1d913d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d915d1:;
esp-=4;M32(esp,0)=0xcu;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1d915dc)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91614;}
L1d915e0:;
eax=0x400u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
eax=M32(ebp-0x4u,0);
M8(eax,0)=0x5u;
M32(eax,4)=esi;
M16(eax,8)=0x101u;
M8(eax,10)=0x1u;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9161a;}
L1d9160b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d91612:;
eax=0;
L1d91614:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d9161a:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d91630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d91630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91645;}
L1d91642:;
M32(esi,44)=eax;
L1d91645:;
ecx=M32(esi,12);
eax=M32(esi,8);
edi=M32(ebp,24);
M32(esi,4)=ecx;
ecx=M32(esi,44);
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,41));
M8(esi,41)=(u8)eax;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9166f;}
L1d91662:;
M32(edi,0)=0x0u;
M32(esi,36)=0x0u;
L1d9166f:;
ebx=M32(edi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9178f;}
L1d91679:;
eax=M32(ebp,20);
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,44);
eax=M32(eax,36);
{u64 r=(u64)eax*M32(esi,32);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=20,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=20;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1d916a8;}
L1d91695:;
if(!(0||((i32)fr==0))){goto L1d9169c;}
L1d91697:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d916a8;}
L1d9169c:;
eax=eax|0xffffffffu;
M32(ebp-0xcu,0)=0x0u;
goto L1d916ab;
L1d916a8:;
M32(ebp-0xcu,0)=edx;
L1d916ab:;
ecx=M32(esi,16);
edx=M32(esi,20);
M32(esi,36)=eax;
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1d9170b;}
L1d916ba:;
eax=M32(esi,44);
edi=M32(eax,0);
M32(ebp,12)=edi;
edi=M32(ebp,24);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d91701;}
L1d916ca:;
if((fa>fb)){goto L1d916d1;}
L1d916cc:;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d91701;}
L1d916d1:;
{u32 b=M32(ebp,12),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 b=M32(eax,4),a=edx;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1d916e3)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1d916f6;}
L1d916e7:;
if(0){goto L1d916ed;}
L1d916e9:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d916f6;}
L1d916ed:;
ecx=M32(ebp,20);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
goto L1d91701;
L1d916f6:;
eax=M32(ebp,20);
M32(eax,0)=ebx;
M32(edi,0)=0x0u;
L1d91701:;
eax=M32(ebp,8);
M32(eax,32)=0x1u;
L1d9170b:;
ecx=M32(esi,24);
eax=ecx;
edx=M32(esi,28);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1d9177f;}
L1d91717:;
eax=M32(esi,44);
{u32 a=edx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d91775;}
L1d9171f:;
if((ca<cb)){goto L1d91726;}
L1d91721:;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d91775;}
L1d91726:;
ebx=M32(eax,0);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9175e;}
L1d9172d:;
if((fa>fb)){goto L1d91733;}
L1d9172f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d9175e;}
L1d91733:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 b=ebx,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(eax,4),a=edx;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1d91744)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
eax=eax-M32(ecx,0);
eax=eax+M32(ebp-0x4u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d91760;}
L1d91750:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9175e:;
eax=0;
L1d91760:;
M32(edi,0)=eax;
eax=0x1u;
ecx=M8(esi,41);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
M8(esi,41)=(u8)ecx;
L1d91775:;
eax=M32(ebp,8);
M32(eax,32)=0x1u;
L1d9177f:;
eax=M32(edi,0);
{u64 r=(u64)eax*M32(esi,36);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esi,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esi,8)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esi,12)=edx;
L1d9178f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1d917a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d917a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,24);
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9188a;}
L1d917b8:;
eax=M32(edi,84);
edx=(edi+84);
M32(ebp-0xcu,0)=edx;

{u32 n=21;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9188a;}
L1d917cd:;
eax=M32(edx,0);

{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91880;}
L1d917db:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x1u,0)=0x0u;
eax=0x200000u;
{u32 b=eax;u32 a=AOR32((edx),b);u32 r=a|b;(void)r;}
esi=M32(edi,92);
eax=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9180e;}
L1d917f2:;
edx=(ebp-0x1u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1d91809)g_esp=esp;eax=f_1d917a0(ecx,0);esp+=28;ecx=RG(ecx);
edx=(edi+84);
goto L1d9184d;
L1d9180e:;
esi=M32(edi,96);
esp-=4;M32(esp,0)=ebx;
ebx=(edi+96);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9184c;}
L1d91819:;
edi=ecx;

L1d91820:;
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
ecx=M32(eax,44);
ecx=ecx+0x8u;
CP(0x1d9183d)g_esp=esp;eax=f_1d917a0(ecx,0);esp+=28;ecx=RG(ecx);
esi=M32(esi,0);
eax=M32(ebp,8);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91820;}
L1d91846:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L1d9184c:;
ebx=M32(esp,0);esp+=4;
L1d9184d:;
eax=M32(ebp,28);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91858;}
L1d91855:;
M8(eax,0)=0x1u;
L1d91858:;
eax=M32(edi,88);
{u32 a=M32(eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9188a;}
L1d91864:;
eax=M32(edx,0);

{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9188a;}
L1d9186e:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x1d91877)g_esp=esp;eax=f_1d8d580(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
L1d91880:;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9188a;}
L1d91887:;
M8(eax,0)=0x0u;
L1d9188a:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
u32 f_1d918a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d918a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,28);
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d918dc;}
L1d918b9:;
ecx=M32(ebp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91aa6;}
L1d918c4:;
eax=M32(esi,84);

{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ecx,0)=(u8)eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
L1d918dc:;
eax=M32(esi,84);
ebx=(esi+84);

edi=M32(ebp,8);
ecx=0x0u;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,24);
if(((i8)fr==0)){eax=ecx;}
M32(ebp,24)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d9190d)g_esp=esp;eax=f_1d91630(ecx,0);esp+=24;edx=RG(edx);
eax=M32(ebp,24);
edx=0x8000u;
ecx=M32(ebp,20);
M16(esi,74)=(u16)eax;
M16(esi,72)=(u16)ecx;
{u32 b=edx;u32 a=AOR32((ebx),b);u32 r=a|b;(void)r;}
edx=M32(esi,88);
{u8 a=M8(edx,194),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91981;}
L1d9192f:;
M32(edx,132)=edx;
eax=M32(esi,88);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,196);
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d9194c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9197b;}
L1d91950:;
ecx=M32(0x3cf3208u,0);
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9197b;}
L1d9195c:;
ecx=(esp+16);
M8(esp,16)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930948u;
esp-=4;M32(esp,0)=esi;
edx=0x7u;
ecx=eax;
CP(0x1d91978)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d9197b:;
eax=M32(ebp,24);
ecx=M32(ebp,20);
L1d91981:;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u16 a=M16(esi,74),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91993;}
L1d9198a:;
{u8 a=M8(esi,41),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91aa6;}
L1d91993:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
M32(esi,80)=edx;
M8(esp,15)=(u8)ebx;
if((fa==fb)){goto L1d919c1;}
L1d919a3:;
ebx=(esp+15);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,92);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+8);
CP(0x1d919bb)g_esp=esp;eax=f_1d918a0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,15));
goto L1d91a11;
L1d919c1:;
edi=M32(esi,96);
eax=(esi+96);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91a19;}
L1d919cb:;

L1d919d0:;
eax=M32(edi,8);
ecx=M32(eax,44);
ecx=ecx+0x8u;
{u8 a=M8(eax,72),b=0x4u;u8 r=a&b;(void)r;fr=r;}
eax=(esp+15);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
if(((i8)fr==0)){goto L1d919f8;}
L1d919ee:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d919f6)g_esp=esp;eax=f_1d917a0(ecx,0);esp+=28;ecx=RG(ecx);
goto L1d91a01;
L1d919f8:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d91a01)g_esp=esp;eax=f_1d918a0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
L1d91a01:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|M8(esp,15));
eax=(esi+96);
edi=M32(edi,0);
edx=M32(ebp,28);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d919d0;}
L1d91a11:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91ab1;}
L1d91a19:;
eax=M32(esi,84);
edi=(esi+84);

{u8 a=(u8)eax,b=0x11u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91a5f;}
L1d91a24:;
eax=M32(esi,88);
{u32 a=M32(eax,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91a5b;}
L1d91a30:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
M32(eax,132)=eax;
ecx=M32(esi,88);
eax=M16(esi,74);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(ecx,200);
esp-=4;M32(esp,0)=eax;
eax=(ecx+132);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d91a55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L1d91a5b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91ab4;}
L1d91a5f:;
eax=0x20000u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
L1d91a67:;
eax=M32(ebp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91a70;}
L1d91a6e:;
M8(eax,0)=(u8)ebx;
L1d91a70:;
eax=M32(esi,88);
{u32 a=M32(eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91aa6;}
L1d91a7c:;
eax=M32(edi,0);

ebx=M32(ebp,8);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91a91;}
L1d91a89:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1d91a91)g_esp=esp;eax=f_1d8d580(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1d91a91:;
eax=M32(edi,0);

{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91aa6;}
L1d91a9b:;
eax=0x80000u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
{u32 t=(ebx+44);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1d91aa6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
L1d91ab1:;
edi=(esi+84);
L1d91ab4:;
eax=0xfffdffffu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
goto L1d91a67;
}
u32 f_1d91ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d91ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faae5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=0x3u;
esp-=4;M32(esp,0)=esi;
ecx=(ecx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,128);
M8(ebp-0xeu,0)=(u8)ecx;
M8(ebp-0x18u,0)=(u8)ecx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x24u,0)=(u8)eax;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=0x1u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x1u;
M8(ebp-0xfu,0)=(u8)eax;
if((fa!=fb)){goto L1d91b2e;}
L1d91b1e:;
ebx=M32(0x28b6214u,0);
edi=0x1fu;
goto L1d91d1b;
L1d91b2e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91b6c;}
L1d91b35:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91b6c;}
L1d91b39:;
eax=M32(esi+0x10ed4u,0);
edi=M32(0x28b6220u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91b4c;}
L1d91b49:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d91b4c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0x18u,0)=(u8)eax;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91b61;}
L1d91b5e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d91b61:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x24u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,28));
L1d91b6c:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91bc6;}
L1d91b73:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91b92;}
L1d91b77:;
eax=M32(ebx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x13u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
M8(ebp-0xeu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x24u,0));
M8(ebp-0xdu,0)=(u8)eax;
if(((i8)fr==0)){goto L1d91b96;}
L1d91b92:;
M8(ebp-0x13u,0)=0x1u;
L1d91b96:;
{u32 t=M32(ebp-0x13u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,128);
eax=(ebp+24);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1d91bae)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91bbf;}
L1d91bb4:;
ebx=M32(0x28b6214u,0);
goto L1d91d1b;
L1d91bbf:;
edi=M32(ebp,24);
M8(ebp-0xfu,0)=0x1u;
L1d91bc6:;
eax=M32(ebx,108);
ecx=(edi+4);
M32(ecx,4)=eax;
edx=(ebx+104);
M32(ecx,0)=edx;
M32(edx,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
eax=0;
{u32 t=(ebx+272);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=(u16)eax;
{u32 t=(ebx+276),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
M32(ebp,24)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91c08;}
L1d91bff:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91c08;}
L1d91c04:;
eax=0;
goto L1d91c0d;
L1d91c08:;
eax=0x1u;
L1d91c0d:;
{u32 t=(ebx+280),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
edx=(edi+16);
ecx=M32(ebp,8);
ecx=ecx+0x104u;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
ecx=M32(ebp,8);
M32(eax,0)=edx;
eax=M32(ebp,24);
{u32 t=(ecx+278),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 t=(ecx+274);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91c55;}
L1d91c4c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91c55;}
L1d91c51:;
edx=0;
goto L1d91c5a;
L1d91c55:;
edx=0x1u;
L1d91c5a:;
{u32 t=(ecx+282),b=(u16)edx;M16(t,0)=(u16)(M16(t,0)+b);}
{u8 a=M8(ebp-0xfu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,44)=ecx;
M32(edi,48)=ebx;
if((fa==fb)){goto L1d91c7b;}
L1d91c6d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d91c78)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,16);
L1d91c7b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91c85;}
L1d91c80:;
{u32 t=(edi+72),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1d91c99;
L1d91c85:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91c90;}
L1d91c8a:;
{u32 t=(edi+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1d91c99;
L1d91c90:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91c99;}
L1d91c95:;
{u32 t=(edi+72),b=0x5u;M32(t,0)=(u32)(M32(t,0)|b);}
L1d91c99:;
ecx=0;
{u16 a=M16(ebx,272),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91cb4;}
L1d91ca5:;
eax=M32(ebx,104);
eax=M32(eax,8);
{u8 a=M8(eax,72),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91cb4;}
L1d91cb1:;
ecx=M32(eax,44);
L1d91cb4:;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,128);
M32(ebx,100)=ecx;
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
if((fa==fb)){goto L1d91d0a;}
L1d91cd0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d0a;}
L1d91cd4:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(0x28b6214u,0);
if((fa==fb)){goto L1d91cf1;}
L1d91ce0:;
eax=M32(esi+0x10ed4u,0);
M8(ebp-0xeu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91cf1;}
L1d91cee:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d91cf1:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91d10;}
L1d91cf7:;
eax=M32(esi+0x10eccu,0);
M8(ebp-0xdu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d10;}
L1d91d05:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d91d10;
L1d91d0a:;
ebx=M32(0x28b6214u,0);
L1d91d10:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d19;}
L1d91d17:;
M32(eax,0)=edi;
L1d91d19:;
edi=0;
L1d91d1b:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91d32;}
L1d91d21:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d32;}
L1d91d25:;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d32;}
L1d91d2f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d91d32:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91d49;}
L1d91d38:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d49;}
L1d91d3c:;
eax=M32(esi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d49;}
L1d91d46:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d91d49:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d91d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d91d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91d7c;}
L1d91d70:;
eax=(ebx+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d91d7c:;
eax=M32(edi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91d8c;}
L1d91d86:;
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91d9c;}
L1d91d8c:;
eax=M32(ebx,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91daa;}
L1d91d96:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91daa;}
L1d91d9c:;
eax=0x5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d91daa:;
ecx=M32(edi,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1d91dc1)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91e87;}
L1d91dc9:;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d91dd7)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,16);
eax=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d91df7;}
L1d91de1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d91df1;}
L1d91de6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91dfb;}
L1d91deb:;
{u32 t=(esi+72),b=0x5u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1d91dfb;
L1d91df1:;
{u32 t=(esi+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1d91dfb;
L1d91df7:;
{u32 t=(esi+72),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1d91dfb:;
eax=M32(edi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91e69;}
L1d91e06:;
eax=M32(ebx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d91e69;}
L1d91e11:;
ecx=M32(edi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1d91e24)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91e87;}
L1d91e28:;
eax=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
esi=M32(ebp,8);
M8(eax,0)=(u8)ecx;
ecx=M32(ebp,16);
M32(eax,4)=edi;
M32(eax,8)=ebx;
M32(eax,12)=esi;
M32(eax,16)=ecx;
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91e5b;}
L1d91e52:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d91e7c;
L1d91e5b:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d91e69:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1d91e7c)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d91e7c:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91e85;}
L1d91e83:;
M32(eax,0)=esi;
L1d91e85:;
eax=0;
L1d91e87:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d91e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d91e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91ea7;}
L1d91ea1:;
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91eba;}
L1d91ea7:;
edi=M32(ebp,8);
eax=M32(edi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91ec5;}
L1d91eb4:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91ec5;}
L1d91eba:;
edi=M32(esp,0);esp+=4;
eax=0x5u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L1d91ec5:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91ee5;}
L1d91ed0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1d91edf)g_esp=esp;eax=f_1d91f30(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L1d91ee5:;
ecx=M32(esi,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
CP(0x1d91ef8)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d91f1d;}
L1d91efc:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M8(ecx,0)=0x2u;
M32(ecx,4)=esi;
M32(ecx,8)=edi;
M32(ecx,12)=eax;
eax=M32(ebp,16);
M32(ecx,16)=eax;
eax=0;
M32(ecx,20)=0x1u;
L1d91f1d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1d91f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d91f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
ecx=M32(ebp,20);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x8u,0)=ebx;
M32(ebp,8)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d91f8d;}
L1d91f52:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1d91f65)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91faf;}
L1d91f6a:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d91f7f;}
L1d91f71:;
eax=M32(eax,92);

{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d91faf;}
L1d91f7c:;
eax=M32(ebp-0x4u,0);
L1d91f7f:;
ecx=M32(ebp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,8)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d91f52;}
L1d91f8a:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1d91f8d:;
if((fa!=fb)){goto L1d91faf;}
L1d91f8f:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91f9b;}
L1d91f93:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91fa1;}
L1d91f99:;
goto L1d91fd0;
L1d91f9b:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d91fb5;}
L1d91fa1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d91faf:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d91fd0;}
L1d91fb5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x8u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d91fc8)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d91fd0:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1d91fdc)g_esp=esp;eax=f_1d928f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d91fe4:;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92090;}
L1d91fed:;
eax=M16(ebx,278);
edi=0;
eax=(u32)(i32)(i16)eax;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d92053;}
L1d91ffe:;

L1d92000:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d92015)g_esp=esp;eax=f_1d8ce40(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d9201d:;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d9202d)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d92035:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1d92045)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d9204d:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d92000;}
L1d92053:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d92065)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d9206d:;
eax=M32(ebx,8);
ecx=M32(ebx,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
eax=0;
M32(esi,20)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92090:;
edi=M32(ebp-0x8u,0);
ebx=0;
M32(ebp-0x4u,0)=edi;
L1d92098:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x4u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d920ab)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d920bb;}
L1d920b0:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d920bb;}
L1d920b6:;
edi=M32(ebp-0x4u,0);
goto L1d92098;
L1d920bb:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9214a;}
L1d920c5:;
eax=M16(edi,276);
ebx=0;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9212c;}
L1d920d6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+16);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d920eb)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d920f3:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1d92104)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d9210c:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1d9211e)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d92126:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d920d6;}
L1d9212c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1d9213d)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9215f;}
L1d92141:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9214a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1d9215b)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d921b3;}
L1d9215f:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d921b1;}
L1d92165:;
ebx=0;
M32(ebp,12)=esi;
{u32 a=M32(ebp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d921b1;}
L1d9216f:;

L1d92170:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
ecx=esi;
eax=M32(edi,16);
edx=M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M32(esi,16)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(esi,20)=edx;
CP(0x1d9219b)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d921a4;}
L1d9219f:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d921b3;}
L1d921a4:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d921b1;}
L1d921ab:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d92170;}
L1d921b1:;
eax=0;
L1d921b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d921c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1d921c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faae5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x1u;
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
esp-=4;M32(esp,0)=edi;
M8(ebp-0xeu,0)=(u8)(edx>>8);
eax=M32(esi,128);
M32(ebp-0x14u,0)=eax;
M8(ebp-0x18u,0)=(u8)(edx>>8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(0);
M8(ebp-0xdu,0)=(u8)edx;
M8(ebp-0x24u,0)=(u8)edx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=0x3u;
M8(ebp-0x4u,0)=0x1u;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9244a;}
L1d92223:;
ebx=M32(ebp,20);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9225c;}
L1d9222a:;
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
CP(0x1d92233)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9225c;}
L1d92243:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edi=(u32)(i32)(i16)M16(esi,272);
ecx=(esi+272);
M32(ebp,16)=ecx;
goto L1d9226f;
L1d9225c:;
eax=(esi+272);
M32(ebp,16)=eax;
eax=M16(eax,0);
edi=(u32)(i32)(i16)(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92286;}
L1d9226f:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92286;}
L1d9227f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92286:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9231d;}
L1d9228e:;

L1d92290:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d922a4)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9241a;}
L1d922ae:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d922c0)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d922f0;}
L1d922c4:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
CP(0x1d922d1)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d922f0;}
L1d922e1:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,16);
edi=(u32)(i32)(i16)M16(eax,0);
goto L1d922fe;
L1d922f0:;
eax=M16(esi,272);
edi=(u32)(i32)(i16)(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92315;}
L1d922fe:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92315;}
L1d9230e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92315:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92290;}
L1d9231d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92357;}
L1d92321:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
CP(0x1d9232e)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92357;}
L1d9233e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edi=(u32)(i32)(i16)M16(esi,274);
ecx=(esi+274);
M32(ebp,16)=ecx;
goto L1d9236a;
L1d92357:;
eax=(esi+274);
M32(ebp,16)=eax;
eax=M16(eax,0);
edi=(u32)(i32)(i16)(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92381;}
L1d9236a:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92381;}
L1d9237a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92381:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92418;}
L1d92389:;

L1d92390:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d923a4)g_esp=esp;eax=f_1d8ce40(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9241a;}
L1d923aa:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1d923bb)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d923eb;}
L1d923bf:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
CP(0x1d923cc)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d923eb;}
L1d923dc:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,16);
edi=(u32)(i32)(i16)M16(eax,0);
goto L1d923f9;
L1d923eb:;
eax=M16(esi,274);
edi=(u32)(i32)(i16)(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92410;}
L1d923f9:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92410;}
L1d92409:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92410:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92390;}
L1d92418:;
edi=0;
L1d9241a:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa==fb)){goto L1d92689;}
L1d92427:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92689;}
L1d9242f:;
eax=M32(eax+0x10ed4u,0);
ebx=M32(0x28b6214u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92442;}
L1d9243f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92442:;
eax=M32(ebp-0x14u,0);
goto L1d9268f;
L1d9244a:;
ecx=M32(ebp,20);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9248b;}
L1d92451:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9248b;}
L1d92455:;
eax=M32(eax+0x10eccu,0);
edi=M32(0x28b6220u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92468;}
L1d92465:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d92468:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0x18u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92480;}
L1d9247d:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d92480:;
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x24u,0)=(u8)eax;
L1d9248b:;
eax=M16(esi,272);
M32(esi,100)=0x0u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1d92418;}
L1d924a2:;
{u16 a=M16(ebx,274),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92418;}
L1d924b0:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9252e;}
L1d924b7:;
edx=0;
ebx=0;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1d92522;}
L1d924c0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d924d1)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9241a;}
L1d924db:;
edi=M32(ebp,12);
ecx=M32(ebp,24);
eax=M32(edi,72);
eax=eax&0x5u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9250b;}
L1d924ec:;
switch(ecx){case 0:goto L1d924f3;case 1:goto L1d924f7;case 2:goto L1d924fc;case 3:goto L1d92501;default:BADJMP(0x1d924ec,ecx);}
L1d924f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
goto L1d92504;
L1d924f7:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1d92504;
L1d924fc:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1d92504;
L1d92501:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L1d92504:;
eax=(eax&0xffffff00u)|(u8)((zf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92513;}
L1d9250b:;
eax=M32(ebp,8);
{u32 a=M32(edi,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9252c;}
L1d92513:;
eax=(u32)(i32)(i16)M16(esi,272);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp,20);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d924c0;}
L1d92522:;
edi=0x9u;
goto L1d9241a;
L1d9252c:;
ebx=eax;
L1d9252e:;
eax=M32(edi,44);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92522;}
L1d92535:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92542;}
L1d92539:;
{u32 a=M32(edi,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92418;}
L1d92542:;
M32(eax,52)=0x0u;
edx=(edi+4);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u32 t=(esi+272);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
{u8 a=M8(edi,72),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d92574;}
L1d9256d:;
{u32 t=(esi+276);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
L1d92574:;
{u8 a=M8(edi,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92581;}
L1d9257a:;
{u32 t=(esi+280);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
L1d92581:;
ecx=M32(edi,20);
edx=(edi+16);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u32 t=(ebx+274);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
{u8 a=M8(edi,72),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d925ac;}
L1d925a5:;
{u32 t=(ebx+278);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
L1d925ac:;
{u8 a=M8(edi,72),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d925b9;}
L1d925b2:;
{u32 t=(ebx+282);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
L1d925b9:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92604;}
L1d925bf:;
ebx=M32(ebp,20);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d925e0;}
L1d925c6:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
M8(ebp,16)=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x18u,0));
M8(ebp-0xeu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x24u,0));
M8(ebp-0xdu,0)=(u8)eax;
if(((i8)fr==0)){goto L1d925e4;}
L1d925e0:;
M8(ebp,16)=0x1u;
L1d925e4:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,128);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=edi;
CP(0x1d925f9)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9260e;}
L1d925ff:;
goto L1d9241a;
L1d92604:;
ecx=edi;
CP(0x1d9260b)g_esp=esp;eax=f_1daba70(ecx,0);esp+=4;
ebx=M32(ebp,20);
L1d9260e:;
ecx=esi;
CP(0x1d92615)g_esp=esp;eax=f_1d926d0(ecx,0);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9241a;}
L1d9261f:;
eax=M32(esi,128);
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92418;}
L1d9263a:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92418;}
L1d92645:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(0x28b6214u,0);
if((fa==fb)){goto L1d92665;}
L1d92651:;
eax=M32(eax+0x10ed4u,0);
M8(ebp-0xdu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92662;}
L1d9265f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92662:;
eax=M32(ebp-0x14u,0);
L1d92665:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92418;}
L1d9266f:;
eax=M32(eax+0x10eccu,0);
M8(ebp-0xeu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92418;}
L1d92681:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d92418;
L1d92689:;
ebx=M32(0x28b6214u,0);
L1d9268f:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d926a6;}
L1d92695:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d926a6;}
L1d92699:;
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d926a6;}
L1d926a3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d926a6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d926d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d926d0:;
edx=0;
{u16 a=M16(ecx,272),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d926f1;}
L1d926dc:;
eax=M32(ecx,104);
eax=M32(eax,8);
{u8 a=M8(eax,72),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d926f1;}
L1d926e8:;
eax=M32(eax,44);
M32(ecx,100)=eax;
eax=0;
esp+=4;SG(edx);return eax;
L1d926f1:;
M32(ecx,100)=edx;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_1d92700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d92700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9272b;}
L1d92712:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d92724)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9272b:;
ecx=M32(esi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9273e)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92795;}
L1d92742:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
eax=M32(ebp,12);
M8(edx,0)=0x4u;
M32(edx,4)=esi;
M32(edx,8)=ecx;
M32(edx,12)=eax;
eax=M32(ebp,16);
M32(edx,16)=eax;
eax=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92765;}
L1d92763:;
eax=esi;
L1d92765:;
ecx=0x1000u;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92790;}
L1d92780:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d92790:;
eax=0x1cu;
L1d92795:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d927a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d927a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1d92804;}
L1d927af:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1d927bc)g_esp=esp;eax=f_1d92bf0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92855;}
L1d927c4:;
ebx=M32(ebp,8);
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d92804;}
L1d927cd:;

L1d927d0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d927e5)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92855;}
L1d927e9:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d927fb)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92855;}
L1d927ff:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d927d0;}
L1d92804:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92853;}
L1d9280a:;
eax=M16(edi,274);
esi=0;
ebx=(u32)(i32)(i16)(u16)eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d92853;}
L1d9281a:;

L1d92820:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d92835)g_esp=esp;eax=f_1d8ce40(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92855;}
L1d92839:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1d9284a)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92855;}
L1d9284e:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d92820;}
L1d92853:;
eax=0;
L1d92855:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d92860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d92860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,92);
esp-=4;M32(esp,0)=edi;
edi=(esi+92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9288b;}
L1d92876:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d92883)g_esp=esp;eax=f_1d927a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d9288b:;
ecx=M32(esi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1d9289e)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d928e5;}
L1d928a2:;
eax=0x1000u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,0)=0x5u;
M32(ecx,4)=esi;
M8(ecx,8)=(u8)eax;
M16(ecx,9)=0x1u;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d928e0;}
L1d928cf:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d928e0:;
eax=0x1cu;
L1d928e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d928f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d928f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92935;}
L1d92905:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
CP(0x1d92912)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92935;}
L1d92922:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edi=(u32)(i32)(i16)M16(esi,278);
M32(ebp-0xcu,0)=edi;
goto L1d92946;
L1d92935:;
eax=M16(esi,278);
edi=(u32)(i32)(i16)(u16)eax;
M32(ebp-0xcu,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92996;}
L1d92946:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9295d;}
L1d92956:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9295d:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(ecx,128);
CP(0x1d9296d)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
eax=M32(ecx,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92999;}
L1d92980:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ecx,276);
M32(ebp,12)=eax;
goto L1d929a8;
L1d92996:;
ecx=M32(ebp,8);
L1d92999:;
eax=M16(ecx,276);
eax=(u32)(i32)(i16)eax;
M32(ebp,12)=eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d929c5;}
L1d929a8:;
eax=M32(ecx,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d929c2;}
L1d929b8:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp,8);
L1d929c2:;
eax=M32(ebp,12);
L1d929c5:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d929dd;}
L1d929ca:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d92a05;}
L1d929cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d929dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929f4;}
L1d929e1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92af6;}
L1d929e9:;
eax=0;
L1d929eb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d929f4:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92aee;}
L1d929fd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92af6;}
L1d92a05:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x8u);
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1d92a1e)g_esp=esp;eax=f_1d8ce40(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92a27;}
L1d92a23:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92a27:;
edi=M32(ebp-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92a41;}
L1d92a2e:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1d92a3d)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92a41:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1d929e9;}
L1d92a4e:;

L1d92a50:;
ecx=M32(ebp,8);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d92a65)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92a69:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d92a7c)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92a84:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92a99;}
L1d92a88:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1d92a97)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d92acd;
L1d92a99:;
ecx=M32(ebp-0x4u,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d92ab4;}
L1d92aa0:;
eax=M32(ecx,92);

edi=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)ebx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92ab8;}
L1d92ab4:;
M8(ebp-0x14u,0)=0x1u;
L1d92ab8:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,128);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=esi;
CP(0x1d92acd)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d92acd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92ad5:;
esi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d92a50;}
L1d92ae5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92aee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d929e9;}
L1d92af6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d92b0d)g_esp=esp;eax=f_1d8ccf0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92b1a;}
L1d92b12:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92b1a:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92b39;}
L1d92b21:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d92b31)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92b39:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1d929e9;}
L1d92b4a:;

L1d92b50:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d92b64)g_esp=esp;eax=f_1d8ce40(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92b6c:;
esi=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d92b7f)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92b87:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92b9b;}
L1d92b8b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1d92b99)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d92bcf;
L1d92b9b:;
ecx=M32(ebp-0x4u,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d92bb6;}
L1d92ba2:;
eax=M32(ecx,92);

edi=M32(ebp,12);
esi=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x14u,0)=(u8)ebx;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92bba;}
L1d92bb6:;
M8(ebp-0x14u,0)=0x1u;
L1d92bba:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,128);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=esi;
CP(0x1d92bcf)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d92bcf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d929eb;}
L1d92bd7:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d929e9;}
L1d92be7:;
esi=M32(ebp-0x4u,0);
goto L1d92b50;
}
u32 f_1d92bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d92bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92c07;}
L1d92bfe:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92c07:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92c33;}
L1d92c0f:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
CP(0x1d92c1c)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92c33;}
L1d92c2c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d92c33:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92c42;}
L1d92c39:;
eax=M16(esi,276);
goto L1d92c49;
L1d92c42:;
eax=M16(esi,272);
L1d92c49:;
eax=(u32)(i32)(i16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
M32(edi,0)=eax;
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1d92c68;}
L1d92c51:;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92c68;}
L1d92c61:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92c68:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d92c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d92c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92c8c;}
L1d92c82:;
CP(0x1d92c87)g_esp=esp;eax=f_1d92ce0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d92c8c:;
ecx=M32(esi,128);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1d92c9f)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92ccf;}
L1d92ca3:;
eax=M32(ebp-0x4u,0);
M8(eax,0)=0x11u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92cca;}
L1d92cbc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d92cca:;
eax=0x1cu;
L1d92ccf:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d92ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d92ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x1u,0)=0x0u;
ebx=M32(edi,128);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d0b;}
L1d92cf6:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d07;}
L1d92d00:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d92d07:;
M8(ebp-0x1u,0)=0x1u;
L1d92d0b:;
eax=M32(edi,340);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d23;}
L1d92d16:;
{u8 a=M8(eax,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92d23;}
L1d92d1f:;
ecx=eax;
goto L1d92d29;
L1d92d23:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d3a;}
L1d92d29:;
{u8 a=M8(eax,1062),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92d3a;}
L1d92d32:;
esi=(eax+532);
goto L1d92d3c;
L1d92d3a:;
esi=0;
L1d92d3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d62;}
L1d92d40:;
eax=0;
M32(ecx,524)=0x0u;
esp-=4;M32(esp,0)=0x208u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M16(ecx,528)=(u16)eax;
CP(0x1d92d5f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d92d62:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92d88;}
L1d92d66:;
eax=0;
M32(esi,524)=0x0u;
esp-=4;M32(esp,0)=0x208u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M16(esi,528)=(u16)eax;
CP(0x1d92d85)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d92d88:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1d92da4;}
L1d92d8f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92da4;}
L1d92d93:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92da4;}
L1d92d9d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d92da4:;
eax=M32(edi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92dc8;}
L1d92dae:;
{u32 a=M32(eax,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92dc8;}
L1d92db4:;
ecx=(edi+132);
M32(ecx,0)=edi;
eax=M32(eax,56);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1d92dc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92dc8:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d92dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d92dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d92e59;}
L1d92dde:;
edx=M32(edi,164);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92e59;}
L1d92de8:;
{u32 a=esi,b=M32(edx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d92e59;}
L1d92ded:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92dfe;}
L1d92df3:;
edi=M32(esp,0);esp+=4;
eax=0x44u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92dfe:;
ecx=M32(edx,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92e3e;}
L1d92e05:;
ecx=M32(ecx+esi*4,0);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92e59;}
L1d92e0d:;
M32(ebp,8)=x2[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92e2c;}
L1d92e21:;
edi=M32(esp,0);esp+=4;
eax=0x1du;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92e2c:;
x0=v_d(M32(ecx,40));
x0=S_maxss(x0,x2);
x2=v_d(M32(ecx,44));
x2=S_minss(x2,x0);
L1d92e3e:;
ecx=(edi+132);
M32(ecx,0)=edi;
eax=M32(edx,80);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1d92e53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d92e59:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d92e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d92e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d92ede;}
L1d92e82:;
edi=M32(edx,164);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92ede;}
L1d92e8c:;
{u32 a=ebx,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d92ede;}
L1d92e91:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92ea4;}
L1d92e97:;
edi=M32(esp,0);esp+=4;
eax=0x44u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x5=x5;g_x7=x7;return eax;
L1d92ea4:;
eax=M32(edi,76);
ecx=M32(eax+ebx*4,0);
{u32 a=M32(ecx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92ede;}
L1d92eaf:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=M32(ecx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=M32(ecx,40);}
edx=edx+0x84u;
ecx=M32(ecx,44);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=esi;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(edx,0)=eax;
eax=M32(edi,84);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1d92ed5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x5=x5;g_x7=x7;return eax;
L1d92ede:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d92ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d92ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d92f43;}
L1d92efe:;
ecx=M32(edi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92f43;}
L1d92f08:;
{u32 a=esi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d92f43;}
L1d92f0d:;
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92f1e;}
L1d92f13:;
edi=M32(esp,0);esp+=4;
eax=0x44u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d92f1e:;
eax=M32(ecx,76);
eax=M32(eax+esi*4,0);
{u32 a=M32(eax,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92f43;}
L1d92f29:;
eax=M8(ebp,12);
edx=(edi+132);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(edx,0)=edi;
ecx=M32(ecx,88);
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d92f3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d92f43:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d92f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d92f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,164);
{u32 a=M32(edx,72),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d92fe2;}
L1d92f68:;
eax=M32(edx,76);
ecx=M32(eax,20);
{u32 a=M32(ecx,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92fe2;}
L1d92f73:;
ecx=M32(ecx,40);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93005;}
L1d92f7f:;
{u32 a=M32(edx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d92f93;}
L1d92f85:;
eax=0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d92f93:;
{u32 a=M32(esi,180),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa==fb)){goto L1d92fa3;}
L1d92f9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d92fa7;}
L1d92fa3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93005;}
L1d92fa7:;
eax=M32(esi,128);
M32(esi,132)=esi;
eax=M32(eax,64);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92fc9;}
L1d92fc0:;
{u32 a=ecx,b=0xfffffffbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92fc9;}
L1d92fc5:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1d92fcb;
L1d92fc9:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1d92fcb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92ff0;}
L1d92fcf:;
{u32 a=M32(edx,0),b=0x6du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d92ff0;}
L1d92fd4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d92ff0;}
L1d92fd8:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d92fe2;}
L1d92fdd:;
{u32 a=ecx,b=0xfffffffbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93005;}
L1d92fe2:;
eax=0x1fu;
L1d92fe7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d92ff0:;
eax=M32(edx,92);
ecx=(esi+132);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1d93001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d92fe7;}
L1d93005:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d93010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d93010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d930a6;}
L1d9302f:;
ecx=M32(edi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d930a6;}
L1d93039:;
{u32 a=esi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d930a6;}
L1d9303e:;
{u32 a=M32(ecx,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93051;}
L1d93044:;
edi=M32(esp,0);esp+=4;
eax=0x44u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d93051:;
eax=M32(ecx,76);
eax=M32(eax+esi*4,0);
{u32 a=M32(eax,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d930a6;}
L1d9305c:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(edi,132)=edi;
{u32 a=M32(edi,180),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
edx=(edi+132);
M8(ebp-0x28u,0)=0x0u;
ecx=M32(ecx,108);
if((fa!=fb)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d9308b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d930ab;}
L1d93090:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9309c;}
L1d93097:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
L1d9309c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d930a6:;
eax=0x1fu;
L1d930ab:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d930c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d930c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93187;}
L1d930d8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93187;}
L1d930e0:;
eax=M32(edx,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93104;}
L1d930ea:;
{u32 a=M32(eax,40),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93104;}
L1d930ef:;
{u32 a=M32(eax,60),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93104;}
L1d930f4:;
{u32 a=M32(edx,180),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93187;}
L1d93104:;
eax=M16(edx,192);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1d93118;}
L1d93110:;
esi=M32(edx,144);
goto L1d93182;
L1d93118:;
{u32 a=M32(edx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9312f;}
L1d93121:;
ecx=M32(edx,216);
esi=M32(edx,220);
goto L1d93184;
L1d9312f:;
eax=(u32)(i32)(i16)M16(edx,280);
ecx=(u32)(i32)(i16)M16(edx,272);
ecx=ecx-eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d93162;}
L1d93144:;
eax=M32(edx,296);
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x2u;
if(!((i32)fr==0)){ecx=eax;}
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edi;}
goto L1d93184;
L1d93162:;
ecx=M32(edx,128);
esi=M32(ecx+0x11120u,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9317b;}
L1d93173:;
ecx=M32(ecx,1188);
goto L1d93184;
L1d9317b:;
ecx=esi;
CP(0x1d93182)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
L1d93182:;
ecx=eax;
L1d93184:;
M32(ebp,8)=ecx;
L1d93187:;
{u32 a=M32(edx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa==fb)){goto L1d932bb;}
L1d93197:;
eax=M32(edx,92);

{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d932b8;}
L1d931a3:;
{u32 a=M32(edx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
if((fa!=fb)){goto L1d931ca;}
L1d931ba:;
{u32 a=M32(edx,228),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d931ca;}
L1d931c3:;
ecx=0x1u;
goto L1d931cc;
L1d931ca:;
ecx=0;
L1d931cc:;
x2=v_d(M32(edx,300));
x0=v_d(M32(0x398f78cu,0));
x1=x2;
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
if((!(da>db))){goto L1d9320b;}
L1d931f9:;
{double a=v_f(x2),b=MF(edx,312);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9320b;}
L1d93206:;
ecx=0x1u;
L1d9320b:;
edi=M32(edx,164);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93232;}
L1d93215:;
eax=M32(edi,40);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x18u,0)=eax;
eax=(ebp+8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=esi;
eax=M32(edi,44);
M32(ebp-0x34u,0)=eax;
goto L1d9324f;
L1d93232:;
eax=(ebp-0x8u);
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x18u,0)=eax;
eax=(ebp+8);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x34u,0)=0x1u;
L1d9324f:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0xcu);
edi=M32(edx,200);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x24u,0)=esi;
esi=(edx+132);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
M32(esi,0)=edx;
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L1d9329b;}
L1d93277:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M16(edx,82);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x1d93285)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
esi=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
ecx=0x20u;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x4u,0);}
goto L1d932c8;
L1d9329b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0x1d932a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x24u,0);
ecx=0x20u;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x4u,0);}
goto L1d932c8;
L1d932b8:;
ecx=M32(ebp-0x4u,0);
L1d932bb:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d932c8;}
L1d932c2:;
M32(eax,0)=0x6u;
L1d932c8:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d932d1;}
L1d932cf:;
M32(eax,0)=ecx;
L1d932d1:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d932da;}
L1d932d8:;
M32(eax,0)=esi;
L1d932da:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1d932f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d932f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=x1[0];
if((!(da>=db))){goto L1d933d9;}
L1d93309:;
x0=v_d(M32(0x3990c8cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1d933d9;}
L1d9331a:;
eax=M32(edi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=0x0u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M8(ebp,8);
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d93393;}
L1d93333:;
ecx=M32(edi,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1d93346)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d933de;}
L1d9334e:;
eax=M32(ebp,8);
x0=v_d(M32(ebp-0x4u,0));
M8(eax,0)=0x13u;
eax=M32(ebp,8);
M32(eax,8)=edi;
eax=M32(ebp,8);
M32(eax,4)=x0[0];
eax=M32(edi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93387;}
L1d93377:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d93387:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d93393:;
x1=S_mulss(x1,v_d(M32(0x3990e18u,0)));
esp-=4;M32(esp,0)=esi;
esi=M32(edi,40);
x0=x1;
g_x0=x0;CP(0x1d933a7)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0;
M32(edi,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d933d0;}
L1d933bd:;
eax=M32(edi,128);
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
L1d933d0:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d933d9:;
eax=0x1fu;
L1d933de:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d933f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d933f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=0x7u;
eax=M32(edi,128);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=eax;
edx=M32(ebp,8);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93450;}
L1d9343d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d93450;}
L1d93441:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d93450;}
L1d93445:;
ebx=M32(0x28b6214u,0);
goto L1d935e5;
L1d93450:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9346c;}
L1d93454:;
eax=M32(eax+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93468;}
L1d9345e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp,8);
L1d93468:;
M8(ebp-0x24u,0)=0x1u;
L1d9346c:;
eax=M32(edi,340);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93493;}
L1d93476:;
{u8 a=M8(eax,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9348f;}
L1d9347f:;
{u8 a=M8(eax,1062),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93493;}
L1d93488:;
{u32 b=0x214u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1d93493;}
L1d9348f:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1d93495;
L1d93493:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1d93495:;
M8(ebp-0xdu,0)=(u8)ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d934a4;}
L1d9349c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d934a4;}
L1d934a0:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1d934a6;
L1d934a4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1d934a6:;
ebx=M32(0x28b6214u,0);
M8(ebp-0xeu,0)=(u8)eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d93597;}
L1d934b7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d93597;}
L1d934bf:;
esi=M32(edi,128);
M8(ebp-0x18u,0)=0x0u;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=0x7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d934ec;}
L1d934d7:;
eax=M32(esi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d934e8;}
L1d934e1:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d934e8:;
M8(ebp-0x18u,0)=0x1u;
L1d934ec:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1739u;
esp-=4;M32(esp,0)=0x39308f0u;
esp-=4;M32(esp,0)=0x444u;
ecx=M32(eax,324);
CP(0x1d93513)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,336)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93543;}
L1d9351d:;
ebx=M32(0x28b6214u,0);
{u8 a=M8(ebp-0x18u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93539;}
L1d93528:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93539;}
L1d9352c:;
eax=M32(esi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93539;}
L1d93536:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d93539:;
esi=0x26u;
goto L1d935e7;
L1d93543:;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
edx=(eax+1064);
M32(edx,8)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(edi,128);
ecx=ecx+0x10954u;
M32(edi,340)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M8(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(eax,0)=edx;
if((fa==fb)){goto L1d93594;}
L1d93583:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93594;}
L1d93587:;
eax=M32(esi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93594;}
L1d93591:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d93594:;
edx=M32(ebp,8);
L1d93597:;
eax=M32(edi,340);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d935cc;}
L1d935a1:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d935aa)g_esp=esp;eax=f_1d93820(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d935e7;}
L1d935b0:;
eax=M32(edi,340);
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+0x214u;
esp-=4;M32(esp,0)=eax;
CP(0x1d935c6)g_esp=esp;eax=f_1d93820(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d935e7;}
L1d935cc:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d935e5;}
L1d935d2:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d935e5;}
L1d935d8:;
ecx=edi;
CP(0x1d935df)g_esp=esp;eax=f_1d93740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d935e7;}
L1d935e5:;
esi=0;
L1d935e7:;
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93601;}
L1d935ed:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93601;}
L1d935f4:;
eax=M32(eax+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93601;}
L1d935fe:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d93601:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d93620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d93620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,520);
ebx=(edi+256);
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d93658;}
L1d9363f:;
esp-=4;M32(esp,0)=0x108u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d9364c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d93658:;
{u32 a=M32(edi,524),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d93731;}
L1d93665:;
esp-=4;M32(esp,0)=0x104u;
eax=(edi+260);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d93678)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,524);
esp=esp+0xcu;
M32(edi,524)=0x0u;
esi=0;
M32(ebx,0)=ecx;
x2=(V){0,0,0,0};
M32(esp,12)=ecx;
ebx=ebx+0x84u;

L1d936a0:;
eax=M32(edi+esi*4,128);
edx=(edi+128);
M32(ebx-0x80u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d936f3;}
L1d936b4:;
x1=v_d(M32(edi+esi*4,0));
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d936f3;}
L1d936c9:;
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d936db;}
L1d936d5:;
x0=S_sqrtsd(x0,x0);
goto L1d936e0;
L1d936db:;
g_x0=x0;CP(0x1d936e0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d936e0:;
ecx=M32(esp,12);
edx=(edi+128);
x0=S_cvtsd2ss(x0,x0);
x2=(V){0,0,0,0};
goto L1d936f6;
L1d936f3:;
x0=x2;
L1d936f6:;
M32(ebx,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d936a0;}
L1d93703:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1d93710)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d93720)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(edi,528));
esp=esp+0xcu;
M16(edi,516)=(u16)eax;
L1d93731:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d93740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d93740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faabdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x7u;
ebx=(ebx&0xffffff00u)|(u8)(0);
M8(ebp-0x10u,0)=(u8)ebx;
esi=M32(edi,128);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9378f;}
L1d93779:;
eax=M32(esi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9378a;}
L1d93783:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9378a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x10u,0)=(u8)ebx;
L1d9378f:;
M32(ebp-0x4u,0)=0x0u;
edx=M32(edi,340);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d937bd;}
L1d937a0:;
ecx=M32(edx,1068);
edx=edx+0x428u;
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
L1d937bd:;
eax=M32(edi,336);
M32(edi,340)=0x0u;
M32(edi,336)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d937f0;}
L1d937db:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d937f0)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d937f0:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d93809;}
L1d937f4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93809;}
L1d937f8:;
eax=M32(esi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93809;}
L1d93802:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d93809:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d93820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1d93820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1d93852;}
L1d9382f:;
{u8 a=M8(eax,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93877;}
L1d93838:;
M8(eax,530)=0x1u;
eax=M32(esi,128);
esi=M32(esp,0);esp+=4;
{u32 t=(eax+0x10960u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d93852:;
{u8 a=M8(eax,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93877;}
L1d9385b:;
esp-=4;M32(esp,0)=0x214u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d93868)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,128);
esp=esp+0xcu;
{u32 t=(eax+0x10960u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1d93877:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d93880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d93880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93891;}
L1d9388a:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1d93891:;
edx=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d938ad;}
L1d9389b:;
eax=M32(edx,8);
ecx=M32(edx,12);
{u32 n=20,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esi,0)=eax;
M32(esi,4)=ecx;
L1d938ad:;
ecx=M32(ebp,16);
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d938bb;}
L1d938b5:;
eax=M16(edx,80);
M32(ecx,0)=eax;
L1d938bb:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d938c8;}
L1d938c2:;
eax=M16(edx,82);
M32(ecx,0)=eax;
L1d938c8:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1d938d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d938d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d938f1;}
L1d938da:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d938f1;}
L1d938e1:;
eax=M32(eax,0);
eax=M32(eax,332);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1d938f1:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1d93900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d93900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93957;}
L1d9390a:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93957;}
L1d93911:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9391f;}
L1d93917:;
eax=M32(ecx,128);
goto L1d93933;
L1d9391f:;
ecx=M32(eax,28);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9394e;}
L1d93927:;
eax=M32(0x3cf3208u,0);
eax=M32(eax+ecx*4,292);
L1d93933:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93940;}
L1d93937:;
eax=0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d93940:;
eax=M32(eax,1184);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9394e:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d93957:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d93960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d93960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d939b7;}
L1d9396a:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d939b7;}
L1d93971:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9397f;}
L1d93977:;
eax=M32(ecx,128);
goto L1d93993;
L1d9397f:;
ecx=M32(eax,28);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d939ae;}
L1d93987:;
eax=M32(0x3cf3208u,0);
eax=M32(eax+ecx*4,292);
L1d93993:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d939a0;}
L1d93997:;
eax=0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d939a0:;
eax=M32(eax,1192);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d939ae:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d939b7:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d939c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d939c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d939d3;}
L1d939ca:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d939d3:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d939e1;}
L1d939d9:;
ecx=M32(ecx,128);
goto L1d939f5;
L1d939e1:;
ecx=M32(eax,28);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d93a27;}
L1d939e9:;
eax=M32(0x3cf3208u,0);
ecx=M32(eax+ecx*4,292);
L1d939f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93a00;}
L1d939f9:;
eax=(ecx+28);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d93a00:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93a0f;}
L1d93a07:;
eax=M32(ecx+0x11120u,0);
M32(edx,0)=eax;
L1d93a0f:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93a21;}
L1d93a16:;
eax=M32(ecx,1112);
eax=M32(eax,44);
M32(edx,0)=eax;
L1d93a21:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d93a27:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d93a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d93a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93b50;}
L1d93a3f:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93b50;}
L1d93a4a:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93b50;}
L1d93a54:;
eax=M32(eax,0);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93b50;}
L1d93a61:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d93b50;}
L1d93a6b:;
edx=M32(eax,128);
M32(ebp,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93a80;}
L1d93a78:;
eax=(edx+28);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d93a80:;
eax=M32(edx+0x10da4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){ecx=eax;}
esi=0;
M32(edi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d93b48;}
L1d93a98:;
ecx=M32(ebp,16);
x1=v_d(M32(0x399a9d0u,0));
ecx=ecx+0x18u;
edx=edx+0x10a3cu;

L1d93ab0:;
x0=v_q(M64(edx-0x18u,0));
M64(ecx-0x18u,0)=v_lo64(x0);
eax=M32(edx-0x10u,0);
M32(ecx-0x10u,0)=eax;
x0=v_q(M64(edx,0));
M64(ecx-0xcu,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx-0x4u,0)=eax;
x0=v_q(M64(edx,48));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,56);
M32(ecx,8)=eax;
x0=v_q(M64(edx,24));
M64(ecx,12)=v_lo64(x0);
eax=M32(edx,32);
M32(ecx,20)=eax;
eax=M32(ebp,8);
{u8 a=M8(eax,64),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d93b39;}
L1d93af7:;
eax=M32(ebp,12);
eax=M32(eax,164);
{u32 a=M32(eax,0),b=0x6du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d93b39;}
L1d93b05:;
x0=v_d(M32(ecx-0x10u,0));
x0=S_xorps(x0,x1);
M32(ecx-0x10u,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_xorps(x0,x1);
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_xorps(x0,x1);
M32(ecx,8)=x0[0];
x0=v_d(M32(ecx,20));
x0=S_xorps(x0,x1);
M32(ecx,20)=x0[0];
L1d93b39:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x70u;
ecx=ecx+0x30u;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d93ab0;}
L1d93b48:;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d93b50:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d93b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d93b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(eax,0);
if((fa!=fb)){goto L1d93b86;}
L1d93b6e:;
eax=M32(edx,128);
eax=M32(eax,1192);
M32(edx,284)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1d93b86:;
eax=M32(edx,284);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93b99;}
L1d93b90:;
eax=0x9u;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1d93b99:;
ecx=eax;
ecx=ecx-M32(ebp,16);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,284)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1d93bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d93bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93d31;}
L1d93bd6:;
ecx=M32(esi,324);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1d93bf4)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93d25;}
L1d93bfe:;
ebx=M32(0x28b633cu,0);
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));esp+=4;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
esp-=4;M32(esp,0)=0x39310a8u;
M32(esi,260)=edi;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x18u;
CP(0x1d93c30)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93d25;}
L1d93c3a:;
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));esp+=4;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
esp-=4;M32(esp,0)=0x39310a8u;
M32(esi,256)=edi;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x18u;
CP(0x1d93c66)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93d25;}
L1d93c70:;
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));esp+=4;
M32(esi,264)=edi;
goto L1d93d31;

TRAP(0x1d93c80);
L1d93d25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d93d31:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d93d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d93d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
ebx=eax;
M32(ebp-0x4u,0)=ebx;
{u32 t=(ebx);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1d93d60;}
L1d93d56:;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d93d60:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93f51;}
L1d93d69:;
ecx=(eax+264);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b62bcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93e2f;}
L1d93d84:;
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
esi=0x415efb4u;
L1d93d90:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93e00;}
L1d93d96:;
ecx=edi;
CP(0x1d93d9d)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,316);
eax=M32(0x3cf3208u,0);
M32(eax+ecx*4,268)=0x0u;
ebx=M32(edi,312);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93de5;}
L1d93dbd:;
{u32 a=M32(ebx,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93dc9;}
L1d93dc3:;
eax=thread_id();
L1d93dc9:;
esp-=4;M32(esp,0)=ebx;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1d93de5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d93de5:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1d93dfa)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1d93e00:;
esi=esi+0x4u;
{u32 a=esi,b=0x415efc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d93d90;}
L1d93e0b:;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,264);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93e26;}
L1d93e1a:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
eax=M32(0x3cf3208u,0);
L1d93e26:;
edi=M32(0x28b62bcu,0);
ebx=M32(ebp-0x4u,0);
L1d93e2f:;
ecx=M32(eax,28);
eax=eax+0x1cu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93e55;}
L1d93e39:;

L1d93e40:;
esi=M32(ecx,0);
CP(0x1d93e47)g_esp=esp;eax=f_1db0f20(ecx,0);esp+=4;edx=RG(edx);
eax=M32(0x3cf3208u,0);
ecx=esi;
eax=eax+0x1cu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d93e40;}
L1d93e55:;
edx=M32(0x41e4a08u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93e8f;}
L1d93e5f:;
eax=M32(0x41e4a04u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,28);CP(0x1d93e6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(0x41e4a08u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d93e85)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(0x41e4a08u,0)=0x0u;
L1d93e8f:;
ecx=M32(0x41e4a04u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93ea9;}
L1d93e99:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1d93e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(0x41e4a04u,0)=0x0u;
L1d93ea9:;
esi=M32(ebp-0x8u,0);
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93edf;}
L1d93eb2:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93eba;}
L1d93eb8:;
eax=thread_id();
L1d93eba:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d93ed6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x8u,0);
M32(eax,0)=0x0u;
L1d93edf:;
esi=M32(ebx,260);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93f17;}
L1d93ee9:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93ef1;}
L1d93eef:;
eax=thread_id();
L1d93ef1:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d93f0d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,260)=0x0u;
L1d93f17:;
esi=M32(ebx,256);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d93f4f;}
L1d93f21:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d93f29;}
L1d93f27:;
eax=thread_id();
L1d93f29:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d93f45)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,256)=0x0u;
L1d93f4f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1d93f51:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d93f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d93f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(ecx+eax*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93f7a;}
L1d93f71:;
eax=0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d93f7a:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d93f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d93f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(ecx+eax*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d93faa;}
L1d93fa1:;
eax=0x1cu;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d93faa:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d93fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d93fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi+0x10f04u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9400e;}
L1d93fd0:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi+0x11110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d94015;}
L1d93fe0:;
eax=thread_id();
M32(esi+0x11110u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94015;}
L1d93ff0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
M8(esi+0x11114u,0)=(u8)ecx;
ecx=(u8)ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100002u;
ecx=esi;
CP(0x1d9400a)g_esp=esp;eax=f_1d97650(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94010;}
L1d9400e:;
eax=0;
L1d94010:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d94015:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d94020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d94020:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi+0x10f04u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d94069;}
L1d9402c:;
eax=M32(esi+0x11110u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9406d;}
L1d94036:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100004u;
M32(esi+0x11110u,0)=0x0u;
M8(esi+0x11114u,0)=0x0u;
CP(0x1d94054)g_esp=esp;eax=f_1d97650(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9406b;}
L1d94058:;
eax=M32(esi+0x10f04u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9406d;}
L1d94062:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d94069:;
eax=0;
L1d9406b:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
L1d9406d:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1d94080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d94080:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi+0x10efcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d940c4;}
L1d9408c:;
{u32 a=M32(esi+0x11110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d940b3;}
L1d94095:;
eax=thread_id();
{u32 a=M32(esi+0x11110u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d940b3;}
L1d940a3:;
{u8 a=M8(esi+0x11114u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d940b3;}
L1d940ac:;
eax=0x23u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d940b3:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d940c8;}
L1d940bd:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d940c4:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d940c8:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d940d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;u32 fa=0,fb=0;u32 fr=0;
L1d940d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
M32(esp,60)=x2[0];
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9410f;}
L1d940e4:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d940fa;}
L1d940ec:;
M16(ecx,0)=0x30u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d940fa:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9410f;}
L1d94101:;
M16(ecx,0)=0x31u;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9410f:;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d9412a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d94140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1d94140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94170;}
L1d9414d:;
x0=v_d(M32(eax,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39309b0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d94169)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d94170:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d9417e)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d94190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1d94190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9419b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d941b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d941b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d941be)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1d941d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1d941d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d941db)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d941f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d941f0:;
M32(ecx,440)=0x1d94190u;
eax=ecx;
M32(ecx,444)=0x1d941b0u;
M32(ecx,448)=0x1d941d0u;
M32(ecx,456)=0x0u;
M32(ecx,424)=0x0u;
M32(ecx,452)=0x0u;
M32(ecx,408)=0x0u;
M32(ecx,412)=0x0u;
esp+=4;return eax;
}
u32 f_1d94280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d94280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d942a3;}
L1d9428d:;
edi=M32(ebp,12);
eax=M32(edi,436);
ecx=eax;
M32(edi,436)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1d942a3:;
if(((i32)fr<0)){goto L1d942be;}
L1d942a5:;
edi=M32(ebp,12);
esi=0;
eax=(edi+8);

L1d942b0:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d942c6;}
L1d942b5:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d942b0;}
L1d942be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1d942c6:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,412);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,324);
eax=(ebx+16);
esp-=4;M32(esp,0)=0x9bu;
esp-=4;M32(esp,0)=0x39309d8u;
esp-=4;M32(esp,0)=eax;
CP(0x1d942ec)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d942be;}
L1d942f0:;
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d942be;}
L1d942f5:;
M32(edi+esi*4,8)=eax;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
ecx=(eax+ebx);
M32(edi,436)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1d94310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d94310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1d9431f)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,408)=eax;
eax=M32(ebp,20);
M32(esi,412)=eax;
CP(0x1d9433a)g_esp=esp;eax=f_1d94280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d943bb;}
L1d94342:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1d94280u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d94353)g_esp=esp;eax=f_1db3ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,452)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d943bb;}
L1d94360:;
edx=M32(esi,408);
ecx=(esi+456);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
M32(esi,428)=0x0u;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
M32(esi,432)=0x0u;
M32(esi,424)=0x0u;
M32(esi,440)=0x0u;
M32(esi,444)=0x0u;
M32(esi,448)=0x0u;
CP(0x1d943b4)g_esp=esp;eax=f_1db0040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d943bb:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1d943d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d943d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d943f9;}
L1d943de:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d943f9;}
L1d943e4:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d943f9)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d943f9:;
esi=(edi+8);
ebx=0x64u;
L1d94401:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94422;}
L1d94407:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9441c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1d94422:;
esi=esi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d94401;}
L1d9442a:;
esi=M32(edi,456);
M32(edi,0)=ebx;
M32(edi,4)=ebx;
M32(edi,416)=ebx;
M32(edi,420)=ebx;
M32(edi,424)=ebx;
ebx=M32(edi,408);
ebx=ebx&0xfffffffeu;
M32(edi,440)=0x1d94190u;
M32(edi,444)=0x1d941b0u;
M32(edi,448)=0x1d941d0u;
M32(edi,408)=ebx;
M32(edi,452)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d944bf;}
L1d94482:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d94495;}
L1d9448f:;
eax=thread_id();
L1d94495:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d944b5;}
L1d944a0:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d944b5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d944b5:;
M32(edi,456)=0x0u;
L1d944bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d944d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d944d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
ecx=M32(ebp,16);
eax=esi;
edx=(u32)((i32)eax>>31);
esi=esi&0x7u;
edx=edx&0x7u;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edi=(edx+eax);
eax=M32(ebp,8);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 b=0x1fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1d94549;}
L1d944fe:;
edx=0x20u;
edx=edx-eax;
eax=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94549;}
L1d94510:;
eax=eax-edx;
M32(ebp-0x4u,0)=eax;
L1d94515:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
eax=(u8)eax;
if((fa==fb)){goto L1d94528;}
L1d94523:;
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
goto L1d9452b;
L1d94528:;
{u32 n=esi&31,a=eax;eax=a&~(1u<<n);}
L1d9452b:;
M8(ecx+edi,0)=(u8)eax;
ecx=(esi+1);
esi=0;
eax=(edi+1);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
if(((i32)fa<(i32)fb)){esi=ecx;}
edi=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d94515;}
L1d94546:;
ecx=M32(ebp-0x4u,0);
L1d94549:;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94586;}
L1d9455b:;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xffu;
eax=eax+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1d94574)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
edi=edi+eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(edx+eax*8);
goto L1d94589;
L1d94586:;
edx=M32(ebp-0x4u,0);
L1d94589:;
{u32 b=0x1fu,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1d945c4;}
L1d9458e:;

L1d94590:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
eax=(u8)eax;
if((fa==fb)){goto L1d945a3;}
L1d9459e:;
{u32 n=esi&31,a=eax;eax=a|(1u<<n);}
goto L1d945a6;
L1d945a3:;
{u32 n=esi&31,a=eax;eax=a&~(1u<<n);}
L1d945a6:;
M8(ecx+edi,0)=(u8)eax;
ecx=(esi+1);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if(((i32)fa<(i32)fb)){eax=edi;}
esi=0;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<(i32)fb)){esi=ecx;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d94590;}
L1d945c4:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,432);
eax=M32(ebp,8);
if((fa==fb)){goto L1d94622;}
L1d945d3:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d945e2;}
L1d945d7:;
edi=M32(ebp,16);
edi=edi+eax;
M32(ebx,432)=edi;
L1d945e2:;
esi=M32(ebp-0xcu,0);
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=edi;
ecx=ecx&0x7u;
edx=edx&0x7u;
ebx=0x1u;
eax=eax+edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(eax+ecx,0),b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9462c;}
L1d94603:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,420);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d94613)g_esp=esp;eax=f_1d94640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,432)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d94622:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9462c;}
L1d94626:;
M32(ebx,432)=eax;
L1d9462c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d94640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d94640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
edx=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
ebx=0x1u;
esp-=4;M32(esp,0)=esi;
ecx=eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx&0x7u;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d946b0;}
L1d94667:;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d946b0;}
L1d9466c:;
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ecx,420);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d946b0;}
L1d94677:;
ecx=M32(ecx,0);
{u8 a=M8(ecx+edx,0),b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9468b;}
L1d9467e:;
{u8 a=(u8)eax,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d94688;}
L1d94682:;
{u32 a=M32(ecx+edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9468b;}
L1d94688:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1d9468d;
L1d9468b:;
esi=0;
L1d9468d:;
{u8 a=(u8)eax,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9469f;}
L1d94691:;
{u32 a=M32(ecx+edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9469f;}
L1d94697:;
edx=edx+0x4u;
eax=eax+0x20u;
goto L1d946ac;
L1d9469f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+ebx;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d946ac;}
L1d946a6:;
ebx=0x1u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1d946ac:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d94667;}
L1d946b0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d946bf;}
L1d946b4:;
eax=eax-edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d946bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d946d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d946d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edi;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94707;}
L1d946ed:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1d94707:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(esi,440);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d947aa;}
L1d9471c:;
eax=M32(0x3cf3208u,0);
ebx=(edi+8);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=0x0u;
ecx=ecx&M32(eax,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp,20)=ecx;
{u32 t=edx;CP(0x1d94733)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9474a;}
L1d94737:;
ecx=M32(ebp,20);
edi=(eax+8);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94841;}
L1d9474a:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9475b;}
L1d94754:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9475b:;
eax=M32(0x3cf3208u,0);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9479f;}
L1d94766:;
{u8 a=M8(eax,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9479f;}
L1d9476c:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x100u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3930a30u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d94783)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
eax=M32(0x3cf3208u,0);
ecx=(ebp-0x100u);
esp=esp+0x10u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1d9479f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9479f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d947aa:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d94824;}
L1d947b3:;
ecx=M32(esi,460);
eax=(edi-0x1u);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1d947bf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
edi=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,420);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,432);esp-=4;M32(esp,0)=t;}
CP(0x1d947d7)g_esp=esp;eax=f_1d94640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d9474a;}
L1d947e2:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d947ed)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2adu;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x39309d8u;
esp-=4;M32(esp,0)=0x8u;
CP(0x1d9480e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9474a;}
L1d94818:;
eax=M32(ebp,20);
M32(edi,4)=eax;
eax=ebx;
M32(edi,0)=eax;
goto L1d94844;
L1d94824:;
ecx=M32(esi,452);
edx=edi;
CP(0x1d94831)g_esp=esp;eax=f_1db3ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9474a;}
L1d9483b:;
ebx=M32(edi-0x4u,0);
ebx=ebx&0xfffffffcu;
L1d94841:;
eax=M32(ebp,8);
L1d94844:;
{u32 t=(esi+424),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,424);
{u32 a=ecx,b=M32(esi,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d9485e;}
L1d94858:;
M32(esi,428)=ecx;
L1d9485e:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d94879;}
L1d94867:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d94879;}
L1d9486d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d94876)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d94879:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9488a;}
L1d94883:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9488a:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d948a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d948a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;

L1d948b0:;
eax=M32(esi,456);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d948d6;}
L1d948bc:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1d948d6:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d948ed;}
L1d948e5:;
ebx=M32(edi-0x4u,0);
eax=M32(edi-0x8u,0);
goto L1d94902;
L1d948ed:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d948fa;}
L1d948f6:;
eax=M32(edi,0);
goto L1d94902;
L1d948fa:;
eax=M32(edi-0x4u,0);
ebx=0;
eax=eax&0xfffffffcu;
L1d94902:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esi,448);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94927;}
L1d94912:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ebx;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d94925)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1d9495a;
L1d94927:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9494d;}
L1d94930:;
eax=M32(edi,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1d9493c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1d9494b)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d9495a;
L1d9494d:;
ecx=M32(esi,452);
edx=edi;
CP(0x1d9495a)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1d9495a:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9496b;}
L1d94964:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9496b:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d94985;}
L1d94974:;
esi=M32(0x3cf3208u,0);
esi=M32(esi,324);
goto L1d948b0;
L1d94985:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d94990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d94990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d949be;}
L1d949a4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1d949b6)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d949be:;
eax=M32(esi,456);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d949e6;}
L1d949cc:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1d949e6:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(esi,440);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94a0a;}
L1d949f7:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d94a0a;}
L1d94a00:;
eax=M32(edi-0x4u,0);
ecx=0;
eax=eax&0xfffffffcu;
goto L1d94a10;
L1d94a0a:;
ecx=M32(edi-0x4u,0);
eax=M32(edi-0x8u,0);
L1d94a10:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,8)=eax;
eax=M32(esi,444);
M32(ebp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94a52;}
L1d94a26:;
eax=M32(0x3cf3208u,0);
ebx=ebx+0x8u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx&M32(eax,24);
eax=(edi-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=ecx;
{u32 t=M32(ebp,24);CP(0x1d94a3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94ab0;}
L1d94a45:;
eax=M32(ebp,12);
M32(edi,0)=ebx;
M32(edi,4)=eax;
edi=edi+0x8u;
goto L1d94aa8;
L1d94a52:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94b10;}
L1d94a5a:;
eax=(edi-0x8u);
M32(ebp,24)=edi;
M32(ebp-0x4u,0)=eax;
ebx=ebx+0x8u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
ecx=ecx&M32(eax,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=ecx;
{u32 t=edx;CP(0x1d94a77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94ab0;}
L1d94a7d:;
eax=M32(ebp,12);
M32(edi,4)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(edi,0)=ebx;
edi=edi+0x8u;
esp-=4;M32(esp,0)=edi;
CP(0x1d94a95)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,448);
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1d94aa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d94aa8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94c06;}
L1d94ab0:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94ac1;}
L1d94aba:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d94ac1:;
eax=M32(0x3cf3208u,0);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d94b05;}
L1d94acc:;
{u8 a=M8(eax,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d94b05;}
L1d94ad2:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x104u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3930a30u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d94ae9)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
eax=M32(0x3cf3208u,0);
ecx=(ebp-0x104u);
esp=esp+0x10u;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1d94b05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d94b05:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d94b10:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d94be5;}
L1d94b1d:;
ecx=M32(esi,460);
eax=(ebx-0x1u);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1d94b29);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,12)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1d94b35);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d94b44)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi-0x4u,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1d94b56)g_esp=esp;eax=f_1d94640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp,20)=eax;
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d94b82;}
L1d94b62:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1d94b6a)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,460);
edx=M32(ebp,20);
eax=M32(esi,4);
ecx=ecx*edx;
M32(ecx+eax,4)=edx;
goto L1d94c06;
L1d94b82:;
{u32 t=M32(esi,420);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,432);esp-=4;M32(esp,0)=t;}
CP(0x1d94b93)g_esp=esp;eax=f_1d94640(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d94c06;}
L1d94b9a:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1d94ba7)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=(edi-0x8u);
ecx=M32(ebp,20);
if(((i8)fr==0)){goto L1d94bba;}
L1d94bb6:;
eax=edx;
goto L1d94bc6;
L1d94bba:;
eax=M32(esi,460);
eax=eax*ecx;
eax=eax+M32(esi,4);
L1d94bc6:;
M32(eax,4)=ecx;
M32(eax,0)=ebx;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d94c06;}
L1d94bd4:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d94be0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d94c06;
L1d94be5:;
ecx=M32(esi,452);
edx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1d94bf3)g_esp=esp;eax=f_1db3d30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94ab0;}
L1d94c00:;
ebx=M32(edi-0x4u,0);
ebx=ebx&0xfffffffcu;
L1d94c06:;
{u32 t=(esi+424),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,424);
{u32 a=eax,b=M32(esi,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d94c20;}
L1d94c1a:;
M32(esi,428)=eax;
L1d94c20:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94c31;}
L1d94c2a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d94c31:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d94c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d94c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=eax+0x14u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1d94c59)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94c63;}
L1d94c5f:;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d94c63:;
eax=(ecx+19);
eax=eax&0xfffffff0u;
M32(eax-0x4u,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1d94c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d94c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,0);
M32(ecx,4)=eax;
M32(ecx,0)=edx;
M32(edx,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d94c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d94c90:;
M32(ecx,0)=0x3930b3cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_1d94ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d94ca0:;
eax=M32(ecx,280);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d94cc0;}
L1d94caa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffffe4u;
eax=eax+0x1cu;
esp+=4;SG(ecx);SG(edx);return eax;
L1d94cc0:;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d94cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d94cd0:;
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
M32(esi,0)=0x3930b3cu;
if(((i8)fr==0)){goto L1d94d07;}
L1d94cf7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1d94d04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d94d07:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d94d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d94d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,324);
eax=M32(ebp,12);
eax=eax|0x10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d94d44)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d94d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L1d94d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,324);
eax=M32(ebp,16);
eax=eax|0x10u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d94d75)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1d94d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d94d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_1d94da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d94da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab30u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x3930b24u;
ecx=(esi+0x11c94u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1d94dd4)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=(esi+0x11c74u);
ecx=edi;
M32(ebp-0x4u,0)=0x1u;
CP(0x1d94de8)g_esp=esp;eax=f_1d9aa00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94e02;}
L1d94dec:;
ecx=(edi+12);
CP(0x1d94df4)g_esp=esp;eax=f_1d9a950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d94e02;}
L1d94df8:;
M32(edi,24)=0xffffffffu;
M32(edi,28)=eax;
L1d94e02:;
ecx=(edi+12);
M8(ebp-0x4u,0)=0x2u;
CP(0x1d94e0e)g_esp=esp;eax=f_1d9a950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edi;
M8(ebp-0x4u,0)=0x3u;
CP(0x1d94e19)g_esp=esp;eax=f_1d9aa00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi+0x119ccu,0)=0x3930b3cu;
M32(esi+0x117d4u,0)=0x3930b3cu;
ecx=(esi+0x10784u);
M32(ebp-0x4u,0)=0x4u;
CP(0x1d94e3f)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+0x105b4u);
M32(ebp-0x4u,0)=0x5u;
CP(0x1d94e51)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=(esi+1176);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
if(((i8)fr==0)){goto L1d94e88;}
L1d94e78:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1d94e85)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d94e88:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d94eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d94eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14cu;
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x30cu;
ecx=M32(eax,324);
CP(0x1d94ef9)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96945;}
L1d94f03:;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(edi,624)=esi;
M32(edi,628)=0x1u;
CP(0x1d94f1f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(edi+632);
esp-=4;M32(esp,0)=0x94u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d94f34)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,308)=esi;
eax=(edi+300);
M32(eax,4)=eax;
esp=esp+0xcu;
M32(eax,0)=eax;
eax=(edi+312);
M32(eax,8)=esi;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(edi+328);
M32(eax,8)=esi;
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
eax=(edi+468);
M32(eax,8)=esi;
esi=(ebx+0x10db8u);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(ebx+0x10dbcu);
M32(esi,0)=edi;
M32(edi,624)=ebx;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=esi;
CP(0x1d94f98)g_esp=esp;eax=f_1daad60(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,0);
CP(0x1d94f9f)g_esp=esp;eax=f_1db5080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d94fa9:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f14f00u;
CP(0x1d94fb8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3f14f00u,0)=0x4u;
ecx=edi;
M32(0x3f14f04u,0)=0x393366cu;
M32(0x3f14f08u,0)=0x10100u;
M32(0x3f14f0cu,0)=0x1u;
esp-=4;M32(esp,0)=0x3f14f00u;
M32(0x3f14f10u,0)=0x1dc0bd0u;
M32(0x3f14f14u,0)=0x1dd55b0u;
M32(0x3f14f18u,0)=0x1dd5620u;
M32(0x3f14f24u,0)=0x1dd5860u;
M32(0x3f14f30u,0)=0x1dd5910u;
M32(0x3f14f34u,0)=0x1dd5950u;
M32(0x3f14f38u,0)=0x1dd59e0u;
M32(0x3f14f2cu,0)=0x1dc1050u;
M32(0x3f14f5cu,0)=0x3u;
M32(0x3f14f60u,0)=0x454u;
CP(0x1d95053)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9505d:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3ef8680u;
CP(0x1d9506c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3ef8680u,0)=0x4u;
ecx=edi;
M32(0x3ef8684u,0)=0x3931fbcu;
M32(0x3ef8688u,0)=0x10100u;
M32(0x3ef8690u,0)=0x1dc0bd0u;
esp-=4;M32(esp,0)=0x3ef8680u;
M32(0x3ef8694u,0)=0x1dc0bf0u;
M32(0x3ef8698u,0)=0x1dc0c90u;
M32(0x3ef86a4u,0)=0x1dc0e50u;
M32(0x3ef869cu,0)=0x1dc0e90u;
M32(0x3ef86a0u,0)=0x1dc0f30u;
M32(0x3ef86a8u,0)=0x1dc0fb0u;
M32(0x3ef86acu,0)=0x1dc1050u;
M32(0x3ef86dcu,0)=0x5u;
M32(0x3ef86e0u,0)=0x454u;
CP(0x1d950fd)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95107:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f154a0u;
CP(0x1d95119)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3f154a0u,0)=0x4u;
ecx=edi;
M32(0x3f154a4u,0)=0x39342e8u;
M32(0x3f154a8u,0)=0x10100u;
M32(0x3f154acu,0)=0x1u;
esp-=4;M32(esp,0)=0x3f154a0u;
M32(0x3f154b0u,0)=0x1de3480u;
M32(0x3f154b4u,0)=0x1de34a0u;
M32(0x3f154b8u,0)=0x1de34c0u;
M32(0x3f154c4u,0)=0x1de35a0u;
M32(0x3f154d0u,0)=0x1dd5910u;
M32(0x3f154d4u,0)=0x1de35e0u;
M32(0x3f154fcu,0)=0x2u;
M32(0x3f15500u,0)=0x348u;
CP(0x1d951a0)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d951aa:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f15650u;
CP(0x1d951bc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(0x3f15650u,0)=0x4u;
ecx=edi;
M32(0x3f15654u,0)=0x3934684u;
M32(0x3f15658u,0)=0x10100u;
M32(0x3f15660u,0)=0x1de3480u;
esp-=4;M32(esp,0)=0x3f15650u;
M32(0x3f15664u,0)=0x1de34a0u;
M32(0x3f15668u,0)=0x1de5dd0u;
M32(0x3f15674u,0)=0x1de5eb0u;
M32(0x3f15678u,0)=0x1de5ef0u;
M32(0x3f156acu,0)=0x4u;
M32(0x3f156b0u,0)=0x348u;
CP(0x1d9522f)g_esp=esp;eax=f_1dab480(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95239:;
ecx=M32(esi,0);
eax=(ebx+0x10ec0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x258u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d308u;
M32(0x432d308u,0)=0x3933684u;
M32(0x432d30cu,0)=0x10100u;
M32(0x432d314u,0)=0xau;
M32(0x432d318u,0)=0x1dd66d0u;
M32(0x432d31cu,0)=0x1dd66f0u;
M32(0x432d320u,0)=0x1dd68d0u;
M32(0x432d328u,0)=0x1dd68f0u;
M32(0x432d32cu,0)=0x1dd6910u;
M32(0x432d330u,0)=0x1dd67a0u;
M32(0x432d354u,0)=0x1dd6830u;
M32(0x432d338u,0)=0xfu;
M32(0x432d33cu,0)=0x194u;
M32(0x432d374u,0)=0x1dd6930u;
M32(0x432d378u,0)=0x1dd69c0u;
M32(0x432d37cu,0)=0x1dd6a10u;
CP(0x1d952e8)g_esp=esp;eax=f_1dab040(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d952f2:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x320u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d3f8u;
M32(0x432d3f8u,0)=0x3934360u;
M32(0x432d3fcu,0)=0x10100u;
M32(0x432d404u,0)=0x2u;
M32(0x432d408u,0)=0x1de4240u;
M32(0x432d40cu,0)=0x1de4260u;
M32(0x432d410u,0)=0x1de4280u;
M32(0x432d418u,0)=0x1de42a0u;
M32(0x432d428u,0)=0xau;
M32(0x432d42cu,0)=0x3e8u;
CP(0x1d9535f)g_esp=esp;eax=f_1dab040(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95369:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x76cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d290u;
M32(0x432d290u,0)=0x393314cu;
M32(0x432d294u,0)=0x10100u;
M32(0x432d29cu,0)=0x1u;
M32(0x432d2a0u,0)=0x1dcff40u;
M32(0x432d2a4u,0)=0x1dcff60u;
M32(0x432d2a8u,0)=0x1dcffb0u;
M32(0x432d2b0u,0)=0x1dcffd0u;
M32(0x432d2b8u,0)=0x1dcfff0u;
M32(0x432d2c0u,0)=0x2u;
M32(0x432d2c4u,0)=0x150u;
CP(0x1d953e0)g_esp=esp;eax=f_1dab040(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d953ea:;
ecx=M32(esi,0);
CP(0x1d953f1)g_esp=esp;eax=f_1dbc3b0(0,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x960u;
edx=(ebx+0x10ec4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d95404)g_esp=esp;eax=f_1dab040(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9540e:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xa28u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x432d380u;
M32(0x432d380u,0)=0x3933abcu;
M32(0x432d384u,0)=0x10100u;
M32(0x432d38cu,0)=0x2u;
M32(0x432d390u,0)=0x1dda860u;
M32(0x432d394u,0)=0x7084d0u;
M32(0x432d398u,0)=0x1dda980u;
M32(0x432d3a0u,0)=0x713620u;
M32(0x432d3b0u,0)=0xeu;
M32(0x432d3b4u,0)=0x124u;
CP(0x1d9547b)g_esp=esp;eax=f_1dab040(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95485:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39316a8u;
M64(0x3ef756cu,0)=v_lo64(x0);
ecx=0x3ef756cu;
M64(0x3ef7574u,0)=v_lo64(x0);
M64(0x3ef757cu,0)=v_lo64(x0);
M64(0x3ef7584u,0)=v_lo64(x0);
M64(0x3ef758cu,0)=v_lo64(x0);
M64(0x3ef7594u,0)=v_lo64(x0);
M64(0x3ef759cu,0)=v_lo64(x0);
M64(0x3ef75a4u,0)=v_lo64(x0);
M32(0x3ef7568u,0)=0x1u;
CP(0x1d954e5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3ef757cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d954f9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ad0u,0);
esp=esp+0x4u;
MV(0x3ef7590u,0)=x0;
M32(0x3ef758cu,0)=0x393162cu;
edx=0x3833fb8u;
x0=(V){0,0,0,0};
M32(0x3ef75a0u,0)=0x3cf32b8u;
esp-=4;M32(esp,0)=0x10u;
ecx=0x3ef75d4u;
M64(0x3ef75d4u,0)=v_lo64(x0);
M64(0x3ef75dcu,0)=v_lo64(x0);
M64(0x3ef75e4u,0)=v_lo64(x0);
M64(0x3ef75ecu,0)=v_lo64(x0);
M64(0x3ef75f4u,0)=v_lo64(x0);
M64(0x3ef75fcu,0)=v_lo64(x0);
M64(0x3ef7604u,0)=v_lo64(x0);
M64(0x3ef760cu,0)=v_lo64(x0);
M32(0x3ef75d0u,0)=0x0u;
CP(0x1d9557c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3ef75e4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95590)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4c18u;
ecx=edi;
M32(0x3ef75f4u,0)=0x3931648u;
M32(0x3ef75f8u,0)=0x3f800000u;
M32(0x3ef75fcu,0)=0x46abe000u;
M32(0x3ef7600u,0)=0x435c0000u;
M32(0x3ef7604u,0)=0x1u;
M32(0x41e4c18u,0)=0x3d18ef8u;
M32(0x41e4c28u,0)=0x2u;
M32(0x41e4c20u,0)=0x180u;
CP(0x1d955ef)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d955f9:;
edi=M32(esi,0);
CP(0x1d95600)g_esp=esp;eax=f_1dd7ba0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9560d)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95617:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39322f4u;
M64(0x3ef8afcu,0)=v_lo64(x0);
ecx=0x3ef8afcu;
M64(0x3ef8b04u,0)=v_lo64(x0);
M64(0x3ef8b0cu,0)=v_lo64(x0);
M64(0x3ef8b14u,0)=v_lo64(x0);
M64(0x3ef8b1cu,0)=v_lo64(x0);
M64(0x3ef8b24u,0)=v_lo64(x0);
M64(0x3ef8b2cu,0)=v_lo64(x0);
M64(0x3ef8b34u,0)=v_lo64(x0);
M32(0x3ef8af8u,0)=eax;
CP(0x1d95672)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3ef8b0cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95686)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3ef8b1cu,0)=0x39322a8u;
edx=0x3932338u;
M32(0x3ef8b20u,0)=0x41200000u;
ecx=0x3ef8ab4u;
M32(0x3ef8b24u,0)=0x46abe000u;
M32(0x3ef8b28u,0)=0x459c4000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3ef8b2cu,0)=0x1u;
M64(0x3ef8ab4u,0)=v_lo64(x0);
M64(0x3ef8abcu,0)=v_lo64(x0);
M64(0x3ef8ac4u,0)=v_lo64(x0);
M64(0x3ef8accu,0)=v_lo64(x0);
M64(0x3ef8ad4u,0)=v_lo64(x0);
M64(0x3ef8adcu,0)=v_lo64(x0);
M64(0x3ef8ae4u,0)=v_lo64(x0);
M64(0x3ef8aecu,0)=v_lo64(x0);
M32(0x3ef8ab0u,0)=0x0u;
CP(0x1d95716)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3ef8ac4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d9572a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4e14u;
ecx=edi;
M32(0x3ef8ad4u,0)=0x3932300u;
M32(0x3ef8ad8u,0)=0x3f800000u;
M32(0x3ef8adcu,0)=0x41200000u;
M32(0x3ef8ae0u,0)=0x3f800000u;
M32(0x3ef8ae4u,0)=0x1u;
M32(0x41e4e14u,0)=0x3d19268u;
M32(0x41e4e24u,0)=0x3u;
M32(0x41e4e1cu,0)=0x3d0u;
CP(0x1d95789)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95793:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39322f4u;
M64(0x3f15414u,0)=v_lo64(x0);
ecx=0x3f15414u;
M64(0x3f1541cu,0)=v_lo64(x0);
M64(0x3f15424u,0)=v_lo64(x0);
M64(0x3f1542cu,0)=v_lo64(x0);
M64(0x3f15434u,0)=v_lo64(x0);
M64(0x3f1543cu,0)=v_lo64(x0);
M64(0x3f15444u,0)=v_lo64(x0);
M64(0x3f1544cu,0)=v_lo64(x0);
M32(0x3f15410u,0)=eax;
CP(0x1d957ee)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3f15424u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95802)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f15434u,0)=0x39336f8u;
edx=0x3932338u;
M32(0x3f15438u,0)=0x3f800000u;
ecx=0x3f1545cu;
M32(0x3f1543cu,0)=0x46abe000u;
M32(0x3f15440u,0)=0x459c4000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f15444u,0)=0x1u;
M64(0x3f1545cu,0)=v_lo64(x0);
M64(0x3f15464u,0)=v_lo64(x0);
M64(0x3f1546cu,0)=v_lo64(x0);
M64(0x3f15474u,0)=v_lo64(x0);
M64(0x3f1547cu,0)=v_lo64(x0);
M64(0x3f15484u,0)=v_lo64(x0);
M64(0x3f1548cu,0)=v_lo64(x0);
M64(0x3f15494u,0)=v_lo64(x0);
M32(0x3f15458u,0)=0x0u;
CP(0x1d95892)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f1546cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d958a6)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e5030u;
ecx=edi;
M32(0x3f1547cu,0)=0x39342a0u;
M32(0x3f15480u,0)=0x3f800000u;
M32(0x3f15484u,0)=0x42fe0000u;
M32(0x3f15488u,0)=0x3f800000u;
M32(0x3f1548cu,0)=0x1u;
M32(0x41e5030u,0)=0x3d1a2f0u;
M32(0x41e5040u,0)=0x4u;
M32(0x41e5038u,0)=0x278u;
CP(0x1d95905)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9590f:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39322f4u;
M64(0x3f14f94u,0)=v_lo64(x0);
ecx=0x3f14f94u;
M64(0x3f14f9cu,0)=v_lo64(x0);
M64(0x3f14fa4u,0)=v_lo64(x0);
M64(0x3f14facu,0)=v_lo64(x0);
M64(0x3f14fb4u,0)=v_lo64(x0);
M64(0x3f14fbcu,0)=v_lo64(x0);
M64(0x3f14fc4u,0)=v_lo64(x0);
M64(0x3f14fccu,0)=v_lo64(x0);
M32(0x3f14f90u,0)=eax;
CP(0x1d9596a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3f14fa4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d9597e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4f58u;
ecx=edi;
M32(0x3f14fb4u,0)=0x39336f8u;
M32(0x3f14fb8u,0)=0x41200000u;
M32(0x3f14fbcu,0)=0x46abe000u;
M32(0x3f14fc0u,0)=0x459c4000u;
M32(0x3f14fc4u,0)=0x1u;
M32(0x41e4f58u,0)=0x3d19fc0u;
M32(0x41e4f68u,0)=0x14u;
M32(0x41e4f60u,0)=0x268u;
CP(0x1d959dd)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d959e7:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39322f4u;
M64(0x3f153ccu,0)=v_lo64(x0);
ecx=0x3f153ccu;
M64(0x3f153d4u,0)=v_lo64(x0);
M64(0x3f153dcu,0)=v_lo64(x0);
M64(0x3f153e4u,0)=v_lo64(x0);
M64(0x3f153ecu,0)=v_lo64(x0);
M64(0x3f153f4u,0)=v_lo64(x0);
M64(0x3f153fcu,0)=v_lo64(x0);
M64(0x3f15404u,0)=v_lo64(x0);
M32(0x3f153c8u,0)=eax;
CP(0x1d95a42)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3f153dcu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95a56)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f153ecu,0)=0x3934258u;
edx=0x3932338u;
M32(0x3f153f0u,0)=0x41200000u;
ecx=0x3f15384u;
M32(0x3f153f4u,0)=0x46abe000u;
M32(0x3f153f8u,0)=0x459c4000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f153fcu,0)=0x1u;
M64(0x3f15384u,0)=v_lo64(x0);
M64(0x3f1538cu,0)=v_lo64(x0);
M64(0x3f15394u,0)=v_lo64(x0);
M64(0x3f1539cu,0)=v_lo64(x0);
M64(0x3f153a4u,0)=v_lo64(x0);
M64(0x3f153acu,0)=v_lo64(x0);
M64(0x3f153b4u,0)=v_lo64(x0);
M64(0x3f153bcu,0)=v_lo64(x0);
M32(0x3f15380u,0)=0x0u;
CP(0x1d95ae6)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f15394u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95afa)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e500cu;
ecx=edi;
M32(0x3f153a4u,0)=0x3934218u;
M32(0x3f153a8u,0)=0x3f800000u;
M32(0x3f153acu,0)=0x41200000u;
M32(0x3f153b0u,0)=0x3f800000u;
M32(0x3f153b4u,0)=0x1u;
M32(0x41e500cu,0)=0x3d1a268u;
M32(0x41e501cu,0)=0x5u;
M32(0x41e5014u,0)=0x388u;
CP(0x1d95b59)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95b63:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x39322f4u;
M64(0x3f15bacu,0)=v_lo64(x0);
ecx=0x3f15bacu;
M64(0x3f15bb4u,0)=v_lo64(x0);
M64(0x3f15bbcu,0)=v_lo64(x0);
M64(0x3f15bc4u,0)=v_lo64(x0);
M64(0x3f15bccu,0)=v_lo64(x0);
M64(0x3f15bd4u,0)=v_lo64(x0);
M64(0x3f15bdcu,0)=v_lo64(x0);
M64(0x3f15be4u,0)=v_lo64(x0);
M32(0x3f15ba8u,0)=eax;
CP(0x1d95bbe)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3931628u;
ecx=0x3f15bbcu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95bd2)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e509cu;
ecx=edi;
M32(0x3f15bccu,0)=0x3934930u;
M32(0x3f15bd0u,0)=0x41200000u;
M32(0x3f15bd4u,0)=0x46abe000u;
M32(0x3f15bd8u,0)=0x447a0000u;
M32(0x3f15bdcu,0)=0x1u;
M32(0x41e509cu,0)=0x3d1a488u;
M32(0x41e50acu,0)=0x1au;
M32(0x41e50a4u,0)=0x268u;
CP(0x1d95c31)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95c3b:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x37725e8u;
M64(0x3f12f1cu,0)=v_lo64(x0);
ecx=0x3f12f1cu;
M64(0x3f12f24u,0)=v_lo64(x0);
M64(0x3f12f2cu,0)=v_lo64(x0);
M64(0x3f12f34u,0)=v_lo64(x0);
M64(0x3f12f3cu,0)=v_lo64(x0);
M64(0x3f12f44u,0)=v_lo64(x0);
M64(0x3f12f4cu,0)=v_lo64(x0);
M64(0x3f12f54u,0)=v_lo64(x0);
M32(0x3f12f18u,0)=eax;
CP(0x1d95c96)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b03bcu;
ecx=0x3f12f2cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95caa)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f12f3cu,0)=0x3932af8u;
edx=0x3834020u;
M32(0x3f12f40u,0)=0x3f800000u;
ecx=0x3f12ed4u;
M32(0x3f12f44u,0)=0x459c4000u;
M32(0x3f12f48u,0)=0x43fa0000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f12f4cu,0)=0x1u;
M64(0x3f12ed4u,0)=v_lo64(x0);
M64(0x3f12edcu,0)=v_lo64(x0);
M64(0x3f12ee4u,0)=v_lo64(x0);
M64(0x3f12eecu,0)=v_lo64(x0);
M64(0x3f12ef4u,0)=v_lo64(x0);
M64(0x3f12efcu,0)=v_lo64(x0);
M64(0x3f12f04u,0)=v_lo64(x0);
M64(0x3f12f0cu,0)=v_lo64(x0);
M32(0x3f12ed0u,0)=0x0u;
CP(0x1d95d3a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x38fc534u;
ecx=0x3f12ee4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95d4e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f12ef4u,0)=0x39329f0u;
edx=0x3834008u;
M32(0x3f12ef8u,0)=0x0u;
ecx=0x3f12f64u;
M32(0x3f12efcu,0)=0x42c80000u;
M32(0x3f12f00u,0)=0x42480000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f12f04u,0)=0x1u;
M64(0x3f12f64u,0)=v_lo64(x0);
M64(0x3f12f6cu,0)=v_lo64(x0);
M64(0x3f12f74u,0)=v_lo64(x0);
M64(0x3f12f7cu,0)=v_lo64(x0);
M64(0x3f12f84u,0)=v_lo64(x0);
M64(0x3f12f8cu,0)=v_lo64(x0);
M64(0x3f12f94u,0)=v_lo64(x0);
M64(0x3f12f9cu,0)=v_lo64(x0);
M32(0x3f12f60u,0)=0x0u;
CP(0x1d95dde)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x39315c0u;
ecx=0x3f12f74u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95df2)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f12f84u,0)=0x39329a0u;
M32(0x3f12f88u,0)=0xc2a00000u;
M32(0x3f12f8cu,0)=0x41200000u;
M32(0x3f12f90u,0)=0x0u;
M32(0x3f12f94u,0)=0x1u;
M64(0x3f12facu,0)=v_lo64(x0);
M64(0x3f12fb4u,0)=v_lo64(x0);
M64(0x3f12fbcu,0)=v_lo64(x0);
M64(0x3f12fc4u,0)=v_lo64(x0);
M64(0x3f12fccu,0)=v_lo64(x0);
M64(0x3f12fd4u,0)=v_lo64(x0);
M64(0x3f12fdcu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x3834014u;
M64(0x3f12fe4u,0)=v_lo64(x0);
ecx=0x3f12facu;
M32(0x3f12fa8u,0)=0x0u;
CP(0x1d95e82)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x39315c0u;
ecx=0x3f12fbcu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95e96)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=0x3u;
M32(0x3f12fccu,0)=0x3932aa8u;
esp-=4;M32(esp,0)=0x41e4e5cu;
ecx=edi;
M32(0x3f12fd0u,0)=0xc2a00000u;
M32(0x3f12fd4u,0)=0x41200000u;
M32(0x3f12fd8u,0)=0x0u;
M32(0x3f12fdcu,0)=0x1u;
M32(0x41e4e5cu,0)=0x3d19b80u;
M32(0x41e4e7cu,0)=0x1dcb960u;
M16(0x41e4e7au,0)=(u16)eax;
M32(0x41e4e6cu,0)=0x6u;
M32(0x41e4e64u,0)=0x1c0u;
CP(0x1d95f0a)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95f14:;
edi=M32(esi,0);
CP(0x1d95f1b)g_esp=esp;eax=f_1dbdb00(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d95f28)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d95f32:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x383402cu;
M64(0x3f1533cu,0)=v_lo64(x0);
ecx=0x3f1533cu;
M64(0x3f15344u,0)=v_lo64(x0);
M64(0x3f1534cu,0)=v_lo64(x0);
M64(0x3f15354u,0)=v_lo64(x0);
M64(0x3f1535cu,0)=v_lo64(x0);
M64(0x3f15364u,0)=v_lo64(x0);
M64(0x3f1536cu,0)=v_lo64(x0);
M64(0x3f15374u,0)=v_lo64(x0);
M32(0x3f15338u,0)=eax;
CP(0x1d95f8d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x38fc534u;
ecx=0x3f1534cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d95fa1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f1535cu,0)=0x39341d8u;
edx=0x3784adcu;
M32(0x3f15360u,0)=0x0u;
ecx=0x3f152acu;
M32(0x3f15364u,0)=0x42c80000u;
M32(0x3f15368u,0)=0x42480000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f1536cu,0)=0x1u;
M64(0x3f152acu,0)=v_lo64(x0);
M64(0x3f152b4u,0)=v_lo64(x0);
M64(0x3f152bcu,0)=v_lo64(x0);
M64(0x3f152c4u,0)=v_lo64(x0);
M64(0x3f152ccu,0)=v_lo64(x0);
M64(0x3f152d4u,0)=v_lo64(x0);
M64(0x3f152dcu,0)=v_lo64(x0);
M64(0x3f152e4u,0)=v_lo64(x0);
M32(0x3f152a8u,0)=0x0u;
CP(0x1d96031)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f152bcu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d96045)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f152ccu,0)=0x39341a8u;
edx=0x37efc30u;
M32(0x3f152d0u,0)=0x3c23d70au;
ecx=0x3f152f4u;
M32(0x3f152d4u,0)=0x3f800000u;
M32(0x3f152d8u,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f152dcu,0)=0x1u;
M64(0x3f152f4u,0)=v_lo64(x0);
M64(0x3f152fcu,0)=v_lo64(x0);
M64(0x3f15304u,0)=v_lo64(x0);
M64(0x3f1530cu,0)=v_lo64(x0);
M64(0x3f15314u,0)=v_lo64(x0);
M64(0x3f1531cu,0)=v_lo64(x0);
M64(0x3f15324u,0)=v_lo64(x0);
M64(0x3f1532cu,0)=v_lo64(x0);
M32(0x3f152f0u,0)=0x0u;
CP(0x1d960d5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x39321f0u;
ecx=0x3f15304u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d960e9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4fe8u;
ecx=edi;
M32(0x3f15314u,0)=0x3934174u;
M32(0x3f15318u,0)=0x0u;
M32(0x3f1531cu,0)=0x41a00000u;
M32(0x3f15320u,0)=0x3dcccccdu;
M32(0x3f15324u,0)=0x1u;
M32(0x41e4fe8u,0)=0x3d1a1e0u;
M32(0x41e4ff8u,0)=0x8u;
M32(0x41e4ff0u,0)=0x81a8u;
CP(0x1d96148)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96152:;
edi=M32(esi,0);
CP(0x1d96159)g_esp=esp;eax=f_1dd3c40(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96166)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96170:;
edi=M32(esi,0);
CP(0x1d96177)g_esp=esp;eax=f_1dc1080(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96184)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9618e:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x3834030u;
M64(0x3f1518cu,0)=v_lo64(x0);
ecx=0x3f1518cu;
M64(0x3f15194u,0)=v_lo64(x0);
M64(0x3f1519cu,0)=v_lo64(x0);
M64(0x3f151a4u,0)=v_lo64(x0);
M64(0x3f151acu,0)=v_lo64(x0);
M64(0x3f151b4u,0)=v_lo64(x0);
M64(0x3f151bcu,0)=v_lo64(x0);
M64(0x3f151c4u,0)=v_lo64(x0);
M32(0x3f15188u,0)=eax;
CP(0x1d961e9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f1519cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d961fd)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4fa0u;
ecx=edi;
M32(0x3f151acu,0)=0x3934008u;
M32(0x3f151b0u,0)=0x0u;
M32(0x3f151b4u,0)=0x3f800000u;
M32(0x3f151b8u,0)=0x3f000000u;
M32(0x3f151bcu,0)=0x1u;
M32(0x41e4fa0u,0)=0x3d1a0d0u;
M32(0x41e4fb0u,0)=0x9u;
M32(0x41e4fa8u,0)=0x168u;
CP(0x1d9625c)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96266:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x3932da8u;
M64(0x3f1440cu,0)=v_lo64(x0);
ecx=0x3f1440cu;
M64(0x3f14414u,0)=v_lo64(x0);
M64(0x3f1441cu,0)=v_lo64(x0);
M64(0x3f14424u,0)=v_lo64(x0);
M64(0x3f1442cu,0)=v_lo64(x0);
M64(0x3f14434u,0)=v_lo64(x0);
M64(0x3f1443cu,0)=v_lo64(x0);
M64(0x3f14444u,0)=v_lo64(x0);
M32(0x3f14408u,0)=eax;
CP(0x1d962c1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3772318u;
ecx=0x3f1441cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d962d5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f1442cu,0)=0x3932cd0u;
edx=0x3822490u;
M32(0x3f14430u,0)=0x0u;
ecx=0x3f14454u;
M32(0x3f14434u,0)=0x469c4000u;
M32(0x3f14438u,0)=0x459c4000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f1443cu,0)=0x1u;
M64(0x3f14454u,0)=v_lo64(x0);
M64(0x3f1445cu,0)=v_lo64(x0);
M64(0x3f14464u,0)=v_lo64(x0);
M64(0x3f1446cu,0)=v_lo64(x0);
M64(0x3f14474u,0)=v_lo64(x0);
M64(0x3f1447cu,0)=v_lo64(x0);
M64(0x3f14484u,0)=v_lo64(x0);
M64(0x3f1448cu,0)=v_lo64(x0);
M32(0x3f14450u,0)=0x0u;
CP(0x1d96365)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f14464u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d96379)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f14474u,0)=0x3932c50u;
edx=0x3932d9cu;
M32(0x3f14478u,0)=0x0u;
ecx=0x3f143c4u;
M32(0x3f1447cu,0)=0x3f800000u;
M32(0x3f14480u,0)=0x3dcccccdu;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f14484u,0)=0x1u;
M64(0x3f143c4u,0)=v_lo64(x0);
M64(0x3f143ccu,0)=v_lo64(x0);
M64(0x3f143d4u,0)=v_lo64(x0);
M64(0x3f143dcu,0)=v_lo64(x0);
M64(0x3f143e4u,0)=v_lo64(x0);
M64(0x3f143ecu,0)=v_lo64(x0);
M64(0x3f143f4u,0)=v_lo64(x0);
M64(0x3f143fcu,0)=v_lo64(x0);
M32(0x3f143c0u,0)=0x0u;
CP(0x1d96409)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3775674u;
ecx=0x3f143d4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d9641d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4ea4u;
ecx=edi;
M32(0x3f143e4u,0)=0x3932d20u;
M32(0x3f143e8u,0)=0x0u;
M32(0x3f143ecu,0)=0x47c35000u;
M32(0x3f143f0u,0)=0x41a00000u;
M32(0x3f143f4u,0)=0x1u;
M32(0x41e4ea4u,0)=0x3d19d18u;
M32(0x41e4eb4u,0)=0xau;
M32(0x41e4eacu,0)=0x178u;
CP(0x1d9647c)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96486:;
edi=M32(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x10u;
edx=0x3932e0cu;
M64(0x3f1452cu,0)=v_lo64(x0);
ecx=0x3f1452cu;
M64(0x3f14534u,0)=v_lo64(x0);
M64(0x3f1453cu,0)=v_lo64(x0);
M64(0x3f14544u,0)=v_lo64(x0);
M64(0x3f1454cu,0)=v_lo64(x0);
M64(0x3f14554u,0)=v_lo64(x0);
M64(0x3f1455cu,0)=v_lo64(x0);
M64(0x3f14564u,0)=v_lo64(x0);
M32(0x3f14528u,0)=eax;
CP(0x1d964e1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x37b03bcu;
ecx=0x3f1453cu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d964f5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f1454cu,0)=0x3932db8u;
edx=0x3932eecu;
M32(0x3f14550u,0)=0x3f800000u;
ecx=0x3f144e4u;
M32(0x3f14554u,0)=0x447a0000u;
M32(0x3f14558u,0)=0x41200000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f1455cu,0)=0x1u;
M64(0x3f144e4u,0)=v_lo64(x0);
M64(0x3f144ecu,0)=v_lo64(x0);
M64(0x3f144f4u,0)=v_lo64(x0);
M64(0x3f144fcu,0)=v_lo64(x0);
M64(0x3f14504u,0)=v_lo64(x0);
M64(0x3f1450cu,0)=v_lo64(x0);
M64(0x3f14514u,0)=v_lo64(x0);
M64(0x3f1451cu,0)=v_lo64(x0);
M32(0x3f144e0u,0)=0x0u;
CP(0x1d96585)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x39315c0u;
ecx=0x3f144f4u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d96599)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f14504u,0)=0x3932ea0u;
edx=0x3932f74u;
M32(0x3f14508u,0)=0xc1400000u;
ecx=0x3f1449cu;
M32(0x3f1450cu,0)=0x0u;
M32(0x3f14510u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f14514u,0)=0x1u;
M64(0x3f1449cu,0)=v_lo64(x0);
M64(0x3f144a4u,0)=v_lo64(x0);
M64(0x3f144acu,0)=v_lo64(x0);
M64(0x3f144b4u,0)=v_lo64(x0);
M64(0x3f144bcu,0)=v_lo64(x0);
M64(0x3f144c4u,0)=v_lo64(x0);
M64(0x3f144ccu,0)=v_lo64(x0);
M64(0x3f144d4u,0)=v_lo64(x0);
M32(0x3f14498u,0)=0x0u;
CP(0x1d96629)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x39315c0u;
ecx=0x3f144acu;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d9663d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(0x3f144bcu,0)=0x3932ef8u;
M32(0x3f144c0u,0)=0x0u;
M32(0x3f144c4u,0)=0x41400000u;
M32(0x3f144c8u,0)=0x0u;
M32(0x3f144ccu,0)=0x1u;
M64(0x3f14574u,0)=v_lo64(x0);
M64(0x3f1457cu,0)=v_lo64(x0);
M64(0x3f14584u,0)=v_lo64(x0);
M64(0x3f1458cu,0)=v_lo64(x0);
M64(0x3f14594u,0)=v_lo64(x0);
M64(0x3f1459cu,0)=v_lo64(x0);
M64(0x3f145a4u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932e88u;
M64(0x3f145acu,0)=v_lo64(x0);
ecx=0x3f14574u;
M32(0x3f14570u,0)=0x2u;
CP(0x1d966cd)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0x3766da3u;
ecx=0x3f14584u;
esp-=4;M32(esp,0)=0x10u;
CP(0x1d966e1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4ec8u;
ecx=edi;
M32(0x3f14594u,0)=0x3932e20u;
M32(0x3f14598u,0)=0x0u;
M32(0x3f1459cu,0)=0x0u;
M32(0x41e4ec8u,0)=0x3d19da0u;
M32(0x41e4ed8u,0)=0xbu;
M32(0x41e4ed0u,0)=0x1f0u;
CP(0x1d9672c)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96736:;
edi=M32(esi,0);
CP(0x1d9673d)g_esp=esp;eax=f_1dc2ca0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9674a)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96754:;
edi=M32(esi,0);
CP(0x1d9675b)g_esp=esp;eax=f_1db6de0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0xcu;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d96766)g_esp=esp;eax=f_1dab430(ecx,edx);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96770:;
edi=M32(esi,0);
CP(0x1d96777)g_esp=esp;eax=f_1dc6460(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96784)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9678e:;
edi=M32(esi,0);
CP(0x1d96795)g_esp=esp;eax=f_1dce2d0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d967a2)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d967ac:;
edi=M32(esi,0);
CP(0x1d967b3)g_esp=esp;eax=f_1dc9c50(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d967c0)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d967ca:;
edi=M32(esi,0);
CP(0x1d967d1)g_esp=esp;eax=f_1db7920(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d967de)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d967e8:;
edi=M32(esi,0);
CP(0x1d967ef)g_esp=esp;eax=f_1de72a0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d967fc)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96806:;
edi=M32(esi,0);
CP(0x1d9680d)g_esp=esp;eax=f_1de5ff0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
M32(0x3ef75acu,0)=0x3cf3748u;
ecx=edi;
M32(0x3ef75bcu,0)=0x20u;
M32(0x3ef75b4u,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3ef75acu;
CP(0x1d9683c)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96846:;
edi=M32(esi,0);
CP(0x1d9684d)g_esp=esp;eax=f_1de0190(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9685a)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96864:;
edi=M32(esi,0);
CP(0x1d9686b)g_esp=esp;eax=f_1db9070(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96878)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96882:;
ecx=M32(esi,0);
CP(0x1d96889)g_esp=esp;eax=f_1deaa20(0,0);esp+=4;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d96893)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9689d:;
edi=M32(esi,0);
CP(0x1d968a4)g_esp=esp;eax=f_1dd0010(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d968b1)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d968bb:;
edi=M32(esi,0);
CP(0x1d968c2)g_esp=esp;eax=f_1de48f0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d968cf)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d968d5:;
edi=M32(esi,0);
CP(0x1d968dc)g_esp=esp;eax=f_1dbf3f0(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d968e9)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d968ef:;
edi=M32(esi,0);
CP(0x1d968f6)g_esp=esp;eax=f_1dc2490(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96903)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96909:;
edi=M32(esi,0);
CP(0x1d96910)g_esp=esp;eax=f_1dccf60(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9691d)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d96923:;
edi=M32(esi,0);
CP(0x1d9692a)g_esp=esp;eax=f_1dcb980(0,0);esp+=4;edx=RG(edx);
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96937)g_esp=esp;eax=f_1dab1a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96954;}
L1d9693d:;
esi=0;
M8(ebx,9)=0x1u;
goto L1d96954;
L1d96945:;
M32(ebx+0x10db8u,0)=0x0u;
edi=0x26u;
L1d96954:;
M32(ebp-0x4u,0)=0x2du;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96972;}
L1d9695f:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96972;}
L1d96965:;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d9696c)g_esp=esp;eax=f_1daac90(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esi,0)=0x0u;
L1d96972:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d969e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d969e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96a1c;}
L1d96a0f:;
CP(0x1d96a14)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=edi;}
M32(ebp-0x18u,0)=esi;
L1d96a1c:;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1d96a25)g_esp=esp;eax=f_1dade50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96a41;}
L1d96a30:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96a41;}
L1d96a3a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d96a41:;
ebx=0;
{u32 a=M32(edi,1144),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d96aa8;}
L1d96a4b:;
esi=0;

L1d96a50:;
eax=M32(edi,1156);
{u32 a=M32(esi+eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96a6d;}
L1d96a5d:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d96a65)g_esp=esp;eax=f_1d9a5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96a6d:;
eax=M32(edi,1156);
eax=M32(esi+eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96a9c;}
L1d96a7a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d96a8f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,1156);
M32(esi+eax,0)=0x0u;
L1d96a9c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x2cu;
{u32 a=ebx,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d96a50;}
L1d96aa8:;
eax=M32(edi,1156);
M32(edi,1144)=0x0u;
M32(edi,1152)=0x0u;
M32(edi,1148)=0x0u;
M8(edi,1160)=0x0u;
M32(edi,1164)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96b00;}
L1d96ae1:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d96af6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,1156)=0x0u;
L1d96b00:;
{u32 a=M32(edi+0x10efcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96b3a;}
L1d96b09:;
{u32 a=M32(edi+0x11110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96b29;}
L1d96b12:;
eax=thread_id();
{u32 a=M32(edi+0x11110u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d96b29;}
L1d96b20:;
{u8 a=M8(edi+0x11114u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d96b3a;}
L1d96b29:;
eax=M32(edi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96b3a;}
L1d96b33:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d96b3a:;
ebx=0;
{u32 a=M32(edi,300),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d96bb2;}
L1d96b44:;
eax=0;
M32(ebp-0x14u,0)=eax;

L1d96b50:;
esi=M32(edi,308);
esi=esi+eax;
esp-=4;M32(esp,0)=0x53u;
ecx=esi;
CP(0x1d96b61)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96b90;}
L1d96b68:;
eax=eax+0x5cu;
ecx=0xffffffdfu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(esi,68);
ecx=0xffffffbfu;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
ecx=M32(esi,68);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d96b89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96b9e;}
L1d96b8d:;
M32(esi,68)=eax;
L1d96b90:;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
L1d96b9e:;
eax=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x188u;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=M32(edi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d96b50;}
L1d96bb2:;
eax=M32(edi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96bc3;}
L1d96bbc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d96bc3:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d96bcc)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1d96bd5)g_esp=esp;eax=f_1dade50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u8 a=M8(edi+0x11900u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(0x28b61c4u,0);
if((fa==fb)){goto L1d96ca2;}
L1d96be8:;
ecx=(edi+0x117d4u);
CP(0x1d96bf3)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M8(edi+0x11900u,0)=0x0u;
esi=M32(edi+0x10ee8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96c28;}
L1d96c04:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96c10;}
L1d96c0a:;
eax=thread_id();
L1d96c10:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d96c28)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d96c28:;
esi=M32(edi+0x10eecu,0);
M32(edi+0x10ee8u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96c60;}
L1d96c3c:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96c48;}
L1d96c42:;
eax=thread_id();
L1d96c48:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d96c60)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d96c60:;
esi=M32(edi+0x10ef0u,0);
M32(edi+0x10eecu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96c98;}
L1d96c74:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96c80;}
L1d96c7a:;
eax=thread_id();
L1d96c80:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d96c98)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d96c98:;
M32(edi+0x10ef0u,0)=0x0u;
L1d96ca2:;
ecx=M32(edi,1112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96cb1;}
L1d96cac:;
CP(0x1d96cb1)g_esp=esp;eax=f_1dbc1e0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d96cb1:;
{u32 a=M32(edi+0x11c98u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96ce7;}
L1d96cba:;

L1d96cc0:;
ecx=M32(edi+0x11c98u,0);
eax=M32(edi+0x11c94u,0);
{u32 t=M32(eax+ecx*4-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1d96cd7)g_esp=esp;eax=f_1d97580(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96cdf:;
{u32 a=M32(edi+0x11c98u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d96cc0;}
L1d96ce7:;
ecx=(edi+0x11c94u);
CP(0x1d96cf2)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi+0x11000u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96d11;}
L1d96cfc:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d96d03)g_esp=esp;eax=f_1da68e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96d0b:;
M32(edi+0x11000u,0)=eax;
L1d96d11:;
ecx=M32(edi+0x11020u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96d2e;}
L1d96d1b:;
CP(0x1d96d20)g_esp=esp;eax=f_1da8730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96d28:;
M32(edi+0x11020u,0)=eax;
L1d96d2e:;
esi=M32(edi+0x11c54u,0);
eax=(edi+0x11c54u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96d83;}
L1d96d3e:;
edi=eax;
L1d96d40:;
ebx=M32(esi,0);
esi=M32(esi,8);
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96d65;}
L1d96d60:;
CP(0x1d96d65)g_esp=esp;eax=f_1daf030(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d96d65:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d96d7a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d96d40;}
L1d96d80:;
edi=M32(ebp-0x10u,0);
L1d96d83:;
eax=0;
ebx=(edi+0x11b68u);
M32(ebp-0x14u,0)=eax;

L1d96d90:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96e2f;}
L1d96d9a:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d96dc0;}
L1d96da5:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1d96db6)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96dbe:;
goto L1d96e1b;
L1d96dc0:;
ecx=M32(esi,128);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1d96dd3)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96ddb:;
eax=M32(ebp-0x18u,0);
ecx=0x1000u;
M8(eax,0)=0x4u;
M32(eax,4)=esi;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x4u;
eax=(esi+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96e63;}
L1d96e14:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d96e1b:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d96e22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96e2a:;
M32(ebx,0)=eax;
eax=M32(ebp-0x14u,0);
L1d96e2f:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=0;
ebx=ebx+0xcu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d96d90;}
L1d96e41:;
ecx=M32(edi,1112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96e8b;}
L1d96e4b:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96e7b;}
L1d96e51:;
edx=M32(ecx,728);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96e8b;}
L1d96e5b:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d96e61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1d96e8b;
L1d96e63:;
eax=0x1cu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1d96e7b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1d96e7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(edi,1112)=0x0u;
L1d96e8b:;
ecx=M32(edi+0x10964u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96ebf;}
L1d96e95:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d96e9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96eb5;}
L1d96ea0:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1d96eb5:;
M32(edi+0x10964u,0)=0x0u;
L1d96ebf:;
ecx=M32(edi+0x10968u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96ef4;}
L1d96ec9:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d96ece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96ea0;}
L1d96ed4:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi+0x10968u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d96eee)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi+0x10968u,0)=esi;
L1d96ef4:;
ebx=M32(edi+0x1096cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96f47;}
L1d96efe:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96f1f;}
L1d96f04:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d96f19)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=0x0u;
L1d96f1f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d96ea0;}
L1d96f27:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi+0x1096cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d96f41)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi+0x1096cu,0)=esi;
L1d96f47:;
ecx=M32(edi,1172);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96f5f;}
L1d96f51:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1d96f55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,1172)=0x0u;
L1d96f5f:;
ecx=M32(edi,1168);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96f77;}
L1d96f69:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1d96f6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,1168)=0x0u;
L1d96f77:;
eax=0;
ebx=(edi+0x10970u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ebx;
L1d96f85:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97022;}
L1d96f8f:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d96fd1;}
L1d96f95:;
ebx=0;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d96fc0;}
L1d96f9c:;

L1d96fa0:;
eax=M32(esi,16);
ecx=M32(eax+ebx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96fba;}
L1d96faa:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1d96faf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,16);
ecx=M32(eax+ebx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d96fba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d96fba:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d96fa0;}
L1d96fc0:;
ebx=M32(ebp-0x18u,0);
M32(esi,16)=0x0u;
M32(esi,8)=0x0u;
L1d96fd1:;
ecx=(esi+28);
CP(0x1d96fd9)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d96fe1:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97004;}
L1d96fe8:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d96ffd)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=0x0u;
L1d97004:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d97019)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebx,0)=0x0u;
L1d97022:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d96f85;}
L1d97035:;
eax=M32(edi,308);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97068;}
L1d9703f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d97054)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,308)=0x0u;
M32(edi,300)=0x0u;
L1d97068:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+984);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
if((fa!=fb)){goto L1d970d6;}
L1d97080:;
esi=(edi+0x11394u);
ebx=0x8u;

L1d97090:;
ecx=esi;
CP(0x1d97097)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi+0x84u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97090;}
L1d970a2:;
ecx=M32(edi+0x10db8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d970c4;}
L1d970ac:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d970b3)g_esp=esp;eax=f_1daac90(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d970bb:;
M32(edi+0x10db8u,0)=eax;
M8(edi,9)=(u8)eax;
L1d970c4:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d970cd)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1d970d6)g_esp=esp;eax=f_1dade50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d970d6:;
eax=M32(edi+0x10548u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97109;}
L1d970e0:;
eax=M32(eax,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97109;}
L1d970e7:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d970fc)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi+0x10548u,0);
M32(eax,16)=0x0u;
L1d97109:;
ebx=M32(edi+0x10530u,0);
eax=(edi+0x10530u);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9716c;}
L1d9711c:;
eax=(edi+0x10784u);
edi=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
L1d97128:;
esi=M32(ebx,0);
esp=esp-0x8u;
ecx=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x1d97137)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,4);
esp=esp-0x8u;
eax=M32(ebx,0);
M32(ecx,0)=eax;
ecx=M32(ebx,0);
eax=M32(ebx,4);
esp-=4;M32(esp,0)=ebx;
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
M32(ebx,4)=ebx;
M32(ebx,0)=ebx;
ecx=M32(ecx,324);
CP(0x1d97160)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
ebx=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97128;}
L1d97169:;
edi=M32(ebp-0x10u,0);
L1d9716c:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d97175)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d9717d:;
ecx=edi;
CP(0x1d97184)g_esp=esp;eax=f_1d9b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d9718c:;
eax=M32(edi,1264);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d971b6;}
L1d97196:;

L1d971a0:;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1260);
CP(0x1d971ac)g_esp=esp;eax=f_1daa760(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,1264);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d971a0;}
L1d971b6:;
ecx=(edi+0x105b4u);
CP(0x1d971c1)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d971c9:;
ecx=(edi+0x10784u);
CP(0x1d971d4)g_esp=esp;eax=f_1d943d0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d971dc:;
ebx=M32(edi+0x105a8u,0);
eax=(edi+0x10590u);
M32(eax,16)=0xffffffffu;
M32(eax,20)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=(edi+0x105a8u);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9724b;}
L1d9720f:;
edi=eax;
L1d97211:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d97228)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
esi=M32(ebx,0);
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1d9723f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97211;}
L1d97245:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp,8);
L1d9724b:;
ecx=(edi+0x11c74u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
CP(0x1d97262)g_esp=esp;eax=f_1d9aa00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97285;}
L1d97266:;
ecx=(edi+0x11c80u);
CP(0x1d97271)g_esp=esp;eax=f_1d9a950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97285;}
L1d97275:;
M32(edi+0x11c8cu,0)=0xffffffffu;
M32(edi+0x11c90u,0)=eax;
L1d97285:;
eax=0x15u;
ebx=(edi+0x10ec8u);
M32(ebp,8)=eax;
L1d97293:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d972ca;}
L1d97299:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d972a5;}
L1d9729f:;
eax=thread_id();
L1d972a5:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d972c1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
M32(ebx,0)=0x0u;
L1d972ca:;
ebx=ebx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L1d97293;}
L1d972d5:;
eax=M32(edi+0x11048u,0);
esi=(edi+0x11048u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d972fa;}
L1d972e5:;
ecx=eax;
CP(0x1d972ec)g_esp=esp;eax=f_1ddfb80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d972f4:;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d972e5;}
L1d972fa:;
{u8 a=M8(edi+0x11b14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d973c6;}
L1d97307:;
ecx=(edi+0x119ccu);
CP(0x1d97312)g_esp=esp;eax=f_1db0bc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d973cc;}
L1d9731a:;
ebx=M32(edi+0x11b08u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97356;}
L1d97324:;
{u32 a=M32(ebx,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d97330;}
L1d9732a:;
eax=thread_id();
L1d97330:;
esp-=4;M32(esp,0)=ebx;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1d9734c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi+0x11b08u,0)=0x0u;
L1d97356:;
eax=M32(edi+0x11af8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9737f;}
L1d97360:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d97375)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi+0x11af8u,0)=0x0u;
L1d9737f:;
esi=M32(edi+0x11b10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d96e63;}
L1d9738d:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d97399;}
L1d97393:;
eax=thread_id();
L1d97399:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d973b5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi+0x11b10u,0)=0x0u;
M8(edi+0x11b14u,0)=0x0u;
L1d973c6:;
M8(edi,8)=0x0u;
eax=0;
L1d973cc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d973e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d973e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
edi=M32(ebx,1192);
eax=M32(ebx,1196);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1d97412);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(0x3cf3208u,0);
esi=eax;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=0x3beu;
esp-=4;M32(esp,0)=0x3930a48u;
ecx=M32(edx,324);
edx=(edi+20);
edx=edx*esi;
M32(ebp-0x10u,0)=edi;
edx=(edx*4+44);
esp-=4;M32(esp,0)=edx;
CP(0x1d97445)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97461;}
L1d9744b:;
eax=(edi+38);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1d97461:;
eax=(esi+esi*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+28);
eax=eax+0xfu;
M32(edi,0)=ecx;
ecx=ecx+eax;
ecx=ecx&0xfffffff0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d97495;}
L1d97478:;
eax=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
ebx=eax;
L1d97482:;
eax=M32(edi,0);
edx=(edx+80);
M32(eax+edx-0x4u,0)=ecx;
ecx=ecx+ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97482;}
L1d97492:;
ebx=M32(ebp-0x14u,0);
L1d97495:;
esp-=4;M32(esp,0)=0x1u;
esi=(edi+8);
ecx=(ebx+1260);
esp-=4;M32(esp,0)=esi;
CP(0x1d974a6)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97566;}
L1d974ae:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d974b9)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97566;}
L1d974c1:;
eax=M32(ebx+0x10f0cu,0);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=0x11u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d974dc;}
L1d974d5:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d974dc:;
M8(ebp-0x18u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+0x11c94u);
eax=M32(ebx+0x11c98u,0);
M32(edi,16)=eax;
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(esi,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d97543;}
L1d9750c:;
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
ecx=S_tt(v_f(x0));
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d97532;}
L1d9752b:;
ecx=0x10u;
goto L1d97537;
L1d97532:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
L1d97537:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1d9753f)g_esp=esp;eax=f_1d9a8a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9754e;}
L1d97543:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1d9754e:;
eax=M32(ebx+0x10f0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9755f;}
L1d97558:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9755f:;
eax=M32(ebp,8);
M32(eax,0)=edi;
eax=0;
L1d97566:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d97580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d97580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d975a0;}
L1d9758d:;
eax=M32(esi+0x10f0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9759e;}
L1d97597:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9759e:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1d975a0:;
edx=M32(ebp,8);
ecx=M32(esi+0x11c94u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(esi+0x11c98u,0);
edx=M32(edx,16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
eax=M32(ecx+edi*4,0);
M32(ecx+edx*4,0)=eax;
eax=M32(esi+0x11c94u,0);
eax=M32(eax+edx*4,0);
M32(eax,16)=edx;
if(((i32)(fa-fb)<0)){goto L1d975ff;}
L1d975ca:;
edx=M32(esi+0x11c98u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d975ff;}
L1d975d4:;
edx=edx-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d975f9;}
L1d975db:;
eax=M32(esi+0x11c94u,0);
ecx=(eax+edi*4);
eax=(edx*4);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1d975f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d975f9:;
{u32 t=(esi+0x11c98u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1d975ff:;
edi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d97615;}
L1d97604:;
eax=M32(esi+0x10f0cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97615;}
L1d9760e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d97615:;
ebx=M32(ebp,8);
ecx=(esi+1260);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1d97628)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97643;}
L1d9762c:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1d97641)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
L1d97643:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d97650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d97650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fab8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=ecx;
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9769a;}
L1d97682:;
ecx=M32(eax+0x10f18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97696;}
L1d9768c:;
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x10u,0);
L1d97696:;
M8(ebp-0x14u,0)=0x1u;
L1d9769a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(eax+0x10f20u);
ebx=0;

L1d976b0:;
ecx=M32(esi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d976ce;}
L1d976b7:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d976c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d976d9;}
L1d976cb:;
eax=M32(ebp-0x10u,0);
L1d976ce:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d976b0;}
L1d976d7:;
edi=0;
L1d976d9:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d976f7;}
L1d976df:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d976f7;}
L1d976e6:;
eax=M32(eax+0x10f18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d976f7;}
L1d976f0:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d976f7:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
}
u32 f_1d97710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d97710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fabebu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
ecx=(esi+68);
M32(esi,0)=0x3930b24u;
CP(0x1d9773d)g_esp=esp;eax=f_1da0c70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+312);
CP(0x1d97748)g_esp=esp;eax=f_1da3dc0(ecx,0);esp+=4;
ecx=(esi+704);
CP(0x1d97753)g_esp=esp;eax=f_1da3dc0(ecx,0);esp+=4;
eax=(esi+1096);
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=(esi+1176);
M32(eax,0)=eax;
M32(eax,4)=eax;
ecx=(esi+1200);
CP(0x1d97782)g_esp=esp;eax=f_1ddf330(ecx,0);esp+=4;
M32(esi,1304)=0x0u;
eax=(esi+1296);
M32(eax,4)=eax;
ecx=(esi+0x105b4u);
M32(eax,0)=eax;
eax=(esi+1308);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x10530u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
eax=(esi+0x10590u);
M32(eax,16)=0xffffffffu;
M32(eax,20)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x105a8u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
CP(0x1d977ff)g_esp=esp;eax=f_1d941f0(ecx,0);esp+=4;
ecx=(esi+0x10784u);
CP(0x1d9780a)g_esp=esp;eax=f_1d941f0(ecx,0);esp+=4;
M32(esi+0x1095cu,0)=0x0u;
eax=(esi+0x10954u);
M32(eax,4)=eax;
ecx=0x2u;
M32(eax,0)=eax;
eax=(esi+0x10994u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x109a0u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x109acu);

L1d97850:;
M32(eax,0)=0x0u;
eax=(eax+60);
M32(eax-0x38u,0)=0x0u;
M32(eax-0x34u,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x24u,0)=0x0u;
M32(eax-0x20u,0)=0x0u;
M32(eax-0x1cu,0)=0x0u;
M32(eax-0x18u,0)=0x0u;
M32(eax-0x14u,0)=0x0u;
M8(eax-0x10u,0)=0x0u;
M32(eax-0x30u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M8(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97850;}
L1d978ba:;
eax=(esi+0x10a24u);
ecx=0x8u;

L1d978d0:;
M32(eax,0)=0x0u;
eax=(eax+112);
M32(eax-0x6cu,0)=0x0u;
M32(eax-0x68u,0)=0x0u;
M32(eax-0x64u,0)=0x0u;
M32(eax-0x60u,0)=0x0u;
M32(eax-0x5cu,0)=0x0u;
M32(eax-0x58u,0)=0x0u;
M32(eax-0x54u,0)=0x0u;
M32(eax-0x50u,0)=0x0u;
M32(eax-0x40u,0)=0x0u;
M32(eax-0x3cu,0)=0x3f800000u;
M32(eax-0x38u,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x24u,0)=0x0u;
M32(eax-0x20u,0)=0x3f800000u;
M32(eax-0x10u,0)=0x3f800000u;
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d978d0;}
L1d97959:;
x0=(V){0,0,0,0};
ecx=(esi+0x10f9cu);
MV(esi+0x10f28u,0)=x0;
esp-=4;M32(esp,0)=edi;
M64(esi+0x10f38u,0)=v_lo64(x0);
CP(0x1d97977)g_esp=esp;eax=f_1ddf330(ecx,0);esp+=4;
M32(esi+0x11010u,0)=0x0u;
eax=(esi+0x11008u);
M32(eax,4)=eax;
edx=(esi+0x113d8u);
M32(eax,0)=eax;
edi=0x8u;
M32(esi+0x1101cu,0)=0x0u;
eax=(esi+0x11014u);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(esi+0x11024u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x11030u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+0x11048u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
M32(esi+0x11080u,0)=0xdef5eed1u;
M32(esi+0x11084u,0)=0x210a112eu;
M32(esi+0x11088u,0)=0xb00d7817u;
M32(esi+0x1108cu,0)=0xa24611eu;

L1d97a10:;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
ecx=0x2u;

L1d97a20:;
M32(eax,0)=0x0u;
eax=(eax+16);
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97a20;}
L1d97a43:;
edx=edx+0x84u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97a10;}
L1d97a4d:;
eax=(esi+0x117b4u);
M32(eax,8)=edi;
ecx=(esi+0x117d4u);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(esi+0x117c8u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=edi;
CP(0x1d97a74)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
ecx=(esi+0x11904u);
CP(0x1d97a7f)g_esp=esp;eax=f_1ddf330(ecx,0);esp+=4;
ecx=(esi+0x119ccu);
CP(0x1d97a8a)g_esp=esp;eax=f_1db08b0(ecx,0);esp+=4;
M32(ecx,0)=0x393345cu;
eax=(ecx+304);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=edi;
M32(ecx,316)=edi;
M32(ecx,300)=edi;
M32(ecx,320)=edi;
M8(esi+0x11b14u,0)=0x0u;
M32(esi+0x119c4u,0)=edi;
M32(esi+0x11b18u,0)=edi;
M32(esi+0x11b1cu,0)=edi;
M32(esi+0x11b20u,0)=edi;
M32(esi+0x11b24u,0)=0x447a0000u;
M8(esi+0x119c8u,0)=0x1u;
ecx=(esi+0x11b28u);
CP(0x1d97aeb)g_esp=esp;eax=f_1ddf330(ecx,0);esp+=4;
ecx=(edi+4);
eax=(esi+0x11b64u);
edi=M32(esp,0);esp+=4;

L1d97b00:;
M32(eax,0)=0x0u;
eax=(eax+12);
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97b00;}
L1d97b1c:;
M32(esi+0x11c5cu,0)=ecx;
eax=(esi+0x11c54u);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(esi+0x11c60u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=ecx;
eax=(esi+0x10dbcu);
M32(esi+0x11c6cu,0)=ecx;
M32(esi+0x11c70u,0)=ecx;
M32(esi+0x11c74u,0)=ecx;
M32(esi+0x11c78u,0)=ecx;
M32(esi+0x11c7cu,0)=ecx;
M32(esi+0x11c80u,0)=ecx;
M32(esi+0x11c84u,0)=ecx;
M32(esi+0x11c88u,0)=ecx;
M32(esi+0x11c8cu,0)=0xffffffffu;
M32(esi+0x11c90u,0)=ecx;
x0=MV(0x399e390u,0);
M32(esi+0x11c94u,0)=ecx;
M32(esi+0x11c98u,0)=ecx;
M32(esi+0x11c9cu,0)=ecx;
M16(esi,8)=(u16)ecx;
M32(esi,1116)=ecx;
M32(esi,1112)=ecx;
M32(esi,1168)=ecx;
M32(esi,308)=ecx;
M32(esi+0x10db8u,0)=ecx;
M32(esi+0x10fd8u,0)=ecx;
M32(esi+0x11118u,0)=0x4000u;
M32(esi+0x1111cu,0)=0x8u;
M32(esi+0x10fe4u,0)=ecx;
M32(esi+0x10f98u,0)=ecx;
M32(esi+0x10fe0u,0)=0x40u;
M32(esi+0x11040u,0)=0x800u;
M8(esi+0x1103cu,0)=(u8)ecx;
M32(esi,1192)=0x400u;
M32(esi,1196)=0x1000u;
M32(esi,1172)=ecx;
M32(esi,1188)=ecx;
M32(esi+0x11004u,0)=ecx;
M32(esi,300)=ecx;
M32(esi,304)=ecx;
M32(esi,1184)=0xbb80u;
M32(esi,1120)=ecx;
M32(esi,1124)=ecx;
M32(esi+0x10fe8u,0)=ecx;
M32(esi+0x10fecu,0)=ecx;
MV(esi+0x10ff0u,0)=x0;
esp-=4;M32(esp,0)=0x100u;
x0=MV(0x399e390u,0);
MV(esi,1128)=x0;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(esi+0x10da4u,0)=0x1u;
M32(esi+0x10da8u,0)=0x3f800000u;
M32(esi+0x10dacu,0)=0x3f800000u;
M32(esi+0x10db0u,0)=0x3f800000u;
M32(esi+0x119c0u,0)=ecx;
CP(0x1d97c9f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x58u;
eax=(esi+0x10f40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d97caf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
M32(esi+0x10f7cu,0)=0x44bb8000u;
M32(esi+0x10f70u,0)=0x190u;
ecx=(esi+0x11940u);
M32(esi+0x10f84u,0)=0x8u;
eax=0;
M32(esi+0x10f88u,0)=0x2u;
M32(esi+0x10f90u,0)=0x3u;
M32(esi+0x10ec4u,0)=0xffffffffu;
M32(esi+0x10ebcu,0)=0xffffffffu;
M32(esi+0x10ec0u,0)=0xffffffffu;

L1d97d10:;
M32(ecx,0)=eax;
ecx=(ecx+4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d97d10;}
L1d97d1b:;
eax=(esi+0x110f0u);
M32(esi+0x110f8u,0)=0x1d9cc60u;
ecx=(esi+0x110f8u);
M32(eax,0)=0x1ddae70u;
M32(esi+0x110d4u,0)=eax;
eax=esi;
M32(esi+0x110d8u,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi+0x10964u,0)=0x0u;
M32(esi+0x110e8u,0)=0x6e2e70u;
M32(esi+0x110c0u,0)=0x1d94d20u;
M32(esi+0x110c4u,0)=0x1d94d50u;
M32(esi+0x110c8u,0)=0x1d94d80u;
M32(esi+0x110ccu,0)=0x1d93900u;
M32(esi+0x110d0u,0)=0x1d93960u;
M32(esi+0x110dcu,0)=0x1d939c0u;
M32(esi+0x110e0u,0)=0x1d93880u;
M32(esi+0x110e4u,0)=0x1d93a30u;
M32(esi+0x110ecu,0)=0x1d938d0u;
M32(esi+0x110f4u,0)=0x1ddaec0u;
M32(esi+0x110fcu,0)=0x1d9ccd0u;
M32(esi+0x11100u,0)=0x1d9cd50u;
M32(esi+0x11104u,0)=0x1d9ce20u;
M32(esi+0x11108u,0)=0x1d9ced0u;
M32(esi+0x1110cu,0)=0x1d9cf70u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d97e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d97e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97e2d;}
L1d97e14:;
{u32 t=M32(esi,1120);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1116);esp-=4;M32(esp,0)=t;}
CP(0x1d97e25)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97f8c;}
L1d97e2d:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1d97e36)g_esp=esp;eax=f_1ddb030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97f8c;}
L1d97e3e:;
ecx=M32(esi,1112);
edx=M32(ecx,708);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97e6d;}
L1d97e4e:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1d97e5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97f8c;}
L1d97e67:;
eax=M32(esp,16);
goto L1d97e73;
L1d97e6d:;
eax=0;
M32(esp,16)=eax;
L1d97e73:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d97f87;}
L1d97e7e:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d97f87;}
L1d97e86:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d97ea7;}
L1d97e8c:;
{u32 t=M32(esi,1120);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(esi,1116);esp-=4;M32(esp,0)=t;}
CP(0x1d97e9f)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97f8c;}
L1d97ea7:;
eax=M32(esi,1112);
{u32 a=M32(eax,712),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d97f7c;}
L1d97eba:;
edi=M32(ebp,12);
M32(esp,28)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97ee7;}
L1d97ed9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1d97ee4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d97ee7:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97ef4;}
L1d97eee:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
L1d97ef4:;
edx=M32(esi,1112);
esi=(esp+20);
esp-=4;M32(esp,0)=esi;
esi=(esp+28);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,712);
esi=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=ebx;
edx=edx&eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d97f21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d97f8c;}
L1d97f25:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97f38;}
L1d97f2d:;
ecx=edx;
CP(0x1d97f34)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
esi=eax;
goto L1d97f53;
L1d97f38:;
esi=M32(esp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97f4b;}
L1d97f40:;
ecx=esi;
CP(0x1d97f47)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
edx=eax;
goto L1d97f53;
L1d97f4b:;
esi=0x3u;
edx=(esi-0x1u);
L1d97f53:;
eax=M32(esp,28);
ecx=0xbb80u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97f6a;}
L1d97f68:;
M32(ecx,0)=esi;
L1d97f6a:;
ecx=M32(ebp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97f73;}
L1d97f71:;
M32(ecx,0)=edx;
L1d97f73:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d97f7c;}
L1d97f7a:;
M32(ecx,0)=eax;
L1d97f7c:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d97f87:;
eax=0x1fu;
L1d97f8c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d97fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d97fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9816b;}
L1d97fb2:;
ecx=M32(esi,0);
eax=(ecx-0x49u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d97fc0:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9816b;}
L1d97fc9:;
eax=M32(esi,8);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d97fd7:;
{u32 a=M32(esi,4),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d97fe4:;
{u32 a=M32(esi,12),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d97ff1:;
{u32 a=M32(esi,16),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d97ffe:;
{u32 a=M32(esi,20),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d9800b:;
{u32 a=M32(esi,24),b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d98018:;
{u32 a=ecx,b=0x54u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d98032;}
L1d9801d:;
{u32 a=M32(esi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9816b;}
L1d98027:;
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9816b;}
L1d98032:;
x1=v_d(M32(esi,44));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98056;}
L1d9804b:;
edi=M32(esp,0);esp+=4;
eax=0x1du;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d98056:;
x2=v_d(M32(esi,60));
x0=v_d(M32(0x398f7b0u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d98073;}
L1d98068:;
eax=M32(edi+0x10f7cu,0);
M32(esi,60)=eax;
goto L1d98091;
L1d98073:;
x0=v_d(M32(0x3990a34u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1d9816b;}
L1d98084:;
{double a=v_f(x2),b=MF(0x3990d90u,0);da=a;db=b;}
if((da>db)){goto L1d9816b;}
L1d98091:;
{double a=v_f(x1),b=MF(0x3990f4cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d980b7;}
L1d9809e:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9816b;}
L1d980aa:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>db)){goto L1d9816b;}
L1d980b7:;
{u32 a=M32(esi,32),b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d980c1:;
edx=M32(esi,68);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d980d0:;
{u32 a=M32(esi,72),b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d980da:;
{u32 a=M32(esi,64),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d980e4:;
{u32 a=M32(esi,80),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9816b;}
L1d980ee:;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d980fc;}
L1d980f5:;
{u32 a=eax,b=0x7530u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d98105;}
L1d980fc:;
eax=M32(edi+0x10f70u,0);
M32(esi,48)=eax;
L1d98105:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98112;}
L1d98109:;
eax=M32(edi+0x10f84u,0);
M32(esi,68)=eax;
L1d98112:;
{u32 a=M32(esi,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98121;}
L1d98118:;
eax=M32(edi+0x10f88u,0);
M32(esi,72)=eax;
L1d98121:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98130;}
L1d98127:;
eax=M32(edi+0x10f90u,0);
M32(esi,80)=eax;
L1d98130:;
esp-=4;M32(esp,0)=ecx;
eax=(edi+0x10f40u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d9813e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98163;}
L1d98147:;
ecx=0;
{u32 a=M32(esi,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d98163;}
L1d9814e:;

L1d98150:;
eax=M32(esi,40);
eax=M32(eax+ecx*4,0);
M32(edi+ecx*4+0x11940u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d98150;}
L1d98163:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d9816b:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
