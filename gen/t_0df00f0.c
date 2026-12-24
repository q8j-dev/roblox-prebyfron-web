#include "web.h"
u32 f_6f53f0(u32,u32);
u32 f_6f5410(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c8d0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71a260(u32,u32);
u32 f_71e770(u32,u32);
u32 f_73d6f0(u32,u32);
u32 f_73e2e0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f720(u32,u32);
u32 f_802130(u32,u32);
u32 f_8286e0(u32,u32);
u32 f_8287f0(u32,u32);
u32 f_828850(u32,u32);
u32 f_828890(u32,u32);
u32 f_8520e0(u32,u32);
u32 f_852290(u32,u32);
u32 f_923830(u32,u32);
u32 f_c8d600(u32,u32);
u32 f_de12f0(u32,u32);
u32 f_de1960(u32,u32);
u32 f_de24a0(u32,u32);
u32 f_de76d0(u32,u32);
u32 f_de7770(u32,u32);
u32 f_de9f50(u32,u32);
u32 f_dea130(u32,u32);
u32 f_ded260(u32,u32);
u32 f_df0960(u32,u32);
u32 f_df1110(u32,u32);
u32 f_df1160(u32,u32);
u32 f_df15e0(u32,u32);
u32 f_df1670(u32,u32);
u32 f_df16c0(u32,u32);
u32 f_df1790(u32,u32);
u32 f_df1890(u32,u32);
u32 f_df1920(u32,u32);
u32 f_df2b80(u32,u32);
u32 f_df32e0(u32,u32);
u32 f_df4900(u32,u32);
u32 f_df4950(u32,u32);
u32 f_df4a40(u32,u32);
u32 f_df4ae0(u32,u32);
u32 f_df4b20(u32,u32);
u32 f_df4b60(u32,u32);
u32 f_df51f0(u32,u32);
u32 f_df5260(u32,u32);
u32 f_df5370(u32,u32);
u32 f_df5530(u32,u32);
u32 f_df55a0(u32,u32);
u32 f_df5620(u32,u32);
u32 f_df56c0(u32,u32);
u32 f_df57a0(u32,u32);
u32 f_df5970(u32,u32);
u32 f_df6f80(u32,u32);
u32 f_df7580(u32,u32);
u32 f_df7e70(u32,u32);
u32 f_df7fc0(u32,u32);
u32 f_df8250(u32,u32);
u32 f_1c64430(u32,u32);
u32 f_1c645e0(u32,u32);
u32 f_1c646b0(u32,u32);
u32 f_1c64860(u32,u32);
u32 f_1c64f70(u32,u32);
u32 f_1c64fd0(u32,u32);
u32 f_1c6a630(u32,u32);
u32 f_1c6b470(u32,u32);
u32 f_1c6d190(u32,u32);
u32 f_1c91360(u32,u32);
u32 f_1c93420(u32,u32);
u32 f_1c94d40(u32,u32);
u32 f_1c95470(u32,u32);
u32 f_1c95630(u32,u32);
u32 f_1c95730(u32,u32);
u32 f_1c95b10(u32,u32);
u32 f_1c95cd0(u32,u32);
u32 f_1c95d50(u32,u32);
u32 f_1c9a560(u32,u32);
u32 f_1c9a5f0(u32,u32);
u32 f_1c9bbd0(u32,u32);
u32 f_1c9bc80(u32,u32);
u32 f_1c9c0b0(u32,u32);
u32 f_1c9c130(u32,u32);
u32 f_1c9c560(u32,u32);
u32 f_1c9cbb0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1820(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269fcc6(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a04d0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b2159(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_df00f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf00f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x50u;
eax=M32(ebx,8);
x6=MV(0x399a9d0u,0);
x4=MV(ecx,128);
x1=x6;
x1=S_andnps(x1,MV(ecx,112));
x0=MV(eax,0);
eax=M32(ebx,12);
x2=MV(eax,0);
x3=x2;
x2=S_subps(x2,x0);
x3=S_addps(x3,x0);
x2=S_mulps(x2,MV(0x397eeb0u,0));
x3=S_mulps(x3,MV(0x397eeb0u,0));
x7=x2;
x5=x2;
x5=S_shufps(x5,x2,85);
x0=x3;
x1=S_mulps(x1,x5);
x0=S_shufps(x0,x3,0);
MV(ebp-0x30u,0)=x0;
x0=x3;
x7=S_shufps(x7,x2,0);
x0=S_shufps(x0,x3,85);
MV(ebp-0x40u,0)=x0;
x0=x6;
x2=S_shufps(x2,x2,170);
x0=S_andnps(x0,MV(ecx,96));
x0=S_mulps(x0,x7);
MV(ebp-0x20u,0)=x2;
x3=S_shufps(x3,x3,170);
MV(ebp-0x50u,0)=x3;
x1=S_addps(x1,x0);
x3=MV(ecx,192);
x0=x6;
x0=S_andnps(x0,x4);
x0=S_mulps(x0,MV(ebp-0x20u,0));
x1=S_addps(x1,x0);
x0=MV(ebp-0x40u,0);
x0=S_mulps(x0,MV(ecx,112));
MV(ebp-0x10u,0)=x1;
x1=MV(ebp-0x30u,0);
x1=S_mulps(x1,MV(ecx,96));
x2=MV(ebp-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulps(x0,x4);
x4=x6;
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_addps(x1,MV(ecx,144));
x2=S_addps(x2,x1);
x1=MV(ecx,160);
x2=S_cmpps(x2,x0,1);
x0=x6;
x6=S_andnps(x6,x3);
x0=S_andnps(x0,x1);
MV(ebp-0x10u,0)=x2;
x2=MV(ecx,176);
x4=S_andnps(x4,x2);
x0=S_mulps(x0,x7);
x4=S_mulps(x4,x5);
x5=MV(ebp-0x30u,0);
x6=S_mulps(x6,MV(ebp-0x20u,0));
x4=S_addps(x4,x0);
x5=S_mulps(x5,x1);
x0=MV(ebp-0x40u,0);
x0=S_mulps(x0,x2);
x4=S_addps(x4,x6);
x5=S_addps(x5,x0);
x0=MV(ebp-0x50u,0);
x0=S_mulps(x0,x3);
x5=S_addps(x5,x0);
x0=(V){0,0,0,0};
x5=S_addps(x5,MV(ecx,208));
x4=S_addps(x4,x5);
x4=S_cmpps(x4,x0,1);
x4=S_por(x4,MV(ebp-0x10u,0));
eax=S_movmskps(x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_df0250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf0250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x5cu;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
x4=MV(ecx,112);
edx=0x2u;
x3=MV(ecx,128);
esp-=4;M32(esp,0)=esi;
x0=MV(eax,0);
eax=M32(ebp,12);
x7=MV(eax,0);
x5=x7;
x7=S_subps(x7,x0);
x5=S_addps(x5,x0);
x7=S_mulps(x7,MV(0x397eeb0u,0));
x5=S_mulps(x5,MV(0x397eeb0u,0));
x0=x5;
x6=x5;
x0=S_shufps(x0,x5,85);
x4=S_mulps(x4,x0);
MV(esp,64)=x0;
x0=MV(ecx,96);
x6=S_shufps(x6,x5,0);
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x5,170);
MV(esp,80)=x6;
x4=S_addps(x4,x0);
x6=MV(0x399a9d0u,0);
x0=x3;
x0=S_mulps(x0,x5);
x4=S_addps(x4,x0);
x0=x7;
x0=S_shufps(x0,x7,0);
MV(esp,32)=x0;
x0=x7;
x0=S_shufps(x0,x7,85);
MV(esp,16)=x0;
x0=x6;
x0=S_andnps(x0,MV(ecx,112));
x0=S_mulps(x0,MV(esp,16));
x4=S_addps(x4,MV(ecx,144));
x7=S_shufps(x7,x7,170);
MV(esp,48)=x0;
x2=MV(esp,48);
x0=x6;
x0=S_andnps(x0,MV(ecx,96));
x0=S_mulps(x0,MV(esp,32));
x2=S_addps(x2,x0);
x0=x6;
x0=S_andnps(x0,x3);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x0=x2;
x0=S_addps(x0,x4);
x0=S_cmpps(x0,x1,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf03cc;}
Ldf0332:;
x3=MV(ecx,192);
x4=S_subps(x4,x2);
x2=MV(ecx,160);
esi=0x1u;
x0=x2;
x0=S_mulps(x0,MV(esp,80));
x4=S_cmpps(x4,x1,1);
x1=MV(ecx,176);
eax=S_movmskps(x4);
x4=x1;
x4=S_mulps(x4,MV(esp,64));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=esi;}
x4=S_addps(x4,x0);
x0=x3;
x0=S_mulps(x0,x5);
x5=x6;
x5=S_andnps(x5,x1);
x1=(V){0,0,0,0};
x5=S_mulps(x5,MV(esp,16));
x4=S_addps(x4,x0);
x0=x6;
x0=S_andnps(x0,x2);
x6=S_andnps(x6,x3);
x0=S_mulps(x0,MV(esp,32));
x6=S_mulps(x6,x7);
x4=S_addps(x4,MV(ecx,208));
x5=S_addps(x5,x0);
x5=S_addps(x5,x6);
x0=x5;
x0=S_addps(x0,x4);
x0=S_cmpps(x0,x1,1);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf03cc;}
Ldf03b4:;
x4=S_subps(x4,x5);
x4=S_cmpps(x4,x1,1);
ecx=S_movmskps(x4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=esi;}
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldf03cc:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_df03e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf03e0:;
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
edx=M32(ebx,12);
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=MV(edx,0);
edi=ecx;
x2=MV(edx,16);
x5=MV(edx,32);
x1=MV(edx,48);
x7=v_d(M32(eax,12));
x3=x0;
x3=S_unpcklps(x3,x5);
x4=x0;
MV(ebp-0xc0u,0)=x0;
x4=S_unpckhps(x4,x5);
x0=x2;
x5=v_d(M32(eax,4));
x6=x3;
x0=S_unpcklps(x0,x1);
x2=S_unpckhps(x2,x1);
x1=x3;
x1=S_unpckhps(x1,x0);
x6=S_unpcklps(x6,x0);
x0=x4;
MV(ebp-0x50u,0)=x3;
x3=v_d(M32(eax,16));
x0=S_unpcklps(x0,x2);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x1);
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x1);
x1=v_d(M32(eax,20));
MV(ebp-0xd0u,0)=x4;
x4=S_unpckhps(x4,x2);
x2=v_d(M32(eax,8));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x6);
x6=x2;
x0=S_addps(x0,x4);
x6=S_addps(x6,x5);
x7=S_addps(x7,x4);
x4=x3;
x4=S_addps(x4,x2);
x2=x1;
x2=S_addps(x2,x5);
x1=S_addps(x1,x3);
x5=x6;
x5=S_addps(x5,x0);
x6=S_addps(x6,x7);
x3=x2;
x2=S_addps(x2,x7);
x3=S_addps(x3,x0);
MV(ebp-0x40u,0)=x1;
x1=S_addps(x1,x0);
MV(ebp-0x30u,0)=x6;
MV(ebp-0xb0u,0)=x5;
MV(ebp-0x20u,0)=x3;
x3=x4;
x3=S_addps(x3,x0);
x0=MV(ebp-0x20u,0);
x4=S_addps(x4,x7);
x0=S_unpcklps(x0,x1);
MV(ebp-0x10u,0)=x3;
x3=MV(ebp-0x40u,0);
x3=S_addps(x3,x7);
x7=x5;
x7=S_unpcklps(x7,MV(ebp-0x10u,0));
x5=S_unpckhps(x5,MV(ebp-0x10u,0));
x6=x7;
x6=S_unpcklps(x6,x0);
x7=S_unpckhps(x7,x0);
x0=MV(ebp-0x20u,0);
MV(ebp-0x60u,0)=x6;
MV(ebp-0x40u,0)=x7;
x6=MV(ebp-0x40u,0);
ecx=0;
esi=edi;
x0=S_unpckhps(x0,x1);
x7=(V){0,0,0,0};
x1=MV(ebp-0x30u,0);
x5=S_unpcklps(x5,x0);
x0=x2;
x0=S_unpcklps(x0,x3);
x1=S_unpcklps(x1,x4);
MV(ebp-0x70u,0)=x5;
x5=x1;
x2=S_unpckhps(x2,x3);
x5=S_unpcklps(x5,x0);
x1=S_unpckhps(x1,x0);
x0=MV(ebp-0x30u,0);
x0=S_unpckhps(x0,x4);
x0=S_unpcklps(x0,x2);
MV(ebp-0x90u,0)=x5;
MV(ebp-0x80u,0)=x1;
MV(ebp-0xa0u,0)=x0;
Ldf0560:;
x4=MV(esi,0);
x5=x7;
x0=x4;
x2=x4;
x0=S_shufps(x0,x4,255);
x3=x4;
x5=S_subps(x5,x0);
x3=S_shufps(x3,x4,85);
x2=S_shufps(x2,x4,0);
x1=x3;
x3=S_mulps(x3,MV(ebp-0x80u,0));
x0=x2;
x0=S_mulps(x0,MV(ebp-0x60u,0));
x2=S_mulps(x2,MV(ebp-0x90u,0));
x1=S_mulps(x1,x6);
x4=S_shufps(x4,x4,170);
x3=S_addps(x3,x2);
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(ebp-0x70u,0));
x4=S_mulps(x4,MV(ebp-0xa0u,0));
x1=S_addps(x1,x0);
x0=x5;
x3=S_addps(x3,x4);
x0=S_cmpps(x0,x1,2);
x5=S_cmpps(x5,x3,2);
x5=S_por(x5,x0);
eax=S_movmskps(x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf075f;}
Ldf05ce:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x10u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf0560;}
Ldf05d7:;
x0=MV(edx,0);
ecx=0;
x3=MV(ebp-0xb0u,0);
x6=x7;
x6=S_subps(x6,x0);
x1=MV(ebp-0x30u,0);
x0=MV(edx,16);
x1=S_unpcklps(x1,MV(ebp-0x10u,0));
x5=x7;
x5=S_subps(x5,x0);
x2=x3;
x0=MV(edx,32);
x2=S_shufps(x2,x3,85);
x4=x7;
x4=S_subps(x4,x0);
x0=x3;
x0=S_shufps(x0,x3,0);
x0=S_mulps(x0,x6);
x2=S_mulps(x2,x5);
x3=S_shufps(x3,x3,170);
x3=S_mulps(x3,x4);
x2=S_addps(x2,x0);
x0=MV(edx,16);
x2=S_addps(x2,x3);
x3=x1;
x1=S_shufps(x1,MV(ebp-0x20u,0),94);
x3=S_shufps(x3,MV(ebp-0x20u,0),4);
x3=S_mulps(x3,MV(ebp-0xc0u,0));
x1=S_mulps(x1,x0);
x0=MV(ebp-0x30u,0);
x0=S_unpckhps(x0,MV(ebp-0x10u,0));
x0=S_shufps(x0,MV(ebp-0x20u,0),164);
x3=S_addps(x3,x1);
x1=MV(edx,32);
x0=S_mulps(x0,x1);
x1=MV(edx,16);
x3=S_addps(x3,x0);
x1=S_unpcklps(x1,x2);
x0=MV(ebp-0x50u,0);
x0=S_unpcklps(x0,x1);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_unpckhps(x0,x1);
x1=MV(ebp-0xd0u,0);
MV(ebp-0x110u,0)=x0;
x0=MV(edx,16);
edx=(ebp-0x130u);
x0=S_unpckhps(x0,x2);
x2=x6;
x1=S_unpcklps(x1,x0);
MV(ebp-0xf0u,0)=x1;
x1=x5;
x2=S_unpcklps(x2,x4);
x6=S_unpckhps(x6,x4);
x0=x2;
x1=S_unpcklps(x1,x3);
x5=S_unpckhps(x5,x3);
x6=S_unpcklps(x6,x5);
x0=S_unpcklps(x0,x1);
x2=S_unpckhps(x2,x1);
MV(ebp-0xe0u,0)=x6;
x6=MV(edi,240);
MV(ebp-0x120u,0)=x0;
MV(ebp-0x100u,0)=x2;
Ldf06d6:;
x4=MV(edx,0);
x5=x7;
x0=x4;
x3=x4;
x0=S_shufps(x0,x4,255);
x2=x4;
x5=S_subps(x5,x0);
x3=S_shufps(x3,x4,0);
x2=S_shufps(x2,x4,85);
x1=x3;
x1=S_mulps(x1,MV(edi,224));
x0=x2;
x3=S_mulps(x3,MV(edi,272));
x2=S_mulps(x2,MV(edi,288));
x0=S_mulps(x0,x6);
x4=S_shufps(x4,x4,170);
x3=S_addps(x3,x2);
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(edi,256));
x4=S_mulps(x4,MV(edi,304));
x1=S_addps(x1,x0);
x0=x5;
x3=S_addps(x3,x4);
x0=S_cmpps(x0,x1,2);
x5=S_cmpps(x5,x3,2);
x5=S_por(x5,x0);
eax=S_movmskps(x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf075f;}
Ldf0749:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf06d6;}
Ldf0752:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Ldf075f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_df0770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
Ldf0770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
x5=MV(eax,0);
x3=x5;
x6=x5;
x6=S_shufps(x6,x5,85);
x4=x5;
x2=x6;
x3=S_shufps(x3,x5,0);
x2=S_mulps(x2,MV(ecx,112));
x0=x3;
x0=S_mulps(x0,MV(ecx,96));
x6=S_mulps(x6,MV(ecx,176));
x3=S_mulps(x3,MV(ecx,160));
x4=S_shufps(x4,x5,255);
x2=S_addps(x2,x0);
x5=S_shufps(x5,x5,170);
x0=x5;
x5=S_mulps(x5,MV(ecx,192));
x0=S_mulps(x0,MV(ecx,128));
x6=S_addps(x6,x3);
x6=S_addps(x6,x5);
x2=S_addps(x2,x0);
x6=S_addps(x6,MV(ecx,208));
x2=S_addps(x2,MV(ecx,144));
x6=S_addps(x6,x4);
x2=S_addps(x2,x4);
x6=S_cmpps(x6,x1,1);
x2=S_cmpps(x2,x1,1);
x6=S_por(x6,x2);
eax=S_movmskps(x6);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_df0800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf0800:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x6=(V){0,0,0,0};
x7=MV(eax,240);
esi=edi;

Ldf0830:;
x4=MV(esi,0);
x5=x6;
x0=x4;
x3=x4;
x0=S_shufps(x0,x4,255);
x2=x4;
x5=S_subps(x5,x0);
x3=S_shufps(x3,x4,0);
x2=S_shufps(x2,x4,85);
x1=x3;
x1=S_mulps(x1,MV(eax,224));
x0=x2;
x3=S_mulps(x3,MV(eax,272));
x2=S_mulps(x2,MV(eax,288));
x0=S_mulps(x0,x7);
x4=S_shufps(x4,x4,170);
x3=S_addps(x3,x2);
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(eax,256));
x4=S_mulps(x4,MV(eax,304));
x1=S_addps(x1,x0);
x0=x5;
x3=S_addps(x3,x4);
x0=S_cmpps(x0,x1,2);
x5=S_cmpps(x5,x3,2);
x5=S_por(x5,x0);
ecx=S_movmskps(x5);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf0949;}
Ldf08a7:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x10u;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf0830;}
Ldf08b0:;
x7=MV(edi,240);
edx=0;

Ldf08c0:;
x4=MV(eax,0);
x5=x6;
x0=x4;
x3=x4;
x0=S_shufps(x0,x4,255);
x2=x4;
x5=S_subps(x5,x0);
x3=S_shufps(x3,x4,0);
x2=S_shufps(x2,x4,85);
x1=x3;
x1=S_mulps(x1,MV(edi,224));
x0=x2;
x3=S_mulps(x3,MV(edi,272));
x2=S_mulps(x2,MV(edi,288));
x0=S_mulps(x0,x7);
x4=S_shufps(x4,x4,170);
x3=S_addps(x3,x2);
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(edi,256));
x4=S_mulps(x4,MV(edi,304));
x1=S_addps(x1,x0);
x0=x5;
x3=S_addps(x3,x4);
x0=S_cmpps(x0,x1,2);
x5=S_cmpps(x5,x3,2);
x5=S_por(x5,x0);
ecx=S_movmskps(x5);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf0949;}
Ldf0933:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf08c0;}
Ldf093c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
Ldf0949:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_df0960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf0960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,52);
eax=M32(esi,60);
eax=eax+M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fa>=(i32)fb)){eax=ecx;}
M32(esi,52)=eax;
{u32 a=eax,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf09df;}
Ldf0984:;
x0=v_d(eax);
edi=0x64u;
x0=S_cvtdq2pd(x0,x0);
ebx=0;
ecx=esi;
x0=S_mulsd(x0,v_q(M64(0x3990ff0u,0)));
eax=S_tt(v_g(x0));
edi=edi-eax;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf09ab;}
Ldf09a9:;
ecx=M32(esi,0);
Ldf09ab:;
edx=M32(esi,16);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x37d8708u;
CP(0xdf09ba)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf09c9;}
Ldf09c1:;
{u32 a=edi,b=0x17d78400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf09e8;}
Ldf09c9:;
ecx=M32(esi,48);
edx=edi;
SG(ebx);CP(0xdf09d3)g_esp=esp;eax=f_1cc1820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf09e8;}
Ldf09d9:;
M32(esi,56)=edi;
Ldf09dc:;
M32(esi,48)=ebx;
Ldf09df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf09e8:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf09dc;}
Ldf09ee:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(esi,52)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_df0a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf0a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37d8718u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdf0ab0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,4)=0x0u;
if(((i8)fr==0)){goto Ldf0ad7;}
Ldf0ac7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xdf0ad4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf0ad7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_df0af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf0af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x9c0u;
M32(esi,0)=0x37d8718u;
SG(ebx);CP(0xdf0b0a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf0b53;}
Ldf0b11:;
ecx=M32(ebp,8);
M32(esi,4)=eax;
M32(eax,0)=ecx;
M32(esi,8)=0x1u;
Ldf0b20:;
edi=M32(esi,8);
eax=M32(esi,4);
ecx=M32(eax+edi*4-0x4u,0);
edx=(eax+edi*4);
{u32 n=30;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x4u,0);
eax=ecx*0x6c078965u;
eax=eax+edi;
M32(edx,0)=eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,8),b=0x270u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf0b20;}
Ldf0b49:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
Ldf0b53:;
ecx=(ebp-0xcu);
CP(0xdf0b5b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xdf0b69)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdf0b69);
}
u32 f_df0bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf0bc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=0x270u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf0bd6;}
Ldf0bce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdf0bd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
Ldf0bd6:;
eax=M32(esi,4);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ecx=M32(eax+ecx*4,0);
eax=ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx;
eax=eax&0xff3a58adu;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=ecx;
eax=eax&0xffffdf8cu;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_df0c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf0c10:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=0;

Ldf0c20:;
edx=M32(ebx,4);
esi=M32(edi+edx,4);
esi=esi^M32(edi+edx,0);
esi=esi&0x7fffffffu;
esi=esi^M32(edi+edx,0);
eax=esi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x1u;
eax=M32(eax*4+0x37d8744u,0);
eax=eax^M32(edi+edx,1588);
eax=eax^esi;
M32(edi+edx,0)=eax;
edi=edi+0x4u;
{u32 a=edi,b=0x38cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf0c20;}
Ldf0c58:;
esi=0x390u;

Ldf0c60:;
ecx=M32(ebx,4);
edx=M32(esi+ecx,4);
edx=edx^M32(esi+ecx,0);
edx=edx&0x7fffffffu;
edx=edx^M32(esi+ecx,0);
eax=edx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x1u;
eax=M32(eax*4+0x37d8744u,0);
eax=eax^M32(esi+ecx-0x38cu,0);
eax=eax^edx;
M32(esi+ecx,0)=eax;
esi=esi+0x4u;
{u32 a=esi,b=0x9bcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf0c60;}
Ldf0c98:;
edx=M32(ebx,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(edx,2492);
ecx=ecx^M32(edx,0);
ecx=ecx&0x7fffffffu;
ecx=ecx^M32(edx,2492);
eax=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x1u;
eax=M32(eax*4+0x37d8744u,0);
eax=eax^M32(edx,1584);
eax=eax^ecx;
M32(edx,2492)=eax;
M32(ebx,8)=0x0u;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_df0ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldf0ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0xdf0cef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,12);
esp=esp-0x8u;
ecx=M32(ebp,8);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=esi;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,v_q(M64(0x3990b00u,0)));
x1=S_addsd(x1,x0);
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0xdf0d43)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,64)=ST(0);fp_pop();
eax=S_tt(MD(esp,64));
esp=esp+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_df0d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldf0d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;

Ldf0d70:;
eax=M32(esi,0);
esp=esp-0x8u;
ecx=esi;
eax=M32(eax,20);
M32(esp,4)=0x3f800000u;
M32(esp,16)=eax;
M32(esp,0)=0xbf800000u;
{u32 t=M32(esp,16);CP(0xdf0d91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp=esp-0x8u;
MF(esp,20)=(float)ST(0);fp_pop();
ecx=esi;
eax=M32(eax,20);
M32(esp,4)=0x3f800000u;
M32(esp,16)=eax;
M32(esp,0)=0xbf800000u;
{u32 t=M32(esp,16);CP(0xdf0db6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,12));
MF(esp,8)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,8));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
M32(esp,12)=x1[0];
if((da>db)){goto Ldf0d70;}
Ldf0de1:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0xdf0de9)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
x0=S_divss(x0,v_d(M32(esp,12)));
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldf0e0e;}
Ldf0e08:;
x0=S_sqrtsd(x0,x0);
goto Ldf0e13;
Ldf0e0e:;
g_x0=x0;CP(0xdf0e13)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf0e13:;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,4)));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(esp,8)=x1[0];
fp_push((double)MF(esp,8));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_df0e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldf0e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf0e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
MF(esp,12)=(float)ST(0);fp_pop();
x0=S_subss(x0,v_d(M32(esp,12)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldf0e87;}
Ldf0e81:;
x0=S_sqrtsd(x0,x0);
goto Ldf0e8c;
Ldf0e87:;
g_x0=x0;CP(0xdf0e8c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf0e8c:;
eax=M32(esi,0);
ecx=esi;
x0=S_cvtsd2ss(x0,x0);
eax=M32(eax,16);
M32(esp,8)=x0[0];
{u32 t=eax;CP(0xdf0e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=ST(0)*(double)MF(0x3990980u,0);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdf0eb4)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(esp,16));
x1=S_mulss(x1,v_d(M32(esp,8)));
M32(eax,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdf0ed3)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,8)));
M32(eax,0)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldf0f0c;}
Ldf0ef6:;
x0=S_sqrtsd(x0,x0);
eax=M32(ebp,16);
x0=S_cvtsd2ss(x0,x0);
M32(eax,0)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
Ldf0f0c:;
g_x0=x0;CP(0xdf0f11)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
x0=S_cvtsd2ss(x0,x0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_df0f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldf0f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf0f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(ebp,8));
x2=S_addss(x2,x1);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
x1=S_divss(x1,x2);
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xdf0f6a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldf0f9c;}
Ldf0f96:;
x0=S_sqrtsd(x0,x0);
goto Ldf0fa1;
Ldf0f9c:;
g_x0=x0;CP(0xdf0fa1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf0fa1:;
eax=M32(esi,0);
ecx=esi;
x0=S_cvtsd2ss(x0,x0);
eax=M32(eax,16);
M32(esp,8)=x0[0];
{u32 t=eax;CP(0xdf0fb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=ST(0)*(double)MF(0x3990980u,0);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdf0fc9)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(esp,16));
x1=S_mulss(x1,v_d(M32(esp,8)));
M32(eax,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdf0fe8)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
x0=S_cvtsd2ss(x0,x0);
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(esp,4)));
M32(eax,0)=x0[0];
eax=M32(ebp,20);
x0=v_d(M32(esp,8));
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_df1010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ldf1010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);CP(0xdf1023)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esi,0));
x0=S_andps(x0,MV(0x399a940u,0));
M32(esi,0)=x0[0];
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_df1040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Ldf1040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;

Ldf1050:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,16);
{u32 t=eax;CP(0xdf1059)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(0x39905bcu,0);
ecx=edi;
fp_push(1.0);
eax=M32(ebp,8);
ST(1)=ST(1)-ST(0);fp_pop();
MF(eax,0)=(float)ST(0);fp_pop();
eax=M32(edi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf1071)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(0x39905bcu,0);
ecx=edi;
fp_push(1.0);
ST(1)=ST(1)-ST(0);fp_pop();
MF(esi,0)=(float)ST(0);fp_pop();
eax=M32(edi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf1086)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ST(0)=ST(0)*(double)MF(0x39905bcu,0);
fp_push(1.0);
eax=M32(ebp,8);
ST(1)=ST(1)-ST(0);fp_pop();
MF(ebp,16)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp,16));
M32(ebx,0)=x1[0];
x3=v_d(M32(eax,0));
x2=v_d(M32(esi,0));
x0=x3;
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
M32(ebp,16)=x3[0];
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>=db)){goto Ldf1050;}
Ldf10cc:;
x0=x2;
g_x0=x0;CP(0xdf10d4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(ebx,0)));
esi=M32(esp,0);esp+=4;
M32(ebx,0)=x1[0];
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_df1110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf1110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 t=(ecx+88);u32 b=0x2u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ecx,88);
{u32 t=(ecx+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ecx,92);
{u8 a=M8(ecx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,80);
M32(ebp-0xcu,0)=eax;
if((fa==fb)){goto Ldf1148;}
Ldf1130:;
eax=M8(ecx+edx-0x1u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M8(ecx+edx-0x2u,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M16(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf1148:;
eax=M8(ecx+edx-0x2u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=M8(ecx+edx-0x1u,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M16(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_df1160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldf1160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b720u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp,16)=eax;
M32(ebp-0x10u,0)=edi;
esi=(edi+12);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x37d8708u;
M32(edi,0)=0x37d8750u;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(esi,16)=0x8u;
CP(0xdf11b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,8)=0x0u;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
M32(ebp-0x4u,0)=0x1u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,8)=0x1u;
M8(edi,36)=0x0u;
M32(edi,72)=ebx;
M32(edi,76)=eax;
M32(edi,64)=ebx;
M32(edi,68)=eax;
if((fa!=fb)){goto Ldf1232;}
Ldf1226:;
eax=M32(ebp,8);
M8(edi,96)=0x0u;
M32(edi,80)=eax;
goto Ldf124f;
Ldf1232:;
esp-=4;M32(esp,0)=ebx;
M8(edi,96)=0x1u;
SG(ebx);CP(0xdf123c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,80)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xdf124c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf124f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_df1270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf1270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(esi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x37d8750u;
if((fa==fb)){goto Ldf12aa;}
Ldf129f:;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdf12a7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf12aa:;
M32(esi,80)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf12c6;}
Ldf12b9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xdf12c6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf12c6:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,28)=0x0u;
M32(esi,32)=0xfu;
M8(esi,12)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Ldf12f5;}
Ldf12e5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xdf12f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf12f5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_df1390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf1390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf13b8;}
Ldf13ab:;
eax=(edx+esi*8);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf13b8:;
if((fa<=fb)){goto Ldf13ed;}
Ldf13ba:;
eax=M32(edi,8);
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf13d6;}
Ldf13c6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xdf13cf)g_esp=esp;eax=f_df16c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf13d6:;
esi=esi-ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xdf13e4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
M32(edi,4)=eax;
Ldf13ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_df1400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf1400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf14ba;}
Ldf1413:;
edx=M32(ecx,8);
M32(ecx,4)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1492;}
Ldf141d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf1430;}
Ldf1421:;
esp-=4;M32(esp,0)=edi;
M32(ecx,8)=esi;
CP(0xdf142a)g_esp=esp;eax=f_df15e0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldf1430:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf147f;}
Ldf1435:;
x1=v_d(M32(0x39907a8u,0));
eax=(edx*4);
{u32 a=eax,b=0x61a80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1455;}
Ldf144b:;
x1=v_d(M32(0x3990108u,0));
goto Ldf1464;
Ldf1455:;
{u32 a=eax,b=0xfa00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1464;}
Ldf145c:;
x1=v_d(M32(0x39905bcu,0));
Ldf1464:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
eax=eax-edx;
eax=eax+esi;
M32(ecx,8)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf1486;}
Ldf147f:;
M32(ecx,8)=0xau;
Ldf1486:;
esp-=4;M32(esp,0)=edi;
CP(0xdf148c)g_esp=esp;eax=f_df15e0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldf1492:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldf14ba;}
Ldf14a4:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf14ba;}
Ldf14aa:;
{u32 a=esi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf14ba;}
Ldf14af:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=edi;}
esp-=4;M32(esp,0)=esi;
CP(0xdf14ba)g_esp=esp;eax=f_df15e0(ecx,edx);esp+=8;edx=RG(edx);
Ldf14ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_df14c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf14c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf14e5;}
Ldf14d8:;
eax=(edx+esi);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ldf14e5:;
if((fa<=fb)){goto Ldf1514;}
Ldf14e7:;
eax=M32(edi,8);
eax=eax-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf1500;}
Ldf14f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xdf14f9)g_esp=esp;eax=f_df1790(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ldf1500:;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xdf150b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
M32(edi,4)=eax;
Ldf1514:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_df1520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf1520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf15d5;}
Ldf1533:;
edx=M32(ecx,8);
M32(ecx,4)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf15ad;}
Ldf153d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf1550;}
Ldf1541:;
esp-=4;M32(esp,0)=edi;
M32(ecx,8)=esi;
SG(ebx);CP(0xdf154a)g_esp=esp;eax=f_df1670(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldf1550:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf159a;}
Ldf1555:;
x1=v_d(M32(0x39907a8u,0));
{u32 a=edx,b=0x61a80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf156f;}
Ldf1565:;
x1=v_d(M32(0x3990108u,0));
goto Ldf157f;
Ldf156f:;
{u32 a=edx,b=0xfa00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf157f;}
Ldf1577:;
x1=v_d(M32(0x39905bcu,0));
Ldf157f:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
eax=eax-edx;
eax=eax+esi;
M32(ecx,8)=eax;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf15a1;}
Ldf159a:;
M32(ecx,8)=0x20u;
Ldf15a1:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xdf15a7)g_esp=esp;eax=f_df1670(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldf15ad:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldf15d5;}
Ldf15bf:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf15d5;}
Ldf15c5:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf15d5;}
Ldf15ca:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=edi;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xdf15d5)g_esp=esp;eax=f_df1670(ecx,edx);esp+=8;edx=RG(edx);
Ldf15d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_df15e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf15e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
ebx=M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf15fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp,8);
ecx=ebx;
M32(esi,0)=edx;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(esi,8);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(eax+edx);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf165c;}
Ldf1617:;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf1648;}
Ldf161f:;
edi=(esi-0xcu);
Ldf1622:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,12);
ecx=ecx+0x10u;
M32(edx,12)=eax;
edx=edx+0x10u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf1622;}
Ldf1644:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf165c;}
Ldf1648:;
ecx=ecx-edx;

Ldf1650:;
eax=M32(ecx+edx,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf1650;}
Ldf165c:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xdf1662)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_df1670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf1670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
edi=M32(esi,0);
SG(ebx);CP(0xdf1684)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=eax;
esp=esp+0x4u;
ecx=M32(esi,8);
edx=edi;
esi=M32(ebp,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
esi=esi+eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf16ac;}
Ldf169c:;

Ldf16a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf16a0;}
Ldf16ac:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xdf16b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_df16c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf16c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf177e;}
Ldf16d8:;
ecx=M32(esi,8);
eax=0x1fffffffu;
ecx=ecx-M32(esi,0);
ebx=M32(esi,4);
ebx=ebx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf1767;}
Ldf16f7:;
eax=0x1fffffffu;
Ldf16fc:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0xdf1708)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
ecx=edi;
ecx=ecx-ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=(eax+ebx*8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xdf1721)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
eax=M32(esi,4);
ebx=M32(ebp,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0xdf1736)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf174e;}
Ldf173f:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xdf174e)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf174e:;
eax=(ebx+edi*8);
M32(esi,0)=ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;return eax;
Ldf1767:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf1772;}
Ldf176e:;
eax=edi;
goto Ldf16fc;
Ldf1772:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf16fc;}
Ldf1779:;
CP(0xdf177e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdf177e);
Ldf177e:;
CP(0xdf1783)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdf1783);
}
u32 f_df1790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf1790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf1879;}
Ldf17bd:;
ecx=M32(esi,4);
eax=0x7fffffffu;
ecx=ecx-M32(esi,0);
M32(ebp,8)=ecx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,0);
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf17e0;}
Ldf17d9:;
edi=0x7fffffffu;
goto Ldf17e8;
Ldf17e0:;
edi=(edx+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=ebx;}
Ldf17e8:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xdf17ee)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
ecx=ebx;
ecx=ecx-M32(ebp,8);
edx=edx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x10u,0)=eax;
CP(0xdf1804)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
eax=M32(esi,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xdf1815)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x1cu;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1850;}
Ldf1825:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf1840;}
Ldf1831:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf1874;}
Ldf183e:;
ecx=edx;
Ldf1840:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xdf184d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf1850:;
ecx=M32(ebp-0x10u,0);
M32(esi,0)=ecx;
eax=(ecx+ebx);
M32(esi,4)=eax;
eax=(ecx+edi);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldf1874:;
SG(ebx);SG(edi);CP(0xdf1879)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf1879);
Ldf1879:;
CP(0xdf187e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdf187e);
}
u32 f_df1890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ldf1890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e53bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x10u,0)=esi;
CP(0xdf18b9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
M32(ebp-0x4u,0)=0x0u;
CP(0xdf18cb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_df18e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ldf18e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,96);
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xdf18f7)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,48);
eax=eax+M32(edi,60);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xdf1907)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+60),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_df1920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf1920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(ecx,84)=eax;
SG(ebp);CP(0xdf1934)g_esp=esp;eax=f_269fcc6(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf1934);
}
u32 f_df1940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldf1940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=edi;
esi=M32(edx,96);
{u32 b=M32(esi,56),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(esi,88),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,92),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf196e;}
Ldf1967:;
if(((i32)fa>(i32)fb)){goto Ldf198e;}
Ldf1969:;
{u32 a=ecx,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf198e;}
Ldf196e:;
eax=M32(esi,80);
eax=eax+M32(esi,88);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xdf197e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(esi+88);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ldf198e:;
esp-=4;M32(esp,0)=0x37d877cu;
esp-=4;M32(esp,0)=edx;
CP(0xdf1999)g_esp=esp;eax=f_df1920(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf1999);
}
u32 f_df19a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
Ldf19a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b7c6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2bcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=esi;
eax=M32(esi,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf19e1;}
Ldf19ce:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf19e1;}
Ldf19d3:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf19e1;}
Ldf19d8:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf1c74;}
Ldf19e1:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1cc4;}
Ldf19eb:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1d14;}
Ldf19f5:;
eax=M32(ebp,8);
esp=esp-0x8u;
M32(eax,44)=0x1u;
M8(eax,40)=0x0u;
SG(ebx);SG(esi);SG(edi);CP(0xdf1a0b)g_esp=esp;eax=f_1c95630(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1d64;}
Ldf1a19:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x3b86718u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x269eb7bu;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xdf1a31)g_esp=esp;eax=f_26a04d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf1db9;}
Ldf1a3c:;
edi=M32(ebp-0x1cu,0);
ecx=edi;
CP(0xdf1a46)g_esp=esp;eax=f_1c91360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1e1a;}
Ldf1a53:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1abc;}
Ldf1a57:;
eax=M32(ebp,8);
M32(edi,96)=eax;
M32(edi,88)=0xdf18e0u;
M32(edi,376)=0x6e2e70u;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf1abc;}
Ldf1a74:;
eax=M32(edi,80);
M32(edi,92)=0x0u;
esp-=4;M32(esp,0)=0x391a6a8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1a8c;}
Ldf1a87:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xdf1a8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Ldf1ab9;
Ldf1a8c:;
esp-=4;M32(esp,0)=0x391b354u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf1a98)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf1aa1)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x295e7a8u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf1ab0)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf1ab9)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ldf1ab9:;
esp=esp+0x8u;
Ldf1abc:;
esi=M32(ebp-0x24u,0);
eax=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf1c14;}
Ldf1acc:;
switch(eax){case 0:goto Ldf1ad3;case 1:goto Ldf1afa;case 2:goto Ldf1b1c;case 3:goto Ldf1b43;default:BADJMP(0xdf1acc,eax);}
Ldf1ad3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xdf1aec)g_esp=esp;eax=f_1c9a5f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
M32(ebp-0x18u,0)=0x8000000u;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Ldf1b68;
Ldf1afa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xdf1b13)g_esp=esp;eax=f_1c9a5f0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x18u,0)=0x8000000u;
goto Ldf1b63;
Ldf1b1c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xdf1b35)g_esp=esp;eax=f_1c9a5f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
M32(ebp-0x18u,0)=0x80808u;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Ldf1b68;
Ldf1b43:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0xdf1b5c)g_esp=esp;eax=f_1c9a5f0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x18u,0)=0x80808u;
Ldf1b63:;
ecx=(ecx&0xffffff00u)|(u8)(0x8u);
esp=esp+0x1cu;
Ldf1b68:;
M8(ebp-0x14u,0)=(u8)ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1b86;}
Ldf1b6f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1b86;}
Ldf1b73:;
eax=M32(ebp-0x18u,0);
{u32 t=(ebx+8),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebx,148)=eax;
M8(ebx,152)=(u8)ecx;
Ldf1b86:;
edx=ebx;
ecx=edi;
SG(ebx);CP(0xdf1b8f)g_esp=esp;eax=f_1c94d40(ecx,edx);esp+=4;
eax=M32(esi,16);
ecx=0;
edx=0x4u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdf1ba8)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
M32(ebp-0x28u,0)=eax;
esp=esp+0x4u;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf1bcb;}
Ldf1bb5:;
ecx=M32(esi,12);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,4);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf1bb5;}
Ldf1bcb:;
edx=eax;
ecx=edi;
CP(0xdf1bd4)g_esp=esp;eax=f_1c95730(ecx,edx);esp+=4;
edx=ebx;
ecx=edi;
SG(ebx);CP(0xdf1bdd)g_esp=esp;eax=f_1c95470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xdf1bec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edx=(ebp-0x20u);
ecx=(ebp-0x1cu);
CP(0xdf1c01)g_esp=esp;eax=f_1c95b10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf1c14:;
edx=(ebp-0x20u);
ecx=(ebp-0x1cu);
CP(0xdf1c1f)g_esp=esp;eax=f_1c95b10(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x118u);
CP(0xdf1c2f)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8834u;
ecx=(ebp-0x130u);
M32(ebp-0x4u,0)=0xeu;
CP(0xdf1c46)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2c8u);
CP(0xdf1c63)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1c74)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1c74:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x40u);
CP(0xdf1c81)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x148u);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d879cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xdf1c9c)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a8u);
CP(0xdf1cb3)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1cc4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1cc4:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x58u);
CP(0xdf1cd1)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
eax=(ebp-0x160u);
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d87bcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xdf1cec)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x58u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1d8u);
CP(0xdf1d03)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x1d8u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1d14)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1d14:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x70u);
CP(0xdf1d21)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
eax=(ebp-0x178u);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37d87d8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xdf1d3c)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x70u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x208u);
CP(0xdf1d53)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x208u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1d64)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1d64:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x88u);
CP(0xdf1d74)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d87fcu;
ecx=(ebp-0xa0u);
M32(ebp-0x4u,0)=0x8u;
CP(0xdf1d8b)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x238u);
CP(0xdf1da8)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1db9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1db9:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0xb8u);
esi=0x37d8820u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=M32(eax,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
CP(0xdf1dd9)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xd0u);
M32(ebp-0x4u,0)=0xau;
CP(0xdf1dec)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xb8u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x268u);
CP(0xdf1e09)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x268u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1e1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf1e1a:;
edx=(ebp-0x20u);
ecx=(ebp-0x1cu);
CP(0xdf1e25)g_esp=esp;eax=f_1c95b10(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0xe8u);
CP(0xdf1e35)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d87fcu;
ecx=(ebp-0x100u);
M32(ebp-0x4u,0)=0xcu;
CP(0xdf1e4c)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xe8u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x298u);
CP(0xdf1e69)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x298u);
esp-=4;M32(esp,0)=eax;
CP(0xdf1e7a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

TRAP(0xdf1e7c);
}
u32 f_df1e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ldf1e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e53bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=edi;
CP(0xdf1eb9)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+24);
CP(0xdf1ecc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_df1ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf1ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b86eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x32cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(ebp-0x38u,0)=ecx;
SG(ebx);SG(esi);SG(edi);CP(0xdf1f0c)g_esp=esp;eax=f_1c9bbd0(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf21f0;}
Ldf1f1a:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x3b867c8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x269eb7bu;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xdf1f32)g_esp=esp;eax=f_26a04d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2239;}
Ldf1f3d:;
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf1f4b;}
Ldf1f44:;
esi=0;
M32(ebp-0x1cu,0)=esi;
goto Ldf1f88;
Ldf1f4b:;
eax=M32(ebx,604);
esp-=4;M32(esp,0)=0x118u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1f67;}
Ldf1f5a:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0xdf1f5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
M32(ebp-0x1cu,0)=esi;
goto Ldf1f74;
Ldf1f67:;
CP(0xdf1f6c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
esi=eax;
Ldf1f74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1f88;}
Ldf1f78:;
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xdf1f85)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf1f88:;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf229a;}
Ldf1f93:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf1f9b;}
Ldf1f97:;
edi=0;
goto Ldf1fd0;
Ldf1f9b:;
eax=M32(ebx,604);
esp-=4;M32(esp,0)=0x118u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1fb2;}
Ldf1faa:;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0xdf1fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto Ldf1fba;
Ldf1fb2:;
CP(0xdf1fb7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf1fba:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf1fd0;}
Ldf1fc0:;
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xdf1fcd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf1fd0:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf22fe;}
Ldf1fdb:;
edx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=0xdf1940u;
SG(ebx);CP(0xdf1fea)g_esp=esp;eax=f_1c9a560(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=esi;
ecx=ebx;
CP(0xdf1ff6)g_esp=esp;eax=f_1c9bc80(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf203c;}
Ldf1ffa:;
eax=M32(esi,4);
edi=M8(esi,25);
ecx=M8(esi,24);
edx=M32(esi,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=M8(esi,27);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,26);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=ecx;
ecx=ebx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x2cu,0)=edi;
CP(0xdf2034)g_esp=esp;eax=f_1c93420(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp=esp+0x18u;
goto Ldf2048;
Ldf203c:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
Ldf2048:;
esi=M32(ebp-0x38u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,16)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2065;}
Ldf2058:;
{u8 a=M8(ebx,336),b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf2065;}
Ldf2061:;
{u32 t=(ebx+124),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
Ldf2065:;
ecx=ebx;
SG(ebx);CP(0xdf206c)g_esp=esp;eax=f_1c95cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf2078;}
Ldf2071:;
ecx=ebx;
SG(ebx);CP(0xdf2078)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf2078:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2089;}
Ldf207c:;
{u32 a=M32(ebp-0x24u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf2089;}
Ldf2082:;
ecx=ebx;
SG(ebx);CP(0xdf2089)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf2089:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf20a7;}
Ldf208d:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,8);
{u32 b=0x10u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x20u,0)=eax;
if(((i32)fr==0)){goto Ldf20a9;}
Ldf209b:;
ecx=ebx;
SG(ebx);CP(0xdf20a2)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
goto Ldf20a9;
Ldf20a7:;
eax=0;
Ldf20a9:;
{u32 a=M32(ebp-0x24u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf20c7;}
Ldf20af:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf20c7;}
Ldf20b3:;
{u8 a=M8(ebx,336),b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf20c7;}
Ldf20bc:;
{u32 t=(ebx+124),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebx,337)=0x8u;
Ldf20c7:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf212e;}
Ldf20cc:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf20db;}
Ldf20d1:;
{u16 a=M16(ebx,328),b=0x0u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf212e;}
Ldf20db:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf20e8;}
Ldf20e0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf212e;}
Ldf20e4:;
{u32 a=edi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2120;}
Ldf20e8:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2120;}
Ldf20ed:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2112;}
Ldf20f2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2363;}
Ldf20fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2112;}
Ldf20fe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2363;}
Ldf2106:;
M32(esi,8)=0x1u;
eax=(edi+1);
goto Ldf213a;
Ldf2112:;
M32(esi,8)=0x2u;
eax=0x2u;
goto Ldf213a;
Ldf2120:;
M32(esi,8)=0x3u;
eax=0x3u;
goto Ldf213a;
Ldf212e:;
M32(esi,8)=0x4u;
eax=0x4u;
Ldf213a:;
edi=M32(esi,12);
edi=edi*M32(esi,16);
edi=edi*eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xdf214a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf23b8;}
Ldf2158:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2172;}
Ldf215c:;
{u8 a=M8(ebx,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2172;}
Ldf2165:;
{u32 t=(ebx+124),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebp-0x14u,0)=0x7u;
goto Ldf2179;
Ldf2172:;
M32(ebp-0x14u,0)=0x1u;
Ldf2179:;
edx=M32(ebp-0x1cu,0);
ecx=ebx;
SG(ebx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xdf2183)g_esp=esp;eax=f_1c9c0b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
Ldf2186:;
edi=0;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf21b9;}
Ldf218d:;

Ldf2190:;
edx=M32(esi,12);
edx=edx*M32(esi,8);
edx=edx*edi;
edx=edx+M32(esi,4);
M32(ebp-0x40u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf21b0;}
Ldf21a4:;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
SG(ebx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xdf21ad)g_esp=esp;eax=f_1c9c130(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
Ldf21b0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf2190;}
Ldf21b6:;
eax=M32(ebp-0x14u,0);
Ldf21b9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ldf2186;}
Ldf21c1:;
edx=M32(ebp-0x1cu,0);
ecx=ebx;
SG(ebx);CP(0xdf21cb)g_esp=esp;eax=f_1c9c560(ecx,edx);esp+=4;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x28u);
ecx=(ebp-0x18u);
CP(0xdf21da)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf21f0:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x58u);
CP(0xdf21fd)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0x70u);
M32(ebp-0x4u,0)=0x0u;
CP(0xdf2211)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x58u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x190u);
CP(0xdf2228)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2239)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf2239:;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x88u);
esi=0x37d8820u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=M32(eax,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
CP(0xdf2259)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa0u);
M32(ebp-0x4u,0)=0x2u;
CP(0xdf226c)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1c0u);
CP(0xdf2289)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
CP(0xdf229a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf229a:;
esp-=4;M32(esp,0)=0x0u;
edx=0;
ecx=(ebp-0x18u);
CP(0xdf22a6)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xdf22b9)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0xd0u);
M32(ebp-0x4u,0)=0x4u;
CP(0xdf22d0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xb8u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1f0u);
CP(0xdf22ed)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
CP(0xdf22fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf22fe:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x28u);
ecx=(ebp-0x18u);
CP(0xdf230b)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xdf231e)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0x100u);
M32(ebp-0x4u,0)=0x6u;
CP(0xdf2335)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xe8u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x220u);
CP(0xdf2352)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2363)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf2363:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x118u);
CP(0xdf2373)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8880u;
ecx=(ebp-0x130u);
M32(ebp-0x4u,0)=0x8u;
CP(0xdf238a)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x250u);
CP(0xdf23a7)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x250u);
esp-=4;M32(esp,0)=eax;
CP(0xdf23b8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf23b8:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x334u);
SG(ebx);CP(0xdf23c4)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x37d875cu;
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x324u);
CP(0xdf23db)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0xdf23e3)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x37d8754u;
ecx=eax;
CP(0xdf23ef)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x148u);
CP(0xdf23ff)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x160u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x334u);
CP(0xdf2415)g_esp=esp;eax=f_6f53f0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x148u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x280u);
CP(0xdf242c)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x280u);
esp-=4;M32(esp,0)=eax;
CP(0xdf243d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdf243d);
}
u32 f_df2440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf2440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b917u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x29cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0xc4u);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xdf2488)g_esp=esp;eax=f_df1160(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);SG(esi);SG(edi);CP(0xdf2497)g_esp=esp;eax=f_1c9bbd0(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf27d1;}
Ldf24a5:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x3b86858u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x269eb7bu;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xdf24bd)g_esp=esp;eax=f_26a04d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2823;}
Ldf24c8:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf24d6;}
Ldf24cf:;
ebx=0;
M32(ebp-0x20u,0)=ebx;
goto Ldf2513;
Ldf24d6:;
eax=M32(edi,604);
esp-=4;M32(esp,0)=0x118u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf24f2;}
Ldf24e5:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xdf24e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
esp=esp+0x8u;
M32(ebp-0x20u,0)=ebx;
goto Ldf24ff;
Ldf24f2:;
CP(0xdf24f7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
ebx=eax;
Ldf24ff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2513;}
Ldf2503:;
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xdf2510)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf2513:;
M32(ebp-0x3cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2881;}
Ldf251e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2526;}
Ldf2522:;
esi=0;
goto Ldf255b;
Ldf2526:;
eax=M32(edi,604);
esp-=4;M32(esp,0)=0x118u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf253d;}
Ldf2535:;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xdf2538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto Ldf2545;
Ldf253d:;
CP(0xdf2542)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf2545:;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf255b;}
Ldf254b:;
esp-=4;M32(esp,0)=0x118u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xdf2558)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf255b:;
M32(ebp-0x50u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf28e2;}
Ldf2566:;
esp-=4;M32(esp,0)=0xdf1940u;
edx=(ebp-0xc4u);
ecx=edi;
SG(ebx);CP(0xdf2578)g_esp=esp;eax=f_1c9a560(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=ebx;
ecx=edi;
CP(0xdf2584)g_esp=esp;eax=f_1c9bc80(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf25c8;}
Ldf2588:;
eax=M32(ebx,0);
esi=M8(ebx,25);
ecx=M8(ebx,24);
edx=M32(ebx,4);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=eax;
eax=M8(ebx,27);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,26);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x30u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=esi;
CP(0xdf25c3)g_esp=esp;eax=f_1c93420(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto Ldf25d7;
Ldf25c8:;
edx=M32(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
Ldf25d7:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf25e3;}
Ldf25dc:;
ecx=edi;
SG(ebx);CP(0xdf25e3)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf25e3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf25f4;}
Ldf25e7:;
{u32 a=M32(ebp-0x30u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf25f4;}
Ldf25ed:;
ecx=edi;
SG(ebx);CP(0xdf25f4)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf25f4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2609;}
Ldf25f8:;
ebx=M32(ebx,8);
{u32 b=0x10u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto Ldf260b;}
Ldf2600:;
ecx=edi;
SG(ebx);CP(0xdf2607)g_esp=esp;eax=f_1c95d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Ldf260b;
Ldf2609:;
ebx=0;
Ldf260b:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf262b;}
Ldf2613:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf262b;}
Ldf2617:;
{u8 a=M8(edi,336),b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf262b;}
Ldf2620:;
{u32 t=(edi+124),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(edi,337)=0x8u;
Ldf262b:;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf267d;}
Ldf2630:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf263f;}
Ldf2635:;
{u16 a=M16(edi,328),b=0x0u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf267d;}
Ldf263f:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf264c;}
Ldf2644:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf267d;}
Ldf2648:;
{u32 a=esi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2676;}
Ldf264c:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2676;}
Ldf2651:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf266f;}
Ldf2656:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2944;}
Ldf265e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf266f;}
Ldf2662:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2944;}
Ldf266a:;
ecx=(esi+1);
goto Ldf2682;
Ldf266f:;
ecx=0x2u;
goto Ldf2682;
Ldf2676:;
ecx=0x3u;
goto Ldf2682;
Ldf267d:;
ecx=0x4u;
Ldf2682:;
esi=M32(ebp-0x1cu,0);
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=eax;
M32(ebp-0x54u,0)=eax;
ebx=ebx*ecx;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
eax=ebx;
eax=eax*M32(ebp-0x18u,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=eax*esi;
{u32 t=(ebp-0x34u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=eax;
CP(0xdf26c0)g_esp=esp;eax=f_71a260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=ebx*M32(ebp-0x18u,0);
ecx=M32(ebp-0x2cu,0);
eax=M32(ecx,0);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x38u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf26e7;}
Ldf26d3:;
{u8 a=M8(edi,332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf26e7;}
Ldf26dc:;
{u32 t=(edi+124),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=0x7u;
goto Ldf26ec;
Ldf26e7:;
ebx=0x1u;
Ldf26ec:;
edx=M32(ebp-0x20u,0);
ecx=edi;
M32(ebp-0x28u,0)=ebx;
SG(ebx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xdf26f9)g_esp=esp;eax=f_1c9c0b0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;

Ldf2700:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2735;}
Ldf2704:;
esi=M32(ebp-0x4cu,0);
ebx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x38u,0);

Ldf2710:;
M32(ebp-0x58u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2728;}
Ldf2717:;
esp-=4;M32(esp,0)=0x0u;
edx=esi;
ecx=edi;
SG(ebx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xdf2722)g_esp=esp;eax=f_1c9c130(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x38u,0);
esp=esp+0x4u;
Ldf2728:;
esi=esi+eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf2710;}
Ldf272f:;
ebx=M32(ebp-0x28u,0);
esi=M32(ebp-0x1cu,0);
Ldf2735:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
if((fa!=fb)){goto Ldf2700;}
Ldf273d:;
edx=M32(ebp-0x20u,0);
ecx=edi;
SG(ebx);CP(0xdf2747)g_esp=esp;eax=f_1c9c560(ecx,edx);esp+=4;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x14u);
CP(0xdf2756)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0x4u;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
eax=M32(ebp,16);
ecx=M32(ebp-0x24u,0);
M32(eax,0)=esi;
eax=M32(ebp,20);
M32(eax,0)=ecx;
eax=M32(ebp,24);
ecx=M32(ebp-0x54u,0);
M32(eax,0)=ecx;
M32(ebp-0x4u,0)=0xcu;
{u8 a=M8(ebp-0x64u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xc4u,0)=0x37d8750u;
if((fa==fb)){goto Ldf2798;}
Ldf278d:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xdf2795)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf2798:;
ecx=M32(ebp-0xa4u,0);
M32(ebp-0x74u,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf27bd;}
Ldf27aa:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
SG(ebx);SG(edi);CP(0xdf27bd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldf27bd:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf27d1:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0xdcu);
CP(0xdf27e1)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0xf4u);
M8(ebp-0x4u,0)=0x2u;
CP(0xdf27f5)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xdcu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e4u);
CP(0xdf2812)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2823)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf2823:;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x10cu);
esi=0x37d8820u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=M32(eax,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
CP(0xdf2843)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x124u);
M8(ebp-0x4u,0)=0x4u;
CP(0xdf2853)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x214u);
CP(0xdf2870)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2881)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf2881:;
esp-=4;M32(esp,0)=0x0u;
edx=0;
ecx=(ebp-0x14u);
CP(0xdf288d)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x13cu);
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xdf28a0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0x154u);
M8(ebp-0x4u,0)=0x6u;
CP(0xdf28b4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x13cu);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x244u);
CP(0xdf28d1)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x244u);
esp-=4;M32(esp,0)=eax;
CP(0xdf28e2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf28e2:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x3cu);
ecx=(ebp-0x14u);
CP(0xdf28ef)g_esp=esp;eax=f_1c9cbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x16cu);
esp-=4;M32(esp,0)=0x3766da3u;
CP(0xdf2902)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d885cu;
ecx=(ebp-0x184u);
M8(ebp-0x4u,0)=0x8u;
CP(0xdf2916)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x16cu);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x184u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x274u);
CP(0xdf2933)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x274u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2944)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf2944:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x19cu);
CP(0xdf2954)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8880u;
ecx=(ebp-0x1b4u);
M8(ebp-0x4u,0)=0xau;
CP(0xdf2968)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x19cu);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1b4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a4u);
CP(0xdf2985)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x2a4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf2996)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdf2996);
}
u32 f_df29a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf29a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,24);
eax=M32(ecx,20);
M32(ecx,0)=eax;
eax=M32(ecx,24);
M32(ecx,4)=eax;
M32(ecx,28)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_df29c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf29c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,24);
eax=M32(ecx,20);
M32(ecx,0)=eax;
eax=M32(ecx,24);
M32(ecx,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_df29e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf29e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,24);
eax=M32(ecx,24);
eax=eax-M32(ecx,4);
M32(ecx,28)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_df2a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf2a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,24);
M8(eax,36)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_df2a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf2a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,24);
edi=M32(esi,28);
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf2a60;}
Ldf2a27:;
edi=0x1000u;
Ldf2a2c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0xdf2a38)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf2a3b:;
ecx=M32(esi,28);
edx=0;
{u32 t=(esi+32),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-edi;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esi,28)=ecx;
eax=M32(esi,40);
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,36)=(u8)edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ldf2a60:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Ldf2a2c;}
Ldf2a64:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2a7d;}
Ldf2a6a:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x2bu;
eax=M32(ebx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf2a7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf2a7d:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x7bu;
eax=M32(ebx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf2a90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,40);
esp=esp+0x8u;
edi=0x2u;
M8(eax,0)=0xffu;
eax=M32(esi,40);
M8(eax,1)=0xd9u;
goto Ldf2a3b;
}
u32 f_df2ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf2ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=M32(ebx,24);
M32(ebp,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf2b2b;}
Ldf2ac4:;
eax=M32(edx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf2b24;}
Ldf2acb:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

Ldf2ad0:;
esi=M32(ebx,24);
ecx=ecx-eax;
M32(ebp,12)=ecx;
edi=M32(esi,28);
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf2b2e;}
Ldf2ae3:;
edi=0x1000u;
Ldf2ae8:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
CP(0xdf2af4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ldf2af7:;
{u32 t=(esi+32),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=0;
ecx=M32(esi,28);
ecx=ecx-edi;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esi,28)=ecx;
eax=M32(esi,40);
ecx=M32(ebp,12);
M8(esi,36)=(u8)edx;
edx=M32(ebp,8);
M32(esi,0)=eax;
M32(esi,4)=edi;
eax=M32(edx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldf2ad0;}
Ldf2b22:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
Ldf2b24:;
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-ecx;
M32(edx,4)=eax;
Ldf2b2b:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ldf2b2e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Ldf2ae8;}
Ldf2b32:;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2b4b;}
Ldf2b38:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x2bu;
eax=M32(ebx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf2b48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf2b4b:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
M32(eax,20)=0x7bu;
eax=M32(ebx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf2b5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,40);
esp=esp+0x8u;
edi=0x2u;
M8(eax,0)=0xffu;
eax=M32(esi,40);
M8(eax,1)=0xd9u;
goto Ldf2af7;
}
u32 f_df2b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf2b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b93du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2bfe;}
Ldf2ba9:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
M32(ebp-0x30u,0)=0x37d83acu;
M32(ebp-0x2cu,0)=0x0u;
CP(0xdf2bc0)g_esp=esp;eax=f_de12f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xdf2bcf)g_esp=esp;eax=f_de1960(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
SG(ebx);CP(0xdf2bda)g_esp=esp;eax=f_df2b80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=0x37d83acu;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
goto Ldf32c5;
Ldf2bfe:;
eax=M32(ebp,8);
esi=M32(ebp-0x1c0u,0);
esp-=4;M32(esp,0)=0x198u;
esp-=4;M32(esp,0)=0x0u;
M32(eax,44)=0x1u;
M8(eax,40)=0x0u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
CP(0xdf2c25)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(ebp-0x254u);
CP(0xdf2c33)g_esp=esp;eax=f_1c64f70(ecx,0);esp+=4;
ecx=(ebp-0x1ccu);
M32(ebp-0x1ccu,0)=eax;
M32(ebp-0x1c0u,0)=esi;
M8(ebp-0x1bcu,0)=0x0u;
CP(0xdf2c51)g_esp=esp;eax=f_1c6a630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
eax=eax*M32(edi,12);
x0=v_q(M64(0x3990480u,0));
M32(ebp-0x1c4u,0)=0x0u;
M32(ebp-0x1b4u,0)=0x0u;
M32(ebp-0x178u,0)=0x0u;
M32(ebp-0x174u,0)=0x0u;
M32(ebp-0x164u,0)=0x64u;
M32(ebp-0x170u,0)=0x0u;
esi=(eax+100);
M32(ebp-0x160u,0)=0x64u;
esi=(eax+esi*2);
M32(ebp-0x16cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x15cu,0)=0x64u;
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x158u,0)=0x64u;
M32(ebp-0x154u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x150u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M64(ebp-0x19cu,0)=v_lo64(x0);
M32(ebp-0x1b8u,0)=0x64u;
SG(ebx);CP(0xdf2d43)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1b4u,0);
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf2d72;}
Ldf2d55:;
ecx=M32(ebp-0x1c8u,0);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1ccu);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0xdf2d69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(ebp-0x1b4u,0)=eax;
Ldf2d72:;
x0=v_q(M64(0x3990480u,0));
ecx=(ebp-0x1ccu);
M32(eax,24)=esi;
M32(eax,20)=ebx;
M32(eax,8)=0xdf29a0u;
M32(eax,12)=0xdf29c0u;
M32(eax,16)=0xdf29e0u;
eax=M32(edi,12);
M32(ebp-0x1b0u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x1acu,0)=eax;
M32(ebp-0x1a8u,0)=0x3u;
M32(ebp-0x1a4u,0)=0x2u;
M64(ebp-0x19cu,0)=v_lo64(x0);
CP(0xdf2dce)g_esp=esp;eax=f_1c64860(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x2a417a8u;
edx=0;
ecx=(ebp-0x1ccu);
CP(0xdf2de4)g_esp=esp;eax=f_1c646b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x1ccu);
edx=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x2a41680u;
CP(0xdf2e00)g_esp=esp;eax=f_1c646b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0xf4u,0)=0x0u;
{u32 a=M32(ebp-0x1b8u,0),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xfau,0)=0x1u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0x17cu,0)=0x3u;
if((fa==fb)){goto Ldf2e61;}
Ldf2e31:;
eax=M32(ebp-0x1ccu,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1ccu,0);
eax=M32(ebp-0x1b8u,0);
M32(ecx,24)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf2e5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf2e61:;
eax=M32(ebp-0x174u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2e72;}
Ldf2e6b:;
M8(eax,128)=0x0u;
Ldf2e72:;
eax=M32(ebp-0x170u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2e83;}
Ldf2e7c:;
M8(eax,128)=0x0u;
Ldf2e83:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2e94;}
Ldf2e8d:;
M8(eax,128)=0x0u;
Ldf2e94:;
eax=M32(ebp-0x168u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2ea5;}
Ldf2e9e:;
M8(eax,128)=0x0u;
Ldf2ea5:;
eax=M32(ebp-0x154u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2eb6;}
Ldf2eaf:;
M8(eax,273)=0x0u;
Ldf2eb6:;
eax=M32(ebp-0x144u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2ec7;}
Ldf2ec0:;
M8(eax,273)=0x0u;
Ldf2ec7:;
eax=M32(ebp-0x150u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2ed8;}
Ldf2ed1:;
M8(eax,273)=0x0u;
Ldf2ed8:;
eax=M32(ebp-0x140u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2ee9;}
Ldf2ee2:;
M8(eax,273)=0x0u;
Ldf2ee9:;
eax=M32(ebp-0x14cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2efa;}
Ldf2ef3:;
M8(eax,273)=0x0u;
Ldf2efa:;
eax=M32(ebp-0x13cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2f0b;}
Ldf2f04:;
M8(eax,273)=0x0u;
Ldf2f0b:;
eax=M32(ebp-0x148u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2f1c;}
Ldf2f15:;
M8(eax,273)=0x0u;
Ldf2f1c:;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf2f2d;}
Ldf2f26:;
M8(eax,273)=0x0u;
Ldf2f2d:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf2f3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1b4u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xdf2f54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=(ebp-0x1ccu);
CP(0xdf2f62)g_esp=esp;eax=f_1c6d190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x64u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf2f70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1b0u,0);
ecx=0;
edx=0;
M32(ebp-0xd8u,0)=ecx;
esp=esp+0x4u;
{u8 a=M8(ebp-0xfcu,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=(eax+eax*2);
edx=edx+0x65u;
M32(ebp-0x1b8u,0)=edx;
{u32 a=M32(ebp-0x1acu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf30c6;}
Ldf2fa4:;
eax=ecx;
esi=0x1u;
eax=eax*ebx;
eax=eax+M32(edi,4);
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=0x65u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf2fef;}
Ldf2fb9:;
eax=M32(ebp-0x1ccu,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1ccu,0);
eax=M32(ebp-0x1b8u,0);
M32(ecx,24)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf2fe6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xd8u,0);
esp=esp+0x4u;
Ldf2fef:;
{u32 a=ecx,b=M32(ebp-0x1acu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3021;}
Ldf2ff7:;
eax=M32(ebp-0x1ccu,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,20)=0x7eu;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3018)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xd8u,0);
esp=esp+0x8u;
Ldf3021:;
eax=M32(ebp-0x1c4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3057;}
Ldf302b:;
M32(eax,4)=ecx;
ecx=M32(ebp-0x1c4u,0);
eax=M32(ebp-0x1acu,0);
M32(ecx,8)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1c4u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf304e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xd8u,0);
esp=esp+0x4u;
Ldf3057:;
eax=M32(ebp-0x64u,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3075;}
Ldf3060:;
eax=M32(eax,4);
ecx=(ebp-0x1ccu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf306c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xd8u,0);
esp=esp+0x4u;
Ldf3075:;
eax=M32(ebp-0x1acu,0);
eax=eax-ecx;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x60u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf30a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xd8u,0);
esp=esp+0x10u;
ecx=ecx+M32(ebp-0x14u,0);
edx=M32(ebp-0x1b8u,0);
M32(ebp-0xd8u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1acu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf2fa4;}
Ldf30c6:;
{u32 a=edx,b=0x65u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3102;}
Ldf30cb:;
{u32 a=edx,b=0x66u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3102;}
Ldf30d0:;
{u32 a=edx,b=0x67u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf313d;}
Ldf30d5:;
eax=M32(ebp-0x1ccu,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1ccu,0);
eax=M32(ebp-0x1b8u,0);
M32(ecx,24)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,0);
goto Ldf3138;
Ldf3102:;
{u32 a=ecx,b=M32(ebp-0x1acu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf312b;}
Ldf310a:;
eax=M32(ebp-0x1ccu,0);
M32(eax,20)=0x45u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3128)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf312b:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x64u,0);
eax=M32(eax,8);
Ldf3138:;
{u32 t=eax;CP(0xdf313a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf313d:;
eax=M32(ebp-0x64u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3201;}
Ldf314a:;

Ldf3150:;
eax=M32(eax,0);
ecx=(ebp-0x1ccu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf315b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=0;
esp=esp+0x4u;
{u32 a=M32(ebp-0xc0u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldf31e2;}
Ldf3168:;

Ldf3170:;
eax=M32(ebp-0x1c4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf31a0;}
Ldf317a:;
M32(eax,4)=esi;
ecx=M32(ebp-0x1c4u,0);
eax=M32(ebp-0xc0u,0);
M32(ecx,8)=eax;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1c4u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf319d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf31a0:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x58u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf31b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf31d9;}
Ldf31b8:;
eax=M32(ebp-0x1ccu,0);
M32(eax,20)=0x19u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf31d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf31d9:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3170;}
Ldf31e2:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x64u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xdf31f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x64u,0);
esp=esp+0x4u;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3150;}
Ldf3201:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x54u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0xdf3210)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1b4u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0xdf3225)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1c8u,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3272;}
Ldf3232:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,36);
{u32 t=eax;CP(0xdf3240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1c8u,0);
esp=esp+0x8u;
{u8 a=M8(ebp-0x1bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3268;}
Ldf3252:;
M32(ebp-0x1b8u,0)=0xc8u;
M32(ebp-0xc0u,0)=0x0u;
goto Ldf3272;
Ldf3268:;
M32(ebp-0x1b8u,0)=0x64u;
Ldf3272:;
eax=M32(ebp-0x1b4u,0);
esi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf328e;}
Ldf327f:;
eax=(ebp-0x1ccu);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,40);
{u32 t=eax;CP(0xdf328b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
Ldf328e:;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1c8u,0)=0x0u;
M32(ebp-0x1b8u,0)=0x0u;
CP(0xdf32ad)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,48);
edi=M32(ebp-0x1cu,0);
eax=eax+M32(ebx,60);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xdf32be)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(ebx+60),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=edi;
Ldf32c5:;
SG(ebx);CP(0xdf32ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_df32e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Ldf32e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27135b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(esi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xdf3307)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=esi;
CP(0xdf3311)g_esp=esp;eax=f_1c64fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x28u);
CP(0xdf331e)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d88c8u;
ecx=(ebp-0x40u);
M32(ebp-0x4u,0)=0x0u;
CP(0xdf3332)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x70u);
CP(0xdf3346)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3354)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdf3354);
}
u32 f_df3360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf3360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b9b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3a4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ecx;
M32(ecx,8)=0x3u;
ecx=(ebp-0x3acu);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=0x0u;
CP(0xdf339d)g_esp=esp;eax=f_1c64f70(ecx,0);esp+=4;
M32(ebp-0x1e4u,0)=eax;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x19fu;
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=0xdf32e0u;
eax=(ebp-0x1d3u);
esi=M32(ebp-0x1e4u,0);
edi=M32(ebp-0x1d8u,0);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x1e0u,0)=v_lo64(x0);
CP(0xdf33d3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x1e4u,0)=esi;
ecx=(ebp-0x1e4u);
M32(ebp-0x1d8u,0)=edi;
M8(ebp-0x1d4u,0)=0x1u;
CP(0xdf33f4)g_esp=esp;eax=f_1c6a630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xa8u;
eax=(ebp-0x1e4u);
M32(ebp-0x1dcu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e0u,0);
x0=(V){0,0,0,0};
M32(ebp-0x1ccu,0)=0x0u;
MV(ebp-0x154u,0)=x0;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0x138u,0)=0x0u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3484)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4cu,0)=eax;
esp=esp+0xcu;
edx=0x10u;
M32(eax,0)=0x1c66a60u;
ecx=(eax+96);
M32(eax,4)=0x1c663c0u;
M32(eax,8)=0x1c668d0u;
M32(eax,24)=0x1c661e0u;
M32(eax,92)=0x0u;
Ldf34b4:;
M32(ecx-0x44u,0)=0x1c661e0u;
ecx=(ecx+4);
M32(ecx-0x4u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf34b4;}
Ldf34ca:;
M32(eax,28)=0x1c66080u;
M32(eax,84)=0x1c66080u;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x120u,0)=edx;
M32(ebp-0x168u,0)=edx;
M32(ebp-0x64u,0)=edx;
M16(eax,12)=(u16)edx;
M32(eax,20)=edx;
M32(eax,160)=edx;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e0u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf350b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x50u,0)=eax;
esp=esp+0xcu;
M32(eax,0)=0x1c6abe0u;
M32(eax,4)=0x1c6acb0u;
M32(eax,8)=0x1c6aae0u;
M32(eax,12)=0x1c6abc0u;
M16(eax,16)=0x0u;
M8(eax,20)=0x1u;
eax=M32(ebp,8);
M32(ebp-0x1d0u,0)=0xc8u;
{u32 a=M32(eax,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(eax,64);
if(((i32)fa<(i32)fb)){goto Ldf355c;}
Ldf354c:;
if(((i32)fa>(i32)fb)){goto Ldf3f09;}
Ldf3552:;
{u32 a=M32(eax,56),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf3f09;}
Ldf355c:;
edi=M32(eax,80);
eax=M32(ebp-0x1ccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf35ad;}
Ldf3569:;
eax=M32(ebp-0x1e0u,0);
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
{u32 t=eax;CP(0xdf357e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1e0u,0);
esp=esp+0xcu;
esi=eax;
eax=(ebp-0x1e4u);
M32(ebp-0x1ccu,0)=esi;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0xdf35a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,40)=eax;
esp=esp+0xcu;
eax=M32(ebp-0x1ccu,0);
Ldf35ad:;
M32(eax,8)=0xdf2a00u;
M32(eax,12)=0xdf2a10u;
M32(eax,16)=0xdf2ab0u;
M32(eax,20)=0x1c66960u;
M32(eax,24)=0x6e2e70u;
M32(eax,32)=edi;
M32(eax,28)=ebx;
M32(eax,4)=0x0u;
M32(eax,0)=0x0u;
ecx=M32(ebp-0x1d0u,0);
{u32 a=ecx,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf363a;}
Ldf35f1:;
{u32 a=ecx,b=0xc9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf363a;}
Ldf35f9:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3f1e;}
Ldf3628:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3631)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=M32(ebp-0x1d0u,0);
Ldf363a:;
eax=(ecx-0xc8u);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf3e94;}
Ldf3649:;
eax=M8(eax+0xdf400cu,0);
switch(eax){case 0:goto Ldf3657;case 1:goto Ldf3688;case 2:goto Ldf36ea;case 3:goto Ldf36b8;case 4:goto Ldf3e94;default:BADJMP(0xdf3650,eax);}
Ldf3657:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3666)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xdf367b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x1d0u,0)=0xc9u;
Ldf3688:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3696)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf36cb;}
Ldf36a0:;
ecx=(ebp-0x1e4u);
CP(0xdf36ab)g_esp=esp;eax=f_1c64430(ecx,edx);esp+=4;edx=RG(edx);
ecx=0xcau;
M32(ebp-0x1d0u,0)=ecx;
goto Ldf36d1;
Ldf36b8:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf36c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=eax;
Ldf36cb:;
ecx=M32(ebp-0x1d0u,0);
Ldf36d1:;
eax=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf36ea;}
Ldf36d8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf37e0;}
Ldf36e1:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3ecf;}
Ldf36ea:;
{u32 a=ecx,b=0xcau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf383c;}
Ldf36f6:;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e0u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf370b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
M32(ebp-0x60u,0)=eax;
ecx=(ebp-0x1e4u);
M32(eax,0)=0x1c6bec0u;
M32(eax,4)=0x1c6c020u;
M8(eax,8)=0x0u;
CP(0xdf372d)g_esp=esp;eax=f_1c6b470(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebp-0x1a4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3830;}
Ldf373a:;
M32(ebp-0x1d0u,0)=0xcfu;
Ldf3744:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x184u,0);
eax=M32(ebp-0x188u,0);
M32(ebx,16)=ecx;
ecx=ecx*eax;
M32(ebx,12)=eax;
esi=(ecx+ecx*2);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xdf3765)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf3924;}
Ldf3773:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x324u);
SG(ebx);CP(0xdf377f)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0x37d875cu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x314u);
CP(0xdf3796)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0xdf379e)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x37d8754u;
ecx=eax;
CP(0xdf37aa)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x1fcu);
CP(0xdf37ba)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x214u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x324u);
CP(0xdf37d0)g_esp=esp;eax=f_6f53f0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x1fcu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
goto Ldf3f78;
Ldf37e0:;
eax=M32(ebp-0x1e0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3ecf;}
Ldf37ee:;
eax=M32(eax,36);
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf37fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u8 a=M8(ebp-0x1d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3821;}
Ldf3808:;
M32(ebp-0x1d0u,0)=0xc8u;
M32(ebp-0xd8u,0)=0x0u;
goto Ldf3ecf;
Ldf3821:;
M32(ebp-0x1d0u,0)=0x64u;
goto Ldf3ecf;
Ldf3830:;
M32(ebp-0x1d0u,0)=0xcbu;
goto Ldf3848;
Ldf383c:;
{u32 a=ecx,b=0xcbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf38c9;}
Ldf3848:;
eax=M32(ebp-0x50u,0);
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf38bb;}
Ldf3851:;
ecx=M32(ebp-0x1dcu,0);
Ldf3857:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3869;}
Ldf385b:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0xdf3866)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3869:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3877)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3f40;}
Ldf3882:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf38bb;}
Ldf3887:;
ecx=M32(ebp-0x1dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3869;}
Ldf3891:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf389b;}
Ldf3896:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3857;}
Ldf389b:;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ecx,4);
ecx=M32(ebp-0x1dcu,0);
edx=M32(ecx,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf3857;}
Ldf38ae:;
eax=M32(ebp-0xc4u,0);
eax=eax+edx;
M32(ecx,8)=eax;
goto Ldf3851;
Ldf38bb:;
eax=M32(ebp-0x168u,0);
M32(ebp-0x160u,0)=eax;
goto Ldf390c;
Ldf38c9:;
{u32 a=ecx,b=0xccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf390c;}
Ldf38d1:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3f2f;}
Ldf3900:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3909)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf390c:;
ecx=(ebp-0x1e4u);
CP(0xdf3917)g_esp=esp;eax=f_1c645e0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldf3f40;}
Ldf391f:;
goto Ldf3744;
Ldf3924:;
eax=M32(ebp-0x17cu,0);
ecx=eax;
ecx=ecx*M32(ebp-0x188u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x1e0u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,8);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3950)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x16cu,0);
esp=esp+0x10u;
esi=eax;
M32(ebp,8)=esi;
{u32 a=ecx,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf3cc2;}
Ldf396a:;
eax=M32(ebp-0x14u,0);
edi=0;
eax=(eax+eax*2);
M32(ebp-0x30u,0)=eax;

Ldf3980:;
eax=M32(ebp-0x28u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3b9f;}
Ldf398c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3ab1;}
Ldf3995:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3d1b;}
Ldf399e:;
{u32 a=M32(ebp-0x1d0u,0),b=0xcdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf39e5;}
Ldf39aa:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3f95;}
Ldf39d9:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf39e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf39e5:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3a19;}
Ldf39f3:;
eax=M32(ebp-0x1e4u,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,20)=0x7eu;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3a14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto Ldf3a78;
Ldf3a19:;
ecx=M32(ebp-0x1dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3a4f;}
Ldf3a23:;
eax=M32(ebp-0x16cu,0);
M32(ecx,4)=eax;
ecx=M32(ebp-0x1dcu,0);
eax=M32(ebp-0x184u,0);
M32(ecx,8)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1dcu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3a4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3a4f:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3a6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1cu,0);
esp=esp+0x10u;
{u32 t=(ebp-0x16cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
Ldf3a78:;
ecx=M32(ebx,4);
eax=M32(ebx,12);
ecx=ecx+edi;
edx=M32(ebp,8);
esi=(ecx+eax*2);
edx=M32(edx,0);
esi=esi+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf3ca4;}
Ldf3a92:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+4);
M8(ecx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x3u,0));
M8(ecx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x2u,0));
M8(ecx,2)=(u8)eax;
ecx=ecx+0x3u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3a92;}
Ldf3aac:;
goto Ldf3ca4;
Ldf3ab1:;
eax=M32(ebx,4);
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x1d0u,0),b=0xcdu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if((fa==fb)){goto Ldf3b01;}
Ldf3ac6:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3fa6;}
Ldf3af5:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3afe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3b01:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3b38;}
Ldf3b0f:;
eax=M32(ebp-0x1e4u,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,20)=0x7eu;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3b30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto Ldf3ca7;
Ldf3b38:;
ecx=M32(ebp-0x1dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3b6e;}
Ldf3b42:;
eax=M32(ebp-0x16cu,0);
M32(ecx,4)=eax;
ecx=M32(ebp-0x1dcu,0);
eax=M32(ebp-0x184u,0);
M32(ecx,8)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1dcu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3b6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3b6e:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x20u);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3b8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
esp=esp+0x10u;
{u32 t=(ebp-0x16cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ldf3ca7;
Ldf3b9f:;
{u32 a=M32(ebp-0x1d0u,0),b=0xcdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3be6;}
Ldf3bab:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3fb7;}
Ldf3bda:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3be3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3be6:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3c1a;}
Ldf3bf4:;
eax=M32(ebp-0x1e4u,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(eax,20)=0x7eu;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3c15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
goto Ldf3c79;
Ldf3c1a:;
ecx=M32(ebp-0x1dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3c50;}
Ldf3c24:;
eax=M32(ebp-0x16cu,0);
M32(ecx,4)=eax;
ecx=M32(ebp-0x1dcu,0);
eax=M32(ebp-0x184u,0);
M32(ecx,8)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1dcu,0);
eax=M32(eax,0);
{u32 t=eax;CP(0xdf3c4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3c50:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x24u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3c6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x24u,0);
esp=esp+0x10u;
{u32 t=(ebp-0x16cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
Ldf3c79:;
ecx=M32(ebx,4);
eax=M32(ebx,12);
ecx=ecx+edi;
edx=M32(ebp,8);
esi=(ecx+eax*2);
edx=M32(edx,0);
esi=esi+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf3ca4;}
Ldf3c8f:;

Ldf3c90:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+1);
M8(ecx,0)=(u8)eax;
M8(ecx,1)=(u8)eax;
M8(ecx,2)=(u8)eax;
ecx=ecx+0x3u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3c90;}
Ldf3ca4:;
esi=M32(ebp,8);
Ldf3ca7:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+M32(ebp-0x30u,0);
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ldf3980;}
Ldf3cc2:;
eax=M32(ebp-0x1d0u,0);
{u32 a=eax,b=0xcdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3cda;}
Ldf3ccf:;
{u32 a=eax,b=0xceu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3d96;}
Ldf3cda:;
{u8 a=M8(ebp-0x1a4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3d96;}
Ldf3ce7:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldf3d7b;}
Ldf3cf9:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x45u;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3fc8;}
Ldf3d19:;
goto Ldf3d6f;
Ldf3d1b:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x1fcu);
CP(0xdf3d2b)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8920u;
ecx=(ebp-0x214u);
M32(ebp-0x4u,0)=0x7u;
CP(0xdf3d42)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1fcu);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x214u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x274u);
CP(0xdf3d5f)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x274u);
goto Ldf3f8f;
Ldf3d6f:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3d78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3d7b:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x60u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xdf3d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1d0u,0)=0xd2u;
goto Ldf3de8;
Ldf3d96:;
{u32 a=eax,b=0xcfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3da9;}
Ldf3d9d:;
M32(ebp-0x1d0u,0)=0xd2u;
goto Ldf3deb;
Ldf3da9:;
{u32 a=eax,b=0xd2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3deb;}
Ldf3db0:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3fd4;}
Ldf3ddf:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3de8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldf3de8:;
esp=esp+0x4u;
Ldf3deb:;
eax=M32(ebp-0x50u,0);
{u8 a=M8(eax,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf3e0f;}
Ldf3df4:;
eax=M32(eax,0);
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3dff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3e68;}
Ldf3e06:;
eax=M32(ebp-0x50u,0);
{u8 a=M8(eax,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3df4;}
Ldf3e0f:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1ccu,0);
eax=M32(eax,24);
{u32 t=eax;CP(0xdf3e21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x1e0u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3e81;}
Ldf3e2e:;
eax=M32(eax,36);
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3e3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=M8(ebp-0x1d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3e5e;}
Ldf3e48:;
M32(ebp-0x1d0u,0)=0xc8u;
M32(ebp-0xd8u,0)=0x0u;
goto Ldf3e68;
Ldf3e5e:;
M32(ebp-0x1d0u,0)=0x64u;
Ldf3e68:;
eax=M32(ebp-0x1e0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf3e81;}
Ldf3e72:;
eax=M32(eax,40);
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3e7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Ldf3e81:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf3e94:;
eax=M32(ebp-0x1e4u,0);
M32(eax,20)=0x15u;
ecx=M32(ebp-0x1e4u,0);
eax=M32(ebp-0x1d0u,0);
M32(ecx,24)=eax;
eax=M32(ebp-0x1e4u,0);
eax=M32(eax,0);
{u32 a=eax,b=0xdf32e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf3fe5;}
Ldf3ec3:;
ecx=(ebp-0x1e4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xdf3ecc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
Ldf3ecf:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x1fcu);
CP(0xdf3edf)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d88e4u;
ecx=(ebp-0x214u);
M32(ebp-0x4u,0)=0x0u;
CP(0xdf3ef6)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1fcu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x214u);
goto Ldf3f78;
Ldf3f09:;
esp-=4;M32(esp,0)=0x3cdff48u;
eax=(ebp+8);
M32(ebp,8)=0x37d88a4u;
esp-=4;M32(esp,0)=eax;
CP(0xdf3f1e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf3f1e:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3f2a)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3f2a);
Ldf3f2f:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3f3b)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3f3b);
Ldf3f40:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x214u);
CP(0xdf3f50)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8904u;
ecx=(ebp-0x1fcu);
M32(ebp-0x4u,0)=0x2u;
CP(0xdf3f67)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x214u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1fcu);
Ldf3f78:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x244u);
CP(0xdf3f84)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x244u);
Ldf3f8f:;
esp-=4;M32(esp,0)=eax;
CP(0xdf3f95)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ldf3f95:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3fa1)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3fa1);
Ldf3fa6:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3fb2)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3fb2);
Ldf3fb7:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3fc3)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3fc3);
Ldf3fc8:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3fd4)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3fd4);
Ldf3fd4:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3fe0)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3fe0);
Ldf3fe5:;
eax=(ebp-0x1e4u);
esp-=4;M32(esp,0)=eax;
CP(0xdf3ff1)g_esp=esp;eax=f_df32e0(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xdf3ff1);
}
u32 f_df4020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf4020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
M32(ebp-0x4u,0)=ebx;
M32(esi,44)=0x1u;
M8(esi,40)=0x0u;
CP(0xdf4045)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=0x0u;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0xdf405b)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=0x0u;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0xdf4071)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,60);
ecx=M32(esi,48);
M8(ecx+eax,0)=0x2u;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,60);
ecx=M32(esi,52);
eax=eax+0x5u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf409d;}
Ldf408b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf43db;}
Ldf4093:;
eax=eax-ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdf409d)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ldf409d:;
{u32 t=(esi+60),b=0x5u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf40aa)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,48);
eax=eax+M32(esi,60);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf40c6;}
Ldf40b6:;
M8(eax,0)=0x0u;
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,1)=0x0u;
goto Ldf40cb;
Ldf40c6:;
ecx=0;
M16(eax,0)=(u16)ecx;
Ldf40cb:;
{u32 t=(esi+60),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf40d8)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,48);
eax=eax+M32(esi,60);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf40f4;}
Ldf40e4:;
M8(eax,0)=0x0u;
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,1)=0x0u;
goto Ldf40f9;
Ldf40f4:;
ecx=0;
M16(eax,0)=(u16)ecx;
Ldf40f9:;
{u32 t=(esi+60),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(ebx,12);
ecx=eax;
edi=eax;
M32(ebp,8)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf4111)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
ecx=ecx+M32(esi,60);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf4132;}
Ldf411d:;
edx=edi;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,1)=(u8)edx;
goto Ldf4135;
Ldf4132:;
M16(ecx,0)=(u16)edi;
Ldf4135:;
{u32 t=(esi+60),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(ebx,16);
ecx=eax;
edi=eax;
M32(ebp,8)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf414d)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
ecx=ecx+M32(esi,60);
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf416e;}
Ldf4159:;
edx=edi;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,1)=(u8)edx;
goto Ldf4171;
Ldf416e:;
M16(ecx,0)=(u16)edi;
Ldf4171:;
{u32 t=(esi+60),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
eax=M32(ebx,8);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf4195;}
Ldf4184:;
CP(0xdf4189)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,0)=0x18u;
goto Ldf41a9;
Ldf4195:;
CP(0xdf419a)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
edx=M32(ebp,8);
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
M8(ecx+eax,0)=(u8)edx;
Ldf41a9:;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=esi;
{u32 a=M32(ebx,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa>=(i32)fb)){goto Ldf41c7;}
Ldf41b6:;
CP(0xdf41bb)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,0)=0x0u;
goto Ldf41d6;
Ldf41c7:;
CP(0xdf41cc)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
M8(ecx+eax,0)=0x8u;
Ldf41d6:;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,8);
ecx=M32(ebx,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf426b;}
Ldf41e8:;
eax=(ecx-0x1u);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf43ab;}
Ldf41f6:;
ecx=M32(ebx,12);

Ldf4200:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf425e;}
Ldf4206:;
ecx=ecx*eax;
eax=M32(ebx,4);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+edi;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,0));
ecx=esi;
CP(0xdf421a)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0xdf422f)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0xdf4244)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,60);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esi,48);
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp-0x4u,0);
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
ecx=M32(ebx,12);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4206;}
Ldf425e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,8)=eax;
if(!((i32)(fa-fb)<0)){goto Ldf4200;}
Ldf4266:;
goto Ldf43ab;
Ldf426b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf4303;}
Ldf4278:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf43ab;}
Ldf4280:;
eax=M32(ebx,12);
Ldf4283:;
edx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf42f6;}
Ldf428c:;

Ldf4290:;
eax=eax*ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
eax=eax+edx;
edi=(eax+eax*2);
edi=edi+M32(ebx,4);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,2));
CP(0xdf42a7)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
CP(0xdf42bf)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
CP(0xdf42d6)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,60);
ecx=M32(esi,48);
edx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=edx;
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp-0x4u,0);
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp,8);
eax=M32(ebx,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4290;}
Ldf42f6:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if(!((i32)(fa-fb)<0)){goto Ldf4283;}
Ldf42fe:;
goto Ldf43ab;
Ldf4303:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf43ab;}
Ldf430b:;
edx=M32(ebx,12);

Ldf4310:;
eax=0;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf439f;}
Ldf431d:;

Ldf4320:;
edx=edx*ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
edx=edx+eax;
eax=M32(ebx,4);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+edx*4,2));
edi=(eax+edx*4);
CP(0xdf4338)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
CP(0xdf4350)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
CP(0xdf4367)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
eax=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
M8(ecx+eax,0)=(u8)ebx;
ecx=esi;
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,3));
CP(0xdf437f)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,60);
ecx=M32(esi,48);
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
{u32 t=(esi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp,8);
edx=M32(ebx,12);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4320;}
Ldf439f:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if(!((i32)(fa-fb)<0)){goto Ldf4310;}
Ldf43ab:;
esp-=4;M32(esp,0)=0x12u;
ecx=esi;
CP(0xdf43b4)g_esp=esp;eax=f_df0960(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,48);
ecx=ecx+M32(esi,60);
x0=MV(0x37d8968u,0);
edi=M32(esp,0);esp+=4;
MV(ecx,0)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d8978u,0));
M16(ecx,16)=(u16)eax;
{u32 t=(esi+60),b=0x12u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf43db:;
esp-=4;M32(esp,0)=0x3cdff48u;
eax=(ebp+8);
M32(ebp,8)=0x37d8940u;
esp-=4;M32(esp,0)=eax;
CP(0xdf43f0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
fp_com(ST(0),MD(0x3304fa38u,0));fp_pop();
{u32 a=edi;u32 r=a+1;edi=r;}
VMTRAP(0xdf4020,0xb69c);
}
u32 f_df4400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldf4400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273b9f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x24u,0)=ebx;
eax=M32(edi,88);
edx=M32(edi,80);
esi=M32(edi,88);
{u32 b=0x2u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
M8(ebp-0x12u,0)=(u8)eax;
eax=M32(edi,92);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(edi,88)=esi;
M32(ebp-0x30u,0)=eax;
M32(edi,92)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,0));
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x30u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M8(ebp-0x11u,0)=(u8)eax;
M32(edi,88)=esi;
M32(edi,92)=edx;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf446b;}
Ldf4463:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf48ad;}
Ldf446b:;
{u32 b=M32(edi,56),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x5u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x4u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(edi,56),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,88)=esi;
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,60),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(edi,92)=edx;
CP(0xdf4490)g_esp=esp;eax=f_df1110(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
ecx=edi;
M32(ebx,12)=eax;
CP(0xdf449b)g_esp=esp;eax=f_df1110(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
M32(ebx,16)=eax;
eax=M32(edi,88);
ecx=M32(edi,80);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,0));
{u32 t=(edi+88);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u8 a=(u8)ecx,b=0x18u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf44eb;}
Ldf44b5:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf44eb;}
Ldf44ba:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x64u);
CP(0xdf44c7)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d89d0u;
ecx=(ebp-0x4cu);
M32(ebp-0x4u,0)=0x2u;
CP(0xdf44db)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x64u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
goto Ldf48d9;
Ldf44eb:;
eax=0;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+0x3u;
M32(ebx,8)=eax;
eax=M8(ebp-0x12u,0);
edx=(u32)((i32)eax>>31);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(edi+88);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,12);
eax=eax*M32(ebx,16);
eax=eax*M32(ebx,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf451b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,4)=eax;
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf469a;}
Ldf452c:;
edx=M32(ebx,16);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=M32(ebx,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto Ldf45dd;}
Ldf453d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf489a;}
Ldf4545:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf45be;}
Ldf454f:;

Ldf4550:;
eax=M32(ebx,12);
eax=eax*edx;
edx=M32(edi,80);
eax=eax+ecx;
eax=(eax+eax*2);
eax=eax+M32(ebx,4);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,88);
edi=eax;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+eax,0));
eax=M32(ebp,8);
esi=M32(eax,92);
M32(eax,88)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,92)=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+edi,0));
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(eax,88)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,92)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,0));
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(edx,88)=edi;
edi=edx;
edx=M32(ebp-0x30u,0);
M32(edi,92)=esi;
M8(edx,1)=(u8)ecx;
ecx=M32(ebp-0x1cu,0);
M8(edx,2)=(u8)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(ebp-0x24u,0);
M8(edx,0)=(u8)eax;
edx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4550;}
Ldf45be:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if(!((i32)(fa-fb)<0)){goto Ldf4545;}
Ldf45ca:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf45dd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldf489a;}
Ldf45e5:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf467b;}
Ldf45f3:;
ecx=M32(ebx,12);
ecx=ecx*edx;
edx=M32(edi,80);
ecx=ecx+eax;
eax=M32(ebx,4);
eax=(eax+ecx*4);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,88);
edi=eax;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+eax,0));
eax=M32(ebp,8);
esi=M32(eax,92);
M32(eax,88)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,92)=esi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+edi,0));
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(eax,88)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(eax,92)=esi;
eax=M8(edx+edi,0);
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(edx,88)=edi;
edi=edx;
edx=M32(ebp-0x30u,0);
M32(edi,92)=esi;
M8(edx,0)=(u8)eax;
M8(edx,2)=(u8)ebx;
ebx=M32(ebp-0x24u,0);
M8(edx,1)=(u8)ecx;
eax=M32(edi,88);
ecx=M32(edi,80);
eax=M8(ecx+eax,0);
{u32 t=(edi+88);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M8(edx,3)=(u8)eax;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf45f3;}
Ldf467b:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if(!((i32)(fa-fb)<0)){goto Ldf45e5;}
Ldf4687:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf469a:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf489a;}
Ldf46a2:;
eax=M32(ebx,16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)(fa-fb)<0)){goto Ldf489a;}
Ldf46b1:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf488e;}
Ldf46bf:;

Ldf46c0:;
eax=M32(edi,88);
edx=M32(edi,80);
esi=M32(edi,92);
edx=(edx&0xffffff00u)|(u8)(M8(edx+eax,0));
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x28u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(edi,88)=eax;
M32(edi,92)=esi;
eax=M32(ebx,12);
eax=eax*M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x20u,0)=esi;
eax=eax+ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7fu);
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
esi=(u8)ecx;
M32(ebp-0x30u,0)=esi;
eax=(eax+eax*2);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto Ldf480a;}
Ldf4702:;
ecx=M32(edi,80);
edx=M32(ebp-0x28u,0);
{u32 a=M32(ebx,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,80);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edx,0));
M8(ebp-0x12u,0)=(u8)ecx;
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto Ldf4798;}
Ldf471e:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(edi,88)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,92)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+edx,0));
edx=M32(ebp-0x20u,0);
M8(ebp-0x13u,0)=(u8)ecx;
ecx=M32(ebp-0x28u,0);
{u32 b=0x2u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(edi,88)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,92)=edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+ecx,0));
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M8(ebp-0x11u,0)=(u8)ebx;
ebx=M32(ebp-0x24u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,88)=ecx;
M32(edi,92)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf487f;}
Ldf475f:;
{u32 t=(ebp-0x18u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);

Ldf4770:;
ecx=M32(ebx,4);
eax=(eax+3);
M8(eax+ecx-0x3u,0)=(u8)(edx>>8);
ecx=M32(ebx,4);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x13u,0))<<8);
M8(eax+ecx-0x2u,0)=(u8)(edx>>8);
ecx=M32(ebx,4);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
M8(eax+ecx-0x1u,0)=(u8)edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf4770;}
Ldf4793:;
goto Ldf487f;
Ldf4798:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(edi,88)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,92)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+edx,0));
edx=M32(ebp-0x20u,0);
M8(ebp-0x13u,0)=(u8)ecx;
ecx=M32(ebp-0x28u,0);
{u32 b=0x2u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(edi,88)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,92)=edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+ecx,0));
{u32 b=0x2u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M8(ebp-0x11u,0)=(u8)ebx;
ebx=M32(ebp-0x24u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,88)=ecx;
M32(edi,92)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf487f;}
Ldf47d9:;
{u32 t=(ebp-0x18u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
Ldf47e2:;
ecx=M32(ebx,4);
eax=(eax+3);
M8(eax+ecx-0x3u,0)=(u8)(edx>>8);
ecx=M32(ebx,4);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x13u,0))<<8);
M8(eax+ecx-0x2u,0)=(u8)(edx>>8);
ecx=M32(ebx,4);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x11u,0))<<8);
M8(eax+ecx-0x1u,0)=(u8)edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf47e2;}
Ldf4805:;
goto Ldf487f;
Ldf480a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldf487f;}
Ldf4812:;
{u32 t=(ebp-0x18u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
Ldf4815:;
ecx=M32(ebx,4);
ebx=M32(edi,88);
ecx=ecx+eax;
esi=M32(edi,80);
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp,8);
M32(ebp-0x20u,0)=ecx;
ecx=M32(edi,88);
edi=M32(edi,92);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x28u,0)=esi;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esi+ecx,0))<<8);
M32(edx,88)=ebx;
M32(edx,92)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ebx+esi,0));
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esi,88)=ebx;
M32(esi,92)=edi;
esi=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+esi,0));
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esi,88)=ebx;
ebx=M32(ebp-0x24u,0);
M32(esi,92)=edi;
esi=M32(ebp-0x20u,0);
edi=M32(ebp,8);
M8(esi,0)=(u8)ecx;
M8(esi,1)=(u8)edx;
M8(esi,2)=(u8)(ecx>>8);
eax=eax+M32(ebx,8);
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf4815;}
Ldf487f:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf46c0;}
Ldf488b:;
eax=M32(ebp-0x1cu,0);
Ldf488e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(!((i32)(fa-fb)<0)){goto Ldf46b1;}
Ldf489a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Ldf48ad:;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=(ebp-0x4cu);
CP(0xdf48ba)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d8980u;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0x0u;
CP(0xdf48ce)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
Ldf48d9:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x94u);
CP(0xdf48e5)g_esp=esp;eax=f_df1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdff64u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0xdf48f6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xdf48f6);
}
u32 f_df4900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf4900:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf493d;}
Ldf4907:;
x1=v_q(M64(edx,16));

Ldf4910:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldf4941;}
Ldf491b:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf4931;}
Ldf4925:;
x0=v_q(M64(esi,64));
{double a=v_g(x0),b=MD(edx,64);da=a;db=b;}
if((da>db)){goto Ldf4941;}
Ldf4931:;
ecx=(esi+132);
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf4910;}
Ldf493d:;
M32(ecx,0)=edx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Ldf4941:;
M32(ecx,0)=edx;
M32(edx,132)=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_df4950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf4950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x8u,0)=v_lo64(x1);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf497e;}
Ldf4965:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldf4999;}
Ldf496f:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Ldf4990;}
Ldf4975:;
edi=(esi+12);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf4965;}
Ldf497e:;
esp-=4;M32(esp,0)=0x10u;
CP(0xdf4985)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf49f1;}
Ldf498e:;
goto Ldf49cb;
Ldf4990:;
eax=(esi+8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf4999:;
esp-=4;M32(esp,0)=0x10u;
CP(0xdf49a0)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4a15;}
Ldf49a9:;
x0=v_q(M64(ebp-0x8u,0));
M64(eax,0)=v_lo64(x0);
eax=M32(edi,0);
M32(eax,8)=0x0u;
eax=M32(edi,0);
M32(eax,12)=esi;
eax=M32(edi,0);
eax=eax+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf49cb:;
x0=v_q(M64(ebp-0x8u,0));
M64(eax,0)=v_lo64(x0);
eax=M32(edi,0);
M32(eax,8)=0x0u;
eax=M32(edi,0);
M32(eax,12)=0x0u;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
eax=eax+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf49f1:;
esp-=4;M32(esp,0)=0x37d8a40u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf4a02)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf4a0b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf4a15)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf4a15:;
esp-=4;M32(esp,0)=0x37d8a40u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf4a26)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf4a2f)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf4a39)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf4a39);
}
u32 f_df4a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf4a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
x1=x2;
M64(ebp-0x8u,0)=v_lo64(x1);
ebx=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4a85;}
Ldf4a5b:;

Ldf4a60:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf4a71;}
Ldf4a6a:;
eax=0x8u;
goto Ldf4a7c;
Ldf4a71:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Ldf4ab2;}
Ldf4a77:;
eax=0xcu;
Ldf4a7c:;
edi=(eax+esi);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf4a60;}
Ldf4a85:;
esp-=4;M32(esp,0)=0x10u;
CP(0xdf4a8c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4ab9;}
Ldf4a95:;
x0=v_q(M64(ebp-0x8u,0));
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(eax,0)=v_lo64(x0);
eax=M32(edi,0);
M32(eax,8)=0x0u;
eax=M32(edi,0);
M32(eax,12)=0x0u;
Ldf4ab2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf4ab9:;
esp-=4;M32(esp,0)=0x37d8a68u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf4aca)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf4ad3)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf4add)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf4add);
}
u32 f_df4ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Ldf4ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;

Ldf4af0:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4b04;}
Ldf4af7:;
esp-=4;M32(esp,0)=eax;
edx=ebx;
ecx=edi;
CP(0xdf4b01)g_esp=esp;eax=f_df4ae0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
Ldf4b04:;
eax=M32(edi,0);
x0=v_q(M64(esi,0));
M64(ebx+eax*8,0)=v_lo64(x0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esi,12);
M32(edi,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf4af0;}
Ldf4b19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_df4b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf4b20:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4b50;}
Ldf4b29:;
ecx=ecx+0x8u;
CP(0xdf4b31)g_esp=esp;eax=f_df4b20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
ecx=ecx+0xcu;
CP(0xdf4b3b)g_esp=esp;eax=f_df4b20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4b50;}
Ldf4b41:;
esp-=4;M32(esp,0)=eax;
CP(0xdf4b47)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x0u;
Ldf4b50:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_df4b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf4b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=edx;
esi=0;
edx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
ecx=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf4c22;}
Ldf4b89:;
eax=M32(eax,8);
M32(ebp-0x10u,0)=eax;

Ldf4b90:;
edi=M32(eax,0);
ebx=0;
eax=M32(eax,4);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf4c08;}
Ldf4b9e:;
ecx=0x1u;
M32(ebp-0xcu,0)=edi;
esi=(eax+8);

Ldf4bb0:;
eax=(ecx-0x2u);
x1=v_q(M64(esi,0));
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4bba);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x10u,0);
edx=edx+edx;
eax=M32(edi,4);
edi=M32(ebp-0x14u,0);
x0=v_q(M64(eax+edx*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf4bf7;}
Ldf4bd7:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4bda);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x10u,0);
edx=edx+edx;
eax=M32(edi,4);
edi=M32(ebp-0x14u,0);
x0=v_q(M64(eax+edx*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf4bf8;}
Ldf4bf7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
Ldf4bf8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf4bb0;}
Ldf4c02:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x18u,0);
Ldf4c08:;
eax=M32(ebp-0x10u,0);
ecx=ecx+ebx;
eax=eax+0x8u;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto Ldf4b90;}
Ldf4c22:;
eax=ecx*0x88u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4c44;}
Ldf4c2c:;
esp-=4;M32(esp,0)=eax;
CP(0xdf4c32)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x4u,0)=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf51cb;}
Ldf4c42:;
goto Ldf4c49;
Ldf4c44:;
edi=0;
M32(ebp-0x4u,0)=edi;
Ldf4c49:;
eax=M32(ebp,12);
edx=0;
M32(ebp-0xcu,0)=edx;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf51c2;}
Ldf4c59:;

Ldf4c60:;
ecx=M32(eax,8);
eax=M32(ecx+edx*8,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldf4c74;}
Ldf4c6a:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx+edx*8,0)=eax;
goto Ldf51b3;
Ldf4c74:;
ebx=0;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf4d42;}
Ldf4c80:;
M32(ebp-0x14u,0)=edi;
edi=ebx;
M32(ebp-0x10u,0)=ebx;

Ldf4c90:;
eax=M32(ebp-0xcu,0);
edx=M32(ecx+edx*8,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ecx+eax*8,4);
x1=v_q(M64(edi+eax,8));
eax=(edx-0x1u);
eax=eax+esi;
edi=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4cac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ecx+edi*8,4);
edi=M32(ebp-0x10u,0);
edx=edx+edx;
x0=v_q(M64(eax+edx*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf4ceb;}
Ldf4cc8:;
eax=(esi+1);
edi=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4ccf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ecx+edi*8,4);
edi=M32(ebp-0x10u,0);
edx=edx+edx;
x0=v_q(M64(eax+edx*8,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf4d26;}
Ldf4ceb:;
edx=M32(ebp-0xcu,0);
eax=M32(ecx+edx*8,4);
edx=M32(ebp-0x14u,0);
x0=v_q(M64(edi+eax,0));
eax=M32(ebp-0xcu,0);
M64(edx,0)=v_lo64(x0);
eax=M32(ecx+eax*8,4);
ecx=M32(ebp,8);
x0=v_q(M64(edi+eax,8));
M64(edx,8)=v_lo64(x0);
x2=x0;
edx=M32(ebp-0x28u,0);
g_x2=x2;CP(0xdf4d1e)g_esp=esp;eax=f_df4a40(ecx,edx);esp+=4;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x14u),b=0x88u;M32(t,0)=(u32)(M32(t,0)+b);}
Ldf4d26:;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0xcu,0);
edi=edi+0x10u;
M32(ebp-0x10u,0)=edi;
ecx=M32(eax,8);
{u32 a=esi,b=M32(ecx+edx*8,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4c90;}
Ldf4d3f:;
edi=M32(ebp-0x4u,0);
Ldf4d42:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf51ad;}
Ldf4d4f:;
eax=(edi+8);
M32(ebp-0x10u,0)=eax;
Ldf4d55:;
x1=v_q(M64(eax,0));
edx=(ecx+1);
eax=(edx-0x2u);
M32(ebp-0x20u,0)=edx;
eax=eax+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4d65);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Ldf4f5e;}
Ldf4d7d:;
eax=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4d81);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x2=v_q(M64(eax+edi,8));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf4f5e;}
Ldf4d99:;
eax=(edx+1);
esi=0x1u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4da2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto Ldf4dd9;}
Ldf4db6:;
ecx=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(ecx+1);
ecx=ecx*0x88u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4dc3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=MD(ecx+edi,8);da=a;db=b;}
if((da>db)){goto Ldf4db6;}
Ldf4dd9:;
ecx=M32(ebp-0x8u,0);
eax=ecx*0x88u;
ecx=ecx+esi;
eax=eax+edi;
M32(ebp-0x8u,0)=ecx;
edi=0;
M32(ebp-0x1cu,0)=eax;
M32(eax,104)=0x0u;
M32(eax,84)=0x0u;
M32(eax,88)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf4ef8;}
Ldf4e0b:;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
edx=(ecx-0x8u);
ecx=(eax+16);

Ldf4e20:;
x0=v_q(M64(edx,0));
eax=M32(ebp-0x18u,0);
M64(ecx,32)=v_lo64(x0);
x3=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x3);
x2=v_q(M64(eax,0));
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M64(ecx,8)=v_lo64(x2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4e42);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=eax*0x88u;
edx=edx+eax;
eax=(edx+8);
M32(ebp-0x18u,0)=eax;
x0=v_q(M64(edx,0));
M64(ecx,16)=v_lo64(x0);
x1=v_q(M64(eax,0));
M64(ecx,24)=v_lo64(x1);
x1=S_subsd(x1,x2);
x0=v_q(M64(edx,0));
eax=M32(ebp,16);
x0=S_subsd(x0,x3);
M32(ecx,56)=eax;
x0=S_divsd(x0,x1);
M64(ecx,48)=v_lo64(x0);
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,100)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf4eb7;}
Ldf4ea8:;
eax=(esi-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf4eb7;}
Ldf4eaf:;
eax=(ecx+120);
M32(ecx,112)=eax;
goto Ldf4ec3;
Ldf4eb7:;
M32(ecx,112)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf4ecf;}
Ldf4ec3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf4ecf;}
Ldf4ec7:;
eax=(ecx-0x98u);
goto Ldf4ed1;
Ldf4ecf:;
eax=0;
Ldf4ed1:;
M32(ecx,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,116)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
ecx=ecx+0x88u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4e20;}
Ldf4ef8:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x24u,0);
x1=v_q(M64(eax,0));
SG(ebx);g_x1=x1;CP(0xdf4f07)g_esp=esp;eax=f_df4950(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf4f16;}
Ldf4f12:;
M32(esi,0)=edx;
goto Ldf4f5b;
Ldf4f16:;
x1=v_q(M64(edx,16));
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf4f30;}
Ldf4f26:;
M32(esi,0)=edx;
M32(edx,132)=ecx;
goto Ldf4f5b;
Ldf4f30:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf4f50;}
Ldf4f3a:;
x0=v_q(M64(ecx,64));
{double a=v_g(x0),b=MD(edx,64);da=a;db=b;}
if((!(da>db))){goto Ldf4f50;}
Ldf4f46:;
M32(esi,0)=edx;
M32(edx,132)=ecx;
goto Ldf4f5b;
Ldf4f50:;
ecx=ecx+0x84u;
CP(0xdf4f5b)g_esp=esp;eax=f_df4900(ecx,edx);esp+=4;ecx=RG(ecx);
Ldf4f5b:;
edi=M32(ebp-0x4u,0);
Ldf4f5e:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x20u,0);
eax=eax+0x88u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4d55;}
Ldf4f77:;
esi=M32(ebp-0x8u,0);
eax=(edi+8);
M32(ebp-0x10u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=esi;
Ldf4f88:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=eax+0xfffffffeu;
eax=eax+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4f92);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edx;
eax=ecx*0x88u;
x2=v_q(M64(eax+edi,8));
eax=M32(ebp-0x10u,0);
x1=v_q(M64(eax,0));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf5193;}
Ldf4fb3:;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4fb7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Ldf5193;}
Ldf4fcf:;
eax=(ebx-0x1u);
esi=0x1u;
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4fda);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto Ldf5015;}
Ldf4fee:;

Ldf4ff0:;
ecx=edx;
eax=(ebx-0x1u);
eax=eax+ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf4ff9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx*0x88u;
eax=edx*0x88u;
x0=v_q(M64(eax+edi,8));
{double a=v_g(x0),b=MD(ecx+edi,8);da=a;db=b;}
if((da>db)){goto Ldf4ff0;}
Ldf5015:;
ecx=M32(ebp-0x8u,0);
eax=ecx*0x88u;
ecx=ecx+esi;
eax=eax+edi;
M32(ebp-0x8u,0)=ecx;
edi=0;
M32(ebp-0x1cu,0)=eax;
M32(eax,104)=0x0u;
M32(eax,84)=0x0u;
M32(eax,88)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf512d;}
Ldf5047:;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=ecx;
edx=(ecx-0x8u);
ecx=(eax+16);
Ldf5053:;
x0=v_q(M64(edx,0));
eax=M32(ebp-0x20u,0);
M64(ecx,32)=v_lo64(x0);
x3=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x3);
x2=v_q(M64(eax,0));
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M64(ecx,8)=v_lo64(x2);
eax=eax+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xdf5077);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=eax*0x88u;
edx=edx+eax;
eax=(edx+8);
M32(ebp-0x20u,0)=eax;
x0=v_q(M64(edx,0));
M64(ecx,16)=v_lo64(x0);
x1=v_q(M64(eax,0));
M64(ecx,24)=v_lo64(x1);
x1=S_subsd(x1,x2);
x0=v_q(M64(edx,0));
eax=M32(ebp,16);
x0=S_subsd(x0,x3);
M32(ecx,56)=eax;
x0=S_divsd(x0,x1);
M64(ecx,48)=v_lo64(x0);
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,100)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf50ec;}
Ldf50dd:;
eax=(esi-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf50ec;}
Ldf50e4:;
eax=(ecx+120);
M32(ecx,112)=eax;
goto Ldf50f8;
Ldf50ec:;
M32(ecx,112)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf5104;}
Ldf50f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5104;}
Ldf50fc:;
eax=(ecx-0x98u);
goto Ldf5106;
Ldf5104:;
eax=0;
Ldf5106:;
M32(ecx,108)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,116)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
ecx=ecx+0x88u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf5053;}
Ldf512d:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x24u,0);
x1=v_q(M64(eax,0));
SG(ebx);g_x1=x1;CP(0xdf513c)g_esp=esp;eax=f_df4950(ecx,edx);esp+=4;
edx=M32(ebp-0x1cu,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf514b;}
Ldf5147:;
M32(esi,0)=edx;
goto Ldf5190;
Ldf514b:;
x1=v_q(M64(edx,16));
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf5165;}
Ldf515b:;
M32(esi,0)=edx;
M32(edx,132)=ecx;
goto Ldf5190;
Ldf5165:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf5185;}
Ldf516f:;
x0=v_q(M64(ecx,64));
{double a=v_g(x0),b=MD(edx,64);da=a;db=b;}
if((!(da>db))){goto Ldf5185;}
Ldf517b:;
M32(esi,0)=edx;
M32(edx,132)=ecx;
goto Ldf5190;
Ldf5185:;
ecx=ecx+0x84u;
CP(0xdf5190)g_esp=esp;eax=f_df4900(ecx,edx);esp+=4;ecx=RG(ecx);
Ldf5190:;
edi=M32(ebp-0x4u,0);
Ldf5193:;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x10u),b=0x88u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4f88;}
Ldf51a8:;
edx=M32(ebp-0xcu,0);
goto Ldf51b3;
Ldf51ad:;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x8u,0)=ebx;
Ldf51b3:;
eax=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf4c60;}
Ldf51c2:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf51cb:;
esp-=4;M32(esp,0)=0x37d8a80u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf51dc)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf51e5)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf51ef)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf51ef);
}
u32 f_df51f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf51f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5232;}
Ldf51ff:;
x1=v_q(M64(edx,48));
Ldf5204:;
x0=v_q(M64(esi,48));
ebx=esi;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldf5243;}
Ldf5211:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf5227;}
Ldf521b:;
x0=v_q(M64(esi,64));
{double a=v_g(x0),b=MD(edx,64);da=a;db=b;}
if((da>db)){goto Ldf5243;}
Ldf5227:;
ecx=(esi+120);
edi=ebx;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5204;}
Ldf5232:;
M32(ecx,0)=edx;
M32(edx,116)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,120)=0x0u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf5243:;
M32(edx,116)=edi;
eax=M32(ecx,0);
M32(edx,120)=eax;
eax=M32(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,116)=edx;
M32(ecx,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_df5260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf5260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0xcu,0)=v_lo64(x3);
ebx=edx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5294;}
Ldf5278:;
x1=v_q(M64(ebp,12));

Ldf5280:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldf52a6;}
Ldf528b:;
edi=(esi+24);
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5280;}
Ldf5294:;
esp-=4;M32(esp,0)=0x20u;
CP(0xdf529b)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf531a;}
Ldf52a4:;
goto Ldf52e8;
Ldf52a6:;
esp-=4;M32(esp,0)=0x20u;
CP(0xdf52ad)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf533e;}
Ldf52ba:;
x0=v_q(M64(ebp-0xcu,0));
M32(eax,0)=ebx;
ecx=M32(edi,0);
eax=M32(ebp,8);
M32(ecx,4)=eax;
eax=M32(edi,0);
M64(eax,8)=v_lo64(x0);
eax=M32(edi,0);
x0=v_q(M64(ebp,12));
M64(eax,16)=v_lo64(x0);
eax=M32(edi,0);
M32(eax,24)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf52e8:;
x0=v_q(M64(ebp-0xcu,0));
M32(eax,0)=ebx;
ecx=M32(edi,0);
eax=M32(ebp,8);
M32(ecx,4)=eax;
eax=M32(edi,0);
M64(eax,8)=v_lo64(x0);
eax=M32(edi,0);
x0=v_q(M64(ebp,12));
M64(eax,16)=v_lo64(x0);
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,24)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf531a:;
esp-=4;M32(esp,0)=0x37d8a94u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf532b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5334)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf533e)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf533e:;
esp-=4;M32(esp,0)=0x37d8a94u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf534f)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5358)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf5362)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf5362);
}
u32 f_df5370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf5370:;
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
esi=ecx;
M32(ebp-0x8u,0)=edx;
x7=x3;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=M32(esi,0);
M64(ebp-0x10u,0)=v_lo64(x7);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf544d;}
Ldf53a8:;

Ldf53b0:;
x3=v_q(M64(ecx,16));
x1=v_q(M64(edi,56));
{double a=v_g(x1),b=MD(ecx,16);da=a;db=b;}
x6=v_q(M64(ecx,8));
x0=x1;
x5=v_q(M64(edi,48));
x3=S_subsd(x3,x6);
x0=S_subsd(x0,x5);
x4=x3;
x4=S_subsd(x4,x0);
if((da>=db)){goto Ldf5463;}
Ldf53e1:;
x0=v_q(M64(edi,64));
{double a=v_g(x0),b=MD(ecx,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf5463;}
Ldf53f1:;
x1=v_q(M64(0x398f900u,0));
x0=x4;
x0=S_andps(x0,MV(0x399a950u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>=db)){goto Ldf5463;}
Ldf5409:;
x5=S_subsd(x5,x6);
edx=M32(ecx,0);
ecx=M32(ebp-0x8u,0);
esp=esp-0x8u;
x5=S_divsd(x5,x4);
x3=S_mulsd(x3,x5);
x0=x5;
x0=S_mulsd(x0,x7);
x3=S_addsd(x3,x6);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
g_x3=x3;CP(0xdf5433)g_esp=esp;eax=f_df5260(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esi,0);
esp=esp+0xcu;
x7=v_q(M64(ebp-0x10u,0));
esi=esi+0x20u;
ecx=M32(esi,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf53b0;}
Ldf544d:;
esp-=4;M32(esp,0)=0x28u;
CP(0xdf5454)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf54e6;}
Ldf5461:;
goto Ldf54ae;
Ldf5463:;
esp-=4;M32(esp,0)=0x28u;
CP(0xdf546a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf550a;}
Ldf5477:;
M32(eax,0)=edi;
eax=M32(esi,0);
x0=v_q(M64(edi,48));
ecx=M32(ebp-0x4u,0);
M64(eax,8)=v_lo64(x0);
eax=M32(esi,0);
x0=v_q(M64(edi,56));
M64(eax,16)=v_lo64(x0);
eax=M32(esi,0);
x0=v_q(M64(edi,64));
M64(eax,24)=v_lo64(x0);
eax=M32(esi,0);
M32(eax,32)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf54ae:;
M32(eax,0)=edi;
eax=M32(esi,0);
x0=v_q(M64(edi,48));
M64(eax,8)=v_lo64(x0);
eax=M32(esi,0);
x0=v_q(M64(edi,56));
M64(eax,16)=v_lo64(x0);
eax=M32(esi,0);
x0=v_q(M64(edi,64));
edi=M32(esp,0);esp+=4;
M64(eax,24)=v_lo64(x0);
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(eax,32)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf54e6:;
esp-=4;M32(esp,0)=0x37d8aa4u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf54f7)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5500)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf550a)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf550a:;
esp-=4;M32(esp,0)=0x37d8aa4u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf551b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5524)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf552e)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf552e);
}
u32 f_df5530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf5530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x18u;
M64(ebp-0x10u,0)=v_lo64(x2);
esi=ecx;
M64(ebp-0x8u,0)=v_lo64(x1);
CP(0xdf554a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5577;}
Ldf5553:;
x0=v_q(M64(ebp-0x8u,0));
ecx=M32(esi,20);
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M64(edx,8)=v_lo64(x0);
eax=M32(ecx,8);
M32(edx,16)=eax;
M32(ecx,8)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldf5577:;
esp-=4;M32(esp,0)=0x37d8ab4u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf5588)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5591)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf559b)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf559b);
}
u32 f_df55a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf55a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x18u;
M64(ebp-0x10u,0)=v_lo64(x2);
esi=ecx;
M64(ebp-0x8u,0)=v_lo64(x1);
CP(0xdf55ba)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf55f1;}
Ldf55c3:;
eax=M32(esi,20);
x0=v_q(M64(ebp-0x8u,0));
M64(edx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M64(edx,8)=v_lo64(x0);
M32(edx,16)=0x0u;
eax=M32(eax,12);
M32(eax,16)=edx;
eax=M32(esi,20);
esi=M32(esp,0);esp+=4;
M32(eax,12)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldf55f1:;
esp-=4;M32(esp,0)=0x37d8ab4u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf5602)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf560b)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf5615)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf5615);
}
u32 f_df5620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ldf5620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x10u,0)=v_lo64(x3);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x18u;
M64(ebp-0x8u,0)=v_lo64(x2);
edi=edx;
ebx=M32(esi,0);
CP(0xdf5640)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5698;}
Ldf5649:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf5650)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5660;}
Ldf5659:;
esp-=4;M32(esp,0)=0x37d8ab4u;
goto Ldf569d;
Ldf5660:;
eax=M32(esi,0);
x0=v_q(M64(ebp-0x8u,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M64(ecx,8)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(eax,20)=eax;
M32(eax,0)=0x1u;
M32(eax,16)=ebx;
M32(eax,8)=ecx;
M32(eax,12)=ecx;
M32(edi,108)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldf5698:;
esp-=4;M32(esp,0)=0x37d8accu;
Ldf569d:;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf56a9)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf56b2)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf56bc)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf56bc);
}
u32 f_df56c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf56c0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf56e3;}
Ldf56ce:;
esp-=4;M32(esp,0)=eax;
CP(0xdf56d4)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5776;}
Ldf56e1:;
goto Ldf56e5;
Ldf56e3:;
ebx=0;
Ldf56e5:;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5770;}
Ldf56ef:;
esi=M32(esi,8);
eax=(ebx+16);
x4=v_q(M64(0x3990e70u,0));
x5=MV(0x399d9f0u,0);
Ldf5704:;
edx=M32(esi,0);
x3=x4;
M64(eax-0x10u,0)=v_lo64(x4);
M64(eax-0x8u,0)=v_lo64(x4);
MV(eax,0)=x5;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5765;}
Ldf571a:;
ecx=M32(esi,4);

Ldf5720:;
x1=v_q(M64(ecx,0));
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto Ldf5732;}
Ldf572a:;
x3=x1;
M64(eax-0x10u,0)=v_lo64(x1);
Ldf5732:;
x2=v_q(M64(ecx,8));
x0=v_q(M64(eax-0x8u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto Ldf5747;}
Ldf5742:;
M64(eax-0x8u,0)=v_lo64(x2);
Ldf5747:;
{double a=v_g(x1),b=MD(eax,0);da=a;db=b;}
if((!(da>db))){goto Ldf5751;}
Ldf574d:;
M64(eax,0)=v_lo64(x1);
Ldf5751:;
{double a=v_g(x2),b=MD(eax,8);da=a;db=b;}
if((!(da>db))){goto Ldf575d;}
Ldf5758:;
M64(eax,8)=v_lo64(x2);
Ldf575d:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5720;}
Ldf5765:;
esi=esi+0x8u;
eax=eax+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5704;}
Ldf5770:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf5776:;
esp-=4;M32(esp,0)=0x37d8ae4u;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf5787)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5790)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf579a)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf579a);
}
u32 f_df57a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf57a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=edi;
CP(0xdf57b8)g_esp=esp;eax=f_df56c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
M32(ebp-0x1cu,0)=eax;
CP(0xdf57c2)g_esp=esp;eax=f_df56c0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
ecx=eax;
esi=esi*M32(ebx,0);
M32(ebp-0x14u,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf57e9;}
Ldf57d3:;
esp-=4;M32(esp,0)=esi;
CP(0xdf57d9)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf594a;}
Ldf57e7:;
goto Ldf57f2;
Ldf57e9:;
M32(ebp-0xcu,0)=0x0u;
goto Ldf57f5;
Ldf57f2:;
ecx=M32(ebp-0x14u,0);
Ldf57f5:;
ebx=0;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf5887;}
Ldf57ff:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
edx=edx+0x18u;
M32(ebp-0x18u,0)=edx;
eax=M32(eax,0);

Ldf5810:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5876;}
Ldf5816:;
x1=v_q(M64(edx-0x8u,0));
ecx=ecx+0x8u;

Ldf5820:;
x0=v_q(M64(ecx-0x8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto Ldf5854;}
Ldf582b:;
x0=v_q(M64(edx-0x18u,0));
{double a=v_g(x0),b=MD(ecx,8);da=a;db=b;}
if((da>db)){goto Ldf5854;}
Ldf5837:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
if((da>db)){goto Ldf5854;}
Ldf5841:;
x0=v_q(M64(edx-0x10u,0));
{double a=v_g(x0),b=MD(ecx,16);da=a;db=b;}
if((da>db)){goto Ldf5854;}
Ldf584d:;
esi=0x1u;
goto Ldf5856;
Ldf5854:;
esi=0;
Ldf5856:;
eax=M32(ebp-0x10u,0);
ecx=ecx+0x20u;
edx=M32(ebp-0xcu,0);
eax=M32(eax,0);
eax=eax*edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+ebx;
M32(edx+eax*4,0)=esi;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf5820;}
Ldf5876:;
edi=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x14u,0);
edx=edx+0x20u;
M32(ebp-0x18u,0)=edx;
{u32 a=ebx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf5810;}
Ldf5887:;
ebx=M32(ebp-0x8u,0);
edx=0;
{u32 a=M32(ebx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf58c1;}
Ldf5890:;
esi=M32(edi,0);
ecx=0;
ebx=M32(ebp-0xcu,0);
Ldf5897:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf58ab;}
Ldf589b:;
eax=esi;
eax=eax*edx;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(ebx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5897;}
Ldf58a9:;
goto Ldf58b9;
Ldf58ab:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,8);
eax=M32(ecx+edx*8,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx+edx*8,0)=eax;
Ldf58b9:;
ebx=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf5890;}
Ldf58c1:;
eax=M32(edi,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5913;}
Ldf58c9:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=edx;

Ldf58d0:;
edi=M32(ebx,0);
ecx=0;
ebx=(eax*4);

Ldf58e0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf58ef;}
Ldf58e4:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf58e0;}
Ldf58ed:;
goto Ldf58fd;
Ldf58ef:;
eax=M32(ebp-0x10u,0);
ecx=M32(eax,8);
eax=M32(ecx+esi*8,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ecx+esi*8,0)=eax;
Ldf58fd:;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x8u,0);
edx=edx+0x4u;
M32(ebp-0x18u,0)=edx;
eax=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf58d0;}
Ldf5913:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5923;}
Ldf591a:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5920)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf5923:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5933;}
Ldf592a:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5930)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf5933:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5943;}
Ldf593a:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5940)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf5943:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf594a:;
esp-=4;M32(esp,0)=0x37d8afcu;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf595b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf5964)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf596e)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
TRAP(0xdf596e);
}
u32 f_df5970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldf5970:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf59a4;}
Ldf597a:;

Ldf5980:;
eax=M32(esi,8);
eax=M32(eax+edi*8,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf599f;}
Ldf598b:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5991)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,8);
esp=esp+0x4u;
M32(eax+edi*8,4)=0x0u;
Ldf599f:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf5980;}
Ldf59a4:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf59bb;}
Ldf59ab:;
esp-=4;M32(esp,0)=eax;
CP(0xdf59b1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,4)=0x0u;
Ldf59bb:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf59d2;}
Ldf59c2:;
esp-=4;M32(esp,0)=eax;
CP(0xdf59c8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,8)=0x0u;
Ldf59d2:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_df59e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf59e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa0u;
eax=0;
M32(esp,76)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,120)=eax;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,128)=eax;
ecx=M32(esi,0);
M32(esp,92)=eax;
M32(esp,12)=eax;
M32(esp,36)=eax;
M32(esp,40)=eax;
M32(esp,52)=eax;
M32(esp,88)=eax;
eax=M32(edx,0);
M32(esp,32)=0x0u;
M32(esp,48)=0x0u;
M32(esp,24)=edi;
M32(esp,44)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e59;}
Ldf5a46:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e59;}
Ldf5a4e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5a86;}
Ldf5a52:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf5a61;}
Ldf5a56:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xdf5a5e)g_esp=esp;eax=f_df57a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Ldf5a61:;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf5a86;}
Ldf5a65:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+96);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(esp+100);
ecx=(esp+108);
SG(ebx);CP(0xdf5a7c)g_esp=esp;eax=f_df4b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,128)=eax;
Ldf5a86:;
eax=M32(ebp,8);
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf5aab;}
Ldf5a8d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
edx=(esp+100);
ecx=(esp+108);
SG(ebx);CP(0xdf5aa4)g_esp=esp;eax=f_df4b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esp,124)=eax;
Ldf5aab:;
{u32 a=M32(esp,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5aeb;}
Ldf5ab1:;
ecx=M32(ebp,12);
eax=M32(esp,128);
M32(ecx,0)=edi;
M32(ecx,4)=edi;
M32(ecx,8)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5ad0;}
Ldf5ac7:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5acd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf5ad0:;
eax=M32(esp,124);
Ldf5ad4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e64;}
Ldf5adc:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5ae2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf5aeb:;
eax=M32(esp,88);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5b10;}
Ldf5af6:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5afc)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esp,132)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e6a;}
Ldf5b0e:;
goto Ldf5b19;
Ldf5b10:;
eax=0;
M32(esp,132)=eax;
Ldf5b19:;
{u32 t=M32(esp,84);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=(esp+56);
CP(0xdf5b28)g_esp=esp;eax=f_df4ae0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,88);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5b5c;}
Ldf5b33:;
ecx=ecx+0x8u;
CP(0xdf5b3b)g_esp=esp;eax=f_df4b20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,84);
ecx=(ecx+12);
CP(0xdf5b47)g_esp=esp;eax=f_df4b20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5b5c;}
Ldf5b4f:;
esp-=4;M32(esp,0)=eax;
CP(0xdf5b55)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esp,84)=edi;
Ldf5b5c:;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5b68;}
Ldf5b61:;
ecx=esi;
CP(0xdf5b68)g_esp=esp;eax=f_df5970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf5b68:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5b77;}
Ldf5b70:;
ecx=eax;
CP(0xdf5b77)g_esp=esp;eax=f_df5970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ldf5b77:;
esi=M32(esp,92);
M32(esp,52)=esi;
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf6bb7;}
Ldf5b89:;
eax=0;
Ldf5b8b:;
ecx=M32(esp,132);
x4=v_q(M64(0x399a950u,0));
x3=v_q(M64(ecx+eax*8,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M64(esp,144)=v_lo64(x3);
M32(esp,100)=eax;
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf5bd1;}
Ldf5bb3:;
x1=v_q(M64(ecx+eax*8,0));
x0=x1;
M64(esp,152)=v_lo64(x1);
x0=S_subsd(x0,x3);
M64(esp,160)=v_lo64(x0);
Ldf5bd1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5c0f;}
Ldf5bd5:;
x0=v_q(M64(esi,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf5c0f;}
Ldf5be3:;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5c08;}
Ldf5bea:;

Ldf5bf0:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+52);
CP(0xdf5bfb)g_esp=esp;eax=f_df51f0(ecx,edx);esp+=4;
edx=M32(edx,132);
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5bf0;}
Ldf5c08:;
esi=M32(esi,12);
M32(esp,52)=esi;
Ldf5c0f:;
edx=M32(esp,48);
esi=edx;
x2=v_q(M64(0x39911c8u,0));
M64(esp,72)=v_lo64(x2);
x0=v_q(M64(edx,40));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
ecx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(parity((u8)fr)){ecx=eax;}
eax=M32(edx,72);
M32(edx+eax*4,76)=ecx;
eax=0;
{u32 a=M32(edx,72),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+76);
M32(eax+edx,0)=0x0u;
M32(edx,100)=0x0u;
edx=M32(edx,120);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5d37;}
Ldf5c69:;
x2=v_q(M64(0x398f900u,0));
edi=0x1u;
Ldf5c76:;
x0=v_q(M64(edx,40));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
ecx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(edx,72);
if(parity((u8)fr)){ecx=edi;}
M32(edx+eax*4,76)=ecx;
eax=0;
{u32 a=M32(edx,72),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+76);
M32(eax+edx,0)=0x0u;
ecx=M32(edx,72);
M32(edx,100)=0x0u;
{u32 a=M32(edx+ecx*4,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5d22;}
Ldf5cb6:;
x0=v_q(M64(esi,48));
x0=S_subsd(x0,v_q(M64(edx,48)));
x0=S_andps(x0,x4);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto Ldf5d20;}
Ldf5cc9:;
x0=v_q(M64(esi,64));
x0=S_subsd(x0,v_q(M64(edx,64)));
x0=S_andps(x0,x4);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto Ldf5d20;}
Ldf5cdc:;
x0=v_q(M64(esi,40));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf5d20;}
Ldf5ceb:;
eax=M32(esi+ecx*4,76);
{u32 t=(edx+ecx*4+76),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=0;
{u32 a=M32(edx,72),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=(ecx*4+76);
eax=M32(ecx+esi,0);
M32(ecx+edx,0)=eax;
M32(edx,100)=edi;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,100)=0x2u;
Ldf5d20:;
esi=edx;
Ldf5d22:;
edx=M32(edx,120);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5c76;}
Ldf5d2d:;
x2=v_q(M64(esp,72));
edi=M32(esp,24);
Ldf5d37:;
esi=M32(esp,48);
M32(esp,28)=0x0u;
M32(esp,16)=0x0u;
M32(esp,24)=esi;

Ldf5d50:;
eax=M32(esi,84);
edx=M32(esi,76);
ecx=(edx+eax*2);
eax=M32(esi,80);
M32(esp,20)=eax;
eax=M32(esi,88);
esi=M32(esp,20);
M32(esp,56)=ecx;
eax=(esi+eax*2);
esi=M32(esp,24);
M32(esp,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5d82;}
Ldf5d7a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf627c;}
Ldf5d82:;
eax=M32(esp,36);
M32(esi,92)=eax;
eax=M32(esp,40);
M32(esi,96)=eax;
eax=M32(esp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5daa;}
Ldf5d98:;
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5dde;}
Ldf5d9f:;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,24);
if((fa!=fb)){goto Ldf5dde;}
Ldf5daa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5dc0;}
Ldf5dae:;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5dde;}
Ldf5db5:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,24);
if((fa!=fb)){goto Ldf5dde;}
Ldf5dc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,36);
if(((i32)fr==0)){goto Ldf5df0;}
Ldf5dc8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,40);
if(((i32)fr==0)){goto Ldf5df4;}
Ldf5dd0:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf5df4;}
Ldf5dd4:;
M32(esp,96)=0x1u;
goto Ldf5dfc;
Ldf5dde:;
ecx=M32(esp,36);
eax=M32(esp,40);
M32(esp,96)=0x1u;
goto Ldf5dfc;
Ldf5df0:;
eax=M32(esp,40);
Ldf5df4:;
M32(esp,96)=0x0u;
Ldf5dfc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5e0c;}
Ldf5e00:;
M32(esp,68)=0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5e14;}
Ldf5e0c:;
M32(esp,68)=0x0u;
Ldf5e14:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5e26;}
Ldf5e18:;
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=0x8u;
if((fa!=fb)){goto Ldf5e2e;}
Ldf5e26:;
M32(esp,20)=0x0u;
Ldf5e2e:;
ecx=0;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5e50;}
Ldf5e3d:;
eax=0;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5e50;}
Ldf5e4c:;
edx=0;
goto Ldf5e53;
Ldf5e50:;
edx=edx|0xffffffffu;
Ldf5e53:;
eax=M32(esi,84);
eax=eax^ecx;
{u32 a=eax,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5e77;}
Ldf5e5e:;
eax=0;
{u32 a=M32(esp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=eax^M32(esi,88);
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf5e77;}
Ldf5e70:;
ecx=0x2u;
goto Ldf5e79;
Ldf5e77:;
ecx=0;
Ldf5e79:;
eax=M32(esp,36);
eax=eax^M32(esi,76);
M32(esp,36)=eax;
eax=M32(esp,40);
eax=eax^M32(esi,80);
M32(esp,40)=eax;
eax=M32(esp,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5eb6;}
Ldf5e97:;
esi=M32(esp,28);
eax=(eax+esi*2);
eax=eax+esi;
esi=M32(esp,36);
eax=(esi+eax*2);
esi=M32(esp,24);
eax=M32(eax*4+0x29a4df0u,0);
M32(esp,28)=eax;
Ldf5eb6:;
eax=M32(esp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf5edd;}
Ldf5ebe:;
esi=M32(esp,16);
eax=(eax+esi*2);
eax=eax+esi;
esi=M32(esp,40);
eax=(esi+eax*2);
esi=M32(esp,24);
eax=M32(eax*4+0x29a4df0u,0);
M32(esp,16)=eax;
Ldf5edd:;
{u32 a=M32(esp,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf627c;}
Ldf5ee8:;
eax=M32(esp,20);
eax=eax+M32(esp,68);
x1=v_q(M64(esi,48));
eax=eax+ecx;
esi=M32(esp,24);
eax=eax+edx;
M64(esp,56)=v_lo64(x1);
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf627c;}
Ldf5f0c:;
switch(eax){case 0:goto Ldf5f8a;case 1:goto Ldf5f6d;case 2:goto Ldf627c;case 3:goto Ldf5f37;case 4:goto Ldf624d;case 5:goto Ldf60f0;case 6:case 7:goto Ldf5f13;case 8:goto Ldf61a3;case 9:goto Ldf6231;case 10:goto Ldf6019;case 11:goto Ldf627c;case 12:goto Ldf6038;case 13:goto Ldf605c;case 14:goto Ldf661d;case 15:goto Ldf65c2;case 16:goto Ldf6a15;case 17:goto Ldf6561;case 18:goto Ldf6a15;case 19:goto Ldf688a;case 20:case 21:goto Ldf69f4;case 22:goto Ldf6945;case 23:goto Ldf6a15;case 24:goto Ldf66f3;case 25:goto Ldf6a15;case 26:goto Ldf6751;case 27:goto Ldf67af;default:BADJMP(0xdf5f0c,eax);}
Ldf5f13:;
x2=x1;
ecx=(esp+44);
edx=esi;
g_x2=x2;g_x3=x3;CP(0xdf5f21)g_esp=esp;eax=f_df5620(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(esi,108);
x2=v_q(M64(esp,56));
edi=M32(esp,44);
M32(esp,12)=eax;
goto Ldf6276;
Ldf5f37:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf5f59;}
Ldf5f41:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf5f4d)g_esp=esp;eax=f_df55a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
Ldf5f4d:;
x2=v_q(M64(esp,56));
M64(esp,72)=v_lo64(x2);
Ldf5f59:;
eax=M32(esp,12);
M32(esi,108)=eax;
M32(esp,12)=0x0u;
goto Ldf627c;
Ldf5f6d:;
ecx=M32(esi,112);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf5f78)g_esp=esp;eax=f_df5530(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(esi,112);
x2=v_q(M64(esp,56));
M32(esp,12)=eax;
goto Ldf6276;
Ldf5f8a:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf5fac;}
Ldf5f94:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf5fa0)g_esp=esp;eax=f_df5530(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x2=v_q(M64(esp,56));
M64(esp,72)=v_lo64(x2);
Ldf5fac:;
esi=M32(esi,112);
edx=edi;
eax=M32(esi,20);
M32(eax,4)=0x0u;
eax=M32(esp,12);
ecx=M32(esi,20);
eax=M32(eax,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6008;}
Ldf5fc9:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,12);
ecx=M32(esi,20);
eax=M32(eax,20);
eax=M32(eax,12);
M32(ecx,12)=eax;
eax=M32(esp,12);
ecx=M32(eax,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6008;}
Ldf5fed:;

Ldf5ff0:;
{u32 a=M32(edx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6001;}
Ldf5ff5:;
M32(edx,0)=0x0u;
eax=M32(esi,20);
M32(edx,20)=eax;
Ldf6001:;
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5ff0;}
Ldf6008:;
esi=M32(esp,24);
M32(esp,12)=0x0u;
goto Ldf627c;
Ldf6019:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf5f59;}
Ldf6027:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf6033)g_esp=esp;eax=f_df5530(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
goto Ldf5f4d;
Ldf6038:;
ecx=M32(esi,112);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf6043)g_esp=esp;eax=f_df55a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(esi,112);
x2=v_q(M64(esp,56));
M32(esp,12)=eax;
M32(esi,112)=0x0u;
goto Ldf6276;
Ldf605c:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf607e;}
Ldf6066:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf6072)g_esp=esp;eax=f_df55a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x2=v_q(M64(esp,56));
M64(esp,72)=v_lo64(x2);
Ldf607e:;
esi=M32(esi,112);
edx=edi;
ecx=M32(esp,12);
eax=M32(esi,20);
M32(eax,4)=0x1u;
eax=M32(esi,20);
ecx=M32(ecx,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf60d8;}
Ldf609b:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,12);
ecx=M32(esi,20);
eax=M32(eax,20);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,12);
ecx=M32(eax,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf60d8;}
Ldf60bf:;

Ldf60c0:;
{u32 a=M32(edx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf60d1;}
Ldf60c5:;
M32(edx,0)=0x0u;
eax=M32(esi,20);
M32(edx,20)=eax;
Ldf60d1:;
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf60c0;}
Ldf60d8:;
esi=M32(esp,24);
M32(esp,12)=0x0u;
M32(esi,112)=0x0u;
goto Ldf627c;
Ldf60f0:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf611e;}
Ldf60fa:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf6106)g_esp=esp;eax=f_df55a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_q(M64(esp,56));
x3=v_q(M64(esp,144));
x0=x1;
M64(esp,72)=v_lo64(x0);
Ldf611e:;
edx=M32(esi,112);
ecx=M32(esp,12);
eax=M32(edx,20);
M32(eax,4)=0x1u;
eax=M32(edx,20);
ecx=M32(ecx,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6178;}
Ldf6139:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,12);
ecx=M32(edx,20);
eax=M32(eax,20);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,12);
ecx=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6178;}
Ldf615d:;

Ldf6160:;
{u32 a=M32(edi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6171;}
Ldf6165:;
M32(edi,0)=0x0u;
eax=M32(edx,20);
M32(edi,20)=eax;
Ldf6171:;
edi=M32(edi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6160;}
Ldf6178:;
x2=x1;
M32(esi,112)=0x0u;
edx=esi;
ecx=(esp+44);
g_x2=x2;g_x3=x3;CP(0xdf618d)g_esp=esp;eax=f_df5620(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(esi,108);
edi=M32(esp,44);
x2=v_q(M64(esp,72));
M32(esp,12)=eax;
goto Ldf627c;
Ldf61a3:;
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf61d1;}
Ldf61ad:;
ecx=M32(esp,12);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf61b9)g_esp=esp;eax=f_df5530(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_q(M64(esp,56));
x3=v_q(M64(esp,144));
x0=x1;
M64(esp,72)=v_lo64(x0);
Ldf61d1:;
edx=M32(esi,112);
eax=M32(edx,20);
M32(eax,4)=0x0u;
eax=M32(esp,12);
ecx=M32(edx,20);
eax=M32(eax,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6178;}
Ldf61ec:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,12);
ecx=M32(edx,20);
eax=M32(eax,20);
eax=M32(eax,12);
M32(ecx,12)=eax;
eax=M32(esp,12);
ecx=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6178;}
Ldf6214:;
{u32 a=M32(edi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6225;}
Ldf6219:;
M32(edi,0)=0x0u;
eax=M32(edx,20);
M32(edi,20)=eax;
Ldf6225:;
edi=M32(edi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6214;}
Ldf622c:;
goto Ldf6178;
Ldf6231:;
x0=v_q(M64(esi,24));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf626d;}
Ldf6240:;
ecx=M32(esi,112);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf624b)g_esp=esp;eax=f_df5530(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
goto Ldf6267;
Ldf624d:;
x0=v_q(M64(esi,24));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf626d;}
Ldf625c:;
ecx=M32(esi,112);
x2=x3;
SG(ebx);g_x1=x1;g_x2=x2;CP(0xdf6267)g_esp=esp;eax=f_df55a0(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
Ldf6267:;
x1=v_q(M64(esp,56));
Ldf626d:;
eax=M32(esi,112);
x2=x1;
M32(esi,108)=eax;
Ldf6276:;
M64(esp,72)=v_lo64(x2);
Ldf627c:;
esi=M32(esi,120);
x3=v_q(M64(esp,144));
M32(esp,24)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf5d50;}
Ldf6294:;
ecx=M32(esp,48);
x1=x3;
M32(esp,24)=edi;

Ldf62a0:;
x0=v_q(M64(ecx,40));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf62fc;}
Ldf62af:;
edx=M32(ecx,116);
eax=M32(ecx,120);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf62be;}
Ldf62b9:;
M32(edx,120)=eax;
goto Ldf62c2;
Ldf62be:;
M32(esp,48)=eax;
Ldf62c2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf62c9;}
Ldf62c6:;
M32(eax,116)=edx;
Ldf62c9:;
{u32 a=M32(ecx,104),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf632d;}
Ldf62cf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf632d;}
Ldf62d3:;
{u32 a=M32(edx,104),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf632d;}
Ldf62d9:;
eax=M32(ecx,112);
M32(edx,112)=eax;
M32(edx,104)=0x0u;
eax=M32(edx,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf632d;}
Ldf62ed:;
{u32 a=M32(eax,104),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf632d;}
Ldf62f3:;
M32(edx,104)=0x1u;
goto Ldf632d;
Ldf62fc:;
x2=v_q(M64(esp,152));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf6316;}
Ldf630f:;
x0=v_q(M64(ecx,32));
goto Ldf6328;
Ldf6316:;
x0=x2;
x0=S_subsd(x0,v_q(M64(ecx,24)));
x0=S_mulsd(x0,v_q(M64(ecx,64)));
x0=S_addsd(x0,v_q(M64(ecx,16)));
Ldf6328:;
M64(ecx,56)=v_lo64(x0);
Ldf632d:;
ecx=M32(ecx,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf62a0;}
Ldf6338:;
eax=M32(esp,100);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf6bb7;}
Ldf6346:;
eax=M32(esp,32);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf636c;}
Ldf6352:;
esi=M32(eax,24);
esp-=4;M32(esp,0)=eax;
CP(0xdf635b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
M32(esp,32)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6352;}
Ldf6368:;
M32(esp,16)=esi;
Ldf636c:;
esi=M32(esp,48);
M32(esp,68)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf63dc;}
Ldf637c:;

Ldf6380:;
{u32 a=M32(esi,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6392;}
Ldf6386:;
{u32 a=M32(esi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6392;}
Ldf638c:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf63ac;}
Ldf6392:;
x3=v_q(M64(esp,160));
edx=(esp+32);
esp-=4;M32(esp,0)=esi;
ecx=(esp+72);
g_x3=x3;CP(0xdf63a9)g_esp=esp;eax=f_df5370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Ldf63ac:;
esi=M32(esi,120);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6380;}
Ldf63b3:;
eax=M32(esp,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf63d2;}
Ldf63bb:;

Ldf63c0:;
esi=M32(eax,32);
esp-=4;M32(esp,0)=eax;
CP(0xdf63c9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf63c0;}
Ldf63d2:;
edx=M32(esp,32);
M32(esp,16)=edx;
goto Ldf63e0;
Ldf63dc:;
edx=M32(esp,16);
Ldf63e0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6af9;}
Ldf63e8:;

Ldf63f0:;
edx=M32(edx,0);
esi=M32(esp,16);
M32(esp,20)=edx;
{u32 a=M32(edx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esi,4);
M32(esp,56)=esi;
if((fa!=fb)){goto Ldf6411;}
Ldf6407:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf6411:;
eax=M32(esi,76);
M32(esp,68)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6425;}
Ldf641c:;
{u32 a=M32(esi,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf6425:;
ecx=M32(edx,108);
x0=v_q(M64(esp,144));
M32(esp,8)=ecx;
ecx=M32(esi,108);
M32(esp,28)=ecx;
ecx=M32(esp,16);
x0=S_addsd(x0,v_q(M64(ecx,16)));
x1=v_q(M64(ecx,8));
ecx=M32(edx,76);
M64(esp,104)=v_lo64(x1);
M64(esp,112)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6463;}
Ldf645d:;
{u32 a=M32(edx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf647f;}
Ldf6463:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf646d;}
Ldf6467:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf647f;}
Ldf646d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6486;}
Ldf6471:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6486;}
Ldf6475:;
{u32 a=M32(edx,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6486;}
Ldf647a:;
{u32 a=M32(esi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6486;}
Ldf647f:;
ecx=0x1u;
goto Ldf6488;
Ldf6486:;
ecx=0;
Ldf6488:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6494;}
Ldf648e:;
{u32 a=M32(edx,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf64b5;}
Ldf6494:;
eax=M32(esi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf64a1;}
Ldf649b:;
{u32 a=M32(esi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf64b5;}
Ldf64a1:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf64bc;}
Ldf64a7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf64bc;}
Ldf64ab:;
{u32 a=M32(edx,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf64bc;}
Ldf64b0:;
{u32 a=M32(esi,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf64bc;}
Ldf64b5:;
eax=0x1u;
goto Ldf64be;
Ldf64bc:;
eax=0;
Ldf64be:;
M32(esp,96)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf64d5;}
Ldf64c6:;
M32(esp,140)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf64e0;}
Ldf64d5:;
M32(esp,140)=0xffffffffu;
Ldf64e0:;
{u32 a=M32(esp,68),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf64f3;}
Ldf64e6:;
M32(esp,72)=0x2u;
{u32 a=M32(esi,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf64fb;}
Ldf64f3:;
M32(esp,72)=0x0u;
Ldf64fb:;
{u32 a=M32(edx,76),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6510;}
Ldf6500:;
M32(esp,136)=0x4u;
{u32 a=M32(edx,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf651b;}
Ldf6510:;
M32(esp,136)=0x0u;
Ldf651b:;
eax=M32(esp,68);
eax=eax^M32(edx,76);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6539;}
Ldf6526:;
eax=M32(esi,80);
eax=eax^M32(edx,80);
{u32 a=eax,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6539;}
Ldf6532:;
eax=0x8u;
goto Ldf653b;
Ldf6539:;
eax=0;
Ldf653b:;
eax=eax+M32(esp,136);
eax=eax+M32(esp,140);
eax=eax+M32(esp,72);
ecx=M32(esp,28);
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldf6a15;}
Ldf655a:;
switch(eax){case 0:goto Ldf661d;case 1:goto Ldf65c2;case 2:goto Ldf6a15;case 3:goto Ldf6561;case 4:goto Ldf6a15;case 5:goto Ldf688a;case 6:case 7:goto Ldf69f4;case 8:goto Ldf6945;case 9:goto Ldf6a15;case 10:goto Ldf66f3;case 11:goto Ldf6a15;case 12:goto Ldf6751;case 13:goto Ldf67af;default:BADJMP(0xdf655a,eax);}
Ldf6561:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf656c:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf6573)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf6580:;
edx=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(ecx,0)=v_lo64(x1);
M64(ecx,8)=v_lo64(x0);
M32(ecx,16)=0x0u;
eax=M32(edx,20);
eax=M32(eax,12);
M32(eax,16)=ecx;
eax=M32(edx,20);
M32(eax,12)=ecx;
M32(esi,108)=edx;
edx=M32(esp,20);
M32(edx,108)=0x0u;
goto Ldf6a15;
Ldf65c2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf65ca:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf65d1)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf65de:;
ecx=M32(esp,28);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(edx,0)=v_lo64(x1);
M64(edx,8)=v_lo64(x0);
ecx=M32(ecx,20);
eax=M32(ecx,8);
ecx=M32(esp,28);
M32(edx,16)=eax;
eax=M32(ecx,20);
M32(eax,8)=edx;
edx=M32(esp,20);
M32(edx,108)=ecx;
M32(esi,108)=0x0u;
goto Ldf6a15;
Ldf661d:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf6628:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf6630:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf6637)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf6644:;
eax=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(edx,0)=v_lo64(x1);
M64(edx,8)=v_lo64(x0);
ecx=M32(eax,20);
eax=M32(ecx,8);
ecx=M32(esp,28);
M32(edx,16)=eax;
eax=M32(esp,8);
eax=M32(eax,20);
M32(eax,8)=edx;
edx=edi;
eax=M32(ecx,20);
M32(eax,4)=0x0u;
eax=M32(esp,8);
ecx=M32(ecx,20);
eax=M32(eax,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf66dc;}
Ldf668e:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,8);
ecx=M32(esp,28);
eax=M32(eax,20);
ecx=M32(ecx,20);
eax=M32(eax,12);
M32(ecx,12)=eax;
eax=M32(esp,8);
ecx=M32(eax,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf66dc;}
Ldf66b6:;
esi=M32(esp,28);

Ldf66c0:;
{u32 a=M32(edx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf66d1;}
Ldf66c5:;
M32(edx,0)=0x0u;
eax=M32(esi,20);
M32(edx,20)=eax;
Ldf66d1:;
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf66c0;}
Ldf66d8:;
esi=M32(esp,56);
Ldf66dc:;
edx=M32(esp,20);
M32(edx,108)=0x0u;
M32(esi,108)=0x0u;
goto Ldf6a15;
Ldf66f3:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf66fe:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf6705)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf6712:;
eax=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(edx,0)=v_lo64(x1);
M64(edx,8)=v_lo64(x0);
ecx=M32(eax,20);
eax=M32(ecx,8);
ecx=M32(esp,8);
M32(edx,16)=eax;
eax=M32(ecx,20);
M32(eax,8)=edx;
edx=M32(esp,20);
M32(esi,108)=ecx;
M32(edx,108)=0x0u;
goto Ldf6a15;
Ldf6751:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf6759:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf6760)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf676d:;
ecx=M32(esp,28);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(edx,0)=v_lo64(x1);
M64(edx,8)=v_lo64(x0);
M32(edx,16)=0x0u;
eax=M32(ecx,20);
eax=M32(eax,12);
M32(eax,16)=edx;
eax=M32(ecx,20);
M32(eax,12)=edx;
edx=M32(esp,20);
M32(edx,108)=ecx;
M32(esi,108)=0x0u;
goto Ldf6a15;
Ldf67af:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf67ba:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf67c2:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf67c9)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf67d6:;
edx=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(ecx,0)=v_lo64(x1);
M64(ecx,8)=v_lo64(x0);
M32(ecx,16)=0x0u;
eax=M32(edx,20);
eax=M32(eax,12);
M32(eax,16)=ecx;
eax=M32(edx,20);
edx=edi;
M32(eax,12)=ecx;
ecx=M32(esp,28);
eax=M32(ecx,20);
M32(eax,4)=0x1u;
eax=M32(ecx,20);
ecx=M32(esp,8);
ecx=M32(ecx,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf66dc;}
Ldf6827:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,8);
ecx=M32(esp,28);
eax=M32(eax,20);
ecx=M32(ecx,20);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,8);
ecx=M32(eax,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf66dc;}
Ldf6853:;
esi=M32(esp,28);
Ldf6857:;
{u32 a=M32(edx,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6868;}
Ldf685c:;
M32(edx,0)=0x0u;
eax=M32(esi,20);
M32(edx,20)=eax;
Ldf6868:;
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6857;}
Ldf686f:;
edx=M32(esp,20);
esi=M32(esp,56);
M32(edx,108)=0x0u;
M32(esi,108)=0x0u;
goto Ldf6a15;
Ldf688a:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf6895:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf689d:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf68a4)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf68b1:;
edx=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(ecx,0)=v_lo64(x1);
M64(ecx,8)=v_lo64(x0);
M32(ecx,16)=0x0u;
eax=M32(edx,20);
eax=M32(eax,12);
M32(eax,16)=ecx;
eax=M32(edx,20);
edx=M32(esp,28);
M32(eax,12)=ecx;
eax=M32(edx,20);
ecx=M32(esp,8);
M32(eax,4)=0x1u;
eax=M32(edx,20);
ecx=M32(ecx,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf69f0;}
Ldf6900:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,8);
ecx=M32(edx,20);
eax=M32(eax,20);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,8);
ecx=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf69f0;}
Ldf6928:;
{u32 a=M32(edi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6939;}
Ldf692d:;
M32(edi,0)=0x0u;
eax=M32(edx,20);
M32(edi,20)=eax;
Ldf6939:;
edi=M32(edi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6928;}
Ldf6940:;
goto Ldf69f0;
Ldf6945:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a15;}
Ldf6950:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a15;}
Ldf6958:;
esp-=4;M32(esp,0)=0x18u;
CP(0xdf695f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6bad;}
Ldf696c:;
eax=M32(esp,8);
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,112));
M64(edx,0)=v_lo64(x1);
M64(edx,8)=v_lo64(x0);
ecx=M32(eax,20);
eax=M32(ecx,8);
M32(edx,16)=eax;
eax=M32(esp,8);
eax=M32(eax,20);
M32(eax,8)=edx;
edx=M32(esp,28);
eax=M32(edx,20);
M32(eax,4)=0x0u;
eax=M32(esp,8);
ecx=M32(edx,20);
eax=M32(eax,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf69f0;}
Ldf69b4:;
ecx=M32(ecx,12);
eax=M32(eax,8);
M32(ecx,16)=eax;
eax=M32(esp,8);
ecx=M32(edx,20);
eax=M32(eax,20);
eax=M32(eax,12);
M32(ecx,12)=eax;
eax=M32(esp,8);
ecx=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf69f0;}
Ldf69d8:;
{u32 a=M32(edi,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf69e9;}
Ldf69dd:;
M32(edi,0)=0x0u;
eax=M32(edx,20);
M32(edi,20)=eax;
Ldf69e9:;
edi=M32(edi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf69d8;}
Ldf69f0:;
edx=M32(esp,20);
Ldf69f4:;
x3=x0;
ecx=(esp+44);
x2=x1;
g_x2=x2;g_x3=x3;CP(0xdf6a03)g_esp=esp;eax=f_df5620(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
edx=M32(esp,20);
edi=M32(esp,44);
M32(esp,24)=edi;
eax=M32(edx,108);
M32(esi,108)=eax;
Ldf6a15:;
{u32 a=M32(edx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a26;}
Ldf6a1b:;
eax=0;
{u32 a=M32(esi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esi,92)=eax;
Ldf6a26:;
{u32 a=M32(esi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a37;}
Ldf6a2c:;
eax=0;
{u32 a=M32(edx,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,92)=eax;
Ldf6a37:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a48;}
Ldf6a3d:;
eax=0;
{u32 a=M32(esi,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esi,96)=eax;
Ldf6a48:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6a59;}
Ldf6a4e:;
eax=0;
{u32 a=M32(edx,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,96)=eax;
Ldf6a59:;
eax=M32(esi,120);
ecx=M32(edx,116);
M32(esp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6a6a;}
Ldf6a67:;
M32(eax,116)=edx;
Ldf6a6a:;
{u32 a=M32(edx,100),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6a8f;}
Ldf6a70:;
edx=0x1u;
Ldf6a75:;
ecx=M32(ecx,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6aa6;}
Ldf6a7c:;
eax=0;
{u32 a=M32(ecx,100),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6a75;}
Ldf6a8b:;
edx=M32(esp,20);
Ldf6a8f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6abd;}
Ldf6a93:;
eax=M32(esp,48);
M32(eax,116)=esi;
M32(esi,120)=eax;
eax=M32(edx,120);
M32(esp,48)=eax;
goto Ldf6acf;
Ldf6aa6:;
eax=M32(esp,48);
edx=M32(esp,20);
M32(eax,116)=esi;
M32(esi,120)=eax;
eax=M32(edx,120);
M32(esp,48)=eax;
goto Ldf6acf;
Ldf6abd:;
eax=M32(ecx,120);
M32(eax,116)=esi;
eax=M32(ecx,120);
M32(esi,120)=eax;
eax=M32(edx,120);
M32(ecx,120)=eax;
Ldf6acf:;
eax=M32(edx,120);
M32(eax,116)=ecx;
eax=M32(esi,120);
M32(eax,116)=esi;
eax=M32(esp,56);
M32(edx,120)=eax;
edx=M32(esp,16);
edx=M32(edx,24);
M32(esp,16)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf63f0;}
Ldf6af5:;
edx=M32(esp,32);
Ldf6af9:;
ecx=M32(esp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6b9a;}
Ldf6b05:;
x1=v_q(M64(esp,152));

Ldf6b10:;
x0=v_q(M64(ecx,40));
esi=M32(ecx,120);
edx=M32(ecx,128);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf6b63;}
Ldf6b28:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6b63;}
Ldf6b2c:;
eax=M32(ecx,108);
M32(edx,112)=eax;
eax=M32(ecx,100);
M32(edx,104)=eax;
eax=M32(ecx,76);
M32(edx,84)=eax;
eax=M32(ecx,80);
M32(edx,88)=eax;
eax=M32(ecx,116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6b50;}
Ldf6b4b:;
M32(eax,120)=edx;
goto Ldf6b54;
Ldf6b50:;
M32(esp,48)=edx;
Ldf6b54:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6b5b;}
Ldf6b58:;
M32(esi,116)=edx;
Ldf6b5b:;
M32(edx,116)=eax;
M32(edx,120)=esi;
goto Ldf6b85;
Ldf6b63:;
eax=M32(ecx,108);
x0=v_q(M64(ecx,56));
M32(ecx,112)=eax;
eax=M32(ecx,100);
M32(ecx,104)=eax;
eax=M32(ecx,76);
M32(ecx,84)=eax;
eax=M32(ecx,80);
M32(ecx,88)=eax;
M64(ecx,48)=v_lo64(x0);
Ldf6b85:;
M32(ecx,108)=0x0u;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6b10;}
Ldf6b96:;
edx=M32(esp,32);
Ldf6b9a:;
eax=M32(esp,100);
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldf6bbb;}
Ldf6ba4:;
esi=M32(esp,52);
goto Ldf5b8b;
Ldf6bad:;
esp-=4;M32(esp,0)=0x37d8ab4u;
goto Ldf6e6f;
Ldf6bb7:;
edx=M32(esp,32);
Ldf6bbb:;
ecx=M32(ebp,12);
esi=edi;
eax=0;
M32(esp,52)=esi;
M32(esp,16)=eax;
M32(ecx,8)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6c43;}
Ldf6bdc:;

Ldf6be0:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6c31;}
Ldf6be5:;
eax=M32(esi,20);
edx=0;
eax=M32(eax,8);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6c0d;}
Ldf6bf3:;
ecx=M32(ecx,16);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6bf3;}
Ldf6bfb:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldf6c0d;}
Ldf6c00:;
eax=M32(esp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=edx;
M32(esp,16)=eax;
goto Ldf6c31;
Ldf6c0d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6c27;}
Ldf6c11:;
esi=M32(eax,16);
esp-=4;M32(esp,0)=eax;
CP(0xdf6c1a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6c11;}
Ldf6c23:;
esi=M32(esp,52);
Ldf6c27:;
eax=M32(esp,16);
M32(esi,0)=0x0u;
Ldf6c31:;
esi=M32(esi,16);
M32(esp,52)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6be0;}
Ldf6c3c:;
edx=M32(esp,32);
ecx=M32(ebp,12);
Ldf6c43:;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf6dcd;}
Ldf6c4d:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6c77;}
Ldf6c54:;
esp-=4;M32(esp,0)=eax;
CP(0xdf6c5a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6c71;}
Ldf6c67:;
esp-=4;M32(esp,0)=0x37d8a00u;
goto Ldf6e6f;
Ldf6c71:;
edx=M32(esp,32);
goto Ldf6c7e;
Ldf6c77:;
M32(ecx,4)=0x0u;
Ldf6c7e:;
eax=M32(ecx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6caa;}
Ldf6c87:;
esp-=4;M32(esp,0)=eax;
CP(0xdf6c8d)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ecx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6ca4;}
Ldf6c9a:;
esp-=4;M32(esp,0)=0x37d8a1cu;
goto Ldf6e6f;
Ldf6ca4:;
edx=M32(esp,32);
goto Ldf6cb1;
Ldf6caa:;
M32(ecx,8)=0x0u;
Ldf6cb1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6de7;}
Ldf6cb9:;
edx=0;
esi=0;
M32(esp,16)=edx;
M32(esp,52)=esi;
Ldf6cc5:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,16);
M32(esp,56)=eax;
if((fa==fb)){goto Ldf6daa;}
Ldf6cd5:;
eax=M32(edi,20);
ecx=M32(ecx,4);
eax=M32(eax,4);
M32(esi+ecx,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,8);
eax=M32(edi,0);
M32(edx+ecx,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,8);
eax=M32(edx+ecx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6d2a;}
Ldf6cfc:;
esp-=4;M32(esp,0)=eax;
CP(0xdf6d02)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
edx=M32(esp,16);
ecx=M32(ecx,8);
M32(edx+ecx,4)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
{u32 a=M32(edx+eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf6d32;}
Ldf6d20:;
esp-=4;M32(esp,0)=0x37d8a30u;
goto Ldf6e6f;
Ldf6d2a:;
M32(edx+ecx,4)=0x0u;
Ldf6d32:;
eax=M32(ebp,12);
eax=M32(eax,8);
eax=M32(edx+eax,0);
M32(esp,100)=eax;
eax=M32(edi,20);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6d9c;}
Ldf6d49:;
edi=M32(esp,100);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi-0x10u;
Ldf6d53:;
eax=M32(ebp,12);
x0=v_q(M64(ecx,0));
esi=M32(ecx,16);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,8);
eax=M32(edx+eax,4);
M64(edi+eax,0)=v_lo64(x0);
eax=M32(ebp,12);
x0=v_q(M64(ecx,8));
eax=M32(eax,8);
eax=M32(edx+eax,4);
M64(eax+edi,8)=v_lo64(x0);
CP(0xdf6d84)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,20);
edi=(edi-0x10u);
esp=esp+0x4u;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6d53;}
Ldf6d94:;
edi=M32(esp,24);
esi=M32(esp,52);
Ldf6d9c:;
esi=esi+0x4u;
edx=edx+0x8u;
M32(esp,52)=esi;
M32(esp,16)=edx;
Ldf6daa:;
esp-=4;M32(esp,0)=edi;
CP(0xdf6db0)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,60);
esp=esp+0x4u;
edi=eax;
M32(esp,24)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6de3;}
Ldf6dc1:;
edx=M32(esp,16);
ecx=M32(ebp,12);
goto Ldf6cc5;
Ldf6dcd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6de7;}
Ldf6dd1:;
esi=M32(edi,16);
esp-=4;M32(esp,0)=edi;
CP(0xdf6dda)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6dd1;}
Ldf6de3:;
edx=M32(esp,32);
Ldf6de7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e06;}
Ldf6deb:;

Ldf6df0:;
esi=M32(edx,24);
esp-=4;M32(esp,0)=edx;
CP(0xdf6df9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=esi;
M32(esp,32)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6df0;}
Ldf6e06:;
{u32 a=M32(esp,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf6e28;}
Ldf6e0d:;

Ldf6e10:;
eax=M32(esp,92);
esp-=4;M32(esp,0)=eax;
esi=M32(eax,12);
CP(0xdf6e1d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esp,92)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldf6e10;}
Ldf6e28:;
eax=M32(esp,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e39;}
Ldf6e30:;
esp-=4;M32(esp,0)=eax;
CP(0xdf6e36)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf6e39:;
eax=M32(esp,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldf6e4d;}
Ldf6e44:;
esp-=4;M32(esp,0)=eax;
CP(0xdf6e4a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ldf6e4d:;
eax=M32(esp,132);
goto Ldf5ad4;
Ldf6e59:;
eax=M32(ebp,12);
M32(eax,0)=edi;
M32(eax,4)=edi;
M32(eax,8)=edi;
Ldf6e64:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ldf6e6a:;
esp-=4;M32(esp,0)=0x37d89f0u;
Ldf6e6f:;
esp-=4;M32(esp,0)=0x37d8a50u;
esp-=4;M32(esp,0)=0x2u;
CP(0xdf6e7b)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdf6e84)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf6e8e)g_esp=esp;eax=f_26b2159(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);

TRAP(0xdf6e90);
}
u32 f_df6f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf6f00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d00438u;
esp-=4;M32(esp,0)=0x37d8b14u;
SG(edi);CP(0xdf6f18)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_df6f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ldf6f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
esp-=4;M32(esp,0)=edx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
CP(0xdf6f6d)g_esp=esp;eax=f_df8250(ecx,0);esp+=12;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_df6f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf6f80:;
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
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edi;
edi=edx;
CP(0xdf6fa7)g_esp=esp;eax=f_71e770(ecx,0);esp+=4;
ecx=M32(ebx,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xdf6fb7)g_esp=esp;eax=f_dea130(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xdf6fc2)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
x5=x0;
CP(0xdf6fd0)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
x4=(V){0,0,0,0};
x1=(V){0,0,0,0};
x4=S_cvtss2sd(x4,x0);
x4=S_addsd(x4,v_q(M64(ebp-0x10u,0)));
x0=x4;
g_x0=x0;g_x1=x1;CP(0xdf6fe7)g_esp=esp;eax=f_df7fc0(0,0);esp+=4;x2=g_x2;x3=g_x3;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldf701a;}
Ldf6feb:;
ecx=M32(ebx,12);
x0=v_q(M64(esi,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(esi,8);
x0=v_q(M64(ebp-0x1cu,0));
M32(ecx,8)=eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x14u,0);
M64(ecx,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;return eax;
Ldf701a:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldf7049;}
Ldf701f:;
ecx=(ebp-0x1cu);
CP(0xdf7027)g_esp=esp;eax=f_c8d600(ecx,0);esp+=4;
ecx=M32(ebx,12);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
x0=v_d(M32(0x3990e68u,0));
M32(ecx,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;return eax;
Ldf7049:;
x0=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
x4=S_divsd(x4,x0);
x4=S_xorps(x4,MV(0x399a990u,0));
x3=S_cvtsd2ss(x3,x4);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto Ldf701f;}
Ldf7067:;
eax=(ebp-0x10u);
x2=x3;
esp-=4;M32(esp,0)=eax;
ecx=edi;
g_x2=x2;CP(0xdf7075)g_esp=esp;eax=f_79f720(ecx,0);esp+=8;x2=g_x2;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xdf7081)g_esp=esp;eax=f_828890(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,12);
x0=x3;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x1);
eax=M32(eax,8);
x1=v_q(M64(ebp-0x1cu,0));
M32(ecx,8)=eax;
ecx=M32(ebx,16);
eax=M32(ebp-0x14u,0);
M64(ecx,0)=v_lo64(x1);
M32(ecx,8)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;return eax;
}
u32 f_df70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
Ldf70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xdf70c4)g_esp=esp;eax=f_8287f0(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=(ebp-0x28u);
M32(ebp-0x10u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
x2=x0;
ecx=esi;
g_x2=x2;CP(0xdf70d7)g_esp=esp;eax=f_8520e0(ecx,0);esp+=8;
edi=M32(ebp,8);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xdf70e6)g_esp=esp;eax=f_828850(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0xdf70f2)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
eax=ecx;
x2=x0;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x2[0];
CP(0xdf7102)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
x4=x0;
x0=v_d(M32(edi,12));
M32(ebp-0x8u,0)=x4[0];
g_x0=x0;CP(0xdf7114)g_esp=esp;f_de24a0(0,0);esp+=4;x0=g_x0;
x3=x0;
x0=x2;
M32(ebp-0xcu,0)=x3[0];
g_x0=x0;CP(0xdf7124)g_esp=esp;f_de24a0(0,0);esp+=4;x0=g_x0;
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto Ldf7159;}
Ldf712c:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Ldf7159;}
Ldf7131:;
ecx=(ebp-0x28u);
CP(0xdf7139)g_esp=esp;eax=f_c8d600(ecx,0);esp+=4;
ecx=M32(ebp,12);
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
x0=v_d(M32(0x3990e68u,0));
M32(ecx,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
Ldf7159:;
x1=x4;
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto Ldf7131;}
Ldf7165:;
x0=x3;
x0=S_subss(x0,x1);
g_x0=x0;CP(0xdf7171)g_esp=esp;eax=f_923830(ecx,0);esp+=4;x0=g_x0;
x1=x0;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=MF(ebp-0xcu,0);da=a;db=b;}
x0=v_d(M32(ebp-0x4u,0));
if((!(da>db))){goto Ldf718a;}
Ldf7184:;
x0=S_subss(x0,x1);
goto Ldf718e;
Ldf718a:;
x0=S_addss(x0,x1);
Ldf718e:;
x0=S_divss(x0,v_d(M32(ebp-0x10u,0)));
eax=(ebp-0x28u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
x2=x0;
M32(ebp-0x4u,0)=x0[0];
g_x2=x2;CP(0xdf71a6)g_esp=esp;eax=f_79f720(ecx,0);esp+=8;x2=g_x2;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xdf71b2)g_esp=esp;eax=f_828890(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xdf71cd)g_esp=esp;eax=f_828850(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xdf71d8)g_esp=esp;eax=f_852290(ecx,0);esp+=8;edx=RG(edx);
x0=v_d(M32(ebp-0x4u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=v_q(M64(eax,0));
M64(0x3ef6430u,0)=v_lo64(x1);
eax=M32(eax,8);
M32(0x3ef6438u,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_df7200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf7200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x20u);
M32(ebp-0x8u,0)=esi;
CP(0xdf721b)g_esp=esp;eax=f_71e770(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x4u;
edx=0xcu;
ecx=(ebp-0x84u);
CP(0xdf7232)g_esp=esp;eax=f_70c8d0(ecx,edx);esp+=12;
ecx=M32(ebp,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0xdf724f)g_esp=esp;eax=f_ded260(ecx,0);esp+=24;
edi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x60u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0xdf7273)g_esp=esp;eax=f_df7580(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x18u;
x0=S_cvtss2sd(x0,x0);
M32(0x3ef6438u,0)=eax;
esi=0x1u;
M64(ebp-0x14u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x20u,0));
M64(0x3ef6430u,0)=v_lo64(x0);

Ldf72a0:;
ecx=(ebp-0x2cu);
CP(0xdf72a8)g_esp=esp;eax=f_71e770(ecx,0);esp+=4;
ecx=M32(ebp,8);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xdf72c4)g_esp=esp;eax=f_ded260(ecx,0);esp+=24;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0xdf72db)g_esp=esp;eax=f_de9f50(ecx,0);esp+=16;x7=g_x7;
ecx=M32(ebp-0x8u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
edx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0xdf72f1)g_esp=esp;eax=f_df6f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;
esp=esp+0xcu;
M32(ebp-0xcu,0)=x0[0];
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf7361;}
Ldf7306:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x78u);
ecx=(ebp-0x84u);
CP(0xdf7325)g_esp=esp;eax=f_df7e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf735c;}
Ldf732c:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x60u);
ecx=(ebp-0x6cu);
CP(0xdf734b)g_esp=esp;eax=f_df7e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf735c;}
Ldf7352:;
x0=v_d(M32(0x3990e68u,0));
goto Ldf7361;
Ldf735c:;
x0=v_d(M32(ebp-0xcu,0));
Ldf7361:;
x1=v_q(M64(ebp-0x14u,0));
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Ldf739c;}
Ldf7370:;
eax=M32(ebp-0x18u,0);
x1=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(0x3ef6430u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2cu,0));
M32(0x3ef6438u,0)=eax;
eax=M32(ebp-0x24u,0);
M64(edi,0)=v_lo64(x0);
M64(ebp-0x14u,0)=v_lo64(x1);
M32(edi,8)=eax;
Ldf739c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf72a0;}
Ldf73a6:;
edi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
x0=S_cvtsd2ss(x0,x1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_df73c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ldf73c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(edx+12);
M32(ebp-0x10u,0)=ebx;
edx=edx-esi;
M32(ebp-0x18u,0)=edi;
edi=edi-esi;
M32(ebp-0x8u,0)=edx;
edx=ebx;
M32(ebp-0xcu,0)=edi;
edi=ecx;
M8(eax,0)=0x1u;
edi=edi-esi;
M32(ebp-0x24u,0)=0xbf800000u;
edx=edx-esi;
M32(ebp-0x20u,0)=0xbf800000u;
ebx=(ebp-0x24u);
M32(ebp-0x1cu,0)=0xbf800000u;
ebx=ebx-esi;
eax=esi;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=ebx;
ebx=0x3u;

Ldf7420:;
ecx=M32(ebp-0x8u,0);
x1=v_d(M32(edi+eax,0));
x0=v_d(M32(ecx+eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldf7441;}
Ldf7432:;
M32(eax,0)=x0[0];
M8(esi,0)=0x0u;
{u32 a=M32(edx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7478;}
Ldf743f:;
goto Ldf7461;
Ldf7441:;
esi=M32(ebp-0xcu,0);
x0=v_d(M32(esi+eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esi=M32(ebp,16);
if((!(da>db))){goto Ldf7478;}
Ldf7451:;
M32(eax,0)=x0[0];
M8(esi,0)=0x0u;
{u32 a=M32(edx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7478;}
Ldf745e:;
ecx=M32(ebp-0xcu,0);
Ldf7461:;
x0=v_d(M32(ecx+eax,0));
x0=S_subss(x0,v_d(M32(edi+eax,0)));
ecx=M32(ebp-0x4u,0);
x0=S_divss(x0,v_d(M32(edx+eax,0)));
M32(ecx+eax,0)=x0[0];
Ldf7478:;
eax=eax+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf7420;}
Ldf7480:;
eax=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp,12);
{u8 a=M8(eax,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf74a4;}
Ldf748d:;
x0=v_q(M64(ecx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(ecx,8);
M32(esi,8)=eax;
Ldf749b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf74a4:;
x0=v_d(M32(ebp-0x20u,0));
edx=0;
{double a=v_f(x0),b=MF(ebp-0x24u,0);da=a;db=b;}
eax=0x1u;
x0=v_d(M32(ebp-0x1cu,0));
if((da>db)){edx=eax;}
eax=0x2u;
{double a=v_f(x0),b=MF(ebp+edx*4-0x24u,0);da=a;db=b;}
if((da>db)){edx=eax;}
M32(ebp,16)=edx;
{u32 a=M32(ebp+edx*4-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf749b;}
Ldf74d3:;
edi=M32(ebp-0x10u,0);
eax=0;
ebx=M32(ebp-0x18u,0);
edi=edi-ecx;
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
ebx=ebx-ecx;
Ldf74e4:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7512;}
Ldf74e8:;
x1=v_d(M32(edi+ecx,0));
x1=S_mulss(x1,v_d(M32(ebp+edx*4-0x24u,0)));
edx=M32(ebp,8);
x1=S_addss(x1,v_d(M32(ecx,0)));
M32(esi+ecx,0)=x1[0];
x0=v_d(M32(edx+ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=M32(ebp,16);
if((da>db)){goto Ldf749b;}
Ldf750c:;
{double a=v_f(x1),b=MF(ebx+ecx,0);da=a;db=b;}
if((da>db)){goto Ldf749b;}
Ldf7512:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf74e4;}
Ldf751b:;
eax=M32(ebp,20);
x1=(V){0,0,0,0};
ecx=M32(ebp-0x10u,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
x0=v_d(M32(ecx+edx*4,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ldf755c;}
Ldf7542:;
x0=v_q(M64(0x3990fe8u,0));
x0=S_cvtpd2ps(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax+edx*4,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Ldf755c:;
x0=v_q(M64(0x3990480u,0));
x0=S_cvtpd2ps(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax+edx*4,0)=x0[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_df7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf7580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
esi=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
CP(0xdf759f)g_esp=esp;eax=f_de9f50(ecx,0);esp+=16;x7=g_x7;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
edx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xdf75b2)g_esp=esp;eax=f_df6f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;
esp=esp+0xcu;
M32(ebp-0x4u,0)=x0[0];
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf7619;}
Ldf75c7:;
edi=M32(ebp,24);
eax=(ebp-0x10u);
esi=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xdf75e2)g_esp=esp;eax=f_df7e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf7614;}
Ldf75e9:;
edx=M32(ebp,20);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xdf75fe)g_esp=esp;eax=f_df7e70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ldf7614;}
Ldf7605:;
x0=v_d(M32(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldf7614:;
x0=v_d(M32(ebp-0x4u,0));
Ldf7619:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_df7620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf7620:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=edx;
M32(ebp-0x20u,0)=ecx;
ecx=(ebp-0x48u);
eax=M32(edi,20);
x0=v_q(M64(edi,12));
M32(ebp-0x40u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x48u,0)=v_lo64(x0);
eax=(ebp-0x54u);
x0=v_q(M64(edi,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x60u,0)=v_lo64(x0);
CP(0xdf7672)g_esp=esp;eax=f_828850(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x3cu);
CP(0xdf767a)g_esp=esp;eax=f_71e770(ecx,0);esp+=4;
ecx=(ebp-0x48u);
CP(0xdf7682)g_esp=esp;eax=f_71e770(ecx,0);esp+=4;
x0=v_q(M64(ebp-0x54u,0));
ecx=(ebp-0x30u);
eax=M32(ebp-0x4cu,0);
x1=v_d(M32(0x398f76cu,0));
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
g_x1=x1;CP(0xdf76a2)g_esp=esp;eax=f_de76d0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
eax=(ebp-0x30u);
M32(ebp-0x8u,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x48u);
ecx=(ebp-0x3cu);
CP(0xdf76b8)g_esp=esp;eax=f_de7770(ecx,edx);esp+=4;
esp=esp+0x8u;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=esi;
CP(0xdf76c4)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
x2=x0;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=x2[0];
CP(0xdf76d5)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
x3=x0;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=x3[0];
CP(0xdf76e6)g_esp=esp;eax=f_8286e0(ecx,0);esp+=8;x0=g_x0;
x4=x0;
x1=x2;
x0=x3;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
M32(ebp-0xcu,0)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xdf7710)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x4=x0;
{double a=v_f(x4),b=MF(0x398f76cu,0);da=a;db=b;}
x5=v_d(M32(ebp-0xcu,0));
x7=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x4[0];
if((!(da>db))){goto Ldf775e;}
Ldf7731:;
x1=x2;
x3=v_d(M32(ebp-0x18u,0));
x1=S_divss(x1,x4);
x0=x1;
x5=S_mulss(x5,x1);
x3=S_mulss(x3,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x18u,0)=x3[0];
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x14u,0)=x0[0];
goto Ldf7766;
Ldf775e:;
x4=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x4[0];
Ldf7766:;
eax=M32(edi,8);
x3=x2;
x0=v_q(M64(edi,0));
M64(ebp-0x60u,0)=v_lo64(x0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x20u,0);
x3=S_divss(x3,x4);
x2=v_d(M32(eax,0));
x6=v_d(M32(eax,4));
x6=S_subss(x6,v_d(M32(ebp-0x5cu,0)));
x2=S_subss(x2,v_d(M32(ebp-0x60u,0)));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(ebp-0x58u,0)));
M32(ebp-0x4u,0)=x3[0];
x4=x6;
x4=S_mulss(x4,v_d(M32(ebp-0x38u,0)));
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x4=S_addss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x20u,0)=x4[0];
x4=x6;
x4=S_mulss(x4,v_d(M32(ebp-0x44u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x2cu,0)));
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
x6=S_addss(x6,x2);
x4=S_addss(x4,x0);
x0=x5;
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398fe64u,0);da=a;db=b;}
x6=S_addss(x6,x1);
x1=v_d(M32(edi,24));
x1=S_mulss(x1,x1);
M32(ebp-0x10u,0)=x6[0];
if((da>=db)){goto Ldf7bba;}
Ldf7822:;
x0=v_d(M32(0x398f76cu,0));
{double a=v_f(x0),b=MF(ebp-0x1cu,0);da=a;db=b;}
if((da>db)){goto Ldf7bba;}
Ldf7834:;
x3=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x14u,0));
x0=x3;
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x4=S_mulss(x4,x4);
M32(ebp-0x1cu,0)=x2[0];
x2=v_d(M32(ebp-0x20u,0));
M32(ebp-0x14u,0)=x0[0];
x0=x2;
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x14u,0));
x4=S_addss(x4,x2);
x3=S_addss(x3,x0);
x4=S_subss(x4,x1);
x1=x3;
M32(ebp-0x14u,0)=x3[0];
x3=v_d(M32(ebp-0x4u,0));
x2=x1;
x2=S_mulss(x2,x1);
x0=x4;
M32(ebp-0x24u,0)=x4[0];
x4=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Ldf7cac;}
Ldf78b6:;
edi=M32(ebx,12);
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
esi=0;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
M32(ebp-0x20u,0)=x0[0];
if((!(da>db))){goto Ldf7a45;}
Ldf78d3:;
x0=x2;
g_x0=x0;CP(0xdf78db)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x2=x0;
x4=S_divss(x4,v_d(M32(ebp-0x1cu,0)));
x1=v_d(M32(ebp-0x20u,0));
x7=(V){0,0,0,0};
x5=v_d(M32(ebp-0xcu,0));
x1=S_subss(x1,x2);
x6=v_d(M32(ebp-0x10u,0));
x3=x5;
x0=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x6);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Ldf793b;}
Ldf791a:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x3=v_d(M32(ebp-0x4u,0));
if((!(da>=db))){goto Ldf7940;}
Ldf7924:;
x1=S_mulss(x1,x3);
esi=0x1u;
x0=S_cvtps2pd(x0,x1);
M64(edi,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x8u,0));
goto Ldf7940;
Ldf793b:;
x3=v_d(M32(ebp-0x4u,0));
Ldf7940:;
x1=v_d(M32(ebp-0x14u,0));
x2=S_subss(x2,x1);
x2=S_mulss(x2,x4);
x4=x5;
x4=S_mulss(x4,x2);
x4=S_addss(x4,x6);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Ldf7973;}
Ldf795d:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Ldf7973;}
Ldf7962:;
x2=S_mulss(x2,x3);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
Ldf7973:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7c44;}
Ldf797c:;
x4=x6;
x4=S_mulss(x4,x5);
x4=S_addss(x4,x1);
x1=x6;
x1=S_mulss(x1,x6);
x1=S_addss(x1,v_d(M32(ebp-0x24u,0)));
x0=x4;
M32(ebp-0x18u,0)=x4[0];
x0=S_mulss(x0,x4);
M32(ebp-0x24u,0)=x1[0];
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto Ldf7a87;}
Ldf79b1:;
g_x0=x0;CP(0xdf79b6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp-0x18u,0));
x3=x0;
x5=v_d(M32(ebp-0xcu,0));
x2=x4;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=x5;
x6=v_d(M32(ebp-0x10u,0));
x2=S_subss(x2,x3);
x7=(V){0,0,0,0};
x1=S_mulss(x1,x2);
x1=S_addss(x1,x6);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x1=v_d(M32(ebp-0x4u,0));
if((!(da>=db))){goto Ldf7a08;}
Ldf79ee:;
x2=S_mulss(x2,x1);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7c44;}
Ldf7a08:;
x3=S_subss(x3,x4);
x0=x5;
x0=S_mulss(x0,x3);
x0=S_addss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldf7ac4;}
Ldf7a20:;
x3=S_mulss(x3,x1);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf7ac4;}
Ldf7a3a:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf7a45:;
x0=S_divss(x0,x4);
x4=x5;
x4=S_mulss(x4,x0);
x4=S_addss(x4,x6);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Ldf797c;}
Ldf7a5d:;
x2=v_d(M32(ebp-0x8u,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Ldf797c;}
Ldf7a6b:;
x0=S_mulss(x0,x3);
eax=edi;
x0=S_cvtss2sd(x0,x0);
M64(eax,0)=v_lo64(x0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf7a87:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf7ac4;}
Ldf7a90:;
x1=x4;
x0=x5;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Ldf7ac4;}
Ldf7aaa:;
x1=S_mulss(x1,x3);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7c44;}
Ldf7ac4:;
x3=v_d(M32(ebp-0x8u,0));
x1=x6;
x1=S_addss(x1,x6);
x0=x5;
x0=S_mulss(x0,x3);
x2=x3;
x2=S_subss(x2,x1);
x4=S_subss(x4,x0);
x2=S_mulss(x2,x3);
x0=x4;
M32(ebp-0x18u,0)=x4[0];
x0=S_mulss(x0,x4);
x2=S_addss(x2,v_d(M32(ebp-0x24u,0)));
x0=S_subss(x0,x2);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto Ldf7b77;}
Ldf7b00:;
g_x0=x0;CP(0xdf7b05)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x18u,0));
x7=x0;
x4=v_d(M32(ebp-0xcu,0));
x6=x3;
x6=S_xorps(x6,MV(0x399a9d0u,0));
x1=x4;
x5=v_d(M32(ebp-0x10u,0));
x6=S_subss(x6,x7);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x6);
x1=S_addss(x1,x5);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(ebp-0x4u,0));
if((!(da>=db))){goto Ldf7b59;}
Ldf7b3f:;
x6=S_mulss(x6,x1);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x6);
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7c44;}
Ldf7b59:;
x7=S_subss(x7,x3);
x4=S_mulss(x4,x7);
x4=S_addss(x4,x5);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Ldf7baf;}
Ldf7b6a:;
x7=S_mulss(x7,x1);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x7);
goto Ldf7ba0;
Ldf7b77:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf7baf;}
Ldf7b80:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x5=S_mulss(x5,x4);
x5=S_addss(x5,x6);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Ldf7baf;}
Ldf7b94:;
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
Ldf7ba0:;
M64(edi+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7c44;}
Ldf7baf:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf7bba:;
x0=v_d(M32(ebp-0x54u,0));
x3=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
x3=S_mulss(x3,v_d(M32(esi,4)));
x2=v_d(M32(ebp-0x20u,0));
x2=S_mulss(x2,x2);
x3=S_addss(x3,x0);
x4=S_mulss(x4,x4);
x0=v_d(M32(ebp-0x4cu,0));
x1=S_subss(x1,x2);
x0=S_mulss(x0,v_d(M32(esi,8)));
x3=S_addss(x3,x0);
x1=S_subss(x1,x4);
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto Ldf7c52;}
Ldf7bf9:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Ldf7c52;}
Ldf7bfe:;
x0=x1;
g_x0=x0;CP(0xdf7c06)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
x1=x0;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x1=S_cvtss2sd(x1,x1);
M64(eax,0)=v_lo64(x1);
x1=v_d(M32(ebp-0x8u,0));
x1=S_subss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_cvtss2sd(x0,x1);
M64(eax,8)=v_lo64(x0);
Ldf7c44:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf7c52:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto Ldf7cac;}
Ldf7c57:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto Ldf7cac;}
Ldf7c5c:;
x0=x1;
g_x0=x0;CP(0xdf7c64)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
x1=x0;
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x1=S_cvtss2sd(x1,x1);
M64(eax,0)=v_lo64(x1);
x1=v_d(M32(ebp-0x8u,0));
x1=S_subss(x1,v_d(M32(ebp-0x10u,0)));
x1=S_addss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x0=S_cvtps2pd(x0,x1);
M64(eax,8)=v_lo64(x0);
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ldf7cac:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
