#include "web.h"
u32 f_6f1bd0(u32,u32);
u32 f_6f5410(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6f8bd0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c5e0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_84e6d0(u32,u32);
u32 f_897930(u32,u32);
u32 f_8a9a90(u32,u32);
u32 f_9783c0(u32,u32);
u32 f_cd8f90(u32,u32);
u32 f_de3f00(u32,u32);
u32 f_de3f40(u32,u32);
u32 f_de3f80(u32,u32);
u32 f_11685e0(u32,u32);
u32 f_1642940(u32,u32);
u32 f_17ede30(u32,u32);
u32 f_17ef540(u32,u32);
u32 f_17ef930(u32,u32);
u32 f_17efb60(u32,u32);
u32 f_17f2660(u32,u32);
u32 f_17f3770(u32,u32);
u32 f_17f43d0(u32,u32);
u32 f_17f56b0(u32,u32);
u32 f_17f57a0(u32,u32);
u32 f_17f5880(u32,u32);
u32 f_1868950(u32,u32);
u32 f_192f000(u32,u32);
u32 f_192fef0(u32,u32);
u32 f_19307e0(u32,u32);
u32 f_19311b0(u32,u32);
u32 f_19313b0(u32,u32);
u32 f_1931e40(u32,u32);
u32 f_1932470(u32,u32);
u32 f_1932c00(u32,u32);
u32 f_19371e0(u32,u32);
u32 f_1937760(u32,u32);
u32 f_1949570(u32,u32);
u32 f_194b100(u32,u32);
u32 f_194c1b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26886df(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_17ef7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L17ef7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_q(M64(edx,0));
M64(esi,4)=v_lo64(x0);
eax=M32(edx,8);
M32(esi,12)=eax;
x2=v_d(M32(edx,4));
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,8));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x17ef7ef)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
ecx=esi;
M32(esi,24)=x0[0];
CP(0x17ef803)g_esp=esp;eax=f_17ef540(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_17ef810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L17ef810:;
eax=M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ef825;}
L17ef817:;
ecx=M32(ecx,16);
eax=M32(eax,0);
M32(ecx,128)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;return eax;
L17ef825:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_esp=esp;return eax;
}
u32 f_17ef830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L17ef830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17ef90b;}
L17ef847:;
{u8 a=M8(0x3d1351cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
x4=MV(eax,240);
if((fa==fb)){goto L17ef8a9;}
L17ef859:;
x2=MV(eax,32);
x2=S_subps(x2,MV(eax,16));
x1=v_d(M32(0x398fc00u,0));
eax=(esp+20);
x2=S_andps(x2,MV(0x3994a30u,0));
x2=S_andps(x2,MV(0x3994940u,0));
x0=x2;
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,85);
x2=S_shufps(x2,x2,170);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
M32(esp,24)=x0[0];
M32(esp,28)=x2[0];
goto L17ef8b3;
L17ef8a9:;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x17ef8b3)g_esp=esp;eax=f_1868950(ecx,0);esp+=8;edx=RG(edx);
L17ef8b3:;
x0=v_q(M64(eax,0));
M64(esp,8)=v_lo64(x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,56)));
eax=M32(eax,8);
M32(esp,16)=eax;
eax=M32(ebp,8);
x0=S_divss(x0,v_d(M32(esp,8)));
M32(eax,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
x0=S_mulss(x0,v_d(M32(esi,60)));
x4=S_shufps(x4,x4,170);
x4=S_mulss(x4,v_d(M32(esi,64)));
x0=S_divss(x0,v_d(M32(esp,12)));
x4=S_divss(x4,v_d(M32(esp,16)));
M32(eax,4)=x0[0];
M32(eax,8)=x4[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L17ef90b:;
eax=M32(ebp,8);
x0=v_q(M64(esi,56));
ecx=M32(esi,64);
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_17ef930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L17ef930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x0=MV(0x29a4da0u,0);
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
MV(esi,16)=x0;
x0=MV(0x29a4db0u,0);
MV(esi,32)=x0;
eax=M32(0x29a4dc0u,0);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
M32(esi,48)=eax;
if((!(da>db))){goto L17efad8;}
L17ef97f:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_mulss(x1,v_d(M32(esi,12)));
M32(esi,8)=x0[0];
M32(esi,12)=x1[0];
eax=M32(edx,4);
ecx=M32(edx,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17efafc;}
L17ef9c2:;
x1=MV(ecx,0);
eax=M32(ecx,48);
x0=MV(ecx,16);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x84u);
x7=x1;
x6=x1;
x7=S_shufps(x7,x1,255);
x3=x1;
x7=S_subss(x7,v_d(M32(esi,12)));
x6=S_shufps(x6,x1,170);
x6=S_subss(x6,v_d(M32(esi,8)));
MV(ebp-0x50u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,32);
x2=x7;
x3=S_shufps(x3,x1,85);
x3=S_subss(x3,v_d(M32(esi,4)));
x2=S_mulss(x2,x7);
x4=x6;
MV(ebp-0x40u,0)=x0;
x4=S_mulss(x4,x6);
x0=x2;
x5=x3;
x5=S_mulss(x5,x3);
x0=S_addss(x0,x4);
MV(ebp-0x60u,0)=x1;
x1=x7;
x2=S_addss(x2,x5);
x1=S_mulss(x1,x3);
x4=S_addss(x4,x5);
M32(ebp-0x2cu,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x7=S_mulss(x7,x6);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x1cu,0)=x2[0];
x7=S_xorps(x7,MV(0x399a9d0u,0));
x2=v_d(M32(ecx,0));
ecx=(ebp-0x2cu);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x18u,0)=x7[0];
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x10u,0)=x7[0];
M32(ebp-0xcu,0)=x4[0];
g_x2=x2;CP(0x17efa8e)g_esp=esp;eax=f_de3f80(ecx,0);esp+=8;x3=g_x3;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x17efaa4)g_esp=esp;eax=f_de3f00(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
CP(0x17efab3)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x34u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17ef9c2;}
L17efac5:;
ecx=M32(ebx,8);
edx=esi;
CP(0x17efacf)g_esp=esp;eax=f_17f3770(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L17efad8:;
x0=MV(0x29a4dd4u,0);
MV(esi,16)=x0;
x0=MV(0x29a4de4u,0);
MV(esi,32)=x0;
eax=M32(0x29a4df4u,0);
M32(esi,48)=eax;
M32(esi,0)=0x41200000u;
L17efafc:;
ecx=M32(ebx,8);
edx=esi;
CP(0x17efb06)g_esp=esp;eax=f_17f3770(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_17efb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17efb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x37718b4u;
ecx=ecx+0x10u;
CP(0x17efb27)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_17efb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17efb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=(esp+12);
M32(esp,12)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x10u;
CP(0x17efb4e)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_17efb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L17efb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esi=(ecx+16);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x37718b4u;
ecx=esi;
CP(0x17efb80)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=(esp+20);
M32(esp,20)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x17efb98)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+16);
M8(esp,16)=(u8)ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x17efbac)g_esp=esp;eax=f_6f8bd0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_17efbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 of=0;
L17efbd0:;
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
esp-=4;M32(esp,0)=0x27d91bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4f0u;
{u8 a=M8(ebx,8),b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x94u,0)=esi;
if((fa!=fb)){goto L17f0f96;}
L17efc19:;
x0=v_d(M32(0x3cefa58u,0));
x0=S_cvtdq2pd(x0,x0);
eax=M32(0x3cefa4cu,0);
M32(0x3cefd34u,0)=eax;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
x0=S_divsd(x0,v_q(M64(0x3990710u,0)));
M64(0x3cf0aa8u,0)=v_lo64(x0);
x0=v_d(M32(0x3cefa5cu,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(0x3990710u,0)));
M64(0x3cf0aa0u,0)=v_lo64(x0);
M32(ebp-0x4u,0)=0x0u;
x0=(V){0,0,0,0};
MV(ebp-0x2e0u,0)=x0;
M8(ebp-0x278u,0)=0x0u;
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x21cu,0)=0x0u;
M32(ebp-0x218u,0)=0x0u;
M32(ebp-0x210u,0)=0x38f5700u;
MV(ebp-0x200u,0)=x0;
M32(ebp-0x1f0u,0)=0x0u;
M32(ebp-0x1ecu,0)=0x0u;
M32(ebp-0x208u,0)=0x0u;
M32(ebp-0x204u,0)=0x0u;
M32(ebp-0x20cu,0)=0x0u;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e0u,0)=0x0u;
M32(ebp-0x1dcu,0)=0x0u;
M8(ebp-0x1d8u,0)=0x0u;
M32(ebp-0x1d4u,0)=0x0u;
M32(ebp-0x1d0u,0)=0x0u;
M32(ebp-0x1ccu,0)=0x0u;
ecx=(ebp-0x1c8u);
M8(ebp-0x4u,0)=0x5u;
SG(ebx);g_x1=x1;CP(0x17efd44)g_esp=esp;eax=f_192f000(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x17cu,0)=0x0u;
M32(ebp-0x178u,0)=0x0u;
ecx=(ebp-0x174u);
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x17efd71)g_esp=esp;eax=f_84e6d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x154u);
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x17efd80)g_esp=esp;eax=f_8a9a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(ebp-0x124u,0)=0x0u;
M64(ebp-0x258u,0)=v_lo64(x0);
x0=MV(0x3993c10u,0);
MV(ebp-0x240u,0)=x0;
M32(ebp-0x214u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x274u,0)=0x0u;
MV(ebp-0x230u,0)=x0;
M32(ebp-0x270u,0)=0x0u;
x0=MV(0x399a020u,0);
M32(ebp-0x26cu,0)=0x0u;
M32(ebp-0x268u,0)=0x0u;
M32(ebp-0x264u,0)=0x0u;
M32(ebp-0x260u,0)=0x0u;
MV(ebp-0x250u,0)=x0;
M32(ebp-0x1e8u,0)=0x1eu;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x25cu,0)=0x1u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M8(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x10u;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M8(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x10u;
M8(ebp-0x4u,0)=0xbu;
eax=0xaaaaaaabu;
ecx=M32(ebx,12);
{u64 r=(u64)eax*M32(ecx,4);eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(ebx,16);
eax=0xaaaaaaabu;
esi=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
{u64 r=(u64)eax*M32(ecx,4);eax=(u32)r;edx=(u32)(r>>32);}
ecx=(ebp-0xb4u);
M32(ebp-0x1cu,0)=esi;
edi=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x14u,0)=edi;
CP(0x17efeb1)g_esp=esp;eax=f_17f56b0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xf4u);
SG(ebx);CP(0x17efebd)g_esp=esp;eax=f_17f57a0(ecx,0);esp+=8;
edi=M32(ebp-0xb0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L17eff68;}
L17efecb:;
ecx=M32(ebp-0xb4u,0);
esi=0;
L17efed3:;
eax=M32(ebx,12);
eax=M32(eax,0);
x0=v_d(M32(esi+eax,8));
x1=v_d(M32(esi+eax,4));
x0=S_cvtps2pd(x0,x0);
x1=S_cvtps2pd(x1,x1);
M64(ebp-0x78u,0)=v_lo64(x0);
x0=v_d(M32(esi+eax,0));
eax=M32(ebp-0xacu,0);
M64(ebp-0x58u,0)=v_lo64(x1);
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17eff3e;}
L17eff0b:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17eff19;}
L17eff12:;
eax=0x2u;
goto L17eff1b;
L17eff19:;
eax=eax+eax;
L17eff1b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17eff26;}
L17eff1f:;

L17eff20:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17eff20;}
L17eff26:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb4u);
CP(0x17eff32)g_esp=esp;eax=f_17f56b0(ecx,0);esp+=8;
edi=M32(ebp-0xb0u,0);
ecx=M32(ebp-0xb4u,0);
L17eff3e:;
x0=MV(ebp-0x60u,0);
eax=(edi+edi*2);
esi=esi+0xcu;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
MV(ecx+eax*8,0)=x0;
M32(ebp-0xb0u,0)=edi;
x0=v_q(M64(ebp-0x78u,0));
M64(ecx+eax*8,16)=v_lo64(x0);
if((fa!=fb)){goto L17efed3;}
L17eff68:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xf0u,0);
if(((i32)fa<=(i32)fb)){goto L17f0011;}
L17eff78:;
edi=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x28u,0)=ecx;
L17eff80:;
eax=M32(ebx,16);
eax=M32(eax,0);
edx=M32(ecx+eax,8);
M32(ebp-0x1cu,0)=edx;
edx=M32(ecx+eax,4);
eax=M32(ecx+eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xecu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17effcf;}
L17effa3:;
ecx=(eax+1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L17effb1;}
L17effaa:;
eax=0x2u;
goto L17effb3;
L17effb1:;
eax=eax+eax;
L17effb3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17effbd;}
L17effb7:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17effb7;}
L17effbd:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4u);
SG(ebx);CP(0x17effc9)g_esp=esp;eax=f_17f57a0(ecx,0);esp+=8;
esi=M32(ebp-0xf0u,0);
L17effcf:;
edx=M32(ebp-0xf4u,0);
eax=(esi+esi*2);
ecx=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xf0u,0)=esi;
M32(edx+eax*4,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(edx+eax*4,4)=ecx;
ecx=M32(ebp-0xf4u,0);
edx=M32(ebp-0x1cu,0);
M32(ecx+eax*4,8)=edx;
ecx=M32(ebp-0x28u,0);
ecx=ecx+0xcu;
M32(ebp-0x28u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L17eff80;}
L17f000b:;
edi=M32(ebp-0xb0u,0);
L17f0011:;
{u8 a=M8(0x3d1352cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f006d;}
L17f001a:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f006d;}
L17f0021:;
ecx=eax;
CP(0x17f0028)g_esp=esp;eax=f_17f43d0(ecx,0);esp+=4;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x70u);
M32(ebp-0x70u,0)=0x38d0034u;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x4cu,0)=eax;
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0x148u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x278u,0)=0x1u;
CP(0x17f0052)g_esp=esp;eax=f_9783c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f006d;}
L17f005d:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x17f006d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L17f006d:;
x1=v_q(M64(0x3990a48u,0));
x0=(V){0,0,0,0};
x2=v_d(M32(0x3cefa50u,0));
x3=v_d(M32(0x3cefa54u,0));
MV(ebp-0x250u,0)=x0;
edx=M32(ebp-0xb4u,0);
x0=v_d(M32(0x3cefa2cu,0));
ecx=M32(ebp-0xf4u,0);
eax=M32(0x3cefa40u,0);
M32(ebp-0x268u,0)=esi;
M32(ebp-0x264u,0)=edi;
M32(ebp-0x270u,0)=edx;
M32(ebp-0x274u,0)=ecx;
M32(ebp-0x25cu,0)=0x1u;
M32(ebp-0x110u,0)=eax;
M8(0x3ef6d56u,0)=0x0u;
x0=S_cvtdq2pd(x0,x0);
x2=S_cvtdq2pd(x2,x2);
x0=S_divsd(x0,x1);
x3=S_cvtdq2pd(x3,x3);
M64(ebp-0x258u,0)=v_lo64(x0);
x0=v_d(M32(0x3cefa44u,0));
x2=S_divsd(x2,x1);
x3=S_divsd(x3,x1);
M64(0x3cf0ac8u,0)=v_lo64(x2);
M64(0x3cf0ac0u,0)=v_lo64(x3);
x0=S_cvtdq2pd(x0,x0);
x2=S_divsd(x2,x3);
x0=S_divsd(x0,v_q(M64(0x3990710u,0)));
M64(0x3cf0ab0u,0)=v_lo64(x2);
M64(ebp-0x118u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0429;}
L17f0137:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0429;}
L17f013f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0429;}
L17f0147:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0429;}
L17f014f:;
ecx=(ebp-0x278u);
CP(0x17f015a)g_esp=esp;eax=f_19311b0(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x278u);
SG(ebx);CP(0x17f0165)g_esp=esp;eax=f_192fef0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6d56u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17f0429;}
L17f0172:;
ecx=(ebp-0x278u);
CP(0x17f017d)g_esp=esp;eax=f_19307e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6d56u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17f0429;}
L17f018a:;
esi=M32(ebp-0x110u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0245;}
L17f0198:;
{u32 a=M32(ebp-0x208u,0),b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f0245;}
L17f01a8:;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
L17f01b5:;
{u8 a=M8(ebp-0x278u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f021c;}
L17f01be:;
eax=M32(ebp-0x268u,0);
ecx=M32(ebp-0x124u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x274u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x264u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x270u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f13cc;}
L17f01f7:;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x210u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x17f0217)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x78u,0));
L17f021c:;
x1=x0;
ecx=(ebp-0x278u);
g_x1=x1;CP(0x17f022a)g_esp=esp;eax=f_1932470(ecx,0);esp+=4;edx=RG(edx);
x0=v_q(M64(ebp-0x78u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x118u,0)));
M64(ebp-0x78u,0)=v_lo64(x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L17f01b5;}
L17f0245:;
ecx=(ebp-0x278u);
CP(0x17f0250)g_esp=esp;eax=f_1931e40(ecx,0);esp+=4;edx=RG(edx);
{u8 a=M8(ebp-0x278u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f02b2;}
L17f0259:;
eax=M32(ebp-0x268u,0);
ecx=M32(ebp-0x124u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x274u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x264u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x270u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f13cc;}
L17f0292:;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x210u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x17f02b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L17f02b2:;
ecx=(ebp-0x278u);
CP(0x17f02bd)g_esp=esp;eax=f_1932c00(ecx,edx);esp+=4;
ecx=(ebp-0x278u);
CP(0x17f02c8)g_esp=esp;eax=f_19313b0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x214u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f02f4;}
L17f02d2:;
{u32 a=M32(ecx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x4u);
if((fa==fb)){goto L17f02e3;}
L17f02db:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(eax,0);CP(0x17f02e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L17f02f4;
L17f02e3:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x17f02ed)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
L17f02f4:;
edi=M32(ebp-0x260u,0);
ecx=0;
eax=edi;
M32(ebp-0x74u,0)=edi;
edx=0xe0u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
eax=0;
{u32 b=0x4u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)((((u32)(ca+cb)<ca)?1:0));
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax|ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x17f0321)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f13d1;}
L17f032c:;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=0x192f220u;
esp-=4;M32(esp,0)=0x19494f0u;
esp-=4;M32(esp,0)=edi;
esi=(eax+4);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=edi;
SG(ebp);CP(0x17f034e)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
ecx=0;
eax=M32(ebp-0x21cu,0);
edx=M32(ebp-0x220u,0);
eax=eax-edx;
M32(ebp-0x214u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0429;}
L17f0374:;
esi=0;
M32(ebp-0x14u,0)=esi;

L17f0380:;
eax=M32(edx+ecx*4,0)*0x58u;
ecx=M32(ebp-0x214u,0);
eax=eax+M32(ebp-0x1f4u,0);
ecx=(esi+ecx);
{u32 t=M32(eax,72);esp-=4;M32(esp,0)=t;}
CP(0x17f039b)g_esp=esp;eax=f_194b100(ecx,edx);esp+=8;
edx=M32(ebp-0x214u,0);
edx=edx+esi;
esi=M32(ebp-0x270u,0);
edi=M32(edx,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f03ec;}
L17f03b0:;
ecx=M32(edx,28);
eax=M32(ecx,24);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*8,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(esi+eax*8,8));
M64(ecx,8)=v_lo64(x0);
x0=v_q(M64(esi+eax*8,16));
M64(ecx,16)=v_lo64(x0);
{u32 a=M32(edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f03e7;}
L17f03de:;
eax=M32(edx,28);
eax=M32(eax,48);
M32(edx,28)=eax;
L17f03e7:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L17f03b0;}
L17f03ec:;
{u32 a=M32(edx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17f03fd;}
L17f03f2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=edx;
CP(0x17f03fd)g_esp=esp;eax=f_1949570(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L17f03fd:;
eax=M32(ebp-0x21cu,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x220u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x14u,0);
eax=eax-edx;
esi=esi+0xe0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L17f0380;}
L17f0429:;
esi=M32(ebp-0x260u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4c0u);
M32(ebp-0x74u,0)=esi;
SG(ebx);CP(0x17f043e)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0;
M8(ebp-0x4u,0)=0xfu;
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0a7e;}
L17f044f:;
esi=0;
M32(ebp-0x1cu,0)=esi;


L17f0460:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x10u;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M8(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x10u;
{u32 a=edx,b=M32(ebp-0x260u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f04bb;}
L17f04b7:;
edi=0;
goto L17f04e3;
L17f04bb:;
eax=M32(ebp-0x214u,0);
edi=M32(esi+eax,32);
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f04e6;}
L17f04cc:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0x17f04d5)g_esp=esp;eax=f_17f56b0(ecx,0);esp+=8;
{u32 a=M32(ebp-0x50u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x28u,0);
if((ca>=cb)){eax=edi;}
edi=eax;
L17f04e3:;
M32(ebp-0x2cu,0)=edi;
L17f04e6:;
M32(ebp-0x54u,0)=edi;
{u32 a=edx,b=M32(ebp-0x260u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f04f5;}
L17f04f1:;
ecx=0;
goto L17f0529;
L17f04f5:;
eax=M32(ebp-0x214u,0);
ecx=M32(esi+eax,56);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f052c;}
L17f0506:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd0u);
SG(ebx);CP(0x17f0512)g_esp=esp;eax=f_17f57a0(ecx,0);esp+=8;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0xc8u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xccu,0);
edx=M32(ebp-0x28u,0);
if((ca>=cb)){eax=ecx;}
ecx=eax;
L17f0529:;
M32(ebp-0x20u,0)=ecx;
L17f052c:;
M32(ebp-0xccu,0)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0a33;}
L17f053b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0a33;}
L17f0543:;
{u32 a=edx,b=M32(ebp-0x260u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L17f0604;}
L17f054f:;
edx=M32(ebp-0x214u,0);
edi=0;
ecx=M32(esi+edx,32);
eax=M32(esi+edx,56);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f05b5;}
L17f0569:;
ecx=M32(ebp-0x58u,0);
ecx=ecx+0x10u;

L17f0570:;
eax=M32(esi+edx,28);
x0=v_q(M64(eax,0));
M64(ecx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
M64(ecx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,16));
M64(ecx,0)=v_lo64(x0);
eax=M32(esi+edx,28);
M32(eax,28)=edi;
{u32 a=M32(esi+edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f05a9;}
L17f059e:;
eax=M32(esi+edx,28);
eax=M32(eax,48);
M32(esi+edx,28)=eax;
L17f05a9:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x18u;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0570;}
L17f05b2:;
eax=M32(ebp-0x14u,0);
L17f05b5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0604;}
L17f05b9:;
edi=M32(ebp-0xd0u,0);
edi=edi+0x8u;
L17f05c2:;
ecx=M32(esi+edx,52);
eax=M32(ecx,124);
eax=M32(eax,28);
M32(edi-0x8u,0)=eax;
eax=M32(ecx,128);
eax=M32(eax,28);
M32(edi-0x4u,0)=eax;
eax=M32(ecx,132);
eax=M32(eax,28);
M32(edi,0)=eax;
{u32 a=M32(esi+edx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f05fb;}
L17f05ed:;
eax=M32(esi+edx,52);
eax=M32(eax,144);
M32(esi+edx,52)=eax;
L17f05fb:;
edi=edi+0xcu;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L17f05c2;}
L17f0604:;
edx=0;
edi=0;
eax=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=eax;
esi=0;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x84u,0)=edx;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x4u,0)=0x13u;
ecx=M32(ebp-0x2cu,0);
ecx=(ecx+ecx*2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f066a;}
L17f063e:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f13ec;}
L17f064a:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
SG(ebx);CP(0x17f0653)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x40u,0);
edx=eax;
M32(ebp-0x14u,0)=edi;
L17f066a:;
ecx=M32(ebp-0x20u,0);
ecx=(ecx+ecx*2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f069e;}
L17f0674:;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f13f1;}
L17f0680:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x84u);
SG(ebx);CP(0x17f068c)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x7cu,0);
edx=M32(ebp-0x84u,0);
esi=M32(ebp-0x80u,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=edx;
L17f069e:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f077d;}
L17f06a8:;
ecx=M32(ebp-0x58u,0);
eax=M32(ebp-0x24u,0);
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=ecx;


L17f06c0:;
x0=v_q(M64(ecx-0x10u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f06de;}
L17f06d2:;
M32(edi,0)=x0[0];
edi=edi+0x4u;
M32(ebp-0x34u,0)=edi;
goto L17f06f4;
L17f06de:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0x17f06eb)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
L17f06f4:;
x0=v_q(M64(ecx-0x8u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f0712;}
L17f0706:;
M32(edi,0)=x0[0];
edi=edi+0x4u;
M32(ebp-0x34u,0)=edi;
goto L17f0728;
L17f0712:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0x17f071f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
L17f0728:;
x0=v_q(M64(ecx,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f0745;}
L17f0739:;
M32(edi,0)=x0[0];
edi=edi+0x4u;
M32(ebp-0x34u,0)=edi;
goto L17f075b;
L17f0745:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x38u);
CP(0x17f0752)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
L17f075b:;
ecx=ecx+0x18u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L17f06c0;}
L17f076b:;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=edi;
L17f077d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f083a;}
L17f0787:;
ecx=M32(ebp-0xd0u,0);
edi=M32(ebp-0x20u,0);
ecx=ecx+0x8u;
M32(ebp-0x2cu,0)=ecx;
L17f0796:;
edx=M32(ecx-0x8u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f07aa;}
L17f07a0:;
M32(esi,0)=edx;
esi=esi+0x4u;
M32(ebp-0x80u,0)=esi;
goto L17f07c3;
L17f07aa:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x84u);
CP(0x17f07ba)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x7cu,0);
esi=M32(ebp-0x80u,0);
ecx=M32(ebp-0x2cu,0);
L17f07c3:;
edx=M32(ecx-0x4u,0);
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f07d7;}
L17f07cd:;
M32(esi,0)=edx;
esi=esi+0x4u;
M32(ebp-0x80u,0)=esi;
goto L17f07f0;
L17f07d7:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x84u);
CP(0x17f07e7)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x7cu,0);
esi=M32(ebp-0x80u,0);
ecx=M32(ebp-0x2cu,0);
L17f07f0:;
edx=M32(ecx,0);
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f0803;}
L17f07f9:;
M32(esi,0)=edx;
esi=esi+0x4u;
M32(ebp-0x80u,0)=esi;
goto L17f081c;
L17f0803:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x84u);
CP(0x17f0813)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x7cu,0);
esi=M32(ebp-0x80u,0);
ecx=M32(ebp-0x2cu,0);
L17f081c:;
ecx=ecx+0xcu;
M32(ebp-0x2cu,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L17f0796;}
L17f082b:;
edx=M32(ebp-0x84u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=edx;
L17f083a:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ebp-0x260u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0849;}
L17f0845:;
eax=0;
goto L17f0856;
L17f0849:;
eax=M32(ebp-0x214u,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+eax,56);
L17f0856:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2acu);
CP(0x17f0866)g_esp=esp;eax=f_11685e0(ecx,0);esp+=4;edx=RG(edx);
x2=v_d(M32(ebp-0x27cu,0));
esp=esp+0xcu;
x0=v_q(M64(ebp-0x288u,0));
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x284u,0)));
eax=M32(ebp-0x280u,0);
x3=MV(ebp-0x2acu,0);
ecx=M32(ebp-0x9cu,0);
x1=S_addss(x1,v_d(M32(ebp-0x2d8u,0)));
x4=MV(ebp-0x29cu,0);
M32(ebp-0x4ecu,0)=eax;
eax=M32(ebp-0x28cu,0);
M64(ebp-0x4f4u,0)=v_lo64(x0);
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x2e0u,0)));
M32(ebp-0x4f8u,0)=x2[0];
x5=MV(ebp-0x4f8u,0);
M32(ebp-0x2e4u,0)=eax;
MV(ebp-0x304u,0)=x3;
M32(ebp-0x2e0u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x288u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x280u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x2dcu,0)));
MV(ebp-0x314u,0)=x5;
x2=S_addss(x2,v_d(M32(ebp-0x2d4u,0)));
MV(ebp-0x2f4u,0)=x4;
M32(ebp-0x2dcu,0)=x0[0];
M32(ebp-0x2d8u,0)=x1[0];
M32(ebp-0x2d4u,0)=x2[0];
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f0953;}
L17f093a:;
MV(ecx,0)=x5;
MV(ecx,16)=x3;
MV(ecx,32)=x4;
M32(ecx,48)=eax;
ecx=ecx+0x34u;
M32(ebp-0x9cu,0)=ecx;
goto L17f0966;
L17f0953:;
eax=(ebp-0x314u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa0u);
CP(0x17f0966)g_esp=esp;eax=f_17f5880(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L17f0966:;
esi=esi-M32(ebp-0x3cu,0);
edi=edi-M32(ebp-0x18u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
CP(0x17f0977)g_esp=esp;eax=f_1642940(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x4c0u);
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
CP(0x17f098f)g_esp=esp;eax=f_17f2660(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x3cu,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x12u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f09e4;}
L17f099d:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f09bf;}
L17f09ae:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f1411;}
L17f09bf:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x17f09c9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
L17f09e4:;
M8(ebp-0x4u,0)=0x11u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0a30;}
L17f09ec:;
eax=M32(ebp-0x24u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0a0e;}
L17f09fd:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f1411;}
L17f0a0e:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x17f0a18)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
L17f0a30:;
esi=M32(ebp-0x1cu,0);
L17f0a33:;
{u32 a=M32(ebp-0xc8u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f0a4b;}
L17f0a3c:;
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0xd0u,0);
SG(ebx);CP(0x17f0a4b)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17f0a4b:;
M8(ebp-0x4u,0)=0xfu;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f0a65;}
L17f0a55:;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x17f0a61)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
L17f0a65:;
edx=M32(ebp-0x28u,0);
esi=esi+0xe0u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0460;}
L17f0a7e:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3c8u);
SG(ebx);CP(0x17f0a8a)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x3c8u);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,8));
CP(0x17f0a9c)g_esp=esp;eax=f_17efb60(ecx,edx);esp+=4;
eax=(ebp-0x3c8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xa0u);
ecx=(ebp-0x2e0u);
CP(0x17f0ab4)g_esp=esp;eax=f_17ef930(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0xd4u);
ecx=(ebp-0x4a8u);
esp-=4;M32(esp,0)=eax;
CP(0x17f0ac9)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3b0u);
CP(0x17f0adc)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x1au;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
CP(0x17f0af9)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1cu;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0b30;}
L17f0b05:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0b23;}
L17f0b12:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f13e7;}
L17f0b23:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0x17f0b2d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17f0b30:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1eu;
eax=M32(ebp-0xc0u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0b83;}
L17f0b51:;
ecx=M32(ebp-0xd4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0b72;}
L17f0b61:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f13e7;}
L17f0b72:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1fu;
SG(ebx);CP(0x17f0b7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1eu;
L17f0b83:;
{u32 a=M32(ebp-0x80u,0),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0xfu;
M8(ebp-0xd4u,0)=0x0u;
if((fa<=fb)){goto L17f13f6;}
L17f0ba8:;
edi=M32(ebp-0x94u,0);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x17f0bbc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x18u;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0bf6;}
L17f0bc8:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0be9;}
L17f0bd8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f1411;}
L17f0be9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0x17f0bf3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17f0bf6:;
eax=M32(ebp-0x3c8u,0);
eax=M32(eax,4);
M32(ebp+eax-0x3c8u,0)=0x2960780u;
eax=M32(ebp-0x3c8u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x3ccu,0)=eax;
ecx=(ebp-0x3b0u);
SG(ebx);SG(edi);CP(0x17f0c28)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x3a8u);
CP(0x17f0c33)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x360u);
M8(ebp-0x4u,0)=0x21u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x360u,0)=0x2949030u;
SG(ebx);CP(0x17f0c4d)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4c0u,0);
esp=esp+0x4u;
eax=M32(eax,4);
M32(ebp+eax-0x4c0u,0)=0x2960780u;
eax=M32(ebp-0x4c0u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0x4c4u,0)=eax;
ecx=(ebp-0x4a8u);
SG(ebx);SG(edi);CP(0x17f0c82)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x4a0u);
CP(0x17f0c8d)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x458u);
M8(ebp-0x4u,0)=0x22u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x458u,0)=0x2949030u;
SG(ebx);CP(0x17f0ca7)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0xecu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f0cc2;}
L17f0cb3:;
M8(ebp-0x4u,0)=0x23u;
ecx=M32(ebp-0xf4u,0);
SG(ebx);CP(0x17f0cc2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17f0cc2:;
{u32 a=M32(ebp-0xacu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f0cda;}
L17f0ccb:;
M8(ebp-0x4u,0)=0x24u;
ecx=M32(ebp-0xb4u,0);
SG(ebx);CP(0x17f0cda)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L17f0cda:;
eax=M32(ebp-0x26cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0d07;}
L17f0ce4:;
esp-=4;M32(esp,0)=0x6e2e70u;
esi=(eax-0x4u);
M8(ebp-0x4u,0)=0x25u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x17f0cfa)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x26u;
SG(ebx);CP(0x17f0d04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17f0d07:;
ecx=M32(ebp-0x214u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0d2f;}
L17f0d11:;
{u32 a=M32(ecx-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx-0x4u);
if((fa==fb)){goto L17f0d22;}
L17f0d1a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(eax,0);CP(0x17f0d20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L17f0d2f;
L17f0d22:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x28u;
SG(ebx);CP(0x17f0d2c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17f0d2f:;
ecx=M32(ebp-0x124u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0d56;}
L17f0d39:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x148u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x17f0d4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x124u,0)=0x0u;
L17f0d56:;
eax=M32(ebp-0x154u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x17f0d6d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x29u;
{u32 t=M32(ebp-0x154u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x17f0d7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x168u);
SG(ebx);SG(edi);CP(0x17f0d8a)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x170u,0);
SG(ebx);CP(0x17f0d95)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2au;
{u32 t=M32(ebp-0x170u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x17f0da4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
ecx=M32(ebp-0x180u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0e05;}
L17f0db5:;
eax=M32(ebp-0x178u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0dda;}
L17f0dc9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f1411;}
L17f0dda:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2bu;
SG(ebx);CP(0x17f0de4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x17cu,0)=0x0u;
M32(ebp-0x178u,0)=0x0u;
L17f0e05:;
ecx=(ebp-0x19cu);
SG(ebx);SG(edi);CP(0x17f0e10)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1a4u,0);
SG(ebx);CP(0x17f0e1b)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x2cu;
{u32 t=M32(ebp-0x1a4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x17f0e2a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x1bcu);
SG(ebx);SG(edi);CP(0x17f0e38)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1c4u,0);
SG(ebx);CP(0x17f0e43)g_esp=esp;eax=f_cd8f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2du;
{u32 t=M32(ebp-0x1c4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x17f0e52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x1d4u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0e9d;}
L17f0e5f:;
ecx=M32(ebp-0x1ccu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x17f0e7f)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1d4u,0)=0x0u;
M32(ebp-0x1d0u,0)=0x0u;
M32(ebp-0x1ccu,0)=0x0u;
L17f0e9d:;
esi=M32(ebp-0x1e4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0ee5;}
L17f0ea7:;
ecx=M32(ebp-0x1dcu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x17f0ec7)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e0u,0)=0x0u;
M32(ebp-0x1dcu,0)=0x0u;
L17f0ee5:;
ecx=(ebp-0x210u);
CP(0x17f0ef0)g_esp=esp;eax=f_194c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x220u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0f2a;}
L17f0efa:;
eax=M32(ebp-0x218u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x17f0f0c)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x21cu,0)=0x0u;
M32(ebp-0x218u,0)=0x0u;
L17f0f2a:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0xa0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L17f0f81;}
L17f0f3b:;
ecx=M32(ebp-0x98u,0);
eax=0x4ec4ec4fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x34u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f0f71;}
L17f0f60:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L17f1411;}
L17f0f71:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2eu;
SG(ebx);CP(0x17f0f7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L17f0f81:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17f0f96:;
M32(ebp-0x4u,0)=0x2fu;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3d8u);
M32(ebp-0x410u,0)=0x38d00d8u;
MV(ebp-0x40cu,0)=x0;
SG(ebx);CP(0x17f0fbd)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x328u,0)=0x0u;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x320u,0)=0x0u;
M32(ebp-0x4u,0)=0x30u;
eax=0xaaaaaaabu;
x2=v_d(M32(0x3cefa48u,0));
x1=v_d(M32(0x3cefa38u,0));
ecx=M32(ebx,12);
x2=S_cvtdq2ps(x2,x2);
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x48u,0)=0x1u;
{u64 r=(u64)eax*M32(ecx,4);eax=(u32)r;edx=(u32)(r>>32);}
x2=S_divss(x2,v_d(M32(0x3990a34u,0)));
eax=M32(ecx,0);
ecx=M32(ebx,16);
M32(ebp-0x6cu,0)=eax;
eax=0xaaaaaaabu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x70u,0)=edx;
{u64 r=(u64)eax*M32(ecx,4);eax=(u32)r;edx=(u32)(r>>32);}
x1=S_cvtdq2ps(x1,x1);
eax=M32(ecx,0);
M32(ebp-0x64u,0)=eax;
x1=S_divss(x1,v_d(M32(0x3990a34u,0)));
eax=M32(0x3cefa34u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(0x3cefa3cu,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x410u);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x68u,0)=edx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xbcu,0)=0x38f5130u;
M8(ebp-0xa8u,0)=0x1u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x5cu,0)=x2[0];
M32(ebp-0x58u,0)=x1[0];
eax=(ebp-0x70u);
M8(ebp-0x4u,0)=0x31u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x17f10a8)g_esp=esp;eax=f_1937760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x4c0u);
SG(ebx);CP(0x17f10b4)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x32u;
ecx=(ebp-0x4c0u);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,8));
CP(0x17f10c6)g_esp=esp;eax=f_17efb60(ecx,edx);esp+=4;
x0=MV(0x29a4da0u,0);
eax=M32(0x29a4dc0u,0);
x1=v_d(M32(ebp-0x40cu,0));
MV(ebp-0x3fcu,0)=x0;
M32(ebp-0x3dcu,0)=eax;
x0=MV(0x29a4db0u,0);
MV(ebp-0x3ecu,0)=x0;
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L17f1280;}
L17f1101:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
edi=M32(ebp-0x324u,0);
esi=M32(ebp-0x328u,0);
x3=v_d(M32(ebp-0x408u,0));
x4=v_d(M32(ebp-0x404u,0));
x5=v_d(M32(ebp-0x400u,0));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
M32(ebp-0x408u,0)=x3[0];
M32(ebp-0x404u,0)=x4[0];
M32(ebp-0x400u,0)=x5[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f12b3;}
L17f115d:;

L17f1160:;
x1=MV(esi,0);
eax=M32(esi,48);
ecx=(ebp-0x68u);
x0=MV(esi,16);
M32(ebp-0x2e4u,0)=eax;
eax=(ebp-0xe0u);
x7=x1;
x2=x1;
MV(ebp-0x304u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(esi,32);
x7=S_shufps(x7,x1,255);
MV(ebp-0x2f4u,0)=x0;
x7=S_subss(x7,x5);
x2=S_shufps(x2,x1,85);
x0=x1;
x2=S_subss(x2,x3);
x0=S_shufps(x0,x1,170);
x0=S_subss(x0,x4);
MV(ebp-0x314u,0)=x1;
x3=x7;
x4=x7;
x3=S_mulss(x3,x7);
x6=x2;
x5=x0;
x7=S_mulss(x7,x0);
x5=S_mulss(x5,x0);
x1=x0;
x0=x3;
x6=S_mulss(x6,x2);
x0=S_addss(x0,x5);
x1=S_mulss(x1,x2);
x4=S_mulss(x4,x2);
x3=S_addss(x3,x6);
x2=v_d(M32(esi,0));
x5=S_addss(x5,x6);
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x0);
M32(ebp-0x58u,0)=x3[0];
x4=S_xorps(x4,x0);
M32(ebp-0x64u,0)=x1[0];
x7=S_xorps(x7,x0);
M32(ebp-0x60u,0)=x4[0];
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x54u,0)=x7[0];
M32(ebp-0x50u,0)=x4[0];
M32(ebp-0x4cu,0)=x7[0];
M32(ebp-0x48u,0)=x5[0];
g_x2=x2;CP(0x17f1231)g_esp=esp;eax=f_de3f80(ecx,0);esp+=8;x3=g_x3;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x304u);
CP(0x17f124a)g_esp=esp;eax=f_de3f00(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3fcu);
CP(0x17f125c)g_esp=esp;eax=f_de3f40(ecx,0);esp+=8;
esi=esi+0x34u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L17f12b3;}
L17f1263:;
x5=v_d(M32(ebp-0x400u,0));
x4=v_d(M32(ebp-0x404u,0));
x3=v_d(M32(ebp-0x408u,0));
goto L17f1160;
L17f1280:;
x0=MV(0x29a4dd4u,0);
eax=M32(0x29a4df4u,0);
M32(ebp-0x3dcu,0)=eax;
MV(ebp-0x3fcu,0)=x0;
M32(ebp-0x40cu,0)=0x41200000u;
x0=MV(0x29a4de4u,0);
MV(ebp-0x3ecu,0)=x0;
goto L17f12b9;
L17f12b3:;
esi=M32(ebp-0x94u,0);
L17f12b9:;
edx=(ebp-0x40cu);
ecx=(ebp-0x4c0u);
CP(0x17f12ca)g_esp=esp;eax=f_17f3770(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3c0u);
CP(0x17f12dc)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x33u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4a8u);
CP(0x17f12ef)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x34u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xf8u);
CP(0x17f130c)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f1321;}
L17f1314:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x17f1321)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17f1321:;
eax=M32(ebp-0xc0u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L17f1351;}
L17f133e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x17f1351)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L17f1351:;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0xfu;
M8(ebp-0xd4u,0)=0x0u;
M8(ebp-0x4u,0)=0x35u;
{u32 a=M32(ebp-0xe8u,0),b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L17f1416;}
L17f137d:;
eax=(ebp-0xf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x17f138b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0xf8u);
SG(ebx);SG(edi);CP(0x17f1396)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x4c0u);
SG(ebx);SG(edi);CP(0x17f13a1)g_esp=esp;eax=f_6f1bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(ebp-0xbcu);
CP(0x17f13ac)g_esp=esp;eax=f_19371e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x410u);
SG(ebx);CP(0x17f13b7)g_esp=esp;eax=f_17ede30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L17f13cc:;
CP(0x17f13d1)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17f13d1);
L17f13d1:;
ecx=(ebp-0x38u);
CP(0x17f13d9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x17f13e7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17f13e7:;
SG(ebx);SG(edi);CP(0x17f13ec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17f13ec);
L17f13ec:;
CP(0x17f13f1)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17f13f1);
L17f13f1:;
CP(0x17f13f6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x17f13f6);
L17f13f6:;
esp-=4;M32(esp,0)=0x38cfda0u;
ecx=(ebp-0x38u);
CP(0x17f1403)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x17f1411)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L17f1411:;
SG(ebx);SG(edi);CP(0x17f1416)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x17f1416);
L17f1416:;
esp-=4;M32(esp,0)=0x38cfda0u;
ecx=(ebp-0xa0u);
CP(0x17f1426)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x17f1437)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x17f1437);
}
