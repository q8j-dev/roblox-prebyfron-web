#include "web.h"
u32 f_79f380(u32,u32);
u32 f_195ecc0(u32,u32);
u32 f_195f930(u32,u32);
u32 f_195fd30(u32,u32);
u32 f_195fe10(u32,u32);
u32 f_1960a70(u32,u32);
u32 f_1961590(u32,u32);
u32 f_1961930(u32,u32);
u32 f_1961a70(u32,u32);
u32 f_19620b0(u32,u32);
u32 f_19625b0(u32,u32);
u32 f_1962be0(u32,u32);
u32 f_19630a0(u32,u32);
u32 f_19631f0(u32,u32);
u32 f_1963340(u32,u32);
u32 f_1963370(u32,u32);
u32 f_19633c0(u32,u32);
u32 f_1963410(u32,u32);
u32 f_1963850(u32,u32);
u32 f_1963d00(u32,u32);
u32 f_1963d70(u32,u32);
u32 f_1963e00(u32,u32);
u32 f_1963e30(u32,u32);
u32 f_1964590(u32,u32);
u32 f_1964cf0(u32,u32);
u32 f_1964ea0(u32,u32);
u32 f_19650e0(u32,u32);
u32 f_1965130(u32,u32);
u32 f_19652b0(u32,u32);
u32 f_1965310(u32,u32);
u32 f_1965380(u32,u32);
u32 f_1966cb0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_1960010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1960010:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
eax=ecx;
x6=MV(0x3994a30u,0);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 t=(0x41de59cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x1=MV(eax,80);
eax=M32(ebx,8);
x2=x1;
edx=M32(ebx,12);
x0=x1;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ef6d64u,0);
x0=S_mulps(x0,MV(eax,16));
M32(ebp-0x10u,0)=0x0u;
x2=S_mulps(x2,MV(eax,0));
x1=S_mulps(x1,MV(eax,32));
x3=x2;
x2=S_unpckhps(x2,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
MV(ebp-0xa0u,0)=x3;
x7=x1;
x3=MV(esi,80);
x6=S_andps(x6,x1);
x1=MV(0x3994a30u,0);
x4=x3;
x4=S_mulps(x4,MV(edx,0));
x6=v_sd(x6,x2);
x7=S_unpcklps(x7,x0);
x0=x3;
x0=S_mulps(x0,MV(edx,16));
x3=S_mulps(x3,MV(edx,32));
x5=x4;
x5=S_unpcklps(x5,x0);
x4=S_unpckhps(x4,x0);
x0=(V){0,0,0,0};
x2=x3;
x1=S_andps(x1,x3);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x4);
x0=MV(ebp-0xa0u,0);
x3=x0;
x3=S_movlhps(x3,x7);
x7=S_movhlps(x7,x0);
x0=x5;
x3=S_addps(x3,x7);
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x5);
x5=v_d(M32(0x3990e64u,0));
x0=S_addps(x0,x2);
M32(ebp-0x8u,0)=x5[0];
MV(ebp-0x80u,0)=x3;
x7=MV(ebp-0x80u,0);
x7=S_addps(x7,x6);
x6=MV(0x3994a30u,0);
x0=S_addps(x0,x1);
x7=S_addps(x7,MV(eax,48));
x0=S_addps(x0,MV(edx,48));
eax=ecx;
ecx=M32(eax,40);
x7=S_subps(x7,x0);
M32(ebp-0x14u,0)=ecx;
x7=S_andps(x7,x6);
MV(ebp-0x80u,0)=x7;
MV(ebp-0xc0u,0)=x7;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19602a2;}
L1960129:;
ecx=0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;
goto L1960143;
L1960140:;
eax=M32(ebp-0x4u,0);
L1960143:;
eax=M32(eax,48);
x0=v_d(M32(ecx+eax,20));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ecx+eax,24));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ecx+eax,28));
eax=M32(ebx,8);
M32(ebp-0x28u,0)=x0[0];
x3=MV(ebp-0x30u,0);
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(eax,16));
x3=S_mulps(x3,MV(eax,32));
x4=S_mulps(x4,MV(eax,0));
x1=x3;
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=x6;
x0=S_andps(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x2=x3;
MV(ebp-0x70u,0)=x3;
x2=S_mulps(x2,x7);
MV(ebp-0x60u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19601ec;}
L19601d5:;
x0=v_d(M32(0x3990f4cu,0));
x0=S_shufps(x0,x0,128);
x3=S_mulps(x3,x0);
MV(ebp-0x70u,0)=x3;
MV(ebp-0x60u,0)=x3;
L19601ec:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x5[0];
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc0u);
M32(0x3ef6d64u,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x196020f)g_esp=esp;eax=f_195fe10(ecx,edx);esp+=4;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196026b;}
L1960216:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x50u);
{u32 t=(0x3ef6d60u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x196023d)g_esp=esp;eax=f_195fd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19608a4;}
L1960248:;
x0=v_d(M32(ebp-0x18u,0));
x5=v_d(M32(ebp-0x8u,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1960270;}
L1960257:;
eax=M32(ebx,16);
x5=x0;
x0=MV(ebp-0x70u,0);
M32(ebp-0x8u,0)=x5[0];
MV(eax,0)=x0;
goto L1960270;
L196026b:;
x5=v_d(M32(ebp-0x8u,0));
L1960270:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(ebp-0x80u,0);
ecx=ecx+0x24u;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x6=MV(0x3994a30u,0);
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
if(((i32)fa<(i32)fb)){goto L1960140;}
L1960297:;
x7=MV(ebp-0x80u,0);
x6=MV(0x3994a30u,0);
L19602a2:;
eax=M32(esi,40);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196046d;}
L19602b7:;
ecx=0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;


L19602d0:;
eax=M32(esi,48);
x0=v_d(M32(ecx+eax,20));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ecx+eax,24));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ecx+eax,28));
M32(ebp-0x28u,0)=x0[0];
x3=MV(ebp-0x30u,0);
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(edx,16));
x3=S_mulps(x3,MV(edx,32));
x4=S_mulps(x4,MV(edx,0));
x1=x3;
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=S_unpcklps(x1,x0);
x0=x6;
x0=S_andps(x0,x3);
x3=x2;
x3=S_movlhps(x3,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x2=x7;
x3=S_addps(x3,x1);
x3=S_addps(x3,x0);
x2=S_mulps(x2,x3);
MV(ebp-0x70u,0)=x3;
MV(ebp-0x60u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1960376;}
L196035f:;
x0=v_d(M32(0x3990f4cu,0));
x0=S_shufps(x0,x0,128);
x3=S_mulps(x3,x0);
MV(ebp-0x70u,0)=x3;
MV(ebp-0x60u,0)=x3;
L1960376:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
eax=(ebp-0x60u);
M32(esp,0)=x5[0];
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(0x3ef6d64u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0x196039a)g_esp=esp;eax=f_195fe10(ecx,edx);esp+=4;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1960441;}
L19603a5:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x50u);
{u32 t=(0x3ef6d60u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19603cd)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
eax=(ebp-0x110u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x19603f1)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
x3=v_d(M32(ebp-0x18u,0));
x0=v_d(M32(ebp-0x14u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19608a4;}
L1960404:;
x2=v_d(M32(ebp-0x1cu,0));
x1=v_d(M32(ebp-0x34u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19608a4;}
L1960417:;
x5=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
x0=S_minss(x0,x1);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1960446;}
L196042d:;
eax=M32(ebx,16);
x5=x0;
x0=MV(ebp-0x70u,0);
M32(ebp-0x8u,0)=x5[0];
MV(eax,0)=x0;
goto L1960446;
L1960441:;
x5=v_d(M32(ebp-0x8u,0));
L1960446:;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x7=MV(ebp-0x80u,0);
ecx=ecx+0x24u;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x6=MV(0x3994a30u,0);
M32(ebp-0x10u,0)=edx;
edx=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
if(((i32)fa<(i32)fb)){goto L19602d0;}
L196046d:;
edx=M32(ebp-0x4u,0);
eax=eax|0xffffffffu;
M32(ebp-0x14u,0)=eax;
eax=eax|eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=0x0u;
{u32 a=M32(edx,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1960a17;}
L196048c:;
x0=MV(ebp-0x50u,0);
edi=0;
x3=MV(ebp-0x50u,0);
x7=v_d(M32(0x399a940u,0));
ecx=M32(ebx,8);
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x50u,0);
M32(ebp-0x1cu,0)=edi;
MV(ebp-0xa0u,0)=x0;
MV(ebp-0x70u,0)=x3;
L19604c5:;
eax=M32(edx,68);
x3=MV(eax+edi,0);
edi=0;
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(ecx,16));
x4=S_mulps(x4,MV(ecx,0));
x3=S_mulps(x3,MV(ecx,32));
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=x3;
x6=x2;
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x6=S_movlhps(x6,x1);
x0=v_sd(x0,x4);
x1=S_movhlps(x1,x2);
x6=S_addps(x6,x1);
x6=S_addps(x6,x0);
MV(ebp-0x60u,0)=x6;
{u32 a=M32(esi,60),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19607ca;}
L196051b:;
x0=x6;
M32(ebp-0xcu,0)=edi;
x0=S_shufps(x0,x6,201);
MV(ebp-0x120u,0)=x0;

L1960530:;
eax=M32(esi,68);
edx=M32(ebp-0xcu,0);
x3=MV(eax+edx,0);
eax=M32(ebx,12);
x4=x3;
x0=x3;
edx=M32(ebp-0x4u,0);
x0=S_mulps(x0,MV(eax,16));
x4=S_mulps(x4,MV(eax,0));
x3=S_mulps(x3,MV(eax,32));
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=x3;
x1=S_unpcklps(x1,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x3=x2;
x0=v_sd(x0,x4);
x3=S_movlhps(x3,x1);
x1=S_movhlps(x1,x2);
x3=S_addps(x3,x1);
x1=v_q(M64(0x398fb50u,0));
x3=S_addps(x3,x0);
x0=MV(ebp-0x120u,0);
x4=x3;
x0=S_mulps(x0,x3);
x4=S_shufps(x4,x3,201);
x4=S_mulps(x4,x6);
MV(ebp-0x50u,0)=x3;
x4=S_subps(x4,x0);
x4=S_shufps(x4,x4,201);
x0=x4;
MV(ebp-0x30u,0)=x4;
x0=S_andps(x0,x7);
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L19605e1;}
L19605bb:;
x0=v_d(M32(ebp-0x2cu,0));
x0=S_andps(x0,x7);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L19605e1;}
L19605cc:;
x0=v_d(M32(ebp-0x28u,0));
x0=S_andps(x0,x7);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L19607bc;}
L19605e1:;
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x3=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x3=S_rsqrtss(x3,x3);
x2=S_mulss(x2,x3);
x2=S_mulss(x2,x3);
x0=S_subss(x0,x2);
x2=MV(ebp-0x80u,0);
x3=S_mulss(x3,x0);
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,x4);
x2=S_mulps(x2,x3);
MV(ebp-0xf0u,0)=x3;
MV(ebp-0x30u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1960672;}
L1960658:;
x0=v_d(M32(0x3990f4cu,0));
x0=S_shufps(x0,x0,128);
x3=S_mulps(x3,x0);
MV(ebp-0xf0u,0)=x3;
MV(ebp-0x30u,0)=x3;
L1960672:;
{u32 t=(0x3ef6d64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x5[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xc0u);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1960692)g_esp=esp;eax=f_195fe10(ecx,edx);esp+=4;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19607a5;}
L196069d:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x130u);
{u32 t=(0x3ef6d60u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19606cb)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
eax=(ebp-0xb0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x19606f2)g_esp=esp;eax=f_195ecc0(ecx,0);esp+=28;edx=RG(edx);
x3=v_d(M32(ebp-0x38u,0));
x0=v_d(M32(ebp-0x34u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L19608a4;}
L1960705:;
x2=v_d(M32(ebp-0x84u,0));
x1=v_d(M32(ebp-0x88u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L19608a4;}
L196071e:;
x0=S_subss(x0,x3);
x1=S_subss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L196073b;}
L196072b:;
x1=MV(ebp-0x130u,0);
x2=MV(ebp-0x100u,0);
goto L196074c;
L196073b:;
x2=MV(ebp-0xb0u,0);
x0=x1;
x1=MV(ebp-0x110u,0);
L196074c:;
x5=v_d(M32(ebp-0x8u,0));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
ecx=M32(ebx,8);
edx=M32(ebp-0x4u,0);
x6=MV(ebp-0x60u,0);
x7=v_d(M32(0x399a940u,0));
if((!(da>db))){goto L19607bc;}
L1960768:;
eax=M32(ebx,16);
x5=x0;
x0=MV(ebp-0xf0u,0);
M32(ebp-0x8u,0)=x5[0];
M32(ebp-0x18u,0)=edi;
MV(eax,0)=x0;
x0=MV(ebp-0x50u,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
MV(ebp-0xe0u,0)=x6;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xa0u,0)=x1;
MV(ebp-0x70u,0)=x2;
goto L19607bc;
L19607a5:;
x5=v_d(M32(ebp-0x8u,0));
x6=MV(ebp-0x60u,0);
x7=v_d(M32(0x399a940u,0));
ecx=M32(ebx,8);
edx=M32(ebp-0x4u,0);
L19607bc:;
{u32 t=(ebp-0xcu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1960530;}
L19607ca:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x10u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=M32(edx,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19604c5;}
L19607e3:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1960a17;}
L19607ee:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1960a17;}
L19607f9:;
x1=MV(ebp-0xd0u,0);
x1=S_mulps(x1,MV(ebp-0xe0u,0));
x3=MV(ebp-0x70u,0);
x3=S_subps(x3,MV(ebp-0xa0u,0));
x7=v_d(M32(0x3990e5cu,0));
x0=x1;
x6=v_d(M32(0x39911b8u,0));
x0=S_shufps(x0,x1,85);
x2=x1;
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x3=S_andps(x3,MV(0x3994a30u,0));
x2=S_addss(x2,x1);
x1=MV(ebp-0xe0u,0);
x1=S_mulps(x1,x3);
x0=x1;
x5=x1;
x0=S_shufps(x0,x1,85);
x5=S_addss(x5,x0);
x1=S_movhlps(x1,x1);
x5=S_addss(x5,x1);
x1=MV(ebp-0xd0u,0);
x1=S_mulps(x1,x3);
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x0=x2;
x0=S_mulss(x0,x2);
x4=S_addss(x4,x1);
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
MV(ebp-0x50u,0)=x4;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19608af;}
L196089f:;
x1=(V){0,0,0,0};
goto L19608d2;
L19608a4:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19608af:;
x0=x4;
x4=x5;
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
x4=S_divss(x4,x1);
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L19608cb;}
L19608c6:;
x1=x6;
goto L19608d2;
L19608cb:;
x1=x7;
x1=S_minss(x1,x4);
L19608d2:;
x4=x2;
x4=S_mulss(x4,x1);
x4=S_subss(x4,v_d(M32(ebp-0x50u,0)));
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1960901;}
L19608e3:;
x2=S_mulss(x2,x7);
x4=x6;
x5=S_subss(x5,x2);
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L19608f8;}
L19608f3:;
x1=x6;
goto L1960922;
L19608f8:;
x1=x7;
x1=S_minss(x1,x5);
goto L1960922;
L1960901:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1960922;}
L1960906:;
x2=S_mulss(x2,x7);
x4=x7;
x2=S_addss(x2,x5);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L196091b;}
L1960916:;
x1=x6;
goto L1960922;
L196091b:;
x1=x7;
x1=S_minss(x1,x2);
L1960922:;
x0=x1;
x1=(V){0,0,0,0};
x0=S_shufps(x0,x0,128);
x1=v_ss(x1,x4);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
x4=MV(0x3994a30u,0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(ebp-0xd0u,0));
x3=S_subps(x3,x0);
MV(ebp-0xb0u,0)=x1;
x3=S_andps(x3,x4);
x3=S_addps(x3,x1);
x1=x3;
MV(ebp-0x50u,0)=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L1960a1e;}
L1960985:;
x0=x2;
g_x0=x0;CP(0x196098d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x2=MV(ebp-0x80u,0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x4);
x3=x0;
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,MV(ebp-0x50u,0));
x2=S_mulps(x2,x3);
MV(ebp-0xa0u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=(V){0,0,0,0};
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19609e8;}
L19609d2:;
x0=v_d(M32(0x3990f4cu,0));
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x3);
MV(ebp-0xa0u,0)=x0;
L19609e8:;
ecx=M32(ebx,20);
edx=(ebp-0x50u);
x0=MV(ebp-0x70u,0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=S_addps(x0,MV(ebp-0xb0u,0));
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xa0u);
MV(ebp-0x50u,0)=x0;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1960a17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1960a17:;
x4=MV(0x3994a30u,0);
L1960a1e:;
eax=M32(ebx,16);
x3=MV(ebp-0x80u,0);
x2=MV(eax,0);
x3=S_mulps(x3,x2);
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_addss(x1,x0);
x3=S_movhlps(x3,x3);
x0=(V){0,0,0,0};
x1=S_addss(x1,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1960a58;}
L1960a48:;
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,x2);
x0=S_andps(x0,x4);
MV(eax,0)=x0;
L1960a58:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1960a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1960a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e347du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x54u,0)=0x1u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=edi;
eax=(ebp-0x64u);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,12);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1960af2;}
L1960acc:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x1960ae0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
M8(ebp-0x54u,0)=0x1u;
esp=esp+0x8u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x5cu,0)=esi;
L1960af2:;
esi=M32(ebp-0x24u,0);
edx=edx|0xffffffffu;
x7=v_d(M32(0x3990e64u,0));
ecx=0;
edi=M32(esi,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1960f27;}
L1960b0d:;
esi=M32(esi,48);
x5=(V){0,0,0,0};
x6=MV(0x3994a30u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=ecx;
L1960b20:;
eax=(ecx+ecx*8);
M32(ebp-0x28u,0)=x7[0];
x0=v_d(M32(esi+eax*4,20));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi+eax*4,24));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi+eax*4,28));
eax=M32(ebx,8);
M32(ebp-0x38u,0)=x0[0];
x0=MV(ebp-0x40u,0);
x4=x0;
x4=S_mulps(x4,MV(eax,0));
x1=MV(eax,16);
x2=MV(eax,32);
x1=S_mulps(x1,x0);
eax=M32(ebp-0x2cu,0);
x2=S_mulps(x2,x0);
x3=x4;
x3=S_unpcklps(x3,x1);
x4=S_unpckhps(x4,x1);
x1=x2;
x1=S_unpcklps(x1,x5);
x5=x6;
x0=x1;
x5=S_andps(x5,x2);
x0=S_movhlps(x0,x3);
x5=v_sd(x5,x4);
x3=S_movlhps(x3,x1);
x3=S_addps(x3,x0);
x5=S_addps(x5,x3);
x5=S_mulps(x5,MV(eax,0));
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_movhlps(x1,x5);
x5=S_addss(x5,x0);
x5=S_addss(x5,x1);
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1960baf;}
L1960bac:;
x7=x5;
L1960baf:;
x0=v_d(M32(ebp-0x28u,0));
eax=ecx;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x5=(V){0,0,0,0};
if((!(da>db))){eax=edx;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1960b20;}
L1960bca:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1960f27;}
L1960bd2:;
ecx=(edx+edx*8);
edx=0;
eax=M32(esi+ecx*4,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1960e19;}
L1960be9:;
M32(ebp-0x34u,0)=edx;

L1960bf0:;
ecx=M32(esi+ecx*4,12);
x1=x6;
eax=M32(ebp-0x24u,0);
x5=MV(0x3994a30u,0);
edi=M32(ecx+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(eax,28);
edi=edi+edi;
eax=edx;
M32(ebp-0x30u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1960c10);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x7=MV(esi+edi*8,0);
x0=x7;
eax=M32(ecx+edx*4,0);
ecx=M32(ebx,8);
eax=eax+eax;
edx=M32(ebp-0x1cu,0);
x0=S_subps(x0,MV(esi+eax*8,0));
x6=MV(ecx,16);
x4=MV(ecx,0);
x2=MV(ecx,32);
eax=M32(ebp-0x18u,0);
x1=S_andps(x1,x0);
x0=x6;
x0=S_mulps(x0,x1);
x4=S_mulps(x4,x1);
x2=S_mulps(x2,x1);
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x1=x2;
x5=S_andps(x5,x2);
x1=S_unpcklps(x1,x0);
x5=v_sd(x5,x4);
x0=x1;
x2=MV(ecx,32);
x0=S_movhlps(x0,x3);
x3=S_movlhps(x3,x1);
x1=x6;
x3=S_addps(x3,x0);
x0=v_d(M32(eax+edx*4,20));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(eax+edx*4,24));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(eax+edx*4,28));
M32(ebp-0x38u,0)=x0[0];
x5=S_addps(x5,x3);
x0=MV(ebp-0x40u,0);
x1=S_mulps(x1,x0);
x4=x0;
x4=S_mulps(x4,MV(ecx,0));
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x3=x4;
x4=S_unpckhps(x4,x1);
x3=S_unpcklps(x3,x1);
x1=x2;
x1=S_unpcklps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x3);
x3=S_movlhps(x3,x1);
x1=MV(0x3994a30u,0);
x3=S_addps(x3,x0);
x1=S_andps(x1,x2);
x0=x5;
x1=v_sd(x1,x4);
x0=S_shufps(x0,x5,201);
x1=S_addps(x1,x3);
x3=MV(0x3994a30u,0);
x4=x3;
x0=S_mulps(x0,x1);
x1=S_shufps(x1,x1,201);
x1=S_mulps(x1,x5);
x1=S_subps(x1,x0);
x0=MV(ecx,0);
x0=S_mulps(x0,x7);
x1=S_shufps(x1,x1,201);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x4=S_andps(x4,x1);
x5=MV(ecx,32);
eax=(ebp-0x50u);
x6=S_mulps(x6,x7);
x2=x0;
edx=M32(ebp-0x14u,0);
x5=S_mulps(x5,x7);
esp-=4;M32(esp,0)=eax;
x0=S_unpckhps(x0,x6);
MV(ebp-0x50u,0)=x0;
x0=(V){0,0,0,0};
x1=x5;
x2=S_unpcklps(x2,x6);
x1=S_unpcklps(x1,x0);
x3=S_andps(x3,x5);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x1=MV(ebp-0x50u,0);
x2=S_addps(x2,x0);
x3=v_sd(x3,x1);
MV(ebp-0x50u,0)=x4;
x3=S_addps(x3,x2);
x3=S_addps(x3,MV(ecx,48));
ecx=M32(ebx,12);
x3=S_mulps(x3,x4);
x0=x3;
x1=x3;
x0=S_shufps(x0,x3,85);
x1=S_movhlps(x1,x3);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
x3=S_xorps(x3,MV(0x399a9d0u,0));
g_x3=x3;CP(0x1960d77)g_esp=esp;eax=f_195f930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,12);
esp=esp+0x4u;
esi=M32(ebp-0x14u,0);
M32(ebx,12)=esi;
M32(ebp-0x14u,0)=edi;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1960dec;}
L1960d8d:;
if(!((i32)fr<0)){goto L1960dc9;}
L1960d8f:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1960dc9;}
L1960d95:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1960db2;}
L1960d9c:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1960db2;}
L1960da2:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1960daf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L1960db2:;
M8(edi,16)=0x1u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x20u,0)=esi;
goto L1960dd0;
L1960dc9:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1960dec;}
L1960dd0:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=M32(edi,12),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto L1960de4;}
L1960ddd:;
x0=MV(ebp-0x50u,0);
MV(eax,0)=x0;
L1960de4:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x20u,0)=esi;
if(((i32)fr<0)){goto L1960dd0;}
L1960dec:;
edx=M32(ebp-0x30u,0);
x6=MV(0x3994a30u,0);
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(edi,4)=0x0u;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1960bf0;}
L1960e0c:;
eax=M32(ebp-0x58u,0);
x6=MV(0x3994a30u,0);
M32(ebp-0x20u,0)=eax;
L1960e19:;
x0=v_d(M32(esi+ecx*4,20));
eax=M32(ebx,8);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi+ecx*4,24));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(esi+ecx*4,28));
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x34u,0)=0x0u;
x3=MV(ebp-0x40u,0);
x4=x3;
x5=v_d(M32(esi+ecx*4,32));
x4=S_mulps(x4,MV(eax,0));
x0=x3;
esi=0;
x0=S_mulps(x0,MV(eax,16));
x3=S_mulps(x3,MV(eax,32));
x2=x4;
x2=S_unpcklps(x2,x0);
x4=S_unpckhps(x4,x0);
x0=(V){0,0,0,0};
x1=x3;
x6=S_andps(x6,x3);
x1=S_unpcklps(x1,x0);
x6=v_sd(x6,x4);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x6=S_addps(x6,x2);
x2=x6;
MV(ebp-0x40u,0)=x6;
x2=S_mulps(x2,MV(eax,48));
eax=M32(ebx,12);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_movhlps(x1,x2);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x5=S_subss(x5,x2);
M32(ebp-0x30u,0)=x5[0];
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1960f27;}
L1960eba:;
edi=0;

L1960ec0:;
eax=M32(eax,12);
x2=x6;
x3=MV(eax+edi,0);
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_movhlps(x1,x2);
x2=S_addss(x2,x0);
x0=v_d(M32(ebx,16));
x2=S_addss(x2,x1);
x1=v_d(M32(ebx,20));
x2=S_addss(x2,x5);
x0=S_maxss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1960f1b;}
L1960ef9:;
ecx=M32(ebx,24);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x50u,0)=x3;
{u32 t=M32(eax,12);CP(0x1960f12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x6=MV(ebp-0x40u,0);
x5=v_d(M32(ebp-0x30u,0));
L1960f1b:;
eax=M32(ebx,12);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x10u;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1960ec0;}
L1960f27:;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1960f4b;}
L1960f35:;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1960f4b;}
L1960f3b:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e80u,0);CP(0x1960f48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1960f4b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1960f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1960f60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e349du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
x7=MV(ecx,0);
ecx=0;
x1=x7;
eax=M32(ebx,8);
x1=S_mulps(x1,x7);
esp-=4;M32(esp,0)=esi;
x6=v_d(M32(0x39911bcu,0));
esi=M32(eax,40);
esp-=4;M32(esp,0)=edi;
x0=x1;
M32(ebp-0x2cu,0)=edx;
x0=S_shufps(x0,x1,85);
x2=x1;
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
edi=edi|0xffffffffu;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=esi;
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x1=S_shufps(x1,x1,128);
x7=S_mulps(x7,x1);
MV(ebp-0x50u,0)=x7;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19610c6;}
L1961004:;
M32(ebp-0x34u,0)=ecx;
x5=(V){0,0,0,0};

L1961010:;
esi=M32(ebx,8);
eax=(ecx+ecx*8);
M32(ebp-0x1cu,0)=x6[0];
edx=M32(esi,48);
esi=M32(ebp-0x18u,0);
x0=v_d(M32(edx+eax*4,20));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(edx+eax*4,24));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(edx+eax*4,28));
edx=M32(ebx,16);
M32(ebp-0x38u,0)=x0[0];
x0=MV(ebp-0x40u,0);
x4=MV(edx,0);
x1=MV(edx,16);
x2=MV(edx,32);
x1=S_mulps(x1,x0);
x4=S_mulps(x4,x0);
x2=S_mulps(x2,x0);
x3=x4;
x4=S_unpckhps(x4,x1);
x3=S_unpcklps(x3,x1);
x1=x2;
x1=S_unpcklps(x1,x5);
x5=MV(0x3994a30u,0);
x0=x1;
x0=S_movhlps(x0,x3);
x5=S_andps(x5,x2);
x3=S_movlhps(x3,x1);
x5=v_sd(x5,x4);
x3=S_addps(x3,x0);
x5=S_addps(x5,x3);
x5=S_mulps(x5,x7);
x0=x5;
x1=x5;
x0=S_shufps(x0,x5,85);
x1=S_movhlps(x1,x5);
x5=S_addss(x5,x0);
x5=S_addss(x5,x1);
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L19610a9;}
L19610a6:;
x6=x5;
L19610a9:;
{double a=v_f(x5),b=MF(ebp-0x1cu,0);da=a;db=b;}
eax=ecx;
x5=(V){0,0,0,0};
if((!(da>db))){eax=edi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1961010;}
L19610c0:;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=edi;
L19610c6:;
edx=0;
M8(ebp-0x54u,0)=0x1u;
ecx=0;
M32(ebp-0x58u,0)=edx;
esi=0;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=(edi+edi*8);
eax=M32(eax,48);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=edi;
eax=M32(eax+edi*4,4);
edi=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196122c;}
L19610fc:;
x5=(V){0,0,0,0};

L1961100:;
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x20u,0);
eax=M32(edi+eax*4,12);
edi=M32(ebp-0x14u,0);
eax=M32(eax+edi*4,0);
edi=M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,28);
edi=M32(ebp-0x14u,0);
x3=MV(eax,0);
eax=M32(ebx,16);
x4=x3;
x0=x3;
x0=S_mulps(x0,MV(eax,16));
x3=S_mulps(x3,MV(eax,32));
x4=S_mulps(x4,MV(eax,0));
x1=x3;
x1=S_unpcklps(x1,x5);
x2=x4;
x4=S_unpckhps(x4,x0);
x2=S_unpcklps(x2,x0);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x3);
x0=v_sd(x0,x4);
x0=S_addps(x0,x2);
x0=S_addps(x0,MV(eax,48));
MV(ebp-0x40u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1961203;}
L196116f:;
edi=(ecx+ecx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196117b;}
L1961176:;
edi=0x1u;
L196117b:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1961200;}
L1961183:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19611a6;}
L1961187:;
{u32 t=(0x3ef6d50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3d14e7cu,0);CP(0x196119b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x58u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x60u,0);
goto L19611a8;
L19611a6:;
eax=0;
L19611a8:;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19611cd;}
L19611af:;
esi=0;
L19611b1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19611bf;}
L19611b5:;
x0=MV(edx+esi,0);
MV(eax,0)=x0;
edx=M32(ebp-0x58u,0);
L19611bf:;
esi=esi+0x10u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19611b1;}
L19611ca:;
ecx=M32(ebp-0x60u,0);
L19611cd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19611ea;}
L19611d1:;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19611ea;}
L19611d7:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3d14e80u,0);CP(0x19611e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x60u,0);
esp=esp+0x4u;
L19611ea:;
edx=M32(ebp-0x18u,0);
esi=edi;
x0=MV(ebp-0x40u,0);
x5=(V){0,0,0,0};
M8(ebp-0x54u,0)=0x1u;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x5cu,0)=esi;
L1961200:;
edi=M32(ebp-0x14u,0);
L1961203:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=eax;
if(((i32)fr==0)){goto L196121b;}
L196120f:;
MV(eax,0)=x0;
edx=M32(ebp-0x58u,0);
esi=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x60u,0);
L196121b:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1961100;}
L196122c:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1961265;}
L1961232:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebx,24));
eax=(ebp-0x64u);
edx=M32(ebp-0x2cu,0);
ecx=(ebp-0x50u);
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ebx,20));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x196125f)g_esp=esp;eax=f_1960a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x58u,0);
esp=esp+0x14u;
L1961265:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1961286;}
L1961270:;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1961286;}
L1961276:;
{u32 t=(0x3ef6d4cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x3d14e80u,0);CP(0x1961283)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1961286:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19612a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L19612a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x7cu;
x5=MV(0x3994a30u,0);
eax=(esp+8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x6=x5;
x4=x5;
M32(esp,12)=0x0u;
esp=esp-0x8u;
x2=MV(esi,48);
x2=S_subps(x2,MV(esi,112));
x7=MV(esi,64);
x0=x7;
x6=S_andps(x6,MV(esi,0));
x0=S_andps(x0,x5);
x4=S_andps(x4,MV(esi,16));
x2=S_andps(x2,x5);
x3=x2;
x1=x2;
x3=S_shufps(x3,x2,0);
x3=S_mulps(x3,x0);
x0=MV(esi,80);
x0=S_andps(x0,x5);
x1=S_shufps(x1,x2,85);
x1=S_mulps(x1,x0);
x0=MV(esi,96);
x0=S_andps(x0,x5);
x2=S_shufps(x2,x2,170);
x2=S_mulps(x2,x0);
x0=x7;
x3=S_addps(x3,x1);
x5=S_andps(x5,MV(esi,32));
x0=S_shufps(x0,x7,0);
x1=x7;
x0=S_mulps(x0,x6);
x1=S_shufps(x1,x7,85);
x3=S_addps(x3,x2);
x1=S_mulps(x1,x6);
x2=MV(esi,80);
x7=S_shufps(x7,x7,170);
MV(esp,24)=x7;
MV(esp,56)=x3;
x3=x2;
x3=S_shufps(x3,x2,0);
x2=S_shufps(x2,MV(esi,80),85);
x7=MV(esi,80);
x3=S_mulps(x3,x4);
x2=S_mulps(x2,x4);
x7=S_shufps(x7,x7,170);
x3=S_addps(x3,x0);
MV(esp,40)=x7;
x0=MV(esi,96);
x0=S_shufps(x0,MV(esi,96),0);
x2=S_addps(x2,x1);
x1=MV(esi,96);
x7=MV(esp,24);
x0=S_mulps(x0,x5);
x7=S_mulps(x7,x6);
x3=S_addps(x3,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x5);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x5);
x2=S_addps(x2,x0);
MV(esp,72)=x3;
x0=MV(esp,40);
x0=S_mulps(x0,x4);
MV(esp,88)=x2;
x0=S_addps(x0,x7);
x0=S_addps(x0,x1);
MV(esp,104)=x0;
x0=MV(esp,56);
MV(esp,120)=x0;
x0=v_d(M32(ecx,12));
M32(esp,4)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x19613dc)g_esp=esp;eax=f_1961590(ecx,0);esp+=28;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1961587;}
L19613e4:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x7=MV(esi,64);
x1=MV(esi,80);
x2=MV(esi,96);
if((fa==fb)){goto L19614d6;}
L19613fa:;
x0=MV(esp,32);
edx=(esp+48);
x1=S_mulps(x1,x0);
x4=x7;
ecx=M32(ebp,12);
x4=S_mulps(x4,x0);
x5=(V){0,0,0,0};
esp-=4;M32(esp,0)=ecx;
x2=S_mulps(x2,x0);
eax=M32(ecx,0);
x0=MV(0x3994a30u,0);
x3=x4;
x4=S_unpckhps(x4,x1);
x3=S_unpcklps(x3,x1);
x0=S_andps(x0,x2);
x1=x2;
x2=MV(esi,96);
x6=x3;
x1=S_unpcklps(x1,x5);
x0=v_sd(x0,x4);
x6=S_movlhps(x6,x1);
x1=S_movhlps(x1,x3);
x6=S_addps(x6,x1);
x4=v_d(M32(esp,16));
x1=MV(esi,80);
x3=x4;
x3=S_shufps(x3,x3,128);
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=edx;
x6=S_addps(x6,x0);
x0=MV(0x399a9d0u,0);
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
x0=S_xorps(x0,x6);
x3=S_mulps(x3,x6);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esp,44)=x0;
x0=MV(esp,28);
x2=S_mulps(x2,x0);
x1=S_mulps(x1,x0);
x7=S_mulps(x7,x0);
MV(esp,60)=x2;
x2=x7;
x7=S_unpckhps(x7,x1);
x2=S_unpcklps(x2,x1);
x1=MV(esp,60);
x0=x2;
x1=S_unpcklps(x1,x5);
x5=MV(0x3994a30u,0);
x5=S_andps(x5,MV(esp,60));
x0=S_movlhps(x0,x1);
x5=v_sd(x5,x7);
x1=S_movhlps(x1,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,x5);
x0=S_addps(x0,MV(esi,112));
x0=S_addps(x0,x3);
MV(esp,60)=x0;
{u32 t=M32(eax,12);CP(0x19614cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L19614d6:;
x0=MV(esp,16);
edx=(esp+48);
x1=S_mulps(x1,x0);
x3=x2;
ecx=M32(ebp,12);
x3=S_mulps(x3,x0);
x5=x7;
esp-=4;M32(esp,0)=ecx;
x5=S_mulps(x5,x0);
x6=(V){0,0,0,0};
eax=M32(ecx,0);
x2=x3;
x2=S_unpcklps(x2,x6);
x4=x5;
x5=S_unpckhps(x5,x1);
x4=S_unpcklps(x4,x1);
x1=MV(0x3994a30u,0);
x0=x4;
x0=S_movlhps(x0,x2);
x1=S_andps(x1,x3);
x2=S_movhlps(x2,x4);
x1=v_sd(x1,x5);
x4=MV(esi,96);
x0=S_addps(x0,x2);
x3=MV(0x3994a30u,0);
x0=S_addps(x0,x1);
x1=MV(esi,80);
x0=S_addps(x0,MV(esi,112));
MV(esp,52)=x0;
x0=MV(esp,36);
x1=S_mulps(x1,x0);
x7=S_mulps(x7,x0);
x4=S_mulps(x4,x0);
x2=x7;
x7=S_unpckhps(x7,x1);
x2=S_unpcklps(x2,x1);
x1=x4;
x0=x2;
x1=S_unpcklps(x1,x6);
x3=S_andps(x3,x4);
x0=S_movlhps(x0,x1);
x3=v_sd(x3,x7);
x1=S_movhlps(x1,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,x3);
MV(esp,36)=x0;
x0=v_d(M32(esp,16));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1961587)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1961587:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1961590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1961590:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x68u;
x5=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
edx=M32(edi,8);
x4=MV(edx,80);
ecx=(edx+80);
x1=MV(ecx,16);
x0=v_d(M32(eax,32));
x1=S_subps(x1,x4);
x0=S_mulss(x0,v_d(M32(eax,16)));
eax=M32(ebx,8);
x6=x0;
M32(ebp-0xcu,0)=x0[0];
x0=MV(ecx,32);
x1=S_andps(x1,x5);
x0=S_subps(x0,x4);
x6=S_addss(x6,v_d(M32(ebx,28)));
x0=S_andps(x0,x5);
x3=x0;
M32(ebp-0x8u,0)=x6[0];
x3=S_shufps(x3,x0,201);
x3=S_mulps(x3,x1);
x1=S_shufps(x1,x1,201);
x1=S_mulps(x1,x0);
x3=S_subps(x3,x1);
x3=S_shufps(x3,x3,201);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x7=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x7=S_rsqrtss(x7,x7);
x2=S_mulss(x2,x7);
x2=S_mulss(x2,x7);
x0=S_subss(x0,x2);
x2=MV(eax,0);
x1=x2;
MV(ebp-0x20u,0)=x2;
x1=S_subps(x1,x4);
x7=S_mulss(x7,x0);
x1=S_andps(x1,x5);
x7=S_shufps(x7,x7,128);
x7=S_mulps(x7,x3);
x1=S_mulps(x1,x7);
MV(ebp-0x30u,0)=x7;
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x0=(V){0,0,0,0};
x3=S_addss(x3,x1);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
MV(ebp-0x40u,0)=x3;
if((!(da>db))){goto L19616ad;}
L196168c:;
x1=v_d(M32(0x3990f4cu,0));
x0=x1;
x3=S_mulss(x3,x1);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x7);
MV(ebp-0x40u,0)=x3;
x7=x0;
MV(ebp-0x30u,0)=x0;
L19616ad:;
eax=(eax&0xffffff00u)|(u8)(0);
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
M8(ebp-0x1u,0)=(u8)eax;
if((!(da>db))){goto L1961923;}
L19616bb:;
eax=(ebp-0x50u);
MV(ebp-0x50u,0)=x2;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
MV(ebp-0x60u,0)=x7;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x19616d1)g_esp=esp;eax=f_1961930(0,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1961701;}
L19616d5:;
x1=MV(ebp-0x40u,0);
x2=MV(ebp-0x30u,0);
x0=(V){0,0,0,0};
x3=MV(ebp-0x20u,0);
x0=v_ss(x0,x1);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x2);
x3=S_subps(x3,x0);
x0=MV(0x3994a30u,0);
x3=S_andps(x3,x0);
goto L1961838;
L1961701:;
x1=v_d(M32(ebp-0x8u,0));
ecx=edx;
eax=M32(edx,0);
esi=0;
x1=S_mulss(x1,x1);
eax=M32(eax,104);
M32(ebp-0x10u,0)=x1[0];
{u32 t=eax;CP(0x196171a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1961923;}
L1961722:;
x2=MV(ebp-0x60u,0);
MV(ebp-0x20u,0)=x2;

L1961730:;
ecx=M32(edi,8);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,108);CP(0x1961741)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,8);
x6=MV(ebp-0x60u,0);
x4=MV(ebp-0x50u,0);
x4=S_subps(x4,x6);
x2=MV(eax,0);
x2=S_subps(x2,x6);
x4=S_andps(x4,MV(0x3994a30u,0));
x1=x4;
x2=S_andps(x2,MV(0x3994a30u,0));
x1=S_mulps(x1,x2);
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x0=(V){0,0,0,0};
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19617ca;}
L1961786:;
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x5=x1;
x0=S_shufps(x0,x1,85);
x5=S_addss(x5,x0);
x1=S_movhlps(x1,x1);
x5=S_addss(x5,x1);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L19617bd;}
L19617a6:;
x3=S_divss(x3,x5);
x0=(V){0,0,0,0};
x0=v_ss(x0,x3);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x4);
x2=S_subps(x2,x0);
goto L19617cd;
L19617bd:;
x3=v_d(M32(0x398fe6cu,0));
x2=S_subps(x2,x4);
goto L19617cd;
L19617ca:;
x3=(V){0,0,0,0};
L19617cd:;
x2=S_mulps(x2,x2);
x5=(V){0,0,0,0};
x5=v_ss(x5,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(ebp-0x10u,0));
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L196180b;}
L19617f6:;
x0=x5;
M8(ebp-0x1u,0)=0x1u;
x0=S_shufps(x0,x5,128);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x6);
MV(ebp-0x20u,0)=x0;
L196180b:;
ecx=M32(edi,8);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx,0);
eax=M32(eax,104);
{u32 t=eax;CP(0x1961816)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1961730;}
L196181e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1961923;}
L1961829:;
x3=MV(ebp-0x20u,0);
x0=MV(0x3994a30u,0);
x2=MV(ebp-0x30u,0);
L1961838:;
eax=M32(ebx,8);
x4=MV(eax,0);
x4=S_subps(x4,x3);
x4=S_andps(x4,x0);
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x5=x1;
x0=S_shufps(x0,x1,85);
x5=S_addss(x5,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x0);
x5=S_addss(x5,x1);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1961923;}
L1961871:;
{double a=v_f(x5),b=MF(0x398f754u,0);da=a;db=b;}
eax=M32(ebx,16);
if((!(da>db))){goto L19618fa;}
L196187d:;
x1=x4;
x1=S_mulps(x1,x4);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=MV(0x399a050u,0);
x2=S_addss(x2,x1);
x1=x2;
x2=S_mulss(x2,v_d(M32(0x397eeb0u,0)));
x1=S_rsqrtss(x1,x1);
x2=S_mulss(x2,x1);
x2=S_mulss(x2,x1);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x0=x5;
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,x4);
MV(eax,0)=x1;
eax=M32(ebx,12);
MV(eax,0)=x3;
g_x0=x0;CP(0x19618d6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0xcu,0));
eax=M32(ebx,20);
x1=S_subss(x1,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(eax,0)=x1[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L19618fa:;
x1=v_d(M32(ebp-0xcu,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
MV(eax,0)=x2;
eax=M32(ebx,12);
MV(eax,0)=x3;
eax=M32(ebx,20);
M32(eax,0)=x1[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1961923:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1961930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1961930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
ecx=M32(ebx,8);
eax=M32(ebx,12);
x2=MV(0x3994a30u,0);
x6=MV(ecx,0);
x3=MV(ecx,16);
x5=x6;
x1=MV(eax,0);
x3=S_subps(x3,x6);
x4=MV(ecx,32);
x7=x1;
x4=S_subps(x4,MV(ecx,16));
x5=S_subps(x5,MV(ecx,32));
x7=S_shufps(x7,x1,201);
x3=S_andps(x3,x2);
eax=M32(ebx,16);
x0=x3;
x0=S_shufps(x0,x3,201);
x4=S_andps(x4,x2);
x0=S_mulps(x0,x1);
x5=S_andps(x5,x2);
x2=x7;
x2=S_mulps(x2,x3);
x3=x7;
x3=S_mulps(x3,x4);
x7=S_mulps(x7,x5);
x2=S_subps(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,201);
x4=MV(eax,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,201);
x3=S_subps(x3,x0);
x0=x5;
x0=S_shufps(x0,x5,201);
x5=MV(0x3994a30u,0);
x0=S_mulps(x0,x1);
x1=x4;
x1=S_subps(x1,x6);
x3=S_shufps(x3,x3,201);
x7=S_subps(x7,x0);
x1=S_andps(x1,x5);
x1=S_mulps(x1,x2);
x7=S_shufps(x7,x7,201);
x0=x1;
x6=x1;
x0=S_shufps(x0,x1,85);
x6=S_addss(x6,x0);
x1=S_movhlps(x1,x1);
x6=S_addss(x6,x1);
x1=x4;
x1=S_subps(x1,MV(ecx,16));
x4=S_subps(x4,MV(ecx,32));
x1=S_andps(x1,x5);
x1=S_mulps(x1,x3);
x4=S_andps(x4,x5);
x4=S_mulps(x4,x7);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=x4;
x0=S_shufps(x0,x4,85);
x2=S_addss(x2,x1);
x1=x4;
x1=S_addss(x1,x0);
x4=S_movhlps(x4,x4);
x0=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x1=S_addss(x1,x4);
if((!(da>db))){goto L1961a42;}
L1961a38:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1961a42;}
L1961a3d:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1961a51;}
L1961a42:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>=db))){goto L1961a5a;}
L1961a47:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1961a5a;}
L1961a4c:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1961a5a;}
L1961a51:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
L1961a5a:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1961a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1961a70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
x4=(V){0,0,0,0};
M32(ebp-0x30u,0)=esi;
eax=(esi+240);
M32(ebp-0x28u,0)=x4[0];
M32(esi,432)=eax;
eax=(esi+288);
M32(esi,436)=eax;
eax=(esi+336);
M32(esi,440)=eax;
eax=(esi+384);
M32(ebp-0x24u,0)=0x0u;
M32(esi,444)=eax;
M32(esi,448)=0x4u;
M32(esi,452)=0x0u;
M32(esi,460)=0x0u;
CP(0x1961aff)g_esp=esp;eax=f_1963d00(ecx,0);esp+=8;
eax=M32(ebx,12);
edx=(ebp-0x20u);
M32(esi,160)=0x0u;
M32(esi,196)=0x0u;
x2=MV(eax,0);
x1=x2;
MV(esi,144)=x2;
x1=S_mulps(x1,x2);
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
MV(ebp-0x40u,0)=x3;
if((!(da>db))){goto L1961b5a;}
L1961b47:;
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,x2);
x0=S_andps(x0,MV(0x3994a30u,0));
goto L1961b61;
L1961b5a:;
x0=MV(0x3993a10u,0);
L1961b61:;
eax=M32(esi,196);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
MV(ebp-0x20u,0)=x0;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(esi+eax*4,180)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(esi,196);
eax=M32(esi+eax*4,432);
M32(esi+ecx*4,164)=eax;
eax=M32(esi,196);
ecx=M32(esi+eax*4,164);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
M32(esi,196)=eax;
CP(0x1961bb9)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
eax=M32(esi,164);
M32(esi,180)=0x3f800000u;
x0=MV(eax,32);
MV(esi,144)=x0;
MV(ebp-0x60u,0)=x0;
MV(ebp-0x70u,0)=x0;
MV(ebp-0x80u,0)=x0;
MV(ebp-0x90u,0)=x0;

L1961bf0:;
x0=MV(esi,144);
ecx=0x1u;
eax=M32(esi,452);
x2=x0;
x2=S_mulps(x2,x0);
ecx=ecx-eax;
M32(ebp-0xcu,0)=ecx;
eax=(eax+eax*8);
eax=eax+0x29u;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
edi=(esi+eax*4);
eax=(ecx*8+41);
eax=eax+ecx;
x0=S_addss(x0,x2);
eax=(esi+eax*4);
M32(ebp-0x8u,0)=eax;
g_x0=x0;CP(0x1961c3f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f7b0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x10u,0)=x0[0];
if((da>db)){goto L196202f;}
L1961c55:;
eax=M32(edi,32);
x1=MV(0x399a9d0u,0);
x1=S_xorps(x1,MV(esi,144));
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=S_andps(x1,MV(0x3994a30u,0));
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(edi+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edi,32);
MV(ebp-0x50u,0)=x1;
eax=M32(esi+eax*4,432);
M32(edi+ecx*4,0)=eax;
eax=M32(edi,32);
ecx=M32(edi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,32)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1961cae)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
eax=M32(edi,32);
ecx=(ebp-0x90u);
x4=MV(0x3994a30u,0);
x5=v_d(M32(0x398f7b0u,0));
edx=M32(edi+eax*4-0x4u,0);
eax=0;
x3=MV(edx,32);
L1961cd0:;
x2=x3;
x2=S_subps(x2,MV(ecx,0));
x2=S_andps(x2,x4);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1961ffa;}
L1961cfa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x10u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1961cd0;}
L1961d03:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x3u;
M32(ebp-0x24u,0)=eax;
eax=eax+eax;
MV(ebp+eax*8-0x90u,0)=x3;
x2=MV(edx,32);
x2=S_mulps(x2,MV(esi,144));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x0=x2;
x1=S_divss(x1,x2);
x2=S_mulss(x2,x5);
x5=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp-0x28u,0)));
x0=S_subss(x0,x1);
M32(ebp-0x28u,0)=x1[0];
x0=S_subss(x0,x2);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1961ffa;}
L1961d65:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,32);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1961de5;}
L1961d74:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1961db7;}
L1961d79:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1961f07;}
L1961d82:;
edx=M32(edi,4);
eax=(ebp-0x4u);
ecx=M32(edi,0);
edx=edx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ecx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x1961da8)g_esp=esp;eax=f_1963850(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
x5=(V){0,0,0,0};
MV(ebp-0x40u,0)=x0;
goto L1961f0b;
L1961db7:;
edx=M32(edi,4);
eax=(ebp-0x4u);
ecx=M32(edi,0);
edx=edx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ecx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x1961dd6)g_esp=esp;eax=f_1963410(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0xcu;
x5=(V){0,0,0,0};
MV(ebp-0x40u,0)=x0;
goto L1961f0b;
L1961de5:;
ecx=M32(edi,4);
eax=M32(edi,0);
x3=MV(ecx,32);
x2=MV(eax,32);
x3=S_subps(x3,x2);
x3=S_andps(x3,x4);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x4=S_addss(x4,x1);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1961ffa;}
L1961e1c:;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398fe6cu,0));
x1=S_addss(x1,x2);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_divss(x1,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1961e86;}
L1961e4c:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x3f800000u;
M32(ebp-0x4u,0)=0x2u;
x2=MV(ecx,32);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1961f0b;
L1961e86:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1961ec2;}
L1961e8b:;
M32(ebp-0x20u,0)=0x3f800000u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x2=MV(eax,32);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1961f0b;
L1961ec2:;
x2=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x1[0];
x2=v_ss(x2,x1);
M32(ebp-0x4u,0)=0x3u;
x0=S_subss(x0,x1);
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x3);
M32(ebp-0x20u,0)=x0[0];
x2=S_addps(x2,MV(eax,32));
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1961f0b;
L1961f07:;
x0=MV(ebp-0x40u,0);
L1961f0b:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1961ffa;}
L1961f14:;
eax=M32(ebp-0x8u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
M32(eax,32)=0x0u;
MV(esi,144)=x0;
M32(esi,452)=ecx;
ecx=M32(edi,32);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1961fba;}
L1961f3f:;
ecx=(ebp-0x20u);
edx=0x1u;
ecx=ecx-edi;
M32(ebp-0xcu,0)=ecx;

L1961f50:;
ecx=M32(edi,0);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1961f99;}
L1961f57:;
eax=M32(eax,32);
esi=M32(ebp-0x8u,0);
M32(esi+eax*4,0)=ecx;
eax=esi;
ecx=M32(eax,32);
eax=M32(ebp-0xcu,0);
eax=M32(edi+eax,0);
M32(esi+ecx*4,16)=eax;
eax=esi;
esi=M32(ebp-0x30u,0);
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xcu,0);
x1=v_d(M32(edi+eax,0));
eax=M32(edi,0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(eax,32));
x1=S_addps(x1,MV(esi,144));
MV(esi,144)=x1;
goto L1961fac;
L1961f99:;
eax=M32(esi,448);
M32(esi+eax*4,432)=ecx;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1961fac:;
eax=M32(ebp-0x8u,0);
edi=edi+0x4u;
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1961f50;}
L1961fba:;
{u32 a=M32(ebp-0x4u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1961fca;}
L1961fc0:;
M32(esi,460)=0x1u;
L1961fca:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1961fee;}
L1961fd8:;
eax=M32(esi,460);
M32(esi,460)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1961bf0;}
L1961fec:;
goto L1962039;
L1961fee:;
M32(esi,460)=0x2u;
goto L1962039;
L1961ffa:;
eax=M32(esi,452);
eax=(eax+eax*8);
{u32 t=(esi+eax*4+196);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=(esi+eax*4);
eax=M32(edx,196);
ecx=M32(esi,448);
eax=M32(edx+eax*4,164);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1962039;
L196202f:;
M32(esi,460)=0x1u;
L1962039:;
eax=M32(esi,452);
edi=M32(esi,460);
ecx=edi;
eax=(eax+eax*8);
eax=(eax+41);
eax=(esi+eax*4);
M32(esi,456)=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1962077;}
L196205b:;
eax=edi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19620a5;}
L1962062:;
M32(esi,160)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1962077:;
x2=MV(esi,144);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x196209b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,160)=x0[0];
eax=edi;
L19620a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_19620b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19620b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,456);
eax=M32(ecx,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1962219;}
L19620e0:;
switch(eax){case 0:goto L19620e7;case 1:goto L1962226;case 2:goto L19623d5;case 3:goto L19624ce;default:BADJMP(0x19620e0,eax);}
L19620e7:;
edi=0;

L19620f0:;
edx=M32(esi,456);
x0=(V){0,0,0,0};
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
MV(ebp-0x10u,0)=x0;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,32);
M32(ebp+edi*4-0x10u,0)=0x3f800000u;
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1962145)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1962152)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L196215a:;
edx=M32(esi,456);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=MV(0x399a9d0u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
x0=S_xorps(x0,MV(ebp-0x10u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
edx=M32(esi,456);
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
MV(ebp-0x10u,0)=x0;
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19621d8)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19621e5)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L19621ed:;
edx=M32(esi,456);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19620f0;}
L1962219:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1962226:;
eax=M32(ecx,4);
edi=0;
x4=(V){0,0,0,0};
x2=MV(eax,32);
eax=M32(ecx,0);
x2=S_subps(x2,MV(eax,32));
x2=S_andps(x2,MV(0x3994a30u,0));
x3=x2;
MV(ebp-0x40u,0)=x2;
x3=S_shufps(x3,x2,201);
MV(ebp-0x30u,0)=x3;

L1962250:;
x0=(V){0,0,0,0};
MV(ebp-0x10u,0)=x0;
M32(ebp+edi*4-0x10u,0)=0x3f800000u;
x0=MV(ebp-0x10u,0);
x1=x0;
x1=S_shufps(x1,x0,201);
x1=S_mulps(x1,x2);
x0=S_mulps(x0,x3);
x1=S_subps(x1,x0);
x1=S_shufps(x1,x1,201);
x2=x1;
MV(ebp-0x20u,0)=x1;
x2=S_mulps(x2,x1);
MV(ebp-0x10u,0)=x1;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L19623ba;}
L19622a3:;
edx=M32(esi,456);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19622e9)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x19622f6)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L19622fe:;
edx=M32(esi,456);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=MV(0x399a9d0u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
x0=S_xorps(x0,MV(ebp-0x20u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
edx=M32(esi,456);
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
MV(ebp-0x20u,0)=x0;
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x196237c)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1962389)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L1962391:;
edx=M32(esi,456);
x4=(V){0,0,0,0};
x3=MV(ebp-0x30u,0);
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L19623ba:;
x2=MV(ebp-0x40u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1962250;}
L19623c8:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L19623d5:;
eax=M32(ecx,0);
x0=MV(eax,32);
eax=M32(ecx,8);
x3=MV(eax,32);
eax=M32(ecx,4);
x3=S_subps(x3,x0);
x1=MV(eax,32);
x3=S_andps(x3,MV(0x3994a30u,0));
x1=S_subps(x1,x0);
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x1);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x2=x3;
MV(ebp-0x30u,0)=x3;
x2=S_mulps(x2,x3);
MV(ebp-0x40u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1962219;}
L1962445:;
edi=M32(ebx,12);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1962458)g_esp=esp;eax=f_1963370(ecx,0);esp+=20;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1962463)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L196246b:;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1962478)g_esp=esp;eax=f_1963340(ecx,0);esp+=8;
x0=MV(0x399a9d0u,0);
eax=(ebp-0x40u);
x0=S_xorps(x0,MV(ebp-0x30u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
CP(0x19624a1)g_esp=esp;eax=f_1963370(ecx,0);esp+=20;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19624ac)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1962590;}
L19624b4:;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x19624c1)g_esp=esp;eax=f_1963340(ecx,0);esp+=8;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L19624ce:;
eax=M32(ecx,12);
x1=MV(0x3994a30u,0);
x0=MV(eax,32);
eax=M32(ecx,8);
x3=MV(eax,32);
eax=M32(ecx,4);
x3=S_subps(x3,x0);
x7=MV(eax,32);
eax=M32(ecx,0);
x7=S_subps(x7,x0);
x3=S_andps(x3,x1);
MV(ebp-0x10u,0)=x3;
x5=MV(eax,32);
x5=S_subps(x5,x0);
x7=S_andps(x7,x1);
x2=x7;
x0=x7;
x2=S_shufps(x2,x7,170);
x5=S_andps(x5,x1);
x4=x5;
x4=S_shufps(x4,x5,85);
x6=x4;
x4=S_mulss(x4,x7);
x6=S_mulss(x6,x2);
x7=S_shufps(x7,x7,85);
x6=S_mulss(x6,x3);
x3=x5;
x3=S_shufps(x3,x5,170);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x6=S_addss(x6,x0);
x0=x5;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x10u,0);
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_shufps(x1,x2,170);
x4=S_mulss(x4,x1);
x6=S_subss(x6,x0);
x0=x7;
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x3);
x6=S_subss(x6,x4);
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x2);
x6=S_addss(x6,x0);
x6=S_subss(x6,x7);
x6=S_andps(x6,MV(0x399a940u,0));
{double a=v_f(x6),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1962219;}
L1962590:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_19625b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19625b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
x4=(V){0,0,0,0};
M32(ebp-0x30u,0)=esi;
eax=(esi+240);
M32(ebp-0x28u,0)=x4[0];
M32(esi,432)=eax;
eax=(esi+288);
M32(esi,436)=eax;
eax=(esi+336);
M32(esi,440)=eax;
eax=(esi+384);
M32(ebp-0x24u,0)=0x0u;
M32(esi,444)=eax;
M32(esi,448)=0x4u;
M32(esi,452)=0x0u;
M32(esi,460)=0x0u;
CP(0x196263f)g_esp=esp;eax=f_1963d00(ecx,0);esp+=8;
eax=M32(ebx,12);
edx=(ebp-0x20u);
M32(esi,160)=0x0u;
M32(esi,196)=0x0u;
x2=MV(eax,0);
x1=x2;
MV(esi,144)=x2;
x1=S_mulps(x1,x2);
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
MV(ebp-0x40u,0)=x3;
if((!(da>db))){goto L196269a;}
L1962687:;
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,x2);
x0=S_andps(x0,MV(0x3994a30u,0));
goto L19626a1;
L196269a:;
x0=MV(0x3993a10u,0);
L19626a1:;
eax=M32(esi,196);
MV(ebp-0x20u,0)=x0;
M32(esi+eax*4,180)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(esi,196);
eax=M32(esi+eax*4,432);
M32(esi+ecx*4,164)=eax;
eax=M32(esi,196);
ecx=M32(esi+eax*4,164);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
M32(esi,196)=eax;
CP(0x19626f3)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
eax=M32(esi,164);
M32(esi,180)=0x3f800000u;
x0=MV(eax,32);
MV(esi,144)=x0;
MV(ebp-0x60u,0)=x0;
MV(ebp-0x70u,0)=x0;
MV(ebp-0x80u,0)=x0;
MV(ebp-0x90u,0)=x0;
L1962721:;
x0=MV(esi,144);
ecx=0x1u;
eax=M32(esi,452);
x2=x0;
x2=S_mulps(x2,x0);
ecx=ecx-eax;
M32(ebp-0xcu,0)=ecx;
eax=(eax+eax*8);
eax=eax+0x29u;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
edi=(esi+eax*4);
eax=(ecx*8+41);
eax=eax+ecx;
x0=S_addss(x0,x2);
eax=(esi+eax*4);
M32(ebp-0x8u,0)=eax;
g_x0=x0;CP(0x1962770)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f7b0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x10u,0)=x0[0];
if((da>db)){goto L1962b57;}
L1962786:;
eax=M32(edi,32);
x1=MV(0x399a9d0u,0);
x1=S_xorps(x1,MV(esi,144));
x1=S_andps(x1,MV(0x3994a30u,0));
M32(edi+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edi,32);
MV(ebp-0x50u,0)=x1;
eax=M32(esi+eax*4,432);
M32(edi+ecx*4,0)=eax;
eax=M32(edi,32);
ecx=M32(edi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,32)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19627d9)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
eax=M32(edi,32);
ecx=(ebp-0x90u);
x4=MV(0x3994a30u,0);
x5=v_d(M32(0x398f7b0u,0));
edx=M32(edi+eax*4-0x4u,0);
eax=0;
x3=MV(edx,32);

L1962800:;
x2=x3;
x2=S_subps(x2,MV(ecx,0));
x2=S_andps(x2,x4);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1962b22;}
L196282a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x10u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1962800;}
L1962833:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x3u;
M32(ebp-0x24u,0)=eax;
eax=eax+eax;
MV(ebp+eax*8-0x90u,0)=x3;
x2=MV(edx,32);
x2=S_mulps(x2,MV(esi,144));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x0=x2;
x1=S_divss(x1,x2);
x2=S_mulss(x2,x5);
x5=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp-0x28u,0)));
x0=S_subss(x0,x1);
M32(ebp-0x28u,0)=x1[0];
x0=S_subss(x0,x2);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1962b22;}
L1962895:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,32);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1962915;}
L19628a4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19628e7;}
L19628a9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1962a37;}
L19628b2:;
edx=M32(edi,4);
eax=(ebp-0x4u);
ecx=M32(edi,0);
edx=edx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ecx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x19628d8)g_esp=esp;eax=f_1963850(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0x10u;
x5=(V){0,0,0,0};
MV(ebp-0x40u,0)=x0;
goto L1962a3b;
L19628e7:;
edx=M32(edi,4);
eax=(ebp-0x4u);
ecx=M32(edi,0);
edx=edx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ecx+0x20u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
CP(0x1962906)g_esp=esp;eax=f_1963410(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
esp=esp+0xcu;
x5=(V){0,0,0,0};
MV(ebp-0x40u,0)=x0;
goto L1962a3b;
L1962915:;
ecx=M32(edi,4);
eax=M32(edi,0);
x3=MV(ecx,32);
x2=MV(eax,32);
x3=S_subps(x3,x2);
x3=S_andps(x3,x4);
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x4=x1;
x0=S_shufps(x0,x1,85);
x4=S_addss(x4,x0);
x1=S_movhlps(x1,x1);
x4=S_addss(x4,x1);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1962b22;}
L196294c:;
x2=S_mulps(x2,x3);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x398fe6cu,0));
x1=S_addss(x1,x2);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_divss(x1,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19629b6;}
L196297c:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x3f800000u;
M32(ebp-0x4u,0)=0x2u;
x2=MV(ecx,32);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1962a3b;
L19629b6:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L19629f2;}
L19629bb:;
M32(ebp-0x20u,0)=0x3f800000u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
x2=MV(eax,32);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1962a3b;
L19629f2:;
x2=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x1[0];
x2=v_ss(x2,x1);
M32(ebp-0x4u,0)=0x3u;
x0=S_subss(x0,x1);
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x3);
M32(ebp-0x20u,0)=x0[0];
x2=S_addps(x2,MV(eax,32));
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
MV(ebp-0x40u,0)=x0;
goto L1962a3b;
L1962a37:;
x0=MV(ebp-0x40u,0);
L1962a3b:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1962b22;}
L1962a44:;
eax=M32(ebp-0x8u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
M32(eax,32)=0x0u;
MV(esi,144)=x0;
M32(esi,452)=ecx;
ecx=M32(edi,32);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1962ae2;}
L1962a6b:;
ecx=(ebp-0x20u);
edx=0x1u;
ecx=ecx-edi;
M32(ebp-0xcu,0)=ecx;
L1962a78:;
ecx=M32(edi,0);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1962ac1;}
L1962a7f:;
eax=M32(eax,32);
esi=M32(ebp-0x8u,0);
M32(esi+eax*4,0)=ecx;
eax=esi;
ecx=M32(eax,32);
eax=M32(ebp-0xcu,0);
eax=M32(edi+eax,0);
M32(esi+ecx*4,16)=eax;
eax=esi;
esi=M32(ebp-0x30u,0);
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xcu,0);
x1=v_d(M32(edi+eax,0));
eax=M32(edi,0);
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(eax,32));
x1=S_addps(x1,MV(esi,144));
MV(esi,144)=x1;
goto L1962ad4;
L1962ac1:;
eax=M32(esi,448);
M32(esi+eax*4,432)=ecx;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1962ad4:;
eax=M32(ebp-0x8u,0);
edi=edi+0x4u;
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1962a78;}
L1962ae2:;
{u32 a=M32(ebp-0x4u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1962af2;}
L1962ae8:;
M32(esi,460)=0x1u;
L1962af2:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1962b16;}
L1962b00:;
eax=M32(esi,460);
M32(esi,460)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1962721;}
L1962b14:;
goto L1962b61;
L1962b16:;
M32(esi,460)=0x2u;
goto L1962b61;
L1962b22:;
eax=M32(esi,452);
eax=(eax+eax*8);
{u32 t=(esi+eax*4+196);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=(esi+eax*4);
eax=M32(edx,196);
ecx=M32(esi,448);
eax=M32(edx+eax*4,164);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1962b61;
L1962b57:;
M32(esi,460)=0x1u;
L1962b61:;
eax=M32(esi,452);
edi=M32(esi,460);
ecx=edi;
eax=(eax+eax*8);
eax=(eax+41);
eax=(esi+eax*4);
M32(esi,456)=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1962b9f;}
L1962b83:;
eax=edi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1962bcd;}
L1962b8a:;
M32(esi,160)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1962b9f:;
x2=MV(esi,144);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1962bc3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,160)=x0[0];
eax=edi;
L1962bcd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1962be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1962be0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,456);
eax=M32(ecx,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1962d31;}
L1962c10:;
switch(eax){case 0:goto L1962c17;case 1:goto L1962d3c;case 2:goto L1962edb;case 3:goto L1962fbf;default:BADJMP(0x1962c10,eax);}
L1962c17:;
edi=0;

L1962c20:;
edx=M32(esi,456);
x0=(V){0,0,0,0};
MV(ebp-0x10u,0)=x0;
M32(ebp+edi*4-0x10u,0)=0x3f800000u;
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1962c6f)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962c76)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962c7e:;
edx=M32(esi,456);
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(ebp-0x10u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
MV(ebp-0x10u,0)=x0;
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
edx=M32(esi,456);
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1962cf6)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962cfd)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962d05:;
edx=M32(esi,456);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1962c20;}
L1962d31:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1962d3c:;
eax=M32(ecx,4);
edi=0;
x4=(V){0,0,0,0};
x2=MV(eax,32);
eax=M32(ecx,0);
x2=S_subps(x2,MV(eax,32));
x2=S_andps(x2,MV(0x3994a30u,0));
x3=x2;
MV(ebp-0x40u,0)=x2;
x3=S_shufps(x3,x2,201);
MV(ebp-0x30u,0)=x3;


L1962d70:;
x0=(V){0,0,0,0};
MV(ebp-0x10u,0)=x0;
M32(ebp+edi*4-0x10u,0)=0x3f800000u;
x0=MV(ebp-0x10u,0);
x1=x0;
x1=S_shufps(x1,x0,201);
x1=S_mulps(x1,x2);
x0=S_mulps(x0,x3);
x1=S_subps(x1,x0);
x1=S_shufps(x1,x1,201);
x2=x1;
MV(ebp-0x20u,0)=x1;
x2=S_mulps(x2,x1);
MV(ebp-0x10u,0)=x1;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1962ec2;}
L1962dc3:;
edx=M32(esi,456);
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1962e03)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962e0a)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962e12:;
edx=M32(esi,456);
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(ebp-0x20u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
MV(ebp-0x20u,0)=x0;
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
edx=M32(esi,456);
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,32);
M32(edx+eax*4,16)=0x0u;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,448);
ecx=M32(edx,32);
eax=M32(esi+eax*4,432);
M32(edx+ecx*4,0)=eax;
eax=M32(edx,32);
ecx=M32(edx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,32)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1962e8a)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962e91)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962e99:;
edx=M32(esi,456);
x4=(V){0,0,0,0};
x3=MV(ebp-0x30u,0);
{u32 t=(edx+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,32);
ecx=M32(esi,448);
eax=M32(edx+eax*4,0);
M32(esi+ecx*4,432)=eax;
{u32 t=(esi+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1962ec2:;
x2=MV(ebp-0x40u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1962d70;}
L1962ed0:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1962edb:;
eax=M32(ecx,0);
x0=MV(eax,32);
eax=M32(ecx,8);
x3=MV(eax,32);
eax=M32(ecx,4);
x3=S_subps(x3,x0);
x1=MV(eax,32);
x3=S_andps(x3,MV(0x3994a30u,0));
x1=S_subps(x1,x0);
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x1);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
x2=x3;
MV(ebp-0x30u,0)=x3;
x2=S_mulps(x2,x3);
MV(ebp-0x40u,0)=x3;
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1962d31;}
L1962f4b:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1962f57)g_esp=esp;eax=f_19633c0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962f5e)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962f66:;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1962f73)g_esp=esp;eax=f_1963340(ecx,0);esp+=8;
x0=MV(0x399a9d0u,0);
eax=(ebp-0x40u);
x0=S_xorps(x0,MV(ebp-0x30u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
MV(ebp-0x40u,0)=x0;
CP(0x1962f98)g_esp=esp;eax=f_19633c0(ecx,0);esp+=12;
ecx=esi;
CP(0x1962f9f)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1963081;}
L1962fa7:;
{u32 t=M32(esi,456);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1962fb4)g_esp=esp;eax=f_1963340(ecx,0);esp+=8;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1962fbf:;
eax=M32(ecx,12);
x1=MV(0x3994a30u,0);
x0=MV(eax,32);
eax=M32(ecx,8);
x3=MV(eax,32);
eax=M32(ecx,4);
x3=S_subps(x3,x0);
x7=MV(eax,32);
eax=M32(ecx,0);
x7=S_subps(x7,x0);
x3=S_andps(x3,x1);
MV(ebp-0x10u,0)=x3;
x5=MV(eax,32);
x5=S_subps(x5,x0);
x7=S_andps(x7,x1);
x2=x7;
x0=x7;
x2=S_shufps(x2,x7,170);
x5=S_andps(x5,x1);
x4=x5;
x4=S_shufps(x4,x5,85);
x6=x4;
x4=S_mulss(x4,x7);
x6=S_mulss(x6,x2);
x7=S_shufps(x7,x7,85);
x6=S_mulss(x6,x3);
x3=x5;
x3=S_shufps(x3,x5,170);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x6=S_addss(x6,x0);
x0=x5;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x10u,0);
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_shufps(x1,x2,170);
x4=S_mulss(x4,x1);
x6=S_subss(x6,x0);
x0=x7;
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x3);
x6=S_subss(x6,x4);
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x2);
x6=S_addss(x6,x0);
x6=S_subss(x6,x7);
x6=S_andps(x6,MV(0x399a940u,0));
{double a=v_f(x6),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1962d31;}
L1963081:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19630a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L19630a0:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x2=MV(esi,0);
x2=S_mulps(x2,MV(esi,0));
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19630e0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=M32(edi,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,128);
MV(ebp-0x10u,0)=x0;
{u32 t=eax;CP(0x196310f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x5=MV(0x399a9d0u,0);
ecx=(ebp-0x20u);
x1=MV(0x3994a30u,0);
x5=S_xorps(x5,MV(ebp-0x10u,0));
esi=M32(ebx,12);
x5=S_andps(x5,x1);
x0=MV(ebp-0x20u,0);
x4=x5;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
MV(esi,0)=x0;
x0=x5;
x0=S_mulps(x0,MV(edi,32));
eax=M32(edi,128);
x4=S_mulps(x4,MV(edi,16));
esp-=4;M32(esp,0)=ecx;
x5=S_mulps(x5,MV(edi,48));
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,4);
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=x5;
x1=S_andps(x1,x5);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x4);
x0=x3;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x0=S_addps(x0,x1);
MV(ebp-0x20u,0)=x0;
{u32 t=eax;CP(0x1963182)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=MV(eax,0);
x4=x1;
x0=x1;
x0=S_mulps(x0,MV(edi,80));
x1=S_mulps(x1,MV(edi,96));
x4=S_mulps(x4,MV(edi,64));
x2=x1;
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x1);
x1=x3;
x1=S_movlhps(x1,x2);
x0=v_sd(x0,x4);
x2=S_movhlps(x2,x3);
x1=S_addps(x1,x2);
x1=S_addps(x1,x0);
x1=S_addps(x1,MV(edi,112));
edi=M32(esp,0);esp+=4;
MV(esi,16)=x1;
x0=MV(esi,0);
x0=S_subps(x0,x1);
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,32)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19631f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L19631f0:;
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
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x2=MV(esi,0);
x2=S_mulps(x2,MV(esi,0));
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1963230)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,132);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(esi,0));
MV(ebp-0x10u,0)=x0;
{u32 t=eax;CP(0x196325c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x5=MV(0x399a9d0u,0);
ecx=(ebp-0x20u);
x1=MV(0x3994a30u,0);
x5=S_xorps(x5,MV(ebp-0x10u,0));
esi=M32(ebx,12);
x5=S_andps(x5,x1);
x0=MV(ebp-0x20u,0);
x4=x5;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
MV(esi,0)=x0;
x0=x5;
x0=S_mulps(x0,MV(edi,32));
eax=M32(edi,132);
x4=S_mulps(x4,MV(edi,16));
esp-=4;M32(esp,0)=ecx;
x5=S_mulps(x5,MV(edi,48));
ecx=M32(edi,4);
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=x5;
x1=S_andps(x1,x5);
x2=S_unpcklps(x2,x0);
x1=v_sd(x1,x4);
x0=x3;
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x3);
x0=S_addps(x0,x2);
x0=S_addps(x0,x1);
MV(ebp-0x20u,0)=x0;
{u32 t=eax;CP(0x19632cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=MV(eax,0);
x4=x1;
x0=x1;
x0=S_mulps(x0,MV(edi,80));
x1=S_mulps(x1,MV(edi,96));
x4=S_mulps(x4,MV(edi,64));
x2=x1;
x3=x4;
x4=S_unpckhps(x4,x0);
x3=S_unpcklps(x3,x0);
x0=(V){0,0,0,0};
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x1);
x1=x3;
x1=S_movlhps(x1,x2);
x0=v_sd(x0,x4);
x2=S_movhlps(x2,x3);
x1=S_addps(x1,x2);
x1=S_addps(x1,x0);
x1=S_addps(x1,MV(edi,112));
MV(esi,16)=x1;
x0=MV(esi,0);
x0=S_subps(x0,x1);
edi=M32(esp,0);esp+=4;
x0=S_andps(x0,MV(0x3994a30u,0));
MV(esi,32)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1963340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1963340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=(esi+32);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,32);
edx=M32(ecx,448);
eax=M32(esi+eax*4,0);
M32(ecx+edx*4,432)=eax;
{u32 t=(ecx+448);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1963370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1963370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=ecx;
eax=M32(esi,32);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esi+eax*4,16)=0x0u;
{u32 t=(edi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,448);
edx=M32(esi,32);
eax=M32(edi+eax*4,432);
M32(esi+edx*4,0)=eax;
eax=M32(esi,32);
ecx=M32(esi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(esi,32)=eax;
CP(0x19633b9)g_esp=esp;eax=f_19630a0(ecx,0);esp+=20;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19633c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19633c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,32);
M32(esi+eax*4,16)=0x0u;
{u32 t=(edi+448);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,448);
edx=M32(esi,32);
eax=M32(edi+eax*4,432);
M32(esi+edx*4,0)=eax;
eax=M32(esi,32);
ecx=M32(esi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(esi,32)=eax;
CP(0x1963403)g_esp=esp;eax=f_19631f0(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1963410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1963410:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xc8u;
x1=MV(ecx,0);
eax=edx;
edx=M32(ebx,8);
x6=(V){0,0,0,0};
x3=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=esi;
x2=MV(eax,0);
x4=MV(edx,0);
x1=S_subps(x1,x2);
x2=S_subps(x2,x4);
M32(ebp-0x10u,0)=eax;
x4=S_subps(x4,MV(ecx,0));
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
x1=S_andps(x1,x3);
M32(ebp-0x24u,0)=ecx;
x2=S_andps(x2,x3);
MV(ebp-0xc0u,0)=x1;
x7=x2;
MV(ebp-0x80u,0)=x2;
x7=S_shufps(x7,x2,201);
x4=S_andps(x4,x3);
x7=S_mulps(x7,x1);
M32(ebp-0x20u,0)=eax;
x1=S_shufps(x1,x1,201);
x1=S_mulps(x1,x2);
M32(ebp-0x1cu,0)=edx;
MV(ebp-0xb0u,0)=x2;
MV(ebp-0x90u,0)=x4;
MV(ebp-0xa0u,0)=x4;
x7=S_subps(x7,x1);
x7=S_shufps(x7,x7,201);
x1=x7;
MV(ebp-0x60u,0)=x7;
x1=S_mulps(x1,x7);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
MV(ebp-0x70u,0)=x2;
if((!(da>db))){goto L1963832;}
L19634cb:;
x5=v_d(M32(0x3990f4cu,0));
eax=(ebp-0xc0u);
ecx=0;
M32(ebp-0x8u,0)=x6[0];
x2=x7;
M32(ebp-0xcu,0)=ecx;
x2=S_shufps(x2,x7,201);
x3=(V){0,0,0,0};
MV(ebp-0x50u,0)=x5;
edi=(ecx+1);
M32(ebp-0x4u,0)=eax;
MV(ebp-0x40u,0)=x2;
esi=0;

L1963500:;
x0=MV(eax,0);
eax=M32(ebp+esi-0x24u,0);
x1=x0;
x1=S_shufps(x1,x0,201);
x2=S_mulps(x2,x0);
x4=MV(eax,0);
x1=S_mulps(x1,x7);
x2=S_subps(x2,x1);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x4);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L19636c2;}
L196353f:;
eax=M32(esi+0x38f59c4u,0);
eax=M32(ebp+eax*4-0x24u,0);
x2=MV(eax,0);
x5=x2;
x5=S_subps(x5,x4);
x5=S_andps(x5,MV(0x3994a30u,0));
x1=x5;
x1=S_mulps(x1,x5);
x0=x1;
x7=x1;
x0=S_shufps(x0,x1,85);
x7=S_addss(x7,x0);
x1=S_movhlps(x1,x1);
x7=S_addss(x7,x1);
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L196364b;}
L196357d:;
x1=x5;
x1=S_mulps(x1,x4);
x0=x1;
x3=x1;
x0=S_shufps(x0,x1,85);
x3=S_addss(x3,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x1);
x3=S_xorps(x3,MV(0x399a9d0u,0));
x3=S_divss(x3,x7);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L19635dd;}
L19635b0:;
x2=S_mulps(x2,x2);
x3=x0;
ecx=0x2u;
x7=x6;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=x7[0];
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
goto L1963658;
L19635dd:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
x7=x0;
if((!(da>=db))){goto L196360f;}
L19635e5:;
x4=S_mulps(x4,x4);
ecx=0x1u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=x7[0];
x3=x6;
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,85);
x1=S_addss(x1,x0);
x4=S_movhlps(x4,x4);
x1=S_addss(x1,x4);
goto L1963658;
L196360f:;
x2=(V){0,0,0,0};
x7=S_subss(x7,x3);
x2=v_ss(x2,x3);
ecx=0x3u;
x2=S_shufps(x2,x2,128);
x2=S_mulps(x2,x5);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=x7[0];
x2=S_addps(x2,x4);
x2=S_mulps(x2,x2);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
goto L1963658;
L196364b:;
x1=v_d(M32(0x3990f4cu,0));
x7=v_d(M32(ebp-0x8u,0));
L1963658:;
x5=MV(ebp-0x50u,0);
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1963666;}
L1963661:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L19636be;}
L1963666:;
eax=ecx;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(esi+0x38f59c4u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x5=x1;
ecx=0;
{u8 b=0x2u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
eax=edi;
if(((i8)fr==0)){edx=ecx;}
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
MV(ebp-0x50u,0)=x5;
if(((i8)fr==0)){eax=M32(ebp-0x14u,0);}
edx=edx+eax;
eax=M32(ebx,16);
M32(eax,0)=edx;
edx=M32(ebx,12);
eax=M32(esi+0x38f59c4u,0);
M32(esi+edx,0)=x7[0];
M32(edx+eax*4,0)=x3[0];
eax=M32(eax*4+0x38f59c4u,0);
M32(edx+eax*4,0)=0x0u;
L19636be:;
x7=MV(ebp-0x60u,0);
L19636c2:;
eax=M32(ebp-0x4u,0);
esi=esi+0x4u;
x2=MV(ebp-0x40u,0);
eax=eax+0x10u;
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1963500;}
L19636dd:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1963826;}
L19636e6:;
eax=M32(ebp-0x18u,0);
x1=x7;
x1=S_mulps(x1,MV(eax,0));
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=v_d(M32(ebp-0x70u,0));
x2=S_addss(x2,x1);
MV(ebp-0x40u,0)=x2;
g_x0=x0;CP(0x1963712)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(ebp-0x40u,0);
eax=M32(ebx,16);
x3=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
x1=S_divss(x1,v_d(M32(ebp-0x70u,0)));
M32(eax,0)=0x7u;
eax=M32(ebp-0x10u,0);
x3=v_ss(x3,x1);
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,MV(ebp-0x60u,0));
x1=x3;
MV(ebp-0x40u,0)=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x1=MV(ebp-0x80u,0);
x0=x1;
x0=S_shufps(x0,x1,201);
MV(ebp-0x50u,0)=x2;
x2=MV(eax,0);
x2=S_subps(x2,x3);
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19637a4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x4u,0)));
esi=M32(ebx,12);
eax=M32(ebx,8);
x1=MV(ebp-0x90u,0);
M32(esi,0)=x0[0];
x2=MV(eax,0);
x2=S_subps(x2,MV(ebp-0x40u,0));
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,201);
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1963802)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x4u,0)));
x1=v_d(M32(0x398fe6cu,0));
M32(esi,4)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_subss(x1,x0);
M32(esi,8)=x1[0];
x5=MV(ebp-0x50u,0);
L1963826:;
x0=x5;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1963832:;
x0=v_d(M32(0x3990f4cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1963850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1963850:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
x6=MV(edx,0);
eax=ecx;
ecx=M32(ebx,12);
x1=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=esi;
x7=MV(eax,0);
x0=MV(ecx,0);
esi=M32(ebx,8);
x7=S_subps(x7,x0);
x6=S_subps(x6,x0);
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
x5=MV(esi,0);
x7=S_andps(x7,x1);
M32(ebp-0x40u,0)=eax;
x6=S_andps(x6,x1);
MV(ebp-0x70u,0)=x7;
x5=S_subps(x5,x0);
MV(ebp-0x60u,0)=x6;
x3=x7;
M32(ebp-0x3cu,0)=edx;
x3=S_shufps(x3,x7,85);
x2=x6;
x2=S_shufps(x2,x6,170);
x0=x3;
x0=S_mulss(x0,x2);
x4=x7;
M32(ebp-0x38u,0)=esi;
x5=S_andps(x5,x1);
x4=S_shufps(x4,x7,170);
x1=x6;
x2=S_mulss(x2,x7);
M32(ebp-0x34u,0)=ecx;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
M32(ebp-0x4u,0)=x0[0];
x0=x5;
x0=S_shufps(x0,x5,85);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
MV(ebp-0x30u,0)=x4;
x4=v_d(M32(ebp-0x4u,0));
x4=S_addss(x4,x1);
MV(ebp-0x50u,0)=x5;
x1=x5;
x1=S_shufps(x1,x5,170);
x0=x4;
x0=S_subss(x0,x2);
x4=MV(ebp-0x30u,0);
M32(ebp-0x4u,0)=x0[0];
x0=x6;
x2=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x6=S_shufps(x6,x6,85);
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x4);
x7=x2;
x0=S_mulss(x0,x1);
x1=MV(edx,0);
x2=MV(eax,0);
x2=S_subps(x2,x1);
x6=S_mulss(x6,x5);
x1=S_subps(x1,MV(esi,0));
x7=S_addss(x7,x0);
x2=S_andps(x2,MV(0x3994a30u,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x7=S_subss(x7,x6);
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
M32(ebp-0x4u,0)=x7[0];
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,MV(eax,0));
x0=x2;
x0=S_shufps(x0,x2,85);
x1=x2;
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x4=(V){0,0,0,0};
x1=S_addss(x1,x2);
x1=S_mulss(x1,x7);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1963cef;}
L19639ae:;
x0=x7;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1963cef;}
L19639c1:;
x3=v_d(M32(0x3990f4cu,0));
edx=(ebp-0x70u);
M32(ebp-0x10u,0)=x3[0];
esi=0;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x8u,0)=edx;
goto L1963a03;
L1963a00:;
ecx=M32(ebx,12);
L1963a03:;
edi=M32(esi+0x38f59c4u,0);
eax=edi;
x0=MV(edx,0);
eax=eax+eax;
x1=x0;
x1=S_shufps(x1,x0,201);
x2=MV(ebp+eax*8-0x70u,0);
x1=S_mulps(x1,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x0);
x2=S_subps(x2,x1);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,MV(ecx,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_mulss(x1,x7);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1963afa;}
L1963a52:;
edx=M32(ebp+edi*4-0x40u,0);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp+esi-0x40u,0);
CP(0x1963a68)g_esp=esp;eax=f_1963410(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x3=v_d(M32(ebp-0x10u,0));
x4=(V){0,0,0,0};
esp=esp+0xcu;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1963a7d;}
L1963a78:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1963af2;}
L1963a7d:;
eax=M32(ebp-0xcu,0);
ecx=edi;
edx=0x1u;
x7=v_d(M32(ebp-0x4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x3=x0;
x0=v_d(M32(ebp-0x2cu,0));
ecx=0;
{u8 b=0x2u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M32(ebp-0x18u,0)=0x0u;
eax=M32(ebp-0x14u,0);
if(((i8)fr==0)){edx=ecx;}
M32(ebp-0x10u,0)=x3[0];
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=M32(ebp-0x18u,0);}
edx=edx+eax;
ecx=ecx&0x4u;
eax=(edx+ecx*2);
ecx=M32(ebx,20);
edx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
ecx=M32(ebx,16);
eax=M32(edi*4+0x38f59c4u,0);
M32(esi+ecx,0)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(ecx+edi*4,0)=x0[0];
M32(ecx+eax*4,0)=0x0u;
x0=v_d(M32(ebp-0x24u,0));
M32(ecx,12)=x0[0];
goto L1963afd;
L1963af2:;
x7=v_d(M32(ebp-0x4u,0));
edx=M32(ebp-0x8u,0);
L1963afa:;
ecx=M32(ebx,16);
L1963afd:;
eax=M32(ebp-0x14u,0);
edx=edx+0x10u;
esi=esi+0x4u;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1963a00;}
L1963b17:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1963ce3;}
L1963b20:;
edi=M32(ebx,8);
edx=M32(ebp-0x1cu,0);
eax=M32(ebx,20);
M32(ebp-0x10u,0)=x4[0];
esi=M32(ebp-0x20u,0);
x5=v_d(M32(edx,0));
x0=x5;
M32(eax,0)=0xfu;
x0=S_mulss(x0,v_d(M32(edi,8)));
eax=M32(ebx,12);
x5=S_mulss(x5,v_d(M32(edi,4)));
x4=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=S_mulss(x5,v_d(M32(eax,8)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edi,4));
x0=S_mulss(x0,v_d(M32(edx,8)));
x2=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi,0));
x0=S_mulss(x0,v_d(M32(edx,8)));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=x2;
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,0)));
x4=S_mulss(x4,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_subss(x1,x5);
x4=S_mulss(x4,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x1=S_subss(x1,x4);
x1=S_divss(x1,v_d(M32(ebp-0x4u,0)));
M32(ecx,0)=x1[0];
x0=v_d(M32(eax,0));
x7=v_d(M32(esi,4));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edi,0)));
x5=v_d(M32(esi,0));
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x8u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(edi,8)));
x4=v_d(M32(ebp-0x8u,0));
x7=S_mulss(x7,v_d(M32(edi,0)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x7=S_mulss(x7,v_d(M32(eax,8)));
x4=S_addss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edi,8)));
x5=S_mulss(x5,v_d(M32(edi,4)));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=x4;
x5=S_mulss(x5,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edi,4)));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_subss(x1,x7);
x1=S_addss(x1,x5);
x1=S_subss(x1,x0);
x1=S_divss(x1,v_d(M32(ebp-0x4u,0)));
M32(ecx,4)=x1[0];
x7=v_d(M32(esi,8));
x4=v_d(M32(esi,0));
x0=x7;
x0=S_mulss(x0,v_d(M32(edx,4)));
x7=S_mulss(x7,v_d(M32(edx,0)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x5=v_d(M32(esi,4));
x7=S_mulss(x7,v_d(M32(eax,4)));
M32(ebp-0x14u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edx,8)));
x2=v_d(M32(ebp-0x14u,0));
M32(ebp-0x8u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_addss(x2,x0);
x4=S_mulss(x4,v_d(M32(edx,4)));
x1=x2;
x1=S_subss(x1,x7);
x3=v_d(M32(ebp-0x10u,0));
x0=x5;
x5=S_mulss(x5,v_d(M32(edx,8)));
x0=S_mulss(x0,v_d(M32(edx,0)));
x4=S_mulss(x4,v_d(M32(eax,8)));
x0=S_mulss(x0,v_d(M32(eax,8)));
x5=S_mulss(x5,v_d(M32(eax,0)));
x1=S_subss(x1,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_subss(x1,x5);
x1=S_divss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x1);
M32(ecx,8)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
M32(ecx,12)=x1[0];
L1963ce3:;
x0=x3;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1963cef:;
x0=v_d(M32(0x3990f4cu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1963d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1963d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
x0=MV(edx,16);
MV(ecx,16)=x0;
x0=MV(edx,32);
MV(ecx,32)=x0;
x0=MV(edx,48);
MV(ecx,48)=x0;
x0=MV(edx,64);
MV(ecx,64)=x0;
x0=MV(edx,80);
MV(ecx,80)=x0;
x0=MV(edx,96);
MV(ecx,96)=x0;
x0=MV(edx,112);
MV(ecx,112)=x0;
eax=M32(edx,128);
M32(ecx,128)=eax;
eax=M32(edx,132);
M32(ecx,132)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1963d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1963d70:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
ecx=(esi+3152);
edx=0x7fu;
M32(ecx,44)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,11360)=0x0u;
eax=(esi+3216);
M32(esi,11348)=0x0u;
M32(esi,11352)=0x0u;
M32(esi,0)=0x9u;
MV(esi,48)=x0;
M32(esi,64)=0x0u;
M32(esi,11344)=0x0u;
M32(esi,11360)=0x80u;
M32(esi,11356)=ecx;
L1963dd8:;
M32(ecx,48)=eax;
edi=eax;
M32(eax,44)=ecx;
ecx=eax;
eax=eax+0x40u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1963dd8;}
L1963dea:;
M32(edi,48)=edx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1963e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1963e00:;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963e0e;}
L1963e08:;
eax=M32(edx,44);
M32(esi,44)=eax;
L1963e0e:;
esi=M32(edx,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963e1b;}
L1963e15:;
eax=M32(edx,48);
M32(esi,48)=eax;
L1963e1b:;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1963e25;}
L1963e20:;
eax=M32(edx,48);
M32(ecx,0)=eax;
L1963e25:;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esp+=4;return eax;
}
u32 f_1963e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1963e30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edi=M32(ecx,456);
{u32 a=M32(edi,32),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19644f6;}
L1963e66:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x1963e71)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19644f6;}
L1963e79:;
ecx=M32(esi,11348);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963ee7;}
L1963e83:;
edx=M32(ecx,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963e90;}
L1963e8a:;
eax=M32(ecx,44);
M32(edx,44)=eax;
L1963e90:;
edx=M32(ecx,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963e9d;}
L1963e97:;
eax=M32(ecx,48);
M32(edx,48)=eax;
L1963e9d:;
{u32 a=ecx,b=M32(esi,11348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1963eae;}
L1963ea5:;
eax=M32(ecx,48);
M32(esi,11348)=eax;
L1963eae:;
{u32 t=(esi+11352);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(ecx,44)=0x0u;
eax=M32(esi,11356);
M32(ecx,48)=eax;
eax=M32(esi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1963ed1;}
L1963ece:;
M32(eax,44)=ecx;
L1963ed1:;
{u32 t=(esi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,11356)=ecx;
ecx=M32(esi,11348);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1963e83;}
L1963ee7:;
x2=MV(0x3994a30u,0);
M32(esi,0)=0x0u;
M32(esi,11344)=0x0u;
eax=M32(edi,12);
edx=M32(edi,4);
ecx=M32(edi,0);
x0=MV(eax,32);
eax=M32(edi,8);
x5=MV(ecx,32);
x7=MV(edx,32);
x5=S_subps(x5,x0);
x7=S_subps(x7,x0);
M32(ebp-0x8u,0)=eax;
x1=MV(eax,32);
eax=edx;
x1=S_subps(x1,x0);
x5=S_andps(x5,x2);
x7=S_andps(x7,x2);
x4=x5;
x6=x7;
x4=S_shufps(x4,x5,170);
x1=S_andps(x1,x2);
x6=S_mulss(x6,x4);
x3=x1;
MV(ebp-0x30u,0)=x1;
x3=S_shufps(x3,x1,85);
x2=x5;
x1=x7;
x2=S_shufps(x2,x5,85);
x1=S_shufps(x1,x7,170);
x0=x2;
x0=S_mulss(x0,x1);
x6=S_mulss(x6,x3);
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x6=S_addss(x6,x0);
x0=x5;
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x3);
x6=S_subss(x6,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x30u,0);
x1=x2;
x7=S_shufps(x7,x7,85);
x1=S_shufps(x1,x2,170);
x0=S_mulss(x0,x1);
x6=S_subss(x6,x0);
x0=x7;
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x4);
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x2);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x6=S_subss(x6,x7);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1963fd4;}
L1963fbb:;
M32(edi,0)=edx;
eax=M32(edi,20);
x0=v_d(M32(edi,16));
M32(edi,16)=eax;
eax=ecx;
M32(edi,4)=ecx;
ecx=edx;
M32(edi,20)=x0[0];
L1963fd4:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1963fe2)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1963ff6)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x18u,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x196400b)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0xcu,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x196401f)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
{u32 a=M32(esi,11352),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L19644f6;}
L196402f:;
ecx=esi;
CP(0x1964036)g_esp=esp;eax=f_19650e0(ecx,0);esp+=4;
edi=eax;
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
CP(0x1964044)g_esp=esp;eax=f_19652b0(ecx,0);esp+=8;
eax=M32(ebp-0x8u,0);
ecx=0;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=ecx;
M8(eax,52)=(u8)ecx;
M32(eax,32)=edx;
M32(edx,32)=eax;
M8(edx,52)=(u8)ecx;
M32(eax,36)=esi;
M8(eax,53)=(u8)ecx;
M32(esi,32)=eax;
M8(esi,52)=0x1u;
esi=M32(ebp-0x14u,0);
M32(eax,40)=esi;
M8(eax,54)=(u8)ecx;
M32(esi,32)=eax;
eax=M32(ebp-0xcu,0);
M8(esi,52)=0x2u;
M32(edx,36)=esi;
M8(edx,53)=0x2u;
M8(esi,54)=0x1u;
M32(esi,40)=edx;
M8(edx,54)=0x1u;
M32(edx,40)=eax;
M16(eax,53)=0x102u;
M32(eax,36)=edx;
M32(eax,40)=esi;
M8(esi,53)=0x2u;
M32(esi,36)=eax;
esi=M32(ebp-0x10u,0);
M32(esi,0)=ecx;

L19640b0:;
edx=M32(esi,11344);
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196435d;}
L19640bf:;
eax=(edx+edx*2);
M32(ebp-0x2cu,0)=0x0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x50u;
M32(ebp-0x28u,0)=0x0u;
eax=eax+esi;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
eax=(edx+1);
M32(esi,11344)=eax;
M8(edi,55)=(u8)ecx;
x2=MV(edi,0);
x2=S_mulps(x2,MV(edi,0));
M8(ebp-0x1u,0)=0x1u;
M32(ebp-0x8u,0)=ecx;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964116)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x40u);
x1=S_divss(x1,x0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x0=x1;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(edi,0));
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
MV(ebp-0x40u,0)=x0;
ecx=M32(eax,0);
eax=M32(eax,128);
{u32 t=eax;CP(0x196414b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(0x399a9d0u,0);
edx=(ebp-0x50u);
x4=S_xorps(x4,MV(ebp-0x40u,0));
x4=S_andps(x4,MV(0x3994a30u,0));
ecx=M32(ebx,8);
x3=x4;
eax=M32(ebp-0xcu,0);
x0=MV(ebp-0xa0u,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
x0=x4;
x0=S_mulps(x0,MV(ecx,32));
eax=M32(ecx,128);
x3=S_mulps(x3,MV(ecx,16));
esp-=4;M32(esp,0)=edx;
x4=S_mulps(x4,MV(ecx,48));
edx=(ebp-0xb0u);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=edx;
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=x4;
x4=S_andps(x4,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x0);
x4=v_sd(x4,x3);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x0=S_addps(x0,x2);
x0=S_addps(x0,x4);
MV(ebp-0x50u,0)=x0;
{u32 t=eax;CP(0x19641c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=MV(eax,0);
eax=M32(ebx,8);
x4=x1;
x0=x1;
x4=S_mulps(x4,MV(eax,64));
x0=S_mulps(x0,MV(eax,80));
x1=S_mulps(x1,MV(eax,96));
x3=x4;
x3=S_unpcklps(x3,x0);
x2=x1;
x4=S_unpckhps(x4,x0);
x0=(V){0,0,0,0};
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x1);
x1=x3;
x1=S_movlhps(x1,x2);
x0=v_sd(x0,x4);
x2=S_movhlps(x2,x3);
x1=S_addps(x1,x2);
x1=S_addps(x1,x0);
x1=S_addps(x1,MV(eax,112));
eax=M32(ebp-0xcu,0);
MV(eax,16)=x1;
x2=MV(eax,0);
x2=S_subps(x2,x1);
x2=S_andps(x2,MV(0x3994a30u,0));
MV(eax,32)=x2;
x2=S_mulps(x2,MV(edi,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_subss(x1,v_d(M32(edi,16)));
{double a=v_f(x1),b=MF(0x398f7b0u,0);da=a;db=b;}
if((!(da>db))){goto L1964355;}
L1964255:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=(edi+32);
eax=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;
L1964263:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196434d;}
L196426b:;
eax=M8(edi+eax,52);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1964284)g_esp=esp;eax=f_1965130(ecx,0);esp+=24;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
eax=M32(ebp-0x14u,0);
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x1u,0)=(u8)ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1964263;}
L19642a1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196434d;}
L19642a9:;
{u32 a=M32(ebp-0x24u,0),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196434d;}
L19642b3:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
M8(eax,53)=0x2u;
M32(eax,36)=ecx;
M8(ecx,54)=0x1u;
M32(ecx,40)=eax;
ecx=M32(edi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19642d4;}
L19642ce:;
eax=M32(edi,44);
M32(ecx,44)=eax;
L19642d4:;
ecx=M32(edi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19642e1;}
L19642db:;
eax=M32(edi,48);
M32(ecx,48)=eax;
L19642e1:;
{u32 a=edi,b=M32(esi,11348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19642f2;}
L19642e9:;
eax=M32(edi,48);
M32(esi,11348)=eax;
L19642f2:;
{u32 t=(esi+11352);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(edi,44)=0x0u;
eax=M32(esi,11356);
M32(edi,48)=eax;
eax=M32(esi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964315;}
L1964312:;
M32(eax,44)=edi;
L1964315:;
{u32 t=(esi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
M32(esi,11356)=edi;
CP(0x1964328)g_esp=esp;eax=f_19650e0(ecx,0);esp+=4;
edi=eax;
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
CP(0x1964336)g_esp=esp;eax=f_1965310(ecx,0);esp+=8;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19640b0;}
L196434b:;
goto L1964363;
L196434d:;
M32(esi,0)=0x4u;
goto L1964363;
L1964355:;
M32(esi,0)=0x7u;
goto L1964363;
L196435d:;
M32(esi,0)=0x6u;
L1964363:;
x1=v_d(M32(ebp-0x80u,0));
x0=MV(ebp-0x90u,0);
x3=x1;
eax=M32(ebp-0x7cu,0);
edi=M32(ebp-0x78u,0);
MV(esi,48)=x0;
M32(esi,64)=x1[0];
M32(esi,4)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,36)=0x3u;
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,x0);
M32(esi,8)=edi;
esi=M32(ebp-0x74u,0);
M32(eax,12)=esi;
x1=MV(edi,32);
x1=S_subps(x1,x3);
MV(ebp-0x40u,0)=x3;
x2=MV(esi,32);
x2=S_subps(x2,x3);
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19643f3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=x0[0];
M32(eax,20)=x0[0];
eax=M32(ebp-0x7cu,0);
x1=MV(esi,32);
x1=S_subps(x1,MV(ebp-0x40u,0));
x2=MV(eax,32);
x2=S_subps(x2,MV(ebp-0x40u,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x0=S_shufps(x0,x1,201);
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964456)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x7cu,0);
M32(ebp-0x8u,0)=x0[0];
M32(esi,24)=x0[0];
x1=MV(eax,32);
x1=S_subps(x1,MV(ebp-0x40u,0));
x2=MV(edi,32);
x2=S_subps(x2,MV(ebp-0x40u,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x1=S_shufps(x1,x2,85);
x0=x2;
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x19644b9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0x1cu,0));
x1=x2;
x1=S_addss(x1,x3);
x1=S_addss(x1,x0);
x3=S_divss(x3,x1);
x2=S_divss(x2,x1);
x0=S_divss(x0,x1);
M32(esi,20)=x3[0];
M32(esi,24)=x2[0];
M32(esi,28)=x0[0];
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L19644f6:;
eax=M32(ebx,12);
x0=MV(0x399a9d0u,0);
M32(esi,0)=0x8u;
x0=S_xorps(x0,MV(eax,0));
x0=S_andps(x0,MV(0x3994a30u,0));
x2=x0;
MV(esi,48)=x0;
x2=S_mulps(x2,x0);
MV(ebp-0x50u,0)=x0;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964538)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L196455a;}
L1964549:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x50u,0));
goto L1964561;
L196455a:;
x0=MV(0x3993a10u,0);
L1964561:;
MV(esi,48)=x0;
M32(esi,64)=0x0u;
M32(esi,36)=0x1u;
eax=M32(edi,0);
M32(esi,4)=eax;
eax=0x8u;
edi=M32(esp,0);esp+=4;
M32(esi,20)=0x3f800000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1964590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1964590:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edi=M32(ecx,456);
{u32 a=M32(edi,32),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1964c53;}
L19645c6:;
CP(0x19645cb)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1964c53;}
L19645d3:;
ecx=M32(esi,11348);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964644;}
L19645dd:;

L19645e0:;
edx=M32(ecx,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19645ed;}
L19645e7:;
eax=M32(ecx,44);
M32(edx,44)=eax;
L19645ed:;
edx=M32(ecx,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19645fa;}
L19645f4:;
eax=M32(ecx,48);
M32(edx,48)=eax;
L19645fa:;
{u32 a=ecx,b=M32(esi,11348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196460b;}
L1964602:;
eax=M32(ecx,48);
M32(esi,11348)=eax;
L196460b:;
{u32 t=(esi+11352);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(ecx,44)=0x0u;
eax=M32(esi,11356);
M32(ecx,48)=eax;
eax=M32(esi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196462e;}
L196462b:;
M32(eax,44)=ecx;
L196462e:;
{u32 t=(esi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,11356)=ecx;
ecx=M32(esi,11348);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19645e0;}
L1964644:;
x2=MV(0x3994a30u,0);
M32(esi,0)=0x0u;
M32(esi,11344)=0x0u;
eax=M32(edi,12);
ecx=M32(edi,0);
edx=M32(edi,4);
x0=MV(eax,32);
eax=M32(edi,8);
x6=MV(ecx,32);
x7=MV(edx,32);
x6=S_subps(x6,x0);
x7=S_subps(x7,x0);
M32(ebp-0x8u,0)=eax;
x1=MV(eax,32);
eax=edx;
x1=S_subps(x1,x0);
x6=S_andps(x6,x2);
x7=S_andps(x7,x2);
x4=x6;
x4=S_shufps(x4,x6,85);
x0=x7;
x1=S_andps(x1,x2);
x5=x4;
x2=x7;
MV(ebp-0x30u,0)=x1;
x2=S_shufps(x2,x7,170);
x3=x6;
x5=S_mulss(x5,x2);
x3=S_shufps(x3,x6,170);
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x1);
x1=S_shufps(x1,MV(ebp-0x30u,0),85);
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x7);
x5=S_addss(x5,x0);
x7=S_shufps(x7,x7,85);
x0=x6;
x0=S_mulss(x0,x2);
x2=MV(ebp-0x30u,0);
x0=S_mulss(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,170);
x4=S_mulss(x4,x1);
x5=S_subss(x5,x0);
x0=x7;
x0=S_mulss(x0,x6);
x7=S_mulss(x7,x3);
x5=S_subss(x5,x4);
x0=S_mulss(x0,x1);
x7=S_mulss(x7,x2);
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x5=S_subss(x5,x7);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L196472b;}
L1964712:;
M32(edi,0)=edx;
eax=M32(edi,20);
x0=v_d(M32(edi,16));
M32(edi,16)=eax;
eax=ecx;
M32(edi,4)=ecx;
ecx=edx;
M32(edi,20)=x0[0];
L196472b:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1964739)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x196474d)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x18u,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1964762)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0xcu,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x1964776)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
{u32 a=M32(esi,11352),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L1964c53;}
L1964786:;
ecx=esi;
CP(0x196478d)g_esp=esp;eax=f_19650e0(ecx,0);esp+=4;
edi=eax;
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
CP(0x196479b)g_esp=esp;eax=f_19652b0(ecx,0);esp+=8;
eax=M32(ebp-0x8u,0);
ecx=0;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=ecx;
M8(eax,52)=(u8)ecx;
M32(eax,32)=edx;
M32(edx,32)=eax;
M8(edx,52)=(u8)ecx;
M32(eax,36)=esi;
M8(eax,53)=(u8)ecx;
M32(esi,32)=eax;
M8(esi,52)=0x1u;
esi=M32(ebp-0x14u,0);
M32(eax,40)=esi;
M8(eax,54)=(u8)ecx;
M32(esi,32)=eax;
eax=M32(ebp-0xcu,0);
M8(esi,52)=0x2u;
M32(edx,36)=esi;
M8(edx,53)=0x2u;
M8(esi,54)=0x1u;
M32(esi,40)=edx;
M8(edx,54)=0x1u;
M32(edx,40)=eax;
M16(eax,53)=0x102u;
M32(eax,36)=edx;
M32(eax,40)=esi;
M8(esi,53)=0x2u;
M32(esi,36)=eax;
esi=M32(ebp-0x10u,0);
M32(esi,0)=ecx;


L1964810:;
edx=M32(esi,11344);
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1964aba;}
L196481f:;
eax=(edx+edx*2);
M32(ebp-0x2cu,0)=0x0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x50u;
M32(ebp-0x28u,0)=0x0u;
eax=eax+esi;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0xcu,0)=eax;
eax=(edx+1);
M32(esi,11344)=eax;
M8(edi,55)=(u8)ecx;
x2=MV(edi,0);
x2=S_mulps(x2,MV(edi,0));
M8(ebp-0x1u,0)=0x1u;
M32(ebp-0x8u,0)=ecx;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964876)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x40u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
ecx=M32(eax,0);
eax=M32(eax,132);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(edi,0));
MV(ebp-0x40u,0)=x0;
{u32 t=eax;CP(0x19648a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x4=MV(0x399a9d0u,0);
edx=(ebp-0x50u);
x4=S_xorps(x4,MV(ebp-0x40u,0));
x4=S_andps(x4,MV(0x3994a30u,0));
ecx=M32(ebx,8);
x3=x4;
eax=M32(ebp-0xcu,0);
x0=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0xb0u);
MV(eax,0)=x0;
x0=x4;
x0=S_mulps(x0,MV(ecx,32));
eax=M32(ecx,132);
x3=S_mulps(x3,MV(ecx,16));
esp-=4;M32(esp,0)=edx;
x4=S_mulps(x4,MV(ecx,48));
ecx=M32(ecx,4);
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x0=(V){0,0,0,0};
x1=x4;
x4=S_andps(x4,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x0);
x4=v_sd(x4,x3);
x0=x2;
x0=S_movlhps(x0,x1);
x1=S_movhlps(x1,x2);
x0=S_addps(x0,x1);
x0=S_addps(x0,x4);
MV(ebp-0x50u,0)=x0;
{u32 t=eax;CP(0x1964922)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=MV(eax,0);
eax=M32(ebx,8);
x4=x1;
x0=x1;
x4=S_mulps(x4,MV(eax,64));
x0=S_mulps(x0,MV(eax,80));
x1=S_mulps(x1,MV(eax,96));
x3=x4;
x3=S_unpcklps(x3,x0);
x4=S_unpckhps(x4,x0);
x2=x1;
x0=(V){0,0,0,0};
x2=S_unpcklps(x2,x0);
x0=MV(0x3994a30u,0);
x0=S_andps(x0,x1);
x1=x3;
x1=S_movlhps(x1,x2);
x0=v_sd(x0,x4);
x2=S_movhlps(x2,x3);
x1=S_addps(x1,x2);
x1=S_addps(x1,x0);
x1=S_addps(x1,MV(eax,112));
eax=M32(ebp-0xcu,0);
MV(eax,16)=x1;
x2=MV(eax,0);
x2=S_subps(x2,x1);
x2=S_andps(x2,MV(0x3994a30u,0));
MV(eax,32)=x2;
x2=S_mulps(x2,MV(edi,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x1=S_subss(x1,v_d(M32(edi,16)));
{double a=v_f(x1),b=MF(0x398f7b0u,0);da=a;db=b;}
if((!(da>db))){goto L1964ab2;}
L19649af:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=(edi+32);
eax=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;

L19649c0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1964aaa;}
L19649c8:;
eax=M8(edi+eax,52);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x19649e1)g_esp=esp;eax=f_1965130(ecx,0);esp+=24;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
eax=M32(ebp-0x14u,0);
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x1u,0)=(u8)ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19649c0;}
L19649fe:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1964aaa;}
L1964a06:;
{u32 a=M32(ebp-0x24u,0),b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1964aaa;}
L1964a10:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
M8(eax,53)=0x2u;
M32(eax,36)=ecx;
M8(ecx,54)=0x1u;
M32(ecx,40)=eax;
ecx=M32(edi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964a31;}
L1964a2b:;
eax=M32(edi,44);
M32(ecx,44)=eax;
L1964a31:;
ecx=M32(edi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964a3e;}
L1964a38:;
eax=M32(edi,48);
M32(ecx,48)=eax;
L1964a3e:;
{u32 a=edi,b=M32(esi,11348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1964a4f;}
L1964a46:;
eax=M32(edi,48);
M32(esi,11348)=eax;
L1964a4f:;
{u32 t=(esi+11352);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(edi,44)=0x0u;
eax=M32(esi,11356);
M32(edi,48)=eax;
eax=M32(esi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964a72;}
L1964a6f:;
M32(eax,44)=edi;
L1964a72:;
{u32 t=(esi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
M32(esi,11356)=edi;
CP(0x1964a85)g_esp=esp;eax=f_19650e0(ecx,0);esp+=4;
edi=eax;
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
CP(0x1964a93)g_esp=esp;eax=f_1965310(ecx,0);esp+=8;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1964810;}
L1964aa8:;
goto L1964ac0;
L1964aaa:;
M32(esi,0)=0x4u;
goto L1964ac0;
L1964ab2:;
M32(esi,0)=0x7u;
goto L1964ac0;
L1964aba:;
M32(esi,0)=0x6u;
L1964ac0:;
x1=v_d(M32(ebp-0x80u,0));
x0=MV(ebp-0x90u,0);
x3=x1;
eax=M32(ebp-0x7cu,0);
edi=M32(ebp-0x78u,0);
MV(esi,48)=x0;
M32(esi,64)=x1[0];
M32(esi,4)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,36)=0x3u;
x3=S_shufps(x3,x3,128);
x3=S_mulps(x3,x0);
M32(esi,8)=edi;
esi=M32(ebp-0x74u,0);
M32(eax,12)=esi;
x1=MV(edi,32);
x1=S_subps(x1,x3);
MV(ebp-0x40u,0)=x3;
x2=MV(esi,32);
x2=S_subps(x2,x3);
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964b50)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=x0[0];
M32(eax,20)=x0[0];
eax=M32(ebp-0x7cu,0);
x1=MV(esi,32);
x1=S_subps(x1,MV(ebp-0x40u,0));
x2=MV(eax,32);
x2=S_subps(x2,MV(ebp-0x40u,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x0=S_shufps(x0,x1,201);
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964bb3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x7cu,0);
M32(ebp-0x8u,0)=x0[0];
M32(esi,24)=x0[0];
x1=MV(eax,32);
x1=S_subps(x1,MV(ebp-0x40u,0));
x2=MV(edi,32);
x2=S_subps(x2,MV(ebp-0x40u,0));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x2=S_andps(x2,MV(0x3994a30u,0));
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x1);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x2);
x1=x2;
x1=S_shufps(x1,x2,85);
x0=x2;
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964c16)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x8u,0));
x3=v_d(M32(ebp-0x1cu,0));
x1=x2;
x1=S_addss(x1,x3);
x1=S_addss(x1,x0);
x3=S_divss(x3,x1);
x2=S_divss(x2,x1);
x0=S_divss(x0,x1);
M32(esi,20)=x3[0];
M32(esi,24)=x2[0];
M32(esi,28)=x0[0];
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L1964c53:;
eax=M32(ebx,12);
x0=MV(0x399a9d0u,0);
M32(esi,0)=0x8u;
x0=S_xorps(x0,MV(eax,0));
x0=S_andps(x0,MV(0x3994a30u,0));
x2=x0;
MV(esi,48)=x0;
x2=S_mulps(x2,x0);
MV(ebp-0x50u,0)=x0;
x1=x2;
x0=x2;
x1=S_shufps(x1,x2,85);
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1964c95)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1964cb7;}
L1964ca6:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x50u,0));
goto L1964cbe;
L1964cb7:;
x0=MV(0x3993a10u,0);
L1964cbe:;
MV(esi,48)=x0;
M32(esi,64)=0x0u;
M32(esi,36)=0x1u;
eax=M32(edi,0);
M32(esi,4)=eax;
eax=0x8u;
edi=M32(esp,0);esp+=4;
M32(esi,20)=0x3f800000u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1964cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1964cf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,12);
x7=(V){0,0,0,0};
esp=esp-0x10u;
x4=MV(eax,32);
eax=M32(ebx,16);
x6=MV(eax,32);
eax=M32(ebx,8);
x3=x6;
x3=S_subps(x3,x4);
x2=MV(eax,0);
x3=S_andps(x3,MV(0x3994a30u,0));
x0=x3;
x0=S_shufps(x0,x3,201);
x0=S_mulps(x0,x2);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x3);
x2=S_subps(x2,x0);
x2=S_shufps(x2,x2,201);
x2=S_mulps(x2,x4);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1964e94;}
L1964d66:;
x1=x3;
x1=S_mulps(x1,x3);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x2=S_addss(x2,x1);
x1=x3;
x1=S_mulps(x1,x4);
x3=S_mulps(x3,x6);
MV(ebp-0x10u,0)=x2;
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
x2=S_addss(x2,x0);
x1=S_movhlps(x1,x1);
x0=x3;
x0=S_shufps(x0,x3,85);
x2=S_addss(x2,x1);
x1=x3;
x1=S_addss(x1,x0);
x3=S_movhlps(x3,x3);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
x1=S_addss(x1,x3);
if((!(da>db))){goto L1964dec;}
L1964dbd:;
x4=S_mulps(x4,x4);
x1=x4;
x0=x4;
x1=S_shufps(x1,x4,85);
x0=S_addss(x0,x1);
x4=S_movhlps(x4,x4);
x0=S_addss(x0,x4);
g_x0=x0;CP(0x1964dda)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L1964dec:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x5=x6;
x5=S_mulps(x5,x6);
if((!(da>db))){goto L1964e23;}
L1964df7:;
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,85);
x0=S_addss(x0,x1);
x5=S_movhlps(x5,x5);
x0=S_addss(x0,x5);
g_x0=x0;CP(0x1964e11)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L1964e23:;
x6=S_mulps(x6,x4);
x2=x5;
x4=S_mulps(x4,x4);
x0=x6;
x3=x6;
x0=S_shufps(x0,x6,85);
x3=S_addss(x3,x0);
x6=S_movhlps(x6,x6);
x0=x5;
x1=x4;
x0=S_shufps(x0,x5,85);
x2=S_addss(x2,x0);
x5=S_movhlps(x5,x5);
x0=x4;
x0=S_shufps(x0,x4,85);
x3=S_addss(x3,x6);
x0=S_addss(x0,x1);
x4=S_movhlps(x4,x4);
x2=S_addss(x2,x5);
x3=S_mulss(x3,x3);
x0=S_addss(x0,x4);
x0=S_mulss(x0,x2);
x0=S_subss(x0,x3);
x0=S_divss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_maxss(x0,x7);
g_x0=x0;CP(0x1964e82)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,20);
M32(eax,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L1964e94:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1964ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1964ea0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,11356);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19650c6;}
L1964ecb:;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964ed8;}
L1964ed2:;
eax=M32(esi,44);
M32(ecx,44)=eax;
L1964ed8:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964ee5;}
L1964edf:;
eax=M32(esi,48);
M32(ecx,48)=eax;
L1964ee5:;
{u32 a=esi,b=M32(edi,11356);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1964ef6;}
L1964eed:;
eax=M32(esi,48);
M32(edi,11356)=eax;
L1964ef6:;
{u32 t=(edi+11360);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,44)=0x0u;
eax=M32(edi,11348);
M32(esi,48)=eax;
eax=M32(edi,11348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1964f19;}
L1964f16:;
M32(eax,44)=esi;
L1964f19:;
{u32 t=(edi+11352);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebx,12);
eax=M32(ebx,8);
edx=M32(ebx,16);
M32(edi,11348)=esi;
M32(esi,20)=eax;
M32(esi,24)=ecx;
M32(esi,28)=edx;
M8(esi,55)=0x0u;
x1=MV(ecx,32);
x1=S_subps(x1,MV(eax,32));
x3=MV(edx,32);
x3=S_subps(x3,MV(eax,32));
x1=S_andps(x1,MV(0x3994a30u,0));
x0=x1;
x3=S_andps(x3,MV(0x3994a30u,0));
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x3);
x3=S_shufps(x3,x3,201);
x3=S_mulps(x3,x1);
x3=S_subps(x3,x0);
x3=S_shufps(x3,x3,201);
MV(esi,0)=x3;
x3=S_mulps(x3,x3);
x1=x3;
x0=x3;
x1=S_shufps(x1,x3,85);
x0=S_addss(x0,x1);
x3=S_movhlps(x3,x3);
x0=S_addss(x0,x3);
g_x0=x0;CP(0x1964f91)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
M32(ebp-0x4u,0)=x0[0];
if((!(da>db))){goto L1965058;}
L1964fa3:;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1964fb3)g_esp=esp;eax=f_1964cf0(0,0);esp+=20;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(esi+16);
if(!((i8)fr==0)){goto L1965013;}
L1964fba:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1964fc7)g_esp=esp;eax=f_1964cf0(0,0);esp+=20;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(esi+16);
if(!((i8)fr==0)){goto L1965013;}
L1964fce:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1964fdb)g_esp=esp;eax=f_1964cf0(0,0);esp+=20;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1965010;}
L1964fdf:;
eax=M32(ebx,8);
x2=MV(esi,0);
x2=S_mulps(x2,MV(eax,32));
eax=(esi+16);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x4u,0));
x1=S_divss(x1,x2);
M32(eax,0)=x1[0];
goto L1965018;
L1965010:;
eax=(esi+16);
L1965013:;
x2=v_d(M32(ebp-0x4u,0));
L1965018:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x1=x0;
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(esi,0));
MV(esi,0)=x1;
if((fa!=fb)){goto L196504b;}
L1965037:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(0x3990ea8u,0);da=a;db=b;}
if((da>=db)){goto L196504b;}
L1965044:;
eax=0x3u;
goto L196505d;
L196504b:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L1965058:;
eax=0x2u;
L196505d:;
M32(edi,0)=eax;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196506c;}
L1965066:;
eax=M32(esi,44);
M32(ecx,44)=eax;
L196506c:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1965079;}
L1965073:;
eax=M32(esi,48);
M32(ecx,48)=eax;
L1965079:;
{u32 a=esi,b=M32(edi,11348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196508a;}
L1965081:;
eax=M32(esi,48);
M32(edi,11348)=eax;
L196508a:;
{u32 t=(edi+11352);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(esi,44)=0x0u;
eax=M32(edi,11356);
M32(esi,48)=eax;
eax=M32(edi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19650ad;}
L19650aa:;
M32(eax,44)=esi;
L19650ad:;
{u32 t=(edi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(edi,11356)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
L19650c6:;
M32(edi,0)=0x5u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_19650e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;double da=0,db=0;
L19650e0:;
edx=M32(ecx,11348);
x1=v_d(M32(edx,16));
ecx=M32(edx,48);
x1=S_mulss(x1,x1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1965125;}
L19650f6:;

L1965100:;
x0=v_d(M32(ecx,16));
x2=x1;
x0=S_mulss(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1965114;}
L1965111:;
x1=x0;
L1965114:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=ecx;
ecx=M32(ecx,48);
if((!(da>db))){eax=edx;}
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1965100;}
L1965125:;
eax=edx;
esp+=4;return eax;
}
u32 f_1965130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1965130:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,8);
eax=M8(esi,55);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196529b;}
L196515f:;
eax=M32(ebx,20);
edx=M32(eax*4+0x38f59c4u,0);
M32(ebp-0x4u,0)=edx;
edx=M32(ebx,12);
x2=MV(edx,32);
x2=S_mulps(x2,MV(esi,0));
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,85);
x1=S_addss(x1,x0);
x2=S_movhlps(x2,x2);
x0=v_d(M32(0x3990ea8u,0));
x1=S_addss(x1,x2);
x1=S_subss(x1,v_d(M32(esi,16)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L196520a;}
L196519d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi+eax*4,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x4u,0);
ecx=edi;
{u32 t=M32(esi+eax*4,20);esp-=4;M32(esp,0)=t;}
CP(0x19651b2)g_esp=esp;eax=f_1964ea0(ecx,0);esp+=20;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196529b;}
L19651ba:;
ecx=M32(ebx,20);
M8(eax,52)=(u8)ecx;
M32(eax,32)=esi;
M8(esi+ecx,52)=0x0u;
M32(esi+ecx*4,32)=eax;
ecx=M32(ebx,24);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19651f5;}
L19651d5:;
M32(edx,36)=eax;
M8(edx,53)=0x2u;
M8(eax,54)=0x1u;
M32(eax,40)=edx;
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L19651f5:;
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,4)=eax;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L196520a:;
eax=M32(eax*4+0x38f59b8u,0);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
M8(esi,55)=(u8)ecx;
eax=M8(eax+esi,52);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(esi+eax*4,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1965233)g_esp=esp;eax=f_1965130(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196529b;}
L1965237:;
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M8(ecx+esi,52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+ecx*4,32);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1965254)g_esp=esp;eax=f_1965130(ecx,0);esp+=24;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196529b;}
L1965258:;
ecx=(edi+11348);
edx=esi;
CP(0x1965265)g_esp=esp;eax=f_1963e00(ecx,edx);esp+=4;
M32(esi,44)=0x0u;
eax=M32(edi,11356);
M32(esi,48)=eax;
eax=M32(edi,11356);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1965282;}
L196527f:;
M32(eax,44)=esi;
L1965282:;
{u32 t=(edi+11360);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(edi,11356)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
L196529b:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_19652b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L19652b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=MV(edx,0);
MV(esi,0)=x0;
eax=M32(edx,16);
M32(esi,16)=eax;
x0=v_q(M64(edx,20));
M64(esi,20)=v_lo64(x0);
eax=M32(edx,28);
M32(esi,28)=eax;
x0=v_q(M64(edx,32));
M64(esi,32)=v_lo64(x0);
eax=M32(edx,40);
M32(esi,40)=eax;
eax=M32(edx,44);
ecx=M32(edx,48);
M32(esi,44)=eax;
M32(esi,48)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(edx,52));
M16(esi,52)=(u16)eax;
eax=M8(edx,54);
M8(esi,54)=(u8)eax;
eax=M8(edx,55);
M8(esi,55)=(u8)eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1965310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1965310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=MV(edx,0);
MV(ecx,0)=x0;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,40);
M32(ecx,40)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=M32(edx,48);
M32(ecx,48)=eax;
eax=M8(edx,52);
M8(ecx,52)=(u8)eax;
eax=M8(edx,53);
M8(ecx,53)=(u8)eax;
eax=M8(edx,54);
M8(ecx,54)=(u8)eax;
eax=M8(edx,55);
M8(ecx,55)=(u8)eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1965380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1965380:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(ebx,16);
x0=(V){0,0,0,0};
x4=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
x5=x4;
MV(eax,32)=x0;
x3=x4;
MV(eax,16)=x0;
M32(eax,0)=0x0u;
eax=M32(ebx,8);
M32(esi,4)=eax;
eax=M32(ebx,12);
M32(esi,0)=ecx;
x3=S_andps(x3,MV(edx,16));
x5=S_andps(x5,MV(edx,0));
x6=MV(eax,0);
x7=MV(eax,16);
x0=x6;
x4=S_andps(x4,MV(edx,32));
x2=x6;
x0=S_shufps(x0,x6,0);
x1=x7;
x2=S_shufps(x2,x6,85);
x1=S_shufps(x1,x7,0);
x0=S_mulps(x0,x5);
MV(ebp-0x20u,0)=x1;
x1=x7;
x6=S_shufps(x6,x6,170);
MV(ebp-0x30u,0)=x6;
x6=MV(ebp-0x20u,0);
x1=S_shufps(x1,x7,85);
x6=S_mulps(x6,x3);
MV(ebp-0x10u,0)=x1;
x1=MV(eax,32);
x2=S_mulps(x2,x5);
x6=S_addps(x6,x0);
x7=S_shufps(x7,x7,170);
x0=x1;
x7=S_mulps(x7,x3);
x0=S_shufps(x0,x1,0);
x0=S_mulps(x0,x4);
x6=S_addps(x6,x0);
x0=MV(ebp-0x10u,0);
x0=S_mulps(x0,x3);
MV(ebp-0x20u,0)=x6;
x6=MV(ebp-0x30u,0);
x0=S_addps(x0,x2);
x6=S_mulps(x6,x5);
x5=MV(0x3994a30u,0);
MV(ebp-0x10u,0)=x0;
x0=x1;
x2=MV(ebp-0x10u,0);
x7=S_addps(x7,x6);
x0=S_shufps(x0,x1,85);
x0=S_mulps(x0,x4);
x1=S_shufps(x1,x1,170);
x1=S_mulps(x1,x4);
x4=MV(ebp-0x20u,0);
x2=S_addps(x2,x0);
MV(esi,16)=x4;
x0=x5;
x7=S_addps(x7,x1);
MV(esi,32)=x2;
MV(ebp-0x10u,0)=x2;
MV(esi,48)=x7;
x2=MV(eax,48);
x2=S_subps(x2,MV(edx,48));
x0=S_andps(x0,MV(edx,16));
x2=S_andps(x2,x5);
x3=x2;
x1=x2;
x3=S_shufps(x3,x2,85);
x3=S_mulps(x3,x0);
x0=x5;
x0=S_andps(x0,MV(edx,0));
x1=S_shufps(x1,x2,0);
x1=S_mulps(x1,x0);
x0=x5;
x2=S_shufps(x2,x2,170);
x3=S_addps(x3,x1);
x0=S_andps(x0,MV(edx,32));
x1=x4;
x2=S_mulps(x2,x0);
x5=S_andps(x5,x7);
x0=MV(ebp-0x10u,0);
x4=S_unpcklps(x4,x0);
x1=S_unpckhps(x1,x0);
x0=x4;
x3=S_addps(x3,x2);
x0=S_shufps(x0,x5,222);
x4=S_shufps(x4,x5,196);
x5=v_sd(x5,x1);
MV(esi,64)=x4;
MV(esi,80)=x0;
MV(esi,96)=x5;
MV(esi,112)=x3;
M32(esi,132)=0x1945aa0u;
M32(esi,128)=0x1945920u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1965510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1965510:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x2f18u;
esp=esp-0x2f18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esi=edx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x196554c)g_esp=esp;eax=f_1965380(ecx,edx);esp+=4;
eax=M32(ebx,24);
esp=esp+0x14u;
M32(ebp-0x50u,0)=0x0u;
x0=(V){0,0,0,0};
MV(ebp-0x180u,0)=x0;
M32(ebp-0x44u,0)=0x2u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M8(ebp-0x1u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196571a;}
L1965587:;
{u32 a=M32(eax,308),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196571a;}
L1965594:;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x210u);
CP(0x19655a6)g_esp=esp;eax=f_1963d00(ecx,0);esp+=8;
edi=M32(ebx,24);
ecx=(ebp-0x120u);
x1=MV(0x3994a30u,0);
eax=(ebp-0x16cu);
M32(ebp-0x28u,0)=ecx;
edx=0x10u;
M32(ebp-0x48u,0)=eax;
ecx=(edi+128);
M32(ebp-0x14cu,0)=0x4u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x28u,0);

L19655e0:;
M32(edx+eax-0x10u,0)=ecx;
x2=x1;
eax=M32(ebp-0x24u,0);
x6=x1;
x6=S_andps(x6,MV(esi,32));
x7=MV(esi,0);
x1=x7;
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(eax-0x40u,0);
x0=S_subps(x0,MV(esi,48));
x2=S_andps(x2,x0);
x0=MV(esi,16);
x7=S_unpcklps(x7,x0);
x1=S_unpckhps(x1,x0);
x5=x7;
x7=S_shufps(x7,x6,196);
x5=S_shufps(x5,x6,222);
x3=x7;
x3=S_mulps(x3,x2);
x6=v_sd(x6,x1);
MV(ebp-0x20u,0)=x6;
x0=x5;
x0=S_mulps(x0,x2);
x6=S_mulps(x6,x2);
x2=x3;
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x0=(V){0,0,0,0};
x1=x6;
x6=S_andps(x6,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x0);
x6=v_sd(x6,x3);
x3=MV(ebp-0x20u,0);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x0=MV(eax,0);
x0=S_subps(x0,MV(esi,48));
x6=S_addps(x6,x2);
x0=S_andps(x0,MV(0x3994a30u,0));
x3=S_mulps(x3,x0);
x7=S_mulps(x7,x0);
x5=S_mulps(x5,x0);
x0=(V){0,0,0,0};
x1=x3;
MV(ecx,0)=x6;
x1=S_unpcklps(x1,x0);
x2=x7;
x0=x1;
x2=S_unpcklps(x2,x5);
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x1=MV(0x3994a30u,0);
x2=S_addps(x2,x0);
x7=S_unpckhps(x7,x5);
x3=S_andps(x3,x1);
x3=v_sd(x3,x7);
x2=S_addps(x2,x3);
x6=S_subps(x6,x2);
MV(ecx,16)=x2;
x6=S_andps(x6,x1);
MV(ecx,32)=x6;
eax=M32(ebp-0x48u,0);
ecx=M32(edi+edx,260);
M32(edx+eax,0)=ecx;
edx=edx+0x4u;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x30u;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19656df;}
L19656d7:;
eax=M32(ebp-0x48u,0);
goto L19655e0;
L19656df:;
ecx=(ebp-0x210u);
CP(0x19656ea)g_esp=esp;eax=f_1962be0(ecx,0);esp+=4;
edi=M32(ebx,20);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196576e;}
L19656f1:;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=0x0u;
MV(ebp-0x180u,0)=x0;
M32(ebp-0x44u,0)=0x2u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
L196571a:;
eax=M32(ebx,16);
ecx=(ebp-0x210u);
x1=MV(0x399a9d0u,0);
x0=MV(0x3994a30u,0);
M8(ebp-0x1u,0)=0x1u;
x1=S_xorps(x1,MV(eax,0));
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2a0u);
x0=S_andps(x0,x1);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x20u,0)=x0;
CP(0x196574f)g_esp=esp;eax=f_19625b0(ecx,0);esp+=12;edx=RG(edx);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1965901;}
L1965758:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196576e;}
L196575d:;
M32(edi,0)=0x2u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196576e:;
ecx=(ebp-0x2f10u);
CP(0x1965779)g_esp=esp;eax=f_1963d70(ecx,0);esp+=4;
eax=M32(ebx,16);
ecx=(ebp-0x2f10u);
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(eax,0));
eax=(ebp-0x20u);
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=eax;
CP(0x19657a7)g_esp=esp;eax=f_1964590(ecx,0);esp+=12;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19658bf;}
L19657b0:;
edx=M32(ebp-0x2eecu,0);
ecx=0;
x7=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19657df;}
L19657bf:;

L19657c0:;
eax=M32(ebp+ecx*4-0x2f0cu,0);
x1=v_d(M32(ebp+ecx*4-0x2efcu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(eax,0));
x7=S_addps(x7,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19657c0;}
L19657df:;
M32(edi,0)=0x1u;
x4=x7;
x4=S_mulps(x4,MV(esi,32));
x3=x7;
eax=(eax&0xffffff00u)|(u8)(0x1u);
x3=S_mulps(x3,MV(esi,0));
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x5=(V){0,0,0,0};
x6=v_d(M32(ebp-0x2ed0u,0));
x1=x4;
x4=S_andps(x4,MV(0x3994a30u,0));
x2=x3;
x1=S_unpcklps(x1,x5);
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x0=x1;
x0=S_movhlps(x0,x2);
x4=v_sd(x4,x3);
x2=S_movlhps(x2,x1);
x0=S_addps(x0,x2);
x0=S_addps(x0,x4);
x0=S_addps(x0,MV(esi,48));
MV(edi,16)=x0;
x0=x6;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x2ee0u,0));
x6=S_xorps(x6,MV(0x399a9d0u,0));
x7=S_subps(x7,x0);
x7=S_andps(x7,MV(0x3994a30u,0));
x3=x7;
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x7=S_mulps(x7,MV(esi,32));
x3=S_mulps(x3,MV(esi,0));
x1=x7;
x7=S_andps(x7,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x5);
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x7=v_sd(x7,x3);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x0=S_addps(x0,x2);
x0=S_addps(x0,x7);
x0=S_addps(x0,MV(esi,48));
MV(edi,32)=x0;
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(ebp-0x2ee0u,0));
x0=S_andps(x0,MV(0x3994a30u,0));
MV(edi,48)=x0;
M32(edi,64)=x6[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L19658bf:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3u;
if((fa!=fb)){goto L1965901;}
L19658cb:;
eax=M32(ebx,16);
ecx=(ebp-0x210u);
x0=MV(0x399a9d0u,0);
x0=S_xorps(x0,MV(eax,0));
eax=(ebp-0x20u);
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2a0u);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=eax;
CP(0x19658f9)g_esp=esp;eax=f_19625b0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1965a7d;}
L1965901:;
edx=M32(ebp-0x48u,0);
ecx=0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x7=MV(ebp-0x40u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(edx,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1965979;}
L1965947:;
x2=MV(ebp-0x20u,0);

L1965950:;
x1=v_d(M32(edx+ecx*4,16));
eax=M32(edx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_shufps(x1,x1,128);
x0=x1;
x0=S_mulps(x0,MV(eax,0));
x1=S_mulps(x1,MV(eax,16));
x7=S_addps(x7,x0);
x2=S_addps(x2,x1);
{u32 a=ecx,b=M32(edx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1965950;}
L1965973:;
MV(ebp-0x20u,0)=x2;
goto L1965981;
L1965979:;
x0=MV(ebp-0x20u,0);
MV(ebp-0x20u,0)=x0;
L1965981:;
x1=MV(0x3994a30u,0);
x5=x7;
x5=S_mulps(x5,MV(esi,0));
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x3=x7;
x3=S_mulps(x3,MV(esi,32));
x6=(V){0,0,0,0};
x4=x5;
x4=S_unpcklps(x4,x0);
x5=S_unpckhps(x5,x0);
x0=x4;
x2=x3;
x1=S_andps(x1,x3);
x2=S_unpcklps(x2,x6);
x1=v_sd(x1,x5);
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x4);
x0=S_addps(x0,x2);
x7=S_subps(x7,MV(ebp-0x20u,0));
x0=S_addps(x0,x1);
x1=MV(ebp-0x20u,0);
x7=S_andps(x7,MV(0x3994a30u,0));
x5=x1;
x2=x1;
MV(ebp-0x20u,0)=x7;
x0=S_addps(x0,MV(esi,48));
MV(edi,16)=x0;
x0=x1;
x0=S_mulps(x0,MV(esi,16));
x2=S_mulps(x2,MV(esi,32));
x5=S_mulps(x5,MV(esi,0));
x1=MV(0x3994a30u,0);
x3=x2;
x1=S_andps(x1,x2);
x3=S_unpcklps(x3,x6);
x2=x7;
x4=x5;
x2=S_mulps(x2,x7);
x4=S_unpcklps(x4,x0);
x5=S_unpckhps(x5,x0);
x0=x4;
x0=S_movlhps(x0,x3);
x1=v_sd(x1,x5);
x3=S_movhlps(x3,x4);
x0=S_addps(x0,x3);
x0=S_addps(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,85);
x0=S_addps(x0,MV(esi,48));
MV(edi,32)=x0;
x0=x2;
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
MV(edi,48)=x7;
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1965a4b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
M32(edi,64)=x0[0];
if((da>db)){goto L1965a64;}
L1965a61:;
x0=x1;
L1965a64:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x20u,0));
MV(edi,48)=x0;
M32(edi,0)=0x0u;
L1965a7d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1965a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1965a90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x2f18u;
esp=esp-0x2f18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,28);
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esi=edx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x1965acc)g_esp=esp;eax=f_1965380(ecx,edx);esp+=4;
eax=M32(ebx,32);
esp=esp+0x14u;
M32(ebp-0x50u,0)=0x0u;
x0=(V){0,0,0,0};
MV(ebp-0x180u,0)=x0;
M32(ebp-0x44u,0)=0x2u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M8(ebp-0x1u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1965ca4;}
L1965b07:;
{u32 a=M32(eax,308),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1965ca4;}
L1965b14:;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x210u);
CP(0x1965b26)g_esp=esp;eax=f_1963d00(ecx,0);esp+=8;
edi=M32(ebx,32);
ecx=(ebp-0x120u);
x1=MV(0x3994a30u,0);
eax=(ebp-0x16cu);
M32(ebp-0x28u,0)=ecx;
edx=0x10u;
M32(ebp-0x48u,0)=eax;
ecx=(edi+128);
M32(ebp-0x14cu,0)=0x4u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x28u,0);

L1965b60:;
M32(edx+eax-0x10u,0)=ecx;
x2=x1;
eax=M32(ebp-0x24u,0);
x6=x1;
x6=S_andps(x6,MV(esi,32));
x7=MV(esi,0);
x1=x7;
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(eax-0x40u,0);
x0=S_subps(x0,MV(esi,48));
x2=S_andps(x2,x0);
x0=MV(esi,16);
x7=S_unpcklps(x7,x0);
x1=S_unpckhps(x1,x0);
x5=x7;
x7=S_shufps(x7,x6,196);
x5=S_shufps(x5,x6,222);
x3=x7;
x3=S_mulps(x3,x2);
x6=v_sd(x6,x1);
MV(ebp-0x20u,0)=x6;
x0=x5;
x0=S_mulps(x0,x2);
x6=S_mulps(x6,x2);
x2=x3;
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x0=(V){0,0,0,0};
x1=x6;
x6=S_andps(x6,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x0);
x6=v_sd(x6,x3);
x3=MV(ebp-0x20u,0);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x2=S_addps(x2,x0);
x0=MV(eax,0);
x0=S_subps(x0,MV(esi,48));
x6=S_addps(x6,x2);
x0=S_andps(x0,MV(0x3994a30u,0));
x3=S_mulps(x3,x0);
x7=S_mulps(x7,x0);
x5=S_mulps(x5,x0);
x0=(V){0,0,0,0};
x1=x3;
MV(ecx,0)=x6;
x1=S_unpcklps(x1,x0);
x2=x7;
x0=x1;
x2=S_unpcklps(x2,x5);
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x1=MV(0x3994a30u,0);
x2=S_addps(x2,x0);
x7=S_unpckhps(x7,x5);
x3=S_andps(x3,x1);
x3=v_sd(x3,x7);
x2=S_addps(x2,x3);
x6=S_subps(x6,x2);
MV(ecx,16)=x2;
x6=S_andps(x6,x1);
MV(ecx,32)=x6;
eax=M32(ebp-0x48u,0);
ecx=M32(edi+edx,260);
M32(edx+eax,0)=ecx;
edx=edx+0x4u;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x30u;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1965c5f;}
L1965c57:;
eax=M32(ebp-0x48u,0);
goto L1965b60;
L1965c5f:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x210u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x1965c70)g_esp=esp;eax=f_19620b0(ecx,0);esp+=12;
edi=M32(ebx,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1965cfe;}
L1965c7b:;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=0x0u;
MV(ebp-0x180u,0)=x0;
M32(ebp-0x44u,0)=0x2u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
L1965ca4:;
eax=M32(ebx,24);
ecx=(ebp-0x210u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=MV(0x399a9d0u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
x1=S_xorps(x1,MV(eax,0));
eax=(ebp-0x20u);
x0=MV(0x3994a30u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2a0u);
M8(ebp-0x1u,0)=0x1u;
x0=S_andps(x0,x1);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x20u,0)=x0;
CP(0x1965cdf)g_esp=esp;eax=f_1961a70(ecx,0);esp+=20;edx=RG(edx);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1965ea3;}
L1965ce8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1965cfe;}
L1965ced:;
M32(edi,0)=0x2u;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1965cfe:;
ecx=(ebp-0x2f10u);
CP(0x1965d09)g_esp=esp;eax=f_1963d70(ecx,0);esp+=4;
eax=M32(ebx,24);
ecx=(ebp-0x2f10u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=MV(0x399a9d0u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,MV(eax,0));
eax=(ebp-0x20u);
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=eax;
CP(0x1965d3d)g_esp=esp;eax=f_1963e30(ecx,0);esp+=20;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1965e5b;}
L1965d46:;
edx=M32(ebp-0x2eecu,0);
ecx=0;
x7=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1965d7f;}
L1965d55:;

L1965d60:;
eax=M32(ebp+ecx*4-0x2f0cu,0);
x1=v_d(M32(ebp+ecx*4-0x2efcu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_shufps(x1,x1,128);
x1=S_mulps(x1,MV(eax,0));
x7=S_addps(x7,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1965d60;}
L1965d7f:;
M32(edi,0)=0x1u;
x4=x7;
x4=S_mulps(x4,MV(esi,32));
x3=x7;
eax=(eax&0xffffff00u)|(u8)(0x1u);
x3=S_mulps(x3,MV(esi,0));
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x5=(V){0,0,0,0};
x6=v_d(M32(ebp-0x2ed0u,0));
x1=x4;
x4=S_andps(x4,MV(0x3994a30u,0));
x2=x3;
x1=S_unpcklps(x1,x5);
x2=S_unpcklps(x2,x0);
x3=S_unpckhps(x3,x0);
x0=x1;
x0=S_movhlps(x0,x2);
x4=v_sd(x4,x3);
x2=S_movlhps(x2,x1);
x0=S_addps(x0,x2);
x0=S_addps(x0,x4);
x4=MV(ebp-0x2ee0u,0);
x0=S_addps(x0,MV(esi,48));
MV(edi,16)=x0;
x0=x6;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,x4);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_andps(x4,MV(0x3994a30u,0));
x6=S_xorps(x6,MV(0x399a9d0u,0));
x7=S_subps(x7,x0);
x7=S_andps(x7,MV(0x3994a30u,0));
x3=x7;
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x7=S_mulps(x7,MV(esi,32));
x3=S_mulps(x3,MV(esi,0));
x1=x7;
x7=S_andps(x7,MV(0x3994a30u,0));
x1=S_unpcklps(x1,x5);
x2=x3;
x3=S_unpckhps(x3,x0);
x2=S_unpcklps(x2,x0);
x7=v_sd(x7,x3);
x0=x1;
x0=S_movhlps(x0,x2);
x2=S_movlhps(x2,x1);
x0=S_addps(x0,x2);
x0=S_addps(x0,x7);
x0=S_addps(x0,MV(esi,48));
MV(edi,32)=x0;
MV(edi,48)=x4;
M32(edi,64)=x6[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1965e5b:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3u;
if((fa!=fb)){goto L1965ea3;}
L1965e67:;
eax=M32(ebx,24);
ecx=(ebp-0x210u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=MV(0x399a9d0u,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
x0=S_xorps(x0,MV(eax,0));
eax=(ebp-0x20u);
x0=S_andps(x0,MV(0x3994a30u,0));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2a0u);
MV(ebp-0x20u,0)=x0;
esp-=4;M32(esp,0)=eax;
CP(0x1965e9b)g_esp=esp;eax=f_1961a70(ecx,0);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196601d;}
L1965ea3:;
edx=M32(ebp-0x48u,0);
ecx=0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x7=MV(ebp-0x40u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(edx,32),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1965f19;}
L1965ee9:;
x2=MV(ebp-0x20u,0);

L1965ef0:;
x1=v_d(M32(edx+ecx*4,16));
eax=M32(edx+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_shufps(x1,x1,128);
x0=x1;
x0=S_mulps(x0,MV(eax,0));
x1=S_mulps(x1,MV(eax,16));
x7=S_addps(x7,x0);
x2=S_addps(x2,x1);
{u32 a=ecx,b=M32(edx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1965ef0;}
L1965f13:;
MV(ebp-0x20u,0)=x2;
goto L1965f21;
L1965f19:;
x0=MV(ebp-0x20u,0);
MV(ebp-0x20u,0)=x0;
L1965f21:;
x1=MV(0x3994a30u,0);
x5=x7;
x5=S_mulps(x5,MV(esi,0));
x0=x7;
x0=S_mulps(x0,MV(esi,16));
x3=x7;
x3=S_mulps(x3,MV(esi,32));
x6=(V){0,0,0,0};
x4=x5;
x4=S_unpcklps(x4,x0);
x5=S_unpckhps(x5,x0);
x0=x4;
x2=x3;
x1=S_andps(x1,x3);
x2=S_unpcklps(x2,x6);
x1=v_sd(x1,x5);
x0=S_movlhps(x0,x2);
x2=S_movhlps(x2,x4);
x0=S_addps(x0,x2);
x7=S_subps(x7,MV(ebp-0x20u,0));
x0=S_addps(x0,x1);
x1=MV(ebp-0x20u,0);
x7=S_andps(x7,MV(0x3994a30u,0));
x5=x1;
x2=x1;
MV(ebp-0x20u,0)=x7;
x0=S_addps(x0,MV(esi,48));
MV(edi,16)=x0;
x0=x1;
x0=S_mulps(x0,MV(esi,16));
x2=S_mulps(x2,MV(esi,32));
x5=S_mulps(x5,MV(esi,0));
x1=MV(0x3994a30u,0);
x3=x2;
x1=S_andps(x1,x2);
x3=S_unpcklps(x3,x6);
x2=x7;
x4=x5;
x2=S_mulps(x2,x7);
x4=S_unpcklps(x4,x0);
x5=S_unpckhps(x5,x0);
x0=x4;
x0=S_movlhps(x0,x3);
x1=v_sd(x1,x5);
x3=S_movhlps(x3,x4);
x0=S_addps(x0,x3);
x0=S_addps(x0,x1);
x1=x2;
x1=S_shufps(x1,x2,85);
x0=S_addps(x0,MV(esi,48));
MV(edi,32)=x0;
x0=x2;
x0=S_addss(x0,x1);
x2=S_movhlps(x2,x2);
MV(edi,48)=x7;
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1965feb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
M32(edi,64)=x0[0];
if((da>db)){goto L1966004;}
L1966001:;
x0=x1;
L1966004:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_shufps(x0,x0,128);
x0=S_mulps(x0,MV(ebp-0x20u,0));
MV(edi,48)=x0;
M32(edi,0)=0x0u;
L196601d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1966030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1966030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
x6=v_d(M32(0x39911a8u,0));
x3=v_d(M32(0x3990e30u,0));
x0=x6;
M32(esp,20)=x0[0];
x4=x3;
M32(esp,24)=x6[0];
x5=x3;
x7=x6;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19660c8;}
L1966065:;
eax=(edx+8);

L1966070:;
x0=v_d(M32(eax-0x8u,0));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L196607d;}
L196607a:;
x3=x0;
L196607d:;
x1=v_d(M32(eax-0x4u,0));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L196608a;}
L1966087:;
x4=x1;
L196608a:;
x2=v_d(M32(eax,0));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1966096;}
L1966093:;
x5=x2;
L1966096:;
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L196609e;}
L196609b:;
x6=x0;
L196609e:;
x0=v_d(M32(esp,20));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L19660b2;}
L19660a9:;
x0=x1;
M32(esp,20)=x0[0];
L19660b2:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L19660ba;}
L19660b7:;
x7=x2;
L19660ba:;
eax=eax+0xcu;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966070;}
L19660c2:;
M32(esp,24)=x7[0];
L19660c8:;
x1=x6;
x0=S_subss(x0,x4);
x1=S_subss(x1,x3);
eax=0;
x2=x7;
ecx=0x1u;
x2=S_subss(x2,x5);
M32(esp,16)=x0[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,32)=x1[0];
if((da>db)){eax=ecx;}
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1966143;}
L19660f8:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1966143;}
L19660fd:;
x0=v_d(M32(0x398fc00u,0));
x7=v_d(M32(esp,16));
x7=S_mulss(x7,x0);
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
x0=x7;
x0=S_addss(x0,x4);
M32(esp,12)=x7[0];
x2=S_addss(x2,x5);
x1=S_addss(x1,x3);
M32(esp,12)=x0[0];
x7=x2;
M32(esp,28)=x2[0];
M32(esp,36)=x1[0];
goto L19661ac;
L1966143:;
x0=v_d(M32(0x398fc00u,0));
x7=v_d(M32(esp,16));
x7=S_mulss(x7,x0);
x1=S_mulss(x1,x0);
x7=S_addss(x7,x4);
x1=S_addss(x1,x3);
M32(esp,12)=x7[0];
x7=x2;
x7=S_mulss(x7,x0);
x0=v_d(M32(esp,12));
M32(esp,36)=x1[0];
M32(esp,8)=x0[0];
x7=S_addss(x7,x5);
M32(esp,4)=x0[0];
M32(esp,28)=x7[0];
M32(esp,0)=x7[0];
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196623e;}
L196619e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966204;}
L19661a3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966289;}
L19661ac:;
x2=v_d(M32(esp,32));
{double a=v_f(x2),b=MF(esp,16);da=a;db=b;}
M32(esp,0)=x7[0];
M32(esp,16)=x3[0];
if((!(da>db))){goto L19661e1;}
L19661c4:;
x3=x4;
M32(esp,8)=x4[0];
x2=x6;
M32(esp,4)=x3[0];
x6=v_d(M32(esp,16));
goto L1966295;
L19661e1:;
x6=v_d(M32(esp,16));
x2=x3;
x3=v_d(M32(esp,20));
M32(esp,8)=x3[0];
x3=x4;
M32(esp,4)=x3[0];
goto L1966295;
L1966204:;
x4=v_d(M32(esp,32));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1966219;}
L196620f:;
x2=x6;
M32(esp,0)=x5[0];
goto L1966227;
L1966219:;
x4=v_d(M32(esp,24));
x2=x3;
M32(esp,0)=x4[0];
L1966227:;
x6=x3;
M32(esp,8)=x0[0];
x3=x0;
x7=x5;
M32(esp,4)=x3[0];
goto L1966295;
L196623e:;
{double a=v_f(x2),b=MF(esp,16);da=a;db=b;}
x6=x1;
x2=x1;
if((!(da>db))){goto L196626a;}
L196624b:;
x3=v_d(M32(esp,20));
x7=x5;
M32(esp,8)=x3[0];
x3=x4;
M32(esp,0)=x5[0];
M32(esp,4)=x3[0];
goto L1966295;
L196626a:;
x7=v_d(M32(esp,24));
x3=x4;
M32(esp,0)=x7[0];
x7=x5;
M32(esp,8)=x4[0];
M32(esp,4)=x3[0];
goto L1966295;
L1966289:;
x3=v_d(M32(esp,4));
x2=x1;
x6=x1;
L1966295:;
x4=x3;
x5=x6;
x4=S_subss(x4,v_d(M32(esp,8)));
x3=x1;
x5=S_subss(x5,x2);
x1=v_d(M32(esp,28));
x3=S_subss(x3,x6);
x6=x0;
x1=S_subss(x1,x7);
x6=S_subss(x6,v_d(M32(esp,4)));
x2=x7;
x2=S_subss(x2,v_d(M32(esp,0)));
x7=x1;
x1=S_mulss(x1,x5);
x0=x6;
x7=S_mulss(x7,x4);
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x5);
x7=S_subss(x7,x0);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x4);
x0=S_subss(x0,x1);
M32(esp,32)=x7[0];
x6=S_subss(x6,x3);
x1=x0;
M32(esp,24)=x0[0];
x1=S_mulss(x1,x0);
x0=x7;
x0=S_mulss(x0,x7);
M32(esp,20)=x6[0];
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1966339;}
L1966333:;
x0=S_sqrtsd(x0,x0);
goto L196633e;
L1966339:;
g_x0=x0;CP(0x196633e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L196633e:;
x1=(V){0,0,0,0};
x4=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398f76cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L196635a;}
L1966355:;
x3=(V){0,0,0,0};
goto L1966366;
L196635a:;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x1);
L1966366:;
eax=M32(ebp,20);
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,24)));
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,32)));
x2=v_d(M32(esp,36));
x3=S_mulss(x3,v_d(M32(esp,20)));
M32(eax,4)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,12)));
x2=S_mulss(x2,x0);
M32(eax,8)=x3[0];
x3=S_mulss(x3,v_d(M32(esp,28)));
x1=S_addss(x1,x2);
M32(eax,0)=x0[0];
x1=S_addss(x1,x3);
x4=S_subss(x4,x1);
M32(eax,12)=x4[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_19663c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L19663c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
esi=edi;
M32(esp,20)=edx;
{u32 n=30;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,24)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966424;}
L19663e5:;
ecx=edi;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3ffu;
M32(esp,52)=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196642b;}
L19663f9:;
edx=edi;
M32(esp,52)=ecx;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x3ffu;
M32(esp,28)=edx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1966432;}
L1966411:;
edi=edi&0x3ffu;
M32(esp,52)=ecx;
M32(ebp,12)=edi;
M32(esp,28)=edx;
goto L1966438;
L1966424:;
eax=eax|0xffffffffu;
M32(esp,52)=eax;
L196642b:;
edx=edx|0xffffffffu;
M32(esp,28)=edx;
L1966432:;
eax=eax|0xffffffffu;
M32(ebp,12)=eax;
L1966438:;
eax=M32(ebx,8);
eax=eax-M32(ebx,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196686e;}
L1966447:;
edx=M32(ebx,40);
eax=(ebx+40);
esi=M32(ebx,16);
ecx=edx;
ecx=ecx^eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(esp,15)=(u8)eax;
eax=(ebx+40);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1966666;}
L1966466:;
ecx=ecx+ecx;
M32(esp,68)=ecx;
ecx=ecx+0x5u;
M32(esp,44)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19678ae;}
L196647f:;
edx=edx^eax;
edi=ecx;
ecx=M32(ebx,20);
eax=(ebx+20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(esp,36)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,60)=edx;
eax=(edi-0x1u);
M32(esp,32)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19664b4;}
L19664a7:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,16)=eax;
goto L19664bc;
L19664b4:;
M32(esp,16)=0xffffffffu;
L19664bc:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19664cf;}
L19664c6:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19664d2;
L19664cf:;
eax=eax|0xffffffffu;
L19664d2:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,40)=eax;
if(((i32)fa>=(i32)fb)){goto L196651c;}
L19664dd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1966508;}
L19664e5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19664ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196658a;}
L19664fb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196658a;}
L1966503:;
goto L19678a2;
L1966508:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1966511)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,16)=edx;
goto L196652d;
L196651c:;
edx=M32(esp,16);
ecx=ebx;
CP(0x1966527)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,16)=eax;
L196652d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966539;}
L1966531:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19678a2;}
L1966539:;
ecx=M32(esp,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966562;}
L1966541:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966562;}
L1966545:;
eax=M32(esp,44);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,36);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x196655b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,72);
esp=esp+0xcu;
L1966562:;
edx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1966577;}
L196656a:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1966572)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196658a;
L1966577:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1966587)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L196658a:;
ecx=M32(esp,32);
eax=edi;
eax=eax-M32(esp,60);
edi=edi-M32(esp,60);
edx=M32(esp,16);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(ebx+40);
ecx=M32(esp,44);
M32(ebx,16)=edx;
eax=M32(edi,0);
eax=eax^edi;
M32(esp,32)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19665e2;}
L19665c1:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(esp,32);

L19665d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19665d0;}
L19665de:;
ecx=M32(esp,44);
L19665e2:;
eax=edi;
eax=eax^ecx;
M32(edi,0)=eax;
eax=M32(esp,68);
ecx=M32(ebx,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebx,8)=eax;
eax=M32(ebx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966625;}
L1966609:;

L1966610:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966610;}
L1966625:;
ecx=M32(ebx,36);
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966860;}
L1966631:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1966631;}
L1966661:;
goto L1966860;
L1966666:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,76)=ecx;
ecx=ecx+0x5u;
M32(esp,16)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19678ae;}
L196667e:;
edx=edx^eax;
edi=ecx;
ecx=M32(ebx,20);
eax=(ebx+20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^eax;
M32(esp,36)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,60)=edx;
eax=(edi-0x1u);
M32(esp,40)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19666b3;}
L19666a6:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,44)=eax;
goto L19666bb;
L19666b3:;
M32(esp,44)=0xffffffffu;
L19666bb:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19666ce;}
L19666c5:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19666d1;
L19666ce:;
eax=eax|0xffffffffu;
L19666d1:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L196671b;}
L19666dc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1966707;}
L19666e4:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19666eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966789;}
L19666fa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966789;}
L1966702:;
goto L19678a2;
L1966707:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1966710)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,44)=edx;
goto L196672c;
L196671b:;
edx=M32(esp,44);
ecx=ebx;
CP(0x1966726)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,44)=eax;
L196672c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966738;}
L1966730:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19678a2;}
L1966738:;
ecx=M32(esp,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966761;}
L1966740:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966761;}
L1966744:;
eax=M32(esp,16);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,36);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x196675a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,72);
esp=esp+0xcu;
L1966761:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1966776;}
L1966769:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1966771)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1966789;
L1966776:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1966786)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1966789:;
ecx=M32(esp,40);
eax=edi;
eax=eax-M32(esp,60);
edi=edi-M32(esp,60);
edx=M32(esp,44);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(ebx+40);
ecx=M32(esp,16);
M32(ebx,16)=edx;
eax=M32(edi,0);
eax=eax^edi;
M32(esp,68)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19667e2;}
L19667c0:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(esp,68);

L19667d0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19667d0;}
L19667de:;
ecx=M32(esp,16);
L19667e2:;
eax=edi;
eax=eax^ecx;
ecx=M32(ebx,60);
M32(edi,0)=eax;
eax=M32(esp,76);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(ebx,8)=eax;
eax=M32(ebx,12);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966825;}
L1966809:;

L1966810:;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966810;}
L1966825:;
ecx=M32(ebx,36);
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966860;}
L196682d:;

L1966830:;
eax=M32(ecx,8);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1966830;}
L1966860:;
eax=M32(ebx,28);
eax=eax-esi;
eax=eax&0xfffffff0u;
eax=eax+M32(ebx,16);
M32(ebx,28)=eax;
L196686e:;
eax=M32(ebx,12);
edx=M32(esp,52);
ecx=M32(esp,20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(eax,12)=0x0u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
M32(esp,128)=ecx;
edx=edx+M32(ebp,8);
ecx=(esp+128);
M32(esp,140)=0x6u;
M32(esp,44)=eax;
M32(esp,52)=edx;
M32(esp,36)=ecx;
M32(esp,32)=0x0u;

L19668c0:;
esi=M32(ecx,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_1966cb0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L19668cc:;
esi=M32(edx,12);
eax=esi;
edi=M32(ecx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966bf5;}
L19668e0:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196695e;}
L19668e5:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966a37;}
L19668ee:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L1966916:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966927;}
L1966922:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196693a;}
L1966927:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966935;}
L196692e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966916;
L1966935:;
ebx=0x29b20e0u;
L196693a:;
esi=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966bfe;}
L196694a:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
goto L1966bfe;
L196695e:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1966a37;}
L1966978:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196698d;}
L1966980:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L196693a;
L196698d:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966935;}
L196699c:;
M64(esp,76)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,80);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,76);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L1966a00:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966a1b;}
L1966a0c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966a2e;}
L1966a1b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966a29;}
L1966a22:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966a00;
L1966a29:;
ebx=0x29b20e0u;
L1966a2e:;
edi=M32(esp,16);
goto L196693a;
L1966a37:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966b5b;}
L1966a43:;
switch(eax){case 0:goto L1966b42;case 1:goto L1966ab6;case 2:goto L1966a4a;case 3:goto L1966b5b;case 4:goto L1966b39;case 5:goto L196693a;case 6:goto L1966bd3;case 7:goto L1966bc5;case 8:goto L1966bb1;case 9:goto L1966bd3;case 10:goto L19670a3;case 11:goto L1966ff7;case 12:goto L1966f8b;case 13:goto L19670bc;case 14:goto L196707d;case 15:goto L1966e7a;case 16:goto L196713a;case 17:goto L196712e;case 18:goto L196711a;case 19:goto L196713a;case 20:goto L196761e;case 21:goto L1967579;case 22:goto L196750d;case 23:goto L1967637;case 24:goto L19675fc;case 25:goto L19673f1;case 26:goto L19676ad;case 27:goto L19676a0;case 28:goto L196768c;case 29:goto L19676ad;default:BADJMP(0x1966a43,eax);}
L1966a4a:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(esp,68)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,72);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,68);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
edi=M32(esp,16);
goto L1966b93;
L1966ab6:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,84)=v_lo64(x0);
ecx=M32(esp,84);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,88);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,84)=esi;
eax=edx;
M32(esp,88)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,92)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1966b93;
L1966b39:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L1966b7a;
L1966b42:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1966b97;
L1966b5b:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1966b7a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L1966b93:;
edx=M32(esp,52);
L1966b97:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966be4;}
L1966ba5:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966bd3;}
L1966baa:;
switch(eax){case 0:goto L196693a;case 1:goto L1966bd3;case 2:goto L1966bc5;case 3:goto L1966bb1;case 4:goto L1966bd3;case 5:goto L19670a3;case 6:goto L1966ff7;case 7:goto L1966f8b;case 8:goto L19670bc;case 9:goto L196707d;case 10:goto L1966e7a;case 11:goto L196713a;case 12:goto L196712e;case 13:goto L196711a;case 14:goto L196713a;case 15:goto L196761e;case 16:goto L1967579;case 17:goto L196750d;case 18:goto L1967637;case 19:goto L19675fc;case 20:goto L19673f1;case 21:goto L19676ad;case 22:goto L19676a0;case 23:goto L196768c;case 24:goto L19676ad;default:BADJMP(0x1966baa,eax);}
L1966bb1:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196693a;}
L1966bc3:;
goto L1966be4;
L1966bc5:;
CP(0x1966bca)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,52);
ecx=(u8)eax;
goto L1966bdc;
L1966bd3:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1966bdc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196693a;}
L1966be4:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966bf5;}
L1966bee:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1966b97;
L1966bf5:;
esi=M32(esp,24);
ebx=0x29b20e0u;
L1966bfe:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966d92;}
L1966c08:;
edx=M32(edi,16);
eax=(edi+16);
M32(esp,40)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1966d92;}
L1966c1a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1966d92;}
L1966c2a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
esi=(edi+40);
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edx;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1966c71:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966c82;}
L1966c7d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966c95;}
L1966c82:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966c90;}
L1966c89:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1966c71;
L1966c90:;
edi=0x29b20e0u;
L1966c95:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966d7f;}
L1966c9f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966d92;}
L1966ca7:;
ebx=M32(esp,24);
goto L1966d58;
L1966d58:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966da2;}
L1966d5e:;
eax=M32(esp,32);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678b5;}
L1966d76:;
edx=M32(esp,52);
goto L19668c0;
L1966d7f:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L1966d92:;
x0=MV(ebx,0);
edx=M32(esp,44);
ebx=M32(esp,24);
MV(edx,0)=x0;
goto L1966dba;
L1966da2:;
eax=M32(esp,52);
ecx=ebx;
edx=M32(esp,44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1966db7)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1966dba:;
esi=M32(esp,28);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1967307;}
L1966dc9:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1966dda;}
L1966dcd:;
eax=M32(ebx,12);
{u32 a=M32(eax-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967307;}
L1966dda:;
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,8);
ecx=eax;
M32(esp,44)=eax;
M32(esp,28)=esi;
M32(esp,36)=ecx;
M32(esp,32)=0x0u;

L1966e00:;
edx=M32(ecx,12);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967217;}
L1966e0c:;
edx=M32(esi,12);
eax=edx;
edi=M32(ecx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196715c;}
L1966e20:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966e9e;}
L1966e25:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966f78;}
L1966e2e:;
eax=M32(esi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1966e56:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966e67;}
L1966e62:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966e7a;}
L1966e67:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966e75;}
L1966e6e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966e56;
L1966e75:;
ebx=0x29b20e0u;
L1966e7a:;
esi=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967165;}
L1966e8a:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
goto L1967165;
L1966e9e:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1966f78;}
L1966eb8:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1966ed2;}
L1966ec0:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L1966e7a;
L1966ed2:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966e75;}
L1966ee1:;
M64(esp,60)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,64);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,60);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L1966f41:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966f5c;}
L1966f4d:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966f6f;}
L1966f5c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966f6a;}
L1966f63:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966f41;
L1966f6a:;
ebx=0x29b20e0u;
L1966f6f:;
edi=M32(esp,16);
goto L1966e7a;
L1966f78:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19670bc;}
L1966f84:;
switch(eax){case 0:goto L19670a3;case 1:goto L1966ff7;case 2:goto L1966f8b;case 3:goto L19670bc;case 4:goto L196707d;case 5:goto L1966e7a;case 6:goto L196713a;case 7:goto L196712e;case 8:goto L196711a;case 9:goto L196713a;case 10:goto L196761e;case 11:goto L1967579;case 12:goto L196750d;case 13:goto L1967637;case 14:goto L19675fc;case 15:goto L19673f1;case 16:goto L19676ad;case 17:goto L19676a0;case 18:goto L196768c;case 19:goto L19676ad;default:BADJMP(0x1966f84,eax);}
L1966f8b:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(esp,52)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,56);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(esp,16);
goto L19670f4;
L1966ff7:;
x0=v_q(M64(esi,0));
eax=0;
edx=M32(esi,8);
M64(esp,96)=v_lo64(x0);
ecx=M32(esp,96);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,100);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,96)=esi;
eax=edx;
M32(esp,100)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,104)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L19670f4;
L196707d:;
edx=M32(esp,28);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L19670f4;
L19670a3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1967100;
L19670bc:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
esi=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L19670f4:;
esi=M32(esp,28);

L1967100:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196714b;}
L196710e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196713a;}
L1967113:;
switch(eax){case 0:goto L1966e7a;case 1:goto L196713a;case 2:goto L196712e;case 3:goto L196711a;case 4:goto L196713a;case 5:goto L196761e;case 6:goto L1967579;case 7:goto L196750d;case 8:goto L1967637;case 9:goto L19675fc;case 10:goto L19673f1;case 11:goto L19676ad;case 12:goto L19676a0;case 13:goto L196768c;case 14:goto L19676ad;default:BADJMP(0x1967113,eax);}
L196711a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966e7a;}
L196712c:;
goto L196714b;
L196712e:;
edx=esi;
CP(0x1967135)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L1967143;
L196713a:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1967143:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966e7a;}
L196714b:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196715c;}
L1967155:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1967100;
L196715c:;
esi=M32(esp,24);
ebx=0x29b20e0u;
L1967165:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19672fa;}
L196716f:;
edx=M32(edi,16);
eax=(edi+16);
M32(esp,40)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19672fa;}
L1967181:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19672fa;}
L1967191:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
esi=(edi+40);
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edx;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19671d8:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19671e9;}
L19671e4:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19671fc;}
L19671e9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19671f7;}
L19671f0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19671d8;
L19671f7:;
edi=0x29b20e0u;
L19671fc:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19672e7;}
L1967206:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672fa;}
L196720e:;
ebx=M32(esp,24);
goto L19672bc;
L1967217:;
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196723b;}
L196721e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1967234;}
L1967223:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L1967244;
L1967234:;
eax=M32(ecx,0);
eax=eax+0x8u;
goto L1967240;
L196723b:;
eax=M32(ecx,0);
eax=eax+0x10u;
L1967240:;
ecx=M32(eax,0);
ecx=ecx+eax;
L1967244:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672ad;}
L1967248:;
edx=M32(ebx,20);
eax=(ebx+20);
edx=edx^eax;
esi=(ecx+24);
eax=M32(edx,1400);
edx=edx+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
M32(esp,20)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1967284:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967295;}
L1967290:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19672a3;}
L1967295:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672a9;}
L196729c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1967284;
L19672a3:;
esi=M32(esp,28);
goto L19672b2;
L19672a9:;
esi=M32(esp,28);
L19672ad:;
edi=0x29b20e0u;
L19672b2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19678e5;}
L19672bc:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673cf;}
L19672c6:;
eax=M32(esp,32);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678cd;}
L19672de:;
esi=M32(esp,28);
goto L1966e00;
L19672e7:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L19672fa:;
edx=M32(esp,44);
x0=MV(ebx,0);
MV(edx,0)=x0;
L1967304:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
L1967307:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196786f;}
L1967312:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,24);
if(((i8)fr==0)){goto L1967327;}
L196731a:;
eax=M32(edx,12);
{u32 a=M32(eax-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196786f;}
L1967327:;
eax=M32(edx,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,8);
ebx=eax;
M32(esp,36)=eax;
M32(ebp,12)=ecx;
M32(esp,28)=ebx;
M32(esp,32)=0x0u;

L1967350:;
esi=M32(ebx,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196778b;}
L196735c:;
esi=M32(ecx,12);
eax=esi;
edi=M32(ebx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19676d3;}
L1967370:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1967415;}
L1967379:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19674f7;}
L1967382:;
eax=M32(ecx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L19673b0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19673c1;}
L19673bc:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673f1;}
L19673c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19673ec;}
L19673c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19673b0;
L19673cf:;
edx=M32(esp,28);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,52);
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19673e4)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1967304;
L19673ec:;
ebx=0x29b20e0u;
L19673f1:;
edx=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19676d8;}
L1967401:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,52)=ecx;
goto L19676d8;
L1967415:;
edx=M32(ebp,12);
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19674fa;}
L1967432:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196744c;}
L196743a:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L19673f1;
L196744c:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673ec;}
L196745b:;
M64(esp,44)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,48);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L19674c0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19674db;}
L19674cc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19674ee;}
L19674db:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19674e9;}
L19674e2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19674c0;
L19674e9:;
ebx=0x29b20e0u;
L19674ee:;
edi=M32(esp,16);
goto L19673f1;
L19674f7:;
edx=M32(ebp,12);
L19674fa:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1967637;}
L1967506:;
switch(eax){case 0:goto L196761e;case 1:goto L1967579;case 2:goto L196750d;case 3:goto L1967637;case 4:goto L19675fc;case 5:goto L19673f1;case 6:goto L19676ad;case 7:goto L19676a0;case 8:goto L196768c;case 9:goto L19676ad;default:BADJMP(0x1967506,eax);}
L196750d:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(esp,120)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(esp,16);
goto L196766f;
L1967579:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,108)=v_lo64(x0);
ecx=M32(esp,108);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,112);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,108)=esi;
eax=edx;
M32(esp,112)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,116)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L196766f;
L19675fc:;
edx=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L196766f;
L196761e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1967672;
L1967637:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L196766f:;
edx=M32(ebp,12);
L1967672:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19676be;}
L1967680:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19676ad;}
L1967685:;
switch(eax){case 0:goto L19673f1;case 1:goto L19676ad;case 2:goto L19676a0;case 3:goto L196768c;case 4:goto L19676ad;default:BADJMP(0x1967685,eax);}
L196768c:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19673f1;}
L196769e:;
goto L19676be;
L19676a0:;
CP(0x19676a5)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp,12);
ecx=(u8)eax;
goto L19676b6;
L19676ad:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19676b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19673f1;}
L19676be:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19676cf;}
L19676c8:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1967672;
L19676cf:;
edx=M32(esp,24);
L19676d3:;
ebx=0x29b20e0u;
L19676d8:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967865;}
L19676e2:;
esi=M32(edi,16);
M32(esp,40)=esi;
eax=(esi+16);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1967865;}
L19676f4:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1967865;}
L1967704:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
edi=edi+0x28u;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edi;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1967750:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967761;}
L196775c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967774;}
L1967761:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196776f;}
L1967768:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1967750;
L196776f:;
edi=0x29b20e0u;
L1967774:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967852;}
L196777e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967865;}
L1967786:;
goto L1967828;
L196778b:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19677af;}
L1967792:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19677a8;}
L1967797:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19677b8;
L19677a8:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L19677b4;
L19677af:;
eax=M32(ebx,0);
eax=eax+0x10u;
L19677b4:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19677b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967819;}
L19677bc:;
eax=(edx+20);
edi=0x1u;
edx=M32(eax,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
edx=edx+0x578u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(edx,0);
ebx=ebx^edx;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L19677f0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967801;}
L19677fc:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196780f;}
L1967801:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967815;}
L1967808:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19677f0;
L196780f:;
ebx=M32(esp,28);
goto L196781e;
L1967815:;
ebx=M32(esp,28);
L1967819:;
edi=0x29b20e0u;
L196781e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196790d;}
L1967828:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967876;}
L196782e:;
eax=M32(esp,32);
ebx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678f1;}
L1967846:;
edx=M32(esp,24);
ecx=M32(ebp,12);
goto L1967350;
L1967852:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L1967865:;
edx=M32(esp,36);
x0=MV(ebx,0);
MV(edx,0)=x0;
L196786f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1967876:;
eax=M32(ebp,12);
edx=M32(esp,36);
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196788c)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19678a2:;
edx=0x4u;
ecx=ebx;
CP(0x19678ae)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x19678ae);
L19678ae:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x19678b5)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x19678b5);
L19678b5:;
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19678cd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19678cd);
L19678cd:;
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19678e5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19678e5);
L19678e5:;
edx=M32(esp,36);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x19678f1)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19678f1);
L19678f1:;
esi=M32(esp,24);
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x196790d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196790d);
L196790d:;
eax=M32(ebp,12);
edx=ebx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
CP(0x196791c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x196791c);
}
u32 f_1966cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L1966cb0;
L19668c0:;
esi=M32(ecx,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966cb0;}
L19668cc:;
esi=M32(edx,12);
eax=esi;
edi=M32(ecx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966bf5;}
L19668e0:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196695e;}
L19668e5:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966a37;}
L19668ee:;
eax=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L1966916:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966927;}
L1966922:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196693a;}
L1966927:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966935;}
L196692e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966916;
L1966935:;
ebx=0x29b20e0u;
L196693a:;
esi=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966bfe;}
L196694a:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
goto L1966bfe;
L196695e:;
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1966a37;}
L1966978:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196698d;}
L1966980:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(edi+4);
ecx=ecx+M32(edi,20);
ebx=ebx+ecx;
goto L196693a;
L196698d:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966935;}
L196699c:;
M64(esp,76)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,80);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,76);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L1966a00:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966a1b;}
L1966a0c:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966a2e;}
L1966a1b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966a29;}
L1966a22:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966a00;
L1966a29:;
ebx=0x29b20e0u;
L1966a2e:;
edi=M32(esp,16);
goto L196693a;
L1966a37:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966b5b;}
L1966a43:;
switch(eax){case 0:goto L1966b42;case 1:goto L1966ab6;case 2:goto L1966a4a;case 3:goto L1966b5b;case 4:goto L1966b39;case 5:goto L196693a;case 6:goto L1966bd3;case 7:goto L1966bc5;case 8:goto L1966bb1;case 9:goto L1966bd3;case 10:goto L19670a3;case 11:goto L1966ff7;case 12:goto L1966f8b;case 13:goto L19670bc;case 14:goto L196707d;case 15:goto L1966e7a;case 16:goto L196713a;case 17:goto L196712e;case 18:goto L196711a;case 19:goto L196713a;case 20:goto L196761e;case 21:goto L1967579;case 22:goto L196750d;case 23:goto L1967637;case 24:goto L19675fc;case 25:goto L19673f1;case 26:goto L19676ad;case 27:goto L19676a0;case 28:goto L196768c;case 29:goto L19676ad;default:BADJMP(0x1966a43,eax);}
L1966a4a:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(esp,68)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,72);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,68);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
ebx=ebx+M32(edi,0);
edi=M32(esp,16);
goto L1966b93;
L1966ab6:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,84)=v_lo64(x0);
ecx=M32(esp,84);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,88);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,84)=esi;
eax=edx;
M32(esp,88)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,92)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
goto L1966b93;
L1966b39:;
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L1966b7a;
L1966b42:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1966b97;
L1966b5b:;
ecx=M32(edx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1966b7a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
ebx=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L1966b93:;
edx=M32(esp,52);
L1966b97:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966be4;}
L1966ba5:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1966bd3;}
L1966baa:;
switch(eax){case 0:goto L196693a;case 1:goto L1966bd3;case 2:goto L1966bc5;case 3:goto L1966bb1;case 4:goto L1966bd3;case 5:goto L19670a3;case 6:goto L1966ff7;case 7:goto L1966f8b;case 8:goto L19670bc;case 9:goto L196707d;case 10:goto L1966e7a;case 11:goto L196713a;case 12:goto L196712e;case 13:goto L196711a;case 14:goto L196713a;case 15:goto L196761e;case 16:goto L1967579;case 17:goto L196750d;case 18:goto L1967637;case 19:goto L19675fc;case 20:goto L19673f1;case 21:goto L19676ad;case 22:goto L19676a0;case 23:goto L196768c;case 24:goto L19676ad;default:BADJMP(0x1966baa,eax);}
L1966bb1:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196693a;}
L1966bc3:;
goto L1966be4;
L1966bc5:;
CP(0x1966bca)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,52);
ecx=(u8)eax;
goto L1966bdc;
L1966bd3:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1966bdc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196693a;}
L1966be4:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966bf5;}
L1966bee:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1966b97;
L1966bf5:;
esi=M32(esp,24);
ebx=0x29b20e0u;
L1966bfe:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966d92;}
L1966c08:;
edx=M32(edi,16);
eax=(edi+16);
M32(esp,40)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1966d92;}
L1966c1a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1966d92;}
L1966c2a:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
esi=(edi+40);
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edx;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1966c71:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966c82;}
L1966c7d:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966c95;}
L1966c82:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966c90;}
L1966c89:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1966c71;
L1966c90:;
edi=0x29b20e0u;
L1966c95:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966d7f;}
L1966c9f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966d92;}
L1966ca7:;
ebx=M32(esp,24);
goto L1966d58;
L1966cb0:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966cd4;}
L1966cb7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966ccd;}
L1966cbc:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L1966cdd;
L1966ccd:;
eax=M32(ecx,0);
eax=eax+0x8u;
goto L1966cd9;
L1966cd4:;
eax=M32(ecx,0);
eax=eax+0x10u;
L1966cd9:;
ecx=M32(eax,0);
ecx=ecx+eax;
L1966cdd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966d49;}
L1966ce1:;
edx=M32(ebx,20);
eax=(ebx+20);
edx=edx^eax;
esi=(ecx+24);
eax=M32(edx,1400);
edx=edx+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
M32(esp,20)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1966d20:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966d31;}
L1966d2c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966d3f;}
L1966d31:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966d45;}
L1966d38:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1966d20;
L1966d3f:;
edx=M32(esp,52);
goto L1966d4e;
L1966d45:;
edx=M32(esp,52);
L1966d49:;
edi=0x29b20e0u;
L1966d4e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967896;}
L1966d58:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966da2;}
L1966d5e:;
eax=M32(esp,32);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678b5;}
L1966d76:;
edx=M32(esp,52);
goto L19668c0;
L1966d7f:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L1966d92:;
x0=MV(ebx,0);
edx=M32(esp,44);
ebx=M32(esp,24);
MV(edx,0)=x0;
goto L1966dba;
L1966da2:;
eax=M32(esp,52);
ecx=ebx;
edx=M32(esp,44);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1966db7)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1966dba:;
esi=M32(esp,28);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1967307;}
L1966dc9:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1966dda;}
L1966dcd:;
eax=M32(ebx,12);
{u32 a=M32(eax-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967307;}
L1966dda:;
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp,8);
ecx=eax;
M32(esp,44)=eax;
M32(esp,28)=esi;
M32(esp,36)=ecx;
M32(esp,32)=0x0u;

L1966e00:;
edx=M32(ecx,12);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967217;}
L1966e0c:;
edx=M32(esi,12);
eax=edx;
edi=M32(ecx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196715c;}
L1966e20:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1966e9e;}
L1966e25:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1966f78;}
L1966e2e:;
eax=M32(esi,0);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
esi=(edi+24);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L1966e56:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966e67;}
L1966e62:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966e7a;}
L1966e67:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966e75;}
L1966e6e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966e56;
L1966e75:;
ebx=0x29b20e0u;
L1966e7a:;
esi=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967165;}
L1966e8a:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-eax;
ecx=ecx-M32(eax,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esi,52)=ecx;
goto L1967165;
L1966e9e:;
ecx=S_tt(MD(esi,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1966f78;}
L1966eb8:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1966ed2;}
L1966ec0:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L1966e7a;
L1966ed2:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1966e75;}
L1966ee1:;
M64(esp,60)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,64);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,60);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L1966f41:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1966f5c;}
L1966f4d:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966f6f;}
L1966f5c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1966f6a;}
L1966f63:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L1966f41;
L1966f6a:;
ebx=0x29b20e0u;
L1966f6f:;
edi=M32(esp,16);
goto L1966e7a;
L1966f78:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19670bc;}
L1966f84:;
switch(eax){case 0:goto L19670a3;case 1:goto L1966ff7;case 2:goto L1966f8b;case 3:goto L19670bc;case 4:goto L196707d;case 5:goto L1966e7a;case 6:goto L196713a;case 7:goto L196712e;case 8:goto L196711a;case 9:goto L196713a;case 10:goto L196761e;case 11:goto L1967579;case 12:goto L196750d;case 13:goto L1967637;case 14:goto L19675fc;case 15:goto L19673f1;case 16:goto L19676ad;case 17:goto L19676a0;case 18:goto L196768c;case 19:goto L19676ad;default:BADJMP(0x1966f84,eax);}
L1966f8b:;
x0=v_q(M64(esi,0));
ebx=0x1u;
M64(esp,52)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,56);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,52);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(esp,16);
goto L19670f4;
L1966ff7:;
x0=v_q(M64(esi,0));
eax=0;
edx=M32(esi,8);
M64(esp,96)=v_lo64(x0);
ecx=M32(esp,96);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,100);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,96)=esi;
eax=edx;
M32(esp,100)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,104)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L19670f4;
L196707d:;
edx=M32(esp,28);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=M32(edx,0);
edx=edx+0xcu;
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L19670f4;
L19670a3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(esi,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1967100;
L19670bc:;
ecx=M32(esi,0);
ebx=0x1u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(esi,0);
esi=(edi+24);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L19670f4:;
esi=M32(esp,28);

L1967100:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196714b;}
L196710e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196713a;}
L1967113:;
switch(eax){case 0:goto L1966e7a;case 1:goto L196713a;case 2:goto L196712e;case 3:goto L196711a;case 4:goto L196713a;case 5:goto L196761e;case 6:goto L1967579;case 7:goto L196750d;case 8:goto L1967637;case 9:goto L19675fc;case 10:goto L19673f1;case 11:goto L19676ad;case 12:goto L19676a0;case 13:goto L196768c;case 14:goto L19676ad;default:BADJMP(0x1967113,eax);}
L196711a:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1966e7a;}
L196712c:;
goto L196714b;
L196712e:;
edx=esi;
CP(0x1967135)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L1967143;
L196713a:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1967143:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1966e7a;}
L196714b:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196715c;}
L1967155:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1967100;
L196715c:;
esi=M32(esp,24);
ebx=0x29b20e0u;
L1967165:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19672fa;}
L196716f:;
edx=M32(edi,16);
eax=(edi+16);
M32(esp,40)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L19672fa;}
L1967181:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19672fa;}
L1967191:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
esi=(edi+40);
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edx;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L19671d8:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19671e9;}
L19671e4:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19671fc;}
L19671e9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19671f7;}
L19671f0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19671d8;
L19671f7:;
edi=0x29b20e0u;
L19671fc:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19672e7;}
L1967206:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672fa;}
L196720e:;
ebx=M32(esp,24);
goto L19672bc;
L1967217:;
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196723b;}
L196721e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1967234;}
L1967223:;
eax=M32(ebx,20);
ecx=(ebx+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L1967244;
L1967234:;
eax=M32(ecx,0);
eax=eax+0x8u;
goto L1967240;
L196723b:;
eax=M32(ecx,0);
eax=eax+0x10u;
L1967240:;
ecx=M32(eax,0);
ecx=ecx+eax;
L1967244:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672ad;}
L1967248:;
edx=M32(ebx,20);
eax=(ebx+20);
edx=edx^eax;
esi=(ecx+24);
eax=M32(edx,1400);
edx=edx+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
M32(esp,20)=eax;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L1967284:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967295;}
L1967290:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19672a3;}
L1967295:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19672a9;}
L196729c:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1967284;
L19672a3:;
esi=M32(esp,28);
goto L19672b2;
L19672a9:;
esi=M32(esp,28);
L19672ad:;
edi=0x29b20e0u;
L19672b2:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19678e5;}
L19672bc:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673cf;}
L19672c6:;
eax=M32(esp,32);
ecx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678cd;}
L19672de:;
esi=M32(esp,28);
goto L1966e00;
L19672e7:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L19672fa:;
edx=M32(esp,44);
x0=MV(ebx,0);
MV(edx,0)=x0;
L1967304:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
L1967307:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196786f;}
L1967312:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
edx=M32(esp,24);
if(((i8)fr==0)){goto L1967327;}
L196731a:;
eax=M32(edx,12);
{u32 a=M32(eax-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196786f;}
L1967327:;
eax=M32(edx,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,8);
ebx=eax;
M32(esp,36)=eax;
M32(ebp,12)=ecx;
M32(esp,28)=ebx;
M32(esp,32)=0x0u;

L1967350:;
esi=M32(ebx,12);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196778b;}
L196735c:;
esi=M32(ecx,12);
eax=esi;
edi=M32(ebx,0);
M32(esp,16)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19676d3;}
L1967370:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1967415;}
L1967379:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L19674f7;}
L1967382:;
eax=M32(ecx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,20)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(eax+12);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,20);
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);

L19673b0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19673c1;}
L19673bc:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673f1;}
L19673c1:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19673ec;}
L19673c8:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19673b0;
L19673cf:;
edx=M32(esp,28);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,52);
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x19673e4)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1967304;
L19673ec:;
ebx=0x29b20e0u;
L19673f1:;
edx=M32(esp,24);
{u32 a=ebx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19676d8;}
L1967401:;
eax=(edi+24);
ecx=ebx;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(edx,52)=ecx;
goto L19676d8;
L1967415:;
edx=M32(ebp,12);
ecx=S_tt(MD(edx,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L19674fa;}
L1967432:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196744c;}
L196743a:;
ebx=M32(edi,20);
eax=(edi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+0xfffffff0u;
ecx=ecx+eax;
ebx=ebx+ecx;
goto L19673f1;
L196744c:;
eax=M32(edi,24);
eax=eax+0x18u;
eax=eax+edi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19673ec;}
L196745b:;
M64(esp,44)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,48);
ecx=ecx&0x7fffffffu;
ebx=M32(esp,16);
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,44);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
ebx=M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;

L19674c0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19674db;}
L19674cc:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19674ee;}
L19674db:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19674e9;}
L19674e2:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L19674c0;
L19674e9:;
ebx=0x29b20e0u;
L19674ee:;
edi=M32(esp,16);
goto L19673f1;
L19674f7:;
edx=M32(ebp,12);
L19674fa:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1967637;}
L1967506:;
switch(eax){case 0:goto L196761e;case 1:goto L1967579;case 2:goto L196750d;case 3:goto L1967637;case 4:goto L19675fc;case 5:goto L19673f1;case 6:goto L19676ad;case 7:goto L19676a0;case 8:goto L196768c;case 9:goto L19676ad;default:BADJMP(0x1967506,eax);}
L196750d:;
x0=v_q(M64(edx,0));
ebx=0x1u;
M64(esp,120)=v_lo64(x0);
edi=edi+0x18u;
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax*0x5bd1e995u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(esp,16);
goto L196766f;
L1967579:;
x0=v_q(M64(edx,0));
eax=0;
edx=M32(edx,8);
M64(esp,108)=v_lo64(x0);
ecx=M32(esp,108);
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,112);
esi=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=ecx;
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ecx;
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
M32(esp,108)=esi;
eax=edx;
M32(esp,112)=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=(edi+24);
ebx=eax*0x4f9ffb7u;
M32(esp,116)=eax;
eax=esi*0x466f45du;
ebx=ebx^eax;
eax=ecx*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L196766f;
L19675fc:;
edx=M32(edx,0);
esi=(edi+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=edx+0xcu;
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=M32(edx,0);
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
goto L196766f;
L196761e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
eax=(edi+24);
ebx=0x1u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L1967672;
L1967637:;
ecx=M32(edx,0);
esi=(edi+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edx,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=eax*0xc2b2ae35u;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
L196766f:;
edx=M32(ebp,12);
L1967672:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax&0xfu;
{u32 a=eax,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19676be;}
L1967680:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19676ad;}
L1967685:;
switch(eax){case 0:goto L19673f1;case 1:goto L19676ad;case 2:goto L19676a0;case 3:goto L196768c;case 4:goto L19676ad;default:BADJMP(0x1967685,eax);}
L196768c:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19673f1;}
L196769e:;
goto L19676be;
L19676a0:;
CP(0x19676a5)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(ebp,12);
ecx=(u8)eax;
goto L19676b6;
L19676ad:;
eax=M32(ecx,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L19676b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19673f1;}
L19676be:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19676cf;}
L19676c8:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L1967672;
L19676cf:;
edx=M32(esp,24);
L19676d3:;
ebx=0x29b20e0u;
L19676d8:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967865;}
L19676e2:;
esi=M32(edi,16);
M32(esp,40)=esi;
eax=(esi+16);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1967865;}
L19676f4:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1967865;}
L1967704:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
edi=edi+0x28u;
eax=M32(ecx,1400);
ecx=ecx+0x578u;
eax=eax^ecx;
esi=esi+edi;
ecx=M32(esp,40);
edi=0x1u;
M32(esp,20)=eax;
edx=(eax+12);
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,22));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
edx=M32(esp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L1967750:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967761;}
L196775c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967774;}
L1967761:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196776f;}
L1967768:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L1967750;
L196776f:;
edi=0x29b20e0u;
L1967774:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967852;}
L196777e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967865;}
L1967786:;
goto L1967828;
L196778b:;
eax=esi;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19677af;}
L1967792:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19677a8;}
L1967797:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
ecx=M32(eax+esi*4,1496);
goto L19677b8;
L19677a8:;
eax=M32(ebx,0);
eax=eax+0x8u;
goto L19677b4;
L19677af:;
eax=M32(ebx,0);
eax=eax+0x10u;
L19677b4:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19677b8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967819;}
L19677bc:;
eax=(edx+20);
edi=0x1u;
edx=M32(eax,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
edx=edx+0x578u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=M32(edx,0);
ebx=ebx^edx;
eax=M32(ebx,12);
edx=(ebx+12);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);

L19677f0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1967801;}
L19677fc:;
{u32 a=M32(edi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196780f;}
L1967801:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1967815;}
L1967808:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L19677f0;
L196780f:;
ebx=M32(esp,28);
goto L196781e;
L1967815:;
ebx=M32(esp,28);
L1967819:;
edi=0x29b20e0u;
L196781e:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196790d;}
L1967828:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1967876;}
L196782e:;
eax=M32(esp,32);
ebx=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19678f1;}
L1967846:;
edx=M32(esp,24);
ecx=M32(ebp,12);
goto L1967350;
L1967852:;
eax=M32(esp,16);
ecx=M32(esp,40);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L1967865:;
edx=M32(esp,36);
x0=MV(ebx,0);
MV(edx,0)=x0;
L196786f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1967876:;
eax=M32(ebp,12);
edx=M32(esp,36);
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196788c)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1967896:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,40);
ecx=ebx;
CP(0x19678a2)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19678a2);
L19678b5:;
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19678cd)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19678cd);
L19678cd:;
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x19678e5)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x19678e5);
L19678e5:;
edx=M32(esp,36);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x19678f1)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x19678f1);
L19678f1:;
esi=M32(esp,24);
M32(esp,20)=0x3b01a90u;
eax=M32(esp,20);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x196790d)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196790d);
L196790d:;
eax=M32(ebp,12);
edx=ebx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
CP(0x196791c)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x196791c);
}
