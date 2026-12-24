#include "web.h"
u32 f_6fbc70(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_9bcd50(u32,u32);
u32 f_9be230(u32,u32);
u32 f_9be410(u32,u32);
u32 f_9be490(u32,u32);
u32 f_9de900(u32,u32);
u32 f_9dfd80(u32,u32);
u32 f_9ffc20(u32,u32);
u32 f_a00b10(u32,u32);
u32 f_a00c30(u32,u32);
u32 f_a01480(u32,u32);
u32 f_a015b0(u32,u32);
u32 f_a01640(u32,u32);
u32 f_a017f0(u32,u32);
u32 f_a01890(u32,u32);
u32 f_a01940(u32,u32);
u32 f_a01a60(u32,u32);
u32 f_a01ea0(u32,u32);
u32 f_a02070(u32,u32);
u32 f_a02490(u32,u32);
u32 f_a02e00(u32,u32);
u32 f_a02e70(u32,u32);
u32 f_a03c60(u32,u32);
u32 f_a03c80(u32,u32);
u32 f_a03d60(u32,u32);
u32 f_a04050(u32,u32);
u32 f_a04080(u32,u32);
u32 f_a04200(u32,u32);
u32 f_a042f0(u32,u32);
u32 f_a04530(u32,u32);
u32 f_a04690(u32,u32);
u32 f_a049f0(u32,u32);
u32 f_a04b10(u32,u32);
u32 f_a053e0(u32,u32);
u32 f_a07850(u32,u32);
u32 f_a07ba0(u32,u32);
u32 f_a10c50(u32,u32);
u32 f_a10f60(u32,u32);
u32 f_a125c0(u32,u32);
u32 f_a126d0(u32,u32);
u32 f_a12790(u32,u32);
u32 f_a12b80(u32,u32);
u32 f_a12d00(u32,u32);
u32 f_a12db0(u32,u32);
u32 f_a12f50(u32,u32);
u32 f_a13030(u32,u32);
u32 f_a13210(u32,u32);
u32 f_a13d60(u32,u32);
u32 f_a14040(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_a00b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La00b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270570du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x9ffbb0u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa00b54)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La00bb7;}
La00b5b:;
ecx=M32(ebp-0x10u,0);
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37931e8u;
M32(eax,12)=ecx;
M32(eax,16)=esi;
M32(edi,0)=esi;
esi=M32(edi,4);
M32(edi,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La00ba5;}
La00b84:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La00ba5;}
La00b90:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa00b96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La00ba5;}
La00b9e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa00ba5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La00ba5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
La00bb7:;
ecx=(ebp-0x28u);
CP(0xa00bbf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xa00bcd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xa00bcd);
}
u32 f_a00bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
La00bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d2807cu;
esp-=4;M32(esp,0)=eax;
CP(0xa00be7)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La00bf6;}
La00bee:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
La00bf6:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_a00c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La00c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ecx,0));
eax=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_cvtdq2ps(x0,x0);
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_cvtdq2ps(x0,x0);
M32(eax,8)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a00c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La00c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,40)=ecx;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00c66)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,32)=eax;
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00c9e)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,36)=eax;
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00cd6)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,0));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
M32(esp,40)=eax;
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00d10)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
ebx=S_tt(v_f(x0));
x0=v_d(M32(edi,4));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00d44)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
MD(esp,56)=ST(0);fp_pop();
x0=v_q(M64(esp,56));
x0=S_cvtpd2ps(x0,x0);
esi=S_tt(v_f(x0));
x0=v_d(M32(edi,8));
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
fp_push(MD(esp,56));
MD(esp,0)=ST(0);fp_pop();
CP(0xa00d78)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edi=M32(esp,32);
esp=esp+0x8u;
MD(esp,48)=ST(0);fp_pop();
x0=v_q(M64(esp,48));
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_cvtpd2ps(x0,x0);
if(((i32)fa<(i32)fb)){ebx=edi;}
M32(esp,48)=ebx;
eax=S_tt(v_f(x0));
edx=M32(esp,28);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,44);
ecx=M32(esp,32);
if(((i32)fa<(i32)fb)){esi=edx;}
M32(esp,52)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=edi;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(ebx,4)=edx;
M32(ebx,8)=ecx;
x0=v_q(M64(esp,48));
edi=M32(esp,0);esp+=4;
M64(ebx,12)=v_lo64(x0);
M32(ebx,20)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a00de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
La00de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x4=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(0x398fc00u,0));
x1=v_d(M32(edx,48));
x5=v_d(M32(edx,52));
x6=v_d(M32(edx,56));
x4=S_divss(x4,x2);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x3=v_d(M32(edx,44));
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x7=v_d(M32(edx,36));
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(edx,40));
x0=x1;
x1=S_addss(x1,x5);
x0=S_subss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
esi=S_tt(v_f(x0));
x0=x3;
x3=S_addss(x3,x6);
x0=S_subss(x0,x6);
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x4);
ecx=S_tt(v_f(x3));
edx=S_tt(v_f(x0));
x0=x7;
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x4);
x7=S_mulss(x7,x4);
eax=S_tt(v_f(x0));
M32(ebp-0x10u,0)=eax;
eax=S_tt(v_f(x1));
M32(ebp-0xcu,0)=eax;
eax=S_tt(v_f(x7));
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=esi;
M32(edi,8)=edx;
x0=v_q(M64(ebp-0x10u,0));
M64(edi,12)=v_lo64(x0);
M32(edi,20)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a00eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La00eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
eax=M32(ebp,8);
x7=v_d(M32(0x398fc00u,0));
x1=MV(edx,0);
esp-=4;M32(esp,0)=esi;
x4=v_d(M32(eax,0));
esi=ecx;
x6=v_d(M32(eax,4));
x5=x1;
x0=v_d(M32(eax,8));
x3=x1;
MV(esp,60)=x0;
esp-=4;M32(esp,0)=edi;
x0=MV(edx,16);
MV(esp,32)=x4;
x5=S_shufps(x5,x0,197);
x2=x6;
x3=S_shufps(x3,x0,172);
x1=S_shufps(x1,x0,90);
x0=v_d(M32(esp,64));
x2=S_mulss(x2,x7);
x4=S_mulss(x4,x7);
x2=S_shufps(x2,x2,0);
x0=S_mulss(x0,x7);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,248);
x2=S_mulps(x2,x5);
x4=S_mulps(x4,x3);
x0=S_shufps(x0,x0,0);
MV(esp,192)=x2;
MV(esp,16)=x6;
x6=x4;
MV(esp,208)=x4;
x6=S_addps(x6,x2);
x4=v_d(M32(0x399a9d0u,0));
x2=MV(edx,32);
x1=S_shufps(x1,x2,8);
x0=S_mulps(x0,x1);
MV(esp,224)=x1;
x2=S_shufps(x2,x2,57);
MV(esp,48)=x2;
x1=x0;
MV(esp,176)=x0;
x1=S_addps(x1,x6);
x1=S_addps(x1,x2);
x0=x1;
M32(esp,80)=x1[0];
x0=S_shufps(x0,x1,85);
x2=x1;
M32(esp,84)=x0[0];
x0=MV(esp,32);
x2=S_shufps(x2,x1,170);
x0=S_xorps(x0,x4);
M32(esp,88)=x2[0];
x0=S_mulss(x0,x7);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x2=x0;
x2=S_addps(x2,MV(esp,192));
MV(esp,32)=x0;
x2=S_addps(x2,MV(esp,176));
x2=S_addps(x2,MV(esp,48));
x0=x2;
M32(esp,92)=x2[0];
x0=S_shufps(x0,x2,85);
x1=x2;
M32(esp,96)=x0[0];
x0=MV(esp,16);
x1=S_shufps(x1,x2,170);
x0=S_xorps(x0,x4);
M32(esp,100)=x1[0];
x0=S_mulss(x0,x7);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x5=MV(esp,208);
x2=x0;
x2=S_addps(x2,x5);
MV(esp,16)=x0;
x2=S_addps(x2,MV(esp,176));
x2=S_addps(x2,MV(esp,48));
x1=x2;
x1=S_shufps(x1,x2,170);
x0=x2;
M32(esp,112)=x1[0];
x0=S_shufps(x0,x2,85);
eax=(esp+176);
M32(esp,108)=x0[0];
ecx=(esp+80);
x0=MV(esp,64);
esp-=4;M32(esp,0)=eax;
x3=MV(esp,36);
esp-=4;M32(esp,0)=ecx;
x0=S_xorps(x0,x4);
M32(esp,112)=x2[0];
x0=S_mulss(x0,x7);
esp-=4;M32(esp,0)=ecx;
x7=MV(esp,60);
ecx=(esp+76);
x3=S_addps(x3,MV(esp,28));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(esp,236));
x5=S_addps(x5,MV(esp,28));
x1=x0;
x1=S_addps(x1,x6);
MV(esp,76)=x0;
x4=MV(esp,76);
x1=S_addps(x1,x7);
x5=S_addps(x5,x4);
x2=x1;
M32(esp,128)=x1[0];
x2=S_shufps(x2,x1,170);
x5=S_addps(x5,x7);
x0=x1;
M32(esp,136)=x2[0];
x0=S_shufps(x0,x1,85);
x1=x3;
x1=S_addps(x1,MV(esp,188));
M32(esp,132)=x0[0];
x3=S_addps(x3,x4);
M32(esp,164)=x5[0];
x1=S_addps(x1,x7);
x3=S_addps(x3,x7);
x2=x1;
M32(esp,140)=x1[0];
x2=S_shufps(x2,x1,170);
x0=x1;
M32(esp,148)=x2[0];
x2=MV(esp,204);
x2=S_addps(x2,MV(esp,44));
x0=S_shufps(x0,x1,85);
M32(esp,144)=x0[0];
M32(esp,176)=x3[0];
x2=S_addps(x2,x4);
x2=S_addps(x2,x7);
x1=x2;
M32(esp,152)=x2[0];
x1=S_shufps(x1,x2,170);
x0=x2;
x0=S_shufps(x0,x2,85);
M32(esp,156)=x0[0];
x0=x5;
M32(esp,160)=x1[0];
x1=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,168)=x0[0];
x0=x3;
M32(esp,172)=x1[0];
x1=x3;
x1=S_shufps(x1,x3,170);
x0=S_shufps(x0,x3,85);
M32(esp,180)=x0[0];
M32(esp,184)=x1[0];
CP(0xa0118a)g_esp=esp;eax=f_a017f0(ecx,0);esp+=16;edx=RG(edx);
x2=v_d(M32(0x3990e68u,0));
x3=v_d(M32(0x39911c0u,0));
x4=x2;
x5=x2;
M32(esp,32)=x2[0];
M32(esp,36)=x4[0];
x6=x3;
M32(esp,40)=x5[0];
M32(esp,16)=x3[0];
edi=M32(esp,64);
x7=x3;
edx=M32(esp,68);
ecx=edi;
M32(esp,20)=x6[0];
M32(esp,24)=x7[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01261;}
La011dc:;

La011e0:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=ecx+0xcu;
M64(esp,48)=v_lo64(x0);
x1=v_d(M32(esp,48));
M32(esp,56)=eax;
x0=x1;
x1=S_maxss(x1,x3);
x0=S_minss(x0,x2);
x3=x1;
x1=v_d(M32(esp,52));
x2=x0;
x0=x1;
x1=S_maxss(x1,x6);
x0=S_minss(x0,x4);
x6=x1;
x1=v_d(M32(esp,56));
x4=x0;
x0=x1;
x0=S_minss(x0,x5);
x1=S_maxss(x1,x7);
x5=x0;
x7=x1;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La011e0;}
La0123d:;
M32(esp,32)=x2[0];
M32(esp,16)=x3[0];
M32(esp,36)=x4[0];
M32(esp,40)=x5[0];
M32(esp,20)=x6[0];
M32(esp,24)=x7[0];
La01261:;
eax=(esp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
edx=(esp+36);
CP(0xa01271)g_esp=esp;eax=f_a00c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01295;}
La01278:;
ecx=M32(esp,72);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xa01295)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La01295:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a012a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La012a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
x4=x2;
{double a=v_f(x4),b=MF(0x39908ecu,0);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La01419;}
La012c0:;
x0=v_d(M32(0x398fc00u,0));
x1=v_d(M32(edx,48));
x2=v_d(M32(edx,52));
x3=v_d(M32(edx,56));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x5=v_d(M32(edx,36));
x3=S_mulss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x4);
x7=v_d(M32(edx,40));
x4=x5;
x6=v_d(M32(edx,44));
x4=S_subss(x4,x1);
x5=S_addss(x5,x1);
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
M32(esp,16)=x4[0];
x4=x7;
ebx=S_tt(MF(esp,16));
x4=S_subss(x4,x2);
x7=S_addss(x7,x2);
eax=S_tt(v_f(x5));
x4=S_mulss(x4,x0);
M32(esp,28)=eax;
x7=S_mulss(x7,x0);
M32(esp,20)=x4[0];
x4=x6;
x1=v_d(M32(esp,20));
x4=S_subss(x4,x3);
x6=S_addss(x6,x3);
eax=S_tt(v_f(x7));
x4=S_mulss(x4,x0);
M32(esp,32)=eax;
x6=S_mulss(x6,x0);
x0=v_d(ebx);
x2=x4;
x0=S_cvtdq2ps(x0,x0);
edi=S_tt(v_f(x1));
{double a=v_f(x0),b=MF(esp,16);da=a;db=b;}
esi=S_tt(v_f(x2));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
edx=S_tt(v_f(x6));
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La01384:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La01394:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La013a4:;
eax=S_tt(v_f(x5));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La013b8:;
eax=S_tt(v_f(x7));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La013cc:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0140f;}
La013dc:;
eax=S_tt(v_f(x5));
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La01423;}
La013e4:;
eax=S_tt(v_f(x7));
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La01423;}
La013ec:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La01423;}
La013f0:;
M32(ecx,0)=ebx;
eax=ecx;
M32(ecx,4)=edi;
M32(ecx,8)=esi;
x0=v_q(M64(esp,28));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(ecx,12)=v_lo64(x0);
M32(ecx,20)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La0140f:;
esp-=4;M32(esp,0)=0x3793228u;
SG(ebx);SG(edi);CP(0xa01419)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa01419);
La01419:;
esp-=4;M32(esp,0)=0x37931f8u;
SG(ebx);SG(edi);CP(0xa01423)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa01423);
La01423:;
esp-=4;M32(esp,0)=0x3793210u;
SG(ebx);SG(edi);CP(0xa0142d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0142d);
}
u32 f_a01430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La01430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(edx,20);
eax=M32(edx,16);
eax=eax-M32(esi,16);
ebx=ebx-M32(esi,20);
ecx=M32(esi,0);
ecx=ecx-M32(edx,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esi,8);
eax=eax-M32(edx,8);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
eax=M32(esi,4);
eax=eax-M32(edx,4);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
ecx=M32(edx,12);
ecx=ecx-M32(esi,12);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_a01480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
La01480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,12);
if(((i32)fa<(i32)fb)){edx=M32(ecx,0);}
edi=M32(ebx,16);
M32(ebp-0x20u,0)=edx;
M32(ebp,12)=edx;
edx=M32(ebx,4);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(ecx,4);}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebx,8);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebx,20);
if(((i32)fa<(i32)fb)){edx=M32(ecx,8);}
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if(((i32)fa<(i32)fb)){esi=M32(ecx,12);}
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if(((i32)fa<(i32)fb)){edi=M32(ecx,16);}
{u32 a=M32(ecx,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
if(((i32)fa<(i32)fb)){ebx=M32(ecx,20);}
ecx=(ebp-0x10u);
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebp-0x20u);
M32(ebp-0xcu,0)=ebx;
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0xcu);
esi=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x1cu);
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x18u);
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ebp,8);
ecx=M32(edx,0);
edx=M32(ebp,12);
M32(eax,0)=edx;
edx=M32(ebp-0x4u,0);
M32(eax,4)=edx;
M32(eax,8)=esi;
x0=v_q(M64(ebp-0x2cu,0));
esi=M32(esp,0);esp+=4;
M64(eax,12)=v_lo64(x0);
M32(eax,20)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a01540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La01540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,12);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
eax=eax+edi;
edx=M32(edx,8);
ebx=ebx+edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,16);
eax=eax+esi;
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,0);
eax=eax+edi;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,4);
ecx=M32(ecx,8);
eax=eax+esi;
M32(ebp-0x8u,0)=eax;
ecx=ecx+edx;
eax=M32(ebp,8);
x0=v_q(M64(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M64(eax,12)=v_lo64(x0);
M32(eax,20)=ebx;
M32(eax,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a015b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
La015b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0x1u;
ecx=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ebx,12);
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=esi;u32 r=~a;esi=r;}
eax=eax&esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,24)=eax;
eax=M32(ebx,16);
eax=eax+edx;
eax=eax&esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,28)=eax;
eax=esi;
eax=eax&M32(ebx,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,12)=eax;
eax=M32(ebx,4);
eax=eax&esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+edx;
edx=M32(ebx,8);
edi=edi&esi;
M32(esp,20)=eax;
edx=edx&esi;
eax=M32(ebp,8);
x0=v_q(M64(esp,16));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,28));
M64(eax,12)=v_lo64(x0);
M32(eax,20)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_a01640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
La01640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,12);
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La016b8;}
La01651:;
eax=M32(ecx,16);
ebx=M32(ecx,4);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La016b8;}
La0165e:;
eax=M32(ecx,8);
ecx=M32(ecx,20);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La016b8;}
La0166b:;
ecx=M32(ebp,12);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp,8)=eax;
eax=(edx-0x1u);
edx=M32(ebp-0x8u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M32(esi,0)=edi;
M32(esi,4)=ebx;
M32(esi,8)=eax;
eax=esi;
x0=v_q(M64(ebp-0x14u,0));
M64(esi,12)=v_lo64(x0);
M32(esi,20)=edx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
La016b8:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_a016f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La016f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
M32(esp,20)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0176d;}
La01709:;
eax=M32(ecx,16);
ebx=M32(ecx,4);
M32(esp,16)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0176d;}
La01717:;
edx=M32(ecx,8);
eax=M32(ecx,20);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0176d;}
La01721:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-edx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0xa01748)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=M32(esp,20);
ecx=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0xa01764)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La0176d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
edx=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_a01780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La01780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
M32(esp,20)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La017e3;}
La01799:;
eax=M32(ecx,4);
ebx=M32(ecx,16);
M32(esp,16)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La017e3;}
La017a7:;
edx=M32(ecx,8);
eax=M32(ecx,20);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La017e3;}
La017b1:;
ebx=ebx-M32(esp,16);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=ebx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0xa017c8)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=edi-M32(esp,20);
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0xa017dc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
La017e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
edx=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a017f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La017f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=ebx;
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x4u,0)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto La0187b;}
La0182e:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La01886;}
La01835:;
edi=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xa01841)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
ecx=(edi+edx);
edi=eax;
M32(eax,0)=edx;
M32(eax,4)=edx;
M32(edi,8)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01878;}
La0185a:;

La01860:;
x0=v_q(M64(esi,0));
M64(edx,0)=v_lo64(x0);
eax=M32(esi,8);
esi=esi+0xcu;
M32(edx,8)=eax;
edx=edx+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01860;}
La01878:;
M32(edi,4)=edx;
La0187b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
La01886:;
CP(0xa0188b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0188b);
}
u32 f_a01890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La01890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La018a6;}
La0189c:;
{u8 a=M8(esi,1),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La018a6;}
La018a2:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto La018a8;
La018a6:;
ebx=(ebx&0xffffff00u)|(u8)(0);
La018a8:;
edx=M32(ebp,8);
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La018e7;}
La018b3:;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);
edi=(edx-0x101u);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|0xfeu)<<8);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=6;u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 a=edi;u32 r=a+1;edi=r;}
La018c6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La018d7;}
La018d1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
La018d7:;
M8(ecx,0)=0xffu;
edx=edx-0x100u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto La018c6;}
La018e6:;
edi=M32(esp,0);esp+=4;
La018e7:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(esi,2))<<8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La018f7;}
La018ef:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La018f7;}
La018f3:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
goto La018f9;
La018f7:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
La018f9:;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(esi,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La01911;}
La0190b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
La01911:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La01922;}
La01915:;
M8(ecx,0)=0x0u;
esi=M32(esp,0);esp+=4;
M8(ecx,1)=(u8)(eax>>8);
eax=(ecx+2);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La01922:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La01931;}
La01926:;
{u8 a=(u8)edx;u8 r=a-1;edx=(edx&0xffffff00u)|(u8)(r);}
eax=(ecx+1);
esi=M32(esp,0);esp+=4;
M8(ecx,0)=(u8)edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La01931:;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a01940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La01940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,8);
esi=0;
eax=edi;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,8);
eax=eax*edi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=edi;
M16(ebp-0x4u,0)=0x0u;
M8(ebp-0x2u,0)=0x0u;
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xa01975)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
ecx=M32(eax,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La01a44;}
La01988:;
ebx=0;
M32(ebp-0x10u,0)=ebx;

La01990:;
edi=M32(ebp-0x14u,0);
edx=M32(edi,8);
ecx=edx;
ecx=ecx*M32(ebp-0xcu,0);
eax=M32(edi,0);
ecx=ecx+ebx;
eax=M16(eax+ecx*2,0);
ebx=eax;
ebx=ebx&0xfffu;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto La019bc;}
La019b1:;
eax=M32(edi,4);
ebx=ebx*edx;
ebx=(eax+ebx*4);
goto La019c5;
La019bc:;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+0x3f35080u;
La019c5:;
edi=0;
La019c7:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
{u8 a=M8(ebx+edi*4,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La019e8;}
La019cf:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
{u8 a=M8(ebx+edi*4,1),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La019e8;}
La019d8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
{u8 a=M8(ebx+edi*4,2),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La019e8;}
La019e1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La019e8;}
La019e5:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto La01a09;
La019e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La019fe;}
La019ec:;
ecx=M32(ebp-0x8u,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
CP(0xa019f8)g_esp=esp;eax=f_a01890(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
La019fe:;
eax=M32(ebx+edi*4,0);
esi=0x1u;
M32(ebp-0x4u,0)=eax;
La01a09:;
eax=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La019c7;}
La01a11:;
ebx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La01990;}
La01a20:;
edx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La01988;}
La01a2f:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01a44;}
La01a36:;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x4u);
CP(0xa01a3f)g_esp=esp;eax=f_a01890(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=eax;
La01a44:;
esi=M32(ebp,8);
eax=M32(esi,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
CP(0xa01a55)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a01a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
La01a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(esp,32)=edx;
M32(esp,16)=ecx;
edx=M32(eax,0);
ebx=M32(eax,4);
eax=M32(eax,8);
ecx=eax;
esp-=4;M32(esp,0)=esi;
ecx=ecx*ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esp,52)=edx;
M32(esp,36)=ebx;
ecx=ecx*edx;
ebx=M32(edi,4);
edx=ebx;
esi=M32(edi,0);
edx=edx-esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,32)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01aab;}
La01aa6:;
eax=(esi+ecx*4);
goto La01ad1;
La01aab:;
if((fa<=fb)){goto La01ad4;}
La01aad:;
eax=M32(edi,8);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La01ac4;}
La01ab9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xa01ac2)g_esp=esp;eax=f_a04200(ecx,0);esp+=12;edx=RG(edx);x7=g_x7;
goto La01ad4;
La01ac4:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0xa01ad1)g_esp=esp;eax=f_a04050(0,0);esp+=16;
La01ad1:;
M32(edi,4)=eax;
La01ad4:;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,28)=0x0u;
M8(esp,44)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01d6e;}
La01af1:;
ebx=M32(ebp,8);
edx=M32(esp,40);
eax=M32(ebx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01dbc;}
La01b02:;
esi=M32(esp,24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+esi,0));
M8(esp,17)=(u8)ecx;
ecx=(eax+1);
eax=M8(esp,17);
M32(ebx,0)=ecx;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La01b33;}
La01b1b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01d77;}
La01b23:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+esi,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esp,19)=(u8)edx;
edx=M32(esp,40);
M32(ebx,0)=ecx;
goto La01b38;
La01b33:;
M8(esp,19)=0xffu;
La01b38:;
M8(esp,18)=0x0u;
esi=0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto La01b7e;}
La01b46:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01d77;}
La01b4e:;
eax=M32(esp,24);
M8(esp,18)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebx,0)=ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01b7e;}
La01b66:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01d77;}
La01b6e:;
eax=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
M8(esp,18)=(u8)eax;
eax=(ecx+1);
M32(ebx,0)=eax;
La01b7e:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,17));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
edx=(u8)eax;
M8(esp,17)=(u8)eax;
{u32 a=edx;u32 r=0-a;edx=r;}
M8(esp,20)=(u8)eax;
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(esp,19));
M8(esp,21)=(u8)eax;
eax=M8(esp,19);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u8)eax;
eax=(edx+1);
edx=M32(edi,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
eax=M32(edi,4);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)ebx);
eax=eax-edx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(esp,18));
ebx=M32(esp,28);
M8(esp,22)=(u8)ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(esi+ebx);
M32(esp,48)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La01d9a;}
La01bdd:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01c4e;}
La01be3:;
eax=M32(esp,20);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La01c38;}
La01bec:;
edi=M32(esp,48);
eax=(edx+ebx*4);
M32(esp,56)=eax;
edx=(edx+edi*4);
edi=M32(ebp,16);
edx=edx+0xfffffffcu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,20);
if((fa>fb)){goto La01c0c;}
La01c08:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01c38;}
La01c0c:;
edx=esi;
edx=edx&0xfffffffcu;
La01c11:;
ecx=ecx+0x4u;
ebx=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La01c11;}
La01c1a:;
edi=M32(esp,56);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,16);
ecx=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La01c4e;}
La01c34:;
ebx=M32(esp,28);
La01c38:;
edx=(ecx+ebx);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi-ecx;
La01c40:;
ecx=M32(edi,0);
edx=(edx+4);
M32(edx+ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto La01c40;}
La01c4e:;
edx=M32(esp,44);
ecx=0;
{u8 a=M8(esp,17),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,4);
edx=(u8)edx;
if((fa!=fb)){edx=ecx;}
eax=eax-M32(edi,0);
ecx=M32(esp,48);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,44)=edx;
M32(esp,28)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La01af1;}
La01c7a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La01d6e;}
La01c82:;
eax=0;
edx=0;
M32(esp,48)=edx;
M32(esp,28)=eax;
{u32 a=M32(esp,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La01d65;}
La01c98:;
ecx=M32(esp,32);
ebx=M32(esp,36);
La01ca0:;
esi=0;
M32(esp,44)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La01d58;}
La01cae:;
ebx=M32(ebp,12);
ecx=(ebx+16);
La01cb4:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
eax=(eax+edx*4);
M32(esp,56)=eax;
if((fa!=fb)){goto La01cff;}
La01cc2:;
esi=M32(ebx,4);
esi=esi*M32(ebx,8);
esi=esi*M32(ebx,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xa01cd5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01d82;}
La01ce2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0xa01ceb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
edi=(ebx+16);
ecx=edi;
SG(ebx);CP(0xa01cf9)g_esp=esp;eax=f_a00b10(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,44);
goto La01d02;
La01cff:;
edi=(ebx+16);
La01d02:;
eax=M32(esp,52);
ecx=M32(ebx,12);
ecx=ecx*M32(esp,28);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
eax=eax*esi;
ecx=ecx+eax;
eax=M32(edi,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0xa01d28)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,60);
ecx=(ebx+16);
edx=edx+M32(esp,64);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(ebp,16);
esp=esp+0xcu;
M32(esp,48)=edx;
M32(esp,44)=esi;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La01cb4;}
La01d4c:;
eax=M32(esp,28);
ecx=M32(esp,32);
ebx=M32(esp,36);
La01d58:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La01ca0;}
La01d65:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
La01d6e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x7=x7;return eax;
La01d77:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa01d82)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa01d82);
La01d82:;
ecx=(esp+60);
CP(0xa01d8b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0xa01d9a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La01d9a:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+64);
esp-=4;M32(esp,0)=0x37932b4u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xa01daa)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(esp+60);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xa01dbc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La01dbc:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa01dc7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa01dc7);
}
u32 f_a01dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La01dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270dd11u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x94u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x42aec58u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La0200b;}
La01e0d:;
{u32 t=M32(0x42aec64u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x6cu);
{u32 t=M32(0x42aec60u,0);esp-=4;M32(esp,0)=t;}
CP(0xa01e21)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
ecx=M32(ebx,12);
edx=M32(ebx,20);
ecx=ecx-M32(ebx,0);
edx=edx-M32(ebx,8);
eax=M32(ebx,16);
eax=eax-M32(ebx,4);
M32(ebp-0x5cu,0)=ecx;
ecx=ecx*edx;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xa01e6a)g_esp=esp;eax=f_a01640(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x44u,0));
eax=(ebp-0x44u);
ebx=M32(ebp-0x3cu,0);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x38u,0));
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=ebx;
M64(ebp-0x90u,0)=v_lo64(x0);
M32(ebp-0x18u,0)=eax;
goto La01ea3;
La01ea3:;
{u32 a=edi,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ebb;}
La01eab:;
{u32 a=esi,b=M32(ebp-0x8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ebb;}
La01eb3:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01fac;}
La01ebb:;
eax=ebx*0x4f9ffb7u;
ecx=esi*0x127409fu;
ecx=ecx^eax;
eax=edi*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0xa01ee5)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La01ef8;}
La01eef:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
La01ef8:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01f5f;}
La01f00:;
{u32 a=M32(eax,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01f0c;}
La01f06:;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01f5f;}
La01f0c:;
eax=edi;
ecx=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ebx;
M32(ebp-0x84u,0)=eax;
eax=eax+0x20u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x78u,0)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
eax=(ecx+32);
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=eax;
eax=(edx+32);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
eax=eax+0x14u;
M32(ebp-0x7cu,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xa01f5a)g_esp=esp;eax=f_a02e70(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x38u,0));
La01f5f:;
eax=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ea3;}
La01f6f:;
edi=M32(ebp-0x44u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ea3;}
La01f82:;
eax=M32(ebp-0x30u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_x0=x0;g_esp=esp;eax=f_a01ea0(ecx,edx);esp+=8;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;}
La01f97:;
M64(ebp-0x24u,0)=v_lo64(x0);
ebx=eax;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=ebx;
SG(ebx);SG(ebp);SG(esi);SG(edi);g_x0=x0;g_esp=esp;eax=f_a01ea0(ecx,edx);esp+=8;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
La01fac:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x48u,0);
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01fdb;}
La01fba:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La01fdb;}
La01fc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa01fcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La01fdb;}
La01fd4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa01fdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La01fdb:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa01ff3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
La0200b:;
esp-=4;M32(esp,0)=0x42aec58u;
CP(0xa02015)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aec58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01e0d;}
La02025:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37932a0u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa0203d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aec60u,0)=eax;
M32(0x42aec64u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aec58u;
CP(0xa0205c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La01e0d;
}
u32 f_a01ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La01ea0:;
eax=M32(ebp-0x18u,0);
La01ea3:;
{u32 a=edi,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ebb;}
La01eab:;
{u32 a=esi,b=M32(ebp-0x8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ebb;}
La01eb3:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01fac;}
La01ebb:;
eax=ebx*0x4f9ffb7u;
ecx=esi*0x127409fu;
ecx=ecx^eax;
eax=edi*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0xa01ee5)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La01ef8;}
La01eef:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
La01ef8:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01f5f;}
La01f00:;
{u32 a=M32(eax,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01f0c;}
La01f06:;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La01f5f;}
La01f0c:;
eax=edi;
ecx=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ebx;
M32(ebp-0x84u,0)=eax;
eax=eax+0x20u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x78u,0)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x1u;
eax=(ecx+32);
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=eax;
eax=(edx+32);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
eax=eax+0x14u;
M32(ebp-0x7cu,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xa01f5a)g_esp=esp;eax=f_a02e70(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x38u,0));
La01f5f:;
eax=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ea3;}
La01f6f:;
edi=M32(ebp-0x44u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ea3;}
La01f82:;
eax=M32(ebp-0x30u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La01ea0;}
La01f97:;
M64(ebp-0x24u,0)=v_lo64(x0);
ebx=eax;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=ebx;
goto La01ea0;
La01fac:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x48u,0);
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La01fdb;}
La01fba:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La01fdb;}
La01fc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa01fcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La01fdb;}
La01fd4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa01fdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La01fdb:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa01ff3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
}
u32 f_a02070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La02070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270dd3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La02293;}
La020a2:;
{u8 a=M8(ebx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa==fb)){goto La020b5;}
La020ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La020b5;}
La020af:;
esp-=4;M32(esp,0)=edi;
CP(0xa020b5)g_esp=esp;eax=f_a126d0(ecx,0);esp+=8;
La020b5:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0xacu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa020c4)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
edx=M32(ebp-0xa0u,0);
esi=M32(ebp-0x98u,0);
edx=edx-M32(ebp-0xacu,0);
esi=esi-M32(ebp-0xa4u,0);
eax=M32(ebp-0x9cu,0);
eax=eax-M32(ebp-0xa8u,0);
M32(ebp-0x3cu,0)=edx;
edx=edx*esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x30u,0)=edx;
esp-=4;M32(esp,0)=0x5u;
eax=(ebp-0x70u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xa02119)g_esp=esp;eax=f_a01640(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x70u,0));
eax=(ebp-0x70u);
edi=M32(ebp-0x68u,0);
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x64u,0));
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp,12)=edi;
M32(ebp-0x18u,0)=edi;
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
goto La02153;
La02150:;
eax=M32(ebp-0x14u,0);
La02153:;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02165;}
La02158:;
{u32 a=ebx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02165;}
La0215d:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0226b;}
La02165:;
eax=edi*0x4f9ffb7u;
ecx=ebx*0x127409fu;
ecx=ecx^eax;
eax=esi*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0xa0218f)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La021a2;}
La02199:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
M32(ebp-0x58u,0)=eax;
La021a2:;
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02218;}
La021aa:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=0x5u;
eax=esi;
ecx=ecx-M32(ebp,16);
edi=ebx;
esi=M32(ebp,12);
edx=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x88u,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x7cu,0)=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x10u,0);
eax=(edi+edx);
M32(ebp-0x84u,0)=edi;
M32(ebp-0x78u,0)=eax;
eax=(esi+edx);
M32(ebp-0x80u,0)=esi;
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x58u,0);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xa0220d)g_esp=esp;eax=f_a02e70(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x64u,0));
esi=M32(ebp-0x20u,0);
edi=M32(ebp,12);
La02218:;
eax=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02153;}
La02228:;
esi=M32(ebp-0x70u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02153;}
La0223b:;
eax=M32(ebp-0x5cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=M32(ebp-0x6cu,0);
M32(ebp-0x1cu,0)=ebx;
M32(ebp,12)=edi;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02150;}
La02253:;
edi=eax;
M64(ebp-0x20u,0)=v_lo64(x0);
ebx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x20u,0);
M32(ebp,12)=edi;
M32(ebp-0x18u,0)=edi;
goto La02150;
La0226b:;
edx=M32(ebp,8);
ecx=M32(ebp-0x34u,0);
eax=M32(ebp-0x3cu,0);
M32(edx,8)=ecx;
ecx=M32(ebp-0x30u,0);
M32(edx,0)=eax;
eax=M32(ebp-0x38u,0);
M32(edx,12)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(edx,4)=eax;
M32(edx,16)=ecx;
ecx=M32(ebp-0x28u,0);
goto La023fe;
La02293:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa022a4)g_esp=esp;eax=f_a02070(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La023db;}
La022b4:;
eax=(esi-0x3u);
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp,16)=eax;

La022d0:;
eax=M32(ebp-0x4cu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x2cu,0)=0x0u;
edi=eax;
M32(ebp-0x28u,0)=0x0u;
eax=M32(ebp-0x50u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=eax;
M32(ebp-0x34u,0)=edi;
eax=M32(ebp-0x54u,0);
ecx=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=eax;
M32(ebp-0x38u,0)=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx*edx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x3cu);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,101));
x0=v_q(M64(ebp-0x94u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=edx;
eax=(ebp-0x54u);
M64(ebp-0x88u,0)=v_lo64(x0);
edx=(ebp-0x88u);
M32(ebp-0x1cu,0)=esi;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x80u,0)=0x0u;
M64(ebp-0x7cu,0)=v_lo64(x0);
M32(ebp-0x74u,0)=edi;
CP(0xa02351)g_esp=esp;eax=f_a13d60(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp=esp+0x8u;
edi=M32(ebp-0x28u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02377;}
La02373:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
La02377:;
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La023a8;}
La02387:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La023a8;}
La02391:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa02397)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La023a8;}
La023a1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa023a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La023a8:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La023d1;}
La023b0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La023d1;}
La023ba:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xa023c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La023d1;}
La023ca:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xa023d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La023d1:;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto La022d0;}
La023db:;
edx=M32(ebp,8);
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x54u,0);
M32(edx,8)=ecx;
ecx=M32(ebp-0x48u,0);
M32(edx,0)=eax;
eax=M32(ebp-0x50u,0);
M32(edx,12)=ecx;
ecx=M32(ebp-0x44u,0);
M32(edx,4)=eax;
M32(edx,16)=ecx;
ecx=M32(ebp-0x40u,0);
La023fe:;
edi=M32(esp,0);esp+=4;
M32(edx,20)=ecx;
eax=edx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_a02420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La02420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
M32(esi,8)=eax;
eax=M32(edx,12);
M32(esi,12)=eax;
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0244c;}
La02448:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
La0244c:;
edi=M32(esi,20);
ecx=M32(edx,20);
eax=M32(edx,16);
M32(esi,16)=eax;
M32(esi,20)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02480;}
La0245f:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La02480;}
La0246b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xa02471)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto La02480;}
La02479:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xa02480)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La02480:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_a02490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La02490:;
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
esp-=4;M32(esp,0)=0x270dd95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x140u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x7cu,0)=eax;
edi=M32(eax,0);
eax=M32(0x42aec68u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto La02d94;}
La024e3:;
{u32 t=M32(0x42aec74u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x108u);
{u32 t=M32(0x42aec70u,0);esp-=4;M32(esp,0)=t;}
CP(0xa024fa)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x7cu,0);
M32(ebp-0x4u,0)=0x1u;
edi=M32(edi,180);
eax=M32(0x3f348b0u,0);
ecx=M32(edx,0);
M32(ebp-0x78u,0)=edi;
M32(ebp-0x10cu,0)=edi;
M32(ecx,180)=eax;
eax=M32(ebx,12);
edx=M32(ebx,16);
ecx=edx;
M32(ebp-0x2cu,0)=ecx;
eax=M32(eax,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,4);
M32(ebp-0xc8u,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,8);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,12);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02565;}
La02561:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
La02565:;
eax=M32(ebx,12);
esi=M32(ebx,12);
eax=M32(eax,16);
esi=M32(esi,20);
M32(ebp-0x30u,0)=eax;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0x48u,0)=esi;
M32(ebp-0xb8u,0)=esi;
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La02636;}
La0258e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02636;}
La02596:;
ecx=M32(ebx,12);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
eax=M32(ecx,8);
edx=M32(ecx,4);
ecx=M32(ebx,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebx,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x70u,0)=edx;
eax=M32(eax,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x48u,0);
M32(ebp-0x74u,0)=eax;
eax=eax*ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=(ebp-0xccu);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xa025e6)g_esp=esp;eax=f_a02e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02621;}
La025ed:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La02621;}
La025f7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xa025fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x60u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La02621;}
La02608:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xa0260d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0xb8u,0);
edx=M32(ebp-0xbcu,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x30u,0)=edx;
goto La02633;
La02621:;
eax=M32(ebp-0xb8u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0xbcu,0);
M32(ebp-0x30u,0)=eax;
La02633:;
ecx=M32(ebp-0x2cu,0);
La02636:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,8);
if((fa==fb)){goto La0264e;}
La0263f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La0264e;}
La02643:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa0264b)g_esp=esp;eax=f_a126d0(ecx,0);esp+=8;
eax=M32(ebx,8);
La0264e:;
esp-=4;M32(esp,0)=0x5u;
ecx=(ebp-0x130u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa0265e)g_esp=esp;eax=f_a01640(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
CP(0xa02670)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
edi=0;
M32(ebp-0x58u,0)=0x0u;
eax=0;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
eax=(ebp-0x130u);
x0=v_q(M64(ebp-0x130u,0));
edx=M32(ebp-0x128u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x11cu,0);
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x124u,0));
M64(ebp-0xdcu,0)=v_lo64(x0);
M32(ebp-0xacu,0)=eax;
eax=M32(ebp-0xd8u,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0xdcu,0);
M32(ebp-0x5cu,0)=0x3fffu;
M32(ebp-0xa4u,0)=eax;
La026e2:;
ecx=M32(ebp-0x40u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=edx;
La026f4:;
{u32 a=ecx,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02710;}
La026fc:;
{u32 a=eax,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02710;}
La02704:;
{u32 a=edx,b=M32(ebp-0xacu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02c73;}
La02710:;
edx=ecx*0x466f45du;
ecx=M32(ebp-0x1cu,0)*0x4f9ffb7u;
eax=eax*0x127409fu;
ecx=ecx^eax;
eax=(ebp-0x40u);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x138u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa0273a)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
eax=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La02747;}
La02744:;
esi=M32(eax,4);
La02747:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02756;}
La0274d:;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02c00;}
La02756:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x1cu);u32 n=5;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
edi=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x98u,0)=edi;
edi=edi+0x20u;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+32);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xb0u,0)=eax;
eax=(ecx+32);
M32(ebp-0xa0u,0)=ecx;
ecx=(edx+32);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x8cu,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x9cu,0)=edx;
M32(ebp-0x90u,0)=ecx;
if((fa!=fb)){goto La02913;}
La027b8:;
edi=M32(ebx,8);
ecx=M32(ebp-0x1cu,0);
ecx=ecx-M32(edi,8);
M32(ebp-0xd0u,0)=ecx;
ecx=edx;
ecx=ecx-M32(edi,4);
edx=M32(edi,16);
edx=edx-M32(ebp-0xb0u,0);
M32(ebp-0xb4u,0)=ecx;
ecx=M32(edi,20);
ecx=ecx-M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx,8);
edi=edi-M32(ecx,0);
ecx=M32(ecx,12);
ecx=ecx-M32(ebp-0x94u,0);
edi=edi|ecx;
edi=edi|edx;
edi=edi|M32(ebp-0x14u,0);
edi=edi|M32(ebp-0xb4u,0);
{u32 b=M32(ebp-0xd0u,0),a=edi;u32 r=a|b;edi=r;fr=r;}
if(((i32)fr<0)){goto La02910;}
La0280e:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02835;}
La02816:;
x0=MV(ebp-0xa0u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x90u,0));
M64(eax,16)=v_lo64(x0);
eax=eax+0x18u;
M32(ebp-0x54u,0)=eax;
goto La0284e;
La02835:;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0xa02845)g_esp=esp;eax=f_9be230(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x50u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x54u,0);
La0284e:;
ecx=M32(esi,84);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=(eax+32),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esi,88);
{u32 t=(eax+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esi,92);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02881;}
La0286c:;
ecx=M16(esi,100);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto La02881;}
La02875:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,96);
CP(0xa0287e)g_esp=esp;eax=f_a125c0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x28u,0);
La02881:;
ecx=M32(esi,12)*0x127409fu;
edi=M32(esi,16)*0x4f9ffb7u;
edx=M32(esi,8)*0x466f45du;
edi=edi^ecx;
ecx=edi;
M32(ebp-0x14u,0)=edi;
ecx=ecx^edx;
ecx=ecx&M32(eax,24);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,12);
edx=M32(ebp-0x14u,0);
edx=(ecx+edx*8);
ecx=M32(edx,0);
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La028cb;}
La028b5:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La028c3;}
La028b9:;
ecx=M32(eax,4);
M32(edx,0)=ecx;
M32(edx,4)=ecx;
goto La028d3;
La028c3:;
ecx=M32(esi,4);
M32(edx,4)=ecx;
goto La028d3;
La028cb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La028d3;}
La028cf:;
ecx=M32(esi,0);
M32(edx,0)=ecx;
La028d3:;
ecx=M32(esi,0);
{u32 t=(eax+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+20);
SG(ebx);CP(0xa028eb)g_esp=esp;eax=f_9be490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xa028f5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
La028fc:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=eax;
goto La02c09;
La02910:;
edi=M32(ebp-0x24u,0);
La02913:;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0292a;}
La02918:;
esi=M32(ebp-0x28u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa02926)g_esp=esp;eax=f_a03c60(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
goto La0292f;
La0292a:;
ecx=(esi+20);
esi=eax;
La0292f:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x84u,0)=ecx;
M8(ebp-0x80u,0)=0x0u;
if((fa==fb)){goto La0297c;}
La02948:;
M8(ebp-0x80u,0)=0x1u;
edx=(ecx+78);
eax=0x1u;
{u16 b=(u16)eax,a=AADD16((edx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
eax=(u16)eax;
{u16 a=(u16)eax,b=M16(ebp-0x5cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La02969;}
La02962:;
{u16 a=M16(ecx,80),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La0297c;}
La02969:;
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((edx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
ecx=(ebp-0x88u);
SG(ebx);CP(0xa0297c)g_esp=esp;eax=f_a12790(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
La0297c:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xf8u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
CP(0xa02995)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
eax=(ebp-0xa0u);
ecx=0;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx+0x4cu;
CP(0xa029b2)g_esp=esp;eax=f_a12f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x14u,0);
edx=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
CP(0xa029d4)g_esp=esp;eax=f_a13210(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
ecx=M32(ebx,16);
esp=esp+0x10u;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02a23;}
La029df:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La02a2b;}
La029e3:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
CP(0xa029f3)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
CP(0xa02a05)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
ecx=M32(ebx,16);
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(ebp-0x74u);
ecx=ecx+M32(ebp-0x14u,0);
CP(0xa02a20)g_esp=esp;eax=f_a13030(ecx,edx);esp+=4;
esp=esp+0x8u;
La02a23:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La02bc5;}
La02a2b:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02a38;}
La02a31:;
eax=M32(ebp-0x14u,0);
M8(eax,77)=0x1u;
La02a38:;
ecx=M32(ebx,8);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xa02a4b)g_esp=esp;eax=f_a01480(ecx,0);esp+=12;edx=RG(edx);
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02a6c;}
La02a50:;
x0=MV(ebp-0x74u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x64u,0));
M64(edi,16)=v_lo64(x0);
edi=edi+0x18u;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x54u,0)=edi;
goto La02a85;
La02a6c:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0xa02a79)g_esp=esp;eax=f_9be230(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x50u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x24u,0)=eax;
La02a85:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=M32(ebp-0x68u,0);
{u32 a=edx;u32 r=0-a;edx=r;}
esi=M32(ebp-0x1cu,0);
eax=eax+edx;
edi=M32(ebp-0x60u,0);
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x20u,0)=ecx;
edi=edi+esi;
ecx=ecx+M32(ebp-0x64u,0);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0xd8u,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+M32(ebp-0x70u,0);
M32(ebp-0x18u,0)=edx;
eax=eax+M32(ebp-0x18u,0);
edx=M32(ebp-0x6cu,0);
M32(ebp-0x118u,0)=eax;
edx=edx+esi;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x114u,0)=ecx;
x0=v_q(M64(ebp-0x118u,0));
M64(ebp-0xf8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0xdcu,0));
M32(ebp-0xf0u,0)=edx;
M64(ebp-0xecu,0)=v_lo64(x0);
M32(ebp-0xe4u,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La02b48;}
La02b0b:;
edi=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x14u,0);
La02b13:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf8u);
CP(0xa02b23)g_esp=esp;eax=f_a015b0(ecx,0);esp+=12;
eax=M8(esi,101);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(edi-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa02b36)g_esp=esp;eax=f_a14040(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La02b13;}
La02b48:;
edi=M32(ebp-0x14u,0);
ecx=edi;
eax=M32(edi,64);
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edi,68);
{u32 t=(esi+36),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edi,72);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ebp-0x31u);
esp-=4;M32(esp,0)=eax;
CP(0xa02b68)g_esp=esp;eax=f_a12b80(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,64);
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,68);
ecx=ecx+M32(esi,36);
M32(esi,36)=ecx;
eax=M32(edi,72);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02bc8;}
La02b83:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La02bc8;}
La02b87:;
{u8 a=M8(ebp-0x31u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02bc8;}
La02b8c:;
{u8 a=M8(esi,44),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02bb8;}
La02b91:;
ecx=(edi+78);
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x80u,0)=0x0u;
if((fa==fb)){goto La02bb8;}
La02ba6:;
eax=M16(edi,80);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto La02bb8;}
La02baf:;
ecx=M32(esi,96);
esp-=4;M32(esp,0)=eax;
CP(0xa02bb8)g_esp=esp;eax=f_a125c0(ecx,0);esp+=8;edx=RG(edx);
La02bb8:;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa02bc3)g_esp=esp;eax=f_a03c80(ecx,0);esp+=8;
goto La02bc8;
La02bc5:;
edi=M32(ebp-0x14u,0);
La02bc8:;
M8(ebp-0x4u,0)=0x4u;
{u8 a=M8(ebp-0x80u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La028fc;}
La02bd6:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La028fc;}
La02be0:;
ecx=(edi+78);
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=eax;
goto La02c09;
La02c00:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
La02c09:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa!=fb)){goto La026f4;}
La02c1f:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x44u,0);
M32(ebp-0x20u,0)=eax;
ecx=M32(ecx,0);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto La026f4;}
La02c40:;
eax=M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=edx;
eax=M32(eax,4);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La026f4;}
La02c5f:;
eax=edi;
x0=v_q(M64(eax,12));
M64(ebp-0x40u,0)=v_lo64(x0);
edx=M32(eax,20);
goto La026e2;
La02c73:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1u;
edi=M32(ebp-0x78u,0);
eax=0xffu;
if((fa==fb)){eax=ecx;}
ecx=M32(esi,108);
M8(ebp-0x5cu,0)=(u8)eax;
eax=M32(esi,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x30u,0)=eax;
if((fa==fb)){goto La02cdb;}
La02c9d:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x14u,0);
La02ca3:;
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La02cce;}
La02ca9:;

La02cb0:;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0xa02cbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x30u,0);
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02cb0;}
La02cc8:;
ecx=M32(ebp-0x58u,0);
edx=M32(ebp-0x14u,0);
La02cce:;
eax=eax+0x4u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La02ca3;}
La02cd8:;
edi=M32(ebp-0x78u,0);
La02cdb:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02d26;}
La02ce3:;
edx=M32(ebp-0x4cu,0);
eax=0x2aaaaaabu;
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=ecx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La02d19;}
La02d08:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La02ded;}
La02d19:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xa02d23)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La02d26:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02d4d;}
La02d2d:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La02d4d;}
La02d39:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xa02d3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto La02d4d;}
La02d48:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xa02d4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La02d4d:;
eax=M32(ebp-0x7cu,0);
eax=M32(eax,0);
M32(eax,180)=edi;
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0xfcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x100u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x108u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa02d7c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
La02d94:;
esp-=4;M32(esp,0)=0x42aec68u;
CP(0xa02d9e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42aec68u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La024e3;}
La02dae:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3793298u;
esp-=4;M32(esp,0)=0x378ec1cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xa02dc6)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42aec70u,0)=eax;
M32(0x42aec74u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42aec68u;
CP(0xa02de5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto La024e3;
La02ded:;
SG(ebx);SG(edi);CP(0xa02df2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa02df2);
}
u32 f_a02e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La02e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
M32(esi,8)=eax;
eax=M32(edx,12);
M32(esi,12)=eax;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
edi=M32(esi,20);
M32(esi,16)=eax;
M32(esi,20)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La02e63;}
La02e42:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La02e63;}
La02e4e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xa02e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto La02e63;}
La02e5c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xa02e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La02e63:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_a02e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La02e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270ddbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ebp,20);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ebx;
eax=eax+ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,76));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
ecx=edi;
M8(ebp-0xdu,0)=(u8)eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa02eb7)g_esp=esp;eax=f_a01480(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x74u,0);
ebx=M32(ebp-0x68u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031ac;}
La02ec5:;
ecx=M32(ebp-0x64u,0);
eax=M32(ebp-0x70u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031ac;}
La02ed6:;
esi=M32(ebp-0x60u,0);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031ac;}
La02ee7:;
esi=ecx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-M32(edi,8);
ebx=ebx-edx;
M32(ebp-0x30u,0)=esi;
esi=eax;
esi=esi-M32(edi,4);
M32(ebp,24)=esi;
esi=edx;
esi=esi-M32(edi,0);
edi=ecx;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x38u,0)=ebx;
edi=edi-M32(esi,8);
M32(ebp-0x3cu,0)=edi;
edi=eax;
edi=edi-M32(esi,4);
M32(ebp,12)=edi;
edi=edx;
edi=edi-M32(esi,0);
esi=M32(ebp-0x1cu,0);
esi=esi-ecx;
M32(ebp-0x40u,0)=edi;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x5cu);
M32(ebp-0x1cu,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xa02f41)g_esp=esp;eax=f_9bcd50(ecx,edx);esp+=16;
ecx=M32(ebp,20);
edx=edx|0xffffffffu;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La031bf;}
La02f5a:;
{u8 a=M8(ebp-0xdu,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031bf;}
La02f64:;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031bf;}
La02f6e:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0318f;}
La02f79:;
edi=M32(ebp,24);
eax=0x4u;
eax=eax-ecx;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x34u,0)=eax;
eax=esi;

La02f90:;
esi=0;
M32(ebp-0x38u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0317f;}
La02f9d:;
eax=0x3u;
edx=edi;
eax=eax-ecx;
ecx=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x30u,0);
eax=eax-ecx;
M32(ebp-0x44u,0)=edx;
M32(ebp,28)=ecx;
M32(ebp-0x50u,0)=eax;

La02fc0:;
eax=M32(ebp-0x2cu,0);
edx=M32(eax,8);
eax=M32(eax,0);
edi=edi*edx;
edi=edi+M32(ebp-0x30u,0);
edi=edi+esi;
edi=M16(eax+edi*2,0);
eax=edi;
edi=edi&0xfffu;
M32(ebp-0x4cu,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto La02ff7;}
La02fe4:;
eax=M32(ebp-0x2cu,0);
ecx=edi;
ecx=ecx*edx;
eax=M32(eax,4);
ecx=ecx+M32(ebp-0x18u,0);
eax=(eax+ecx*4);
goto La03006;
La02ff7:;
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
eax=(eax*4+0x3f35080u);
La03006:;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
esi=M32(eax,56);
eax=M32(ebp,28);
edx=edx*esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp,16);
eax=M32(eax,48);
edx=M16(eax+edx*2,0);
eax=edx;
edx=edx&0xfffu;
M32(ebp-0x48u,0)=eax;
ecx=edx;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto La0304f;}
La0303b:;
eax=M32(ebp,16);
ecx=ecx*esi;
eax=M32(eax,52);
eax=(eax+ecx*4);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x48u,0);
goto La0305b;
La0304f:;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x3f35080u;
M32(ebp-0x28u,0)=ecx;
La0305b:;
{u16 a=M16(ebp-0x4cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if(((i16)fa<(i16)fb)){edi=ecx;}
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(((i16)fr<0)){edx=ecx;}
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La030dc;}
La03077:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La030a2;}
La0307b:;
if(((i32)fr>0)){goto La030d0;}
La0307d:;
ecx=M32(ebp-0x24u,0);
esi=ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La030a2;}
La0308a:;
eax=M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x28u,0);
eax=(ecx+eax*4);
La03095:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La030d0;}
La0309a:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03095;}
La030a2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03161;}
La030aa:;
if(((i32)fr>0)){goto La030d0;}
La030ac:;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La03161;}
La030b6:;
ecx=M32(ebp-0x20u,0);

La030c0:;
{u8 a=M8(ecx+eax*4,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La030d0;}
La030c6:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La030c0;}
La030cb:;
goto La03161;
La030d0:;
edi=M32(ebp,8);
ecx=edi;
SG(ebx);CP(0xa030da)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto La030de;
La030dc:;
edi=eax;
La030de:;
eax=M32(ebp,12);
esi=0;
eax=eax+M32(ebp,24);
eax=eax*M32(edi,12);
ecx=M32(ebp-0x50u,0);
ecx=ecx+M32(ebp,28);
ecx=ecx*M32(edi,0);
eax=eax+M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(edi,16);
edi=M32(ebp,24);
edx=edi;
eax=(eax+ecx*4);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp,28);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La03164;}
La03114:;
edi=M32(ebp-0x18u,0);
eax=eax&0x1u;
eax=eax+eax;
edx=edx&0x1u;
eax=eax|edx;
eax=eax+eax;
M32(ebp-0x48u,0)=eax;
La03126:;
edx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x1u;
edx=edx|eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=edx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=M8(ebp-0xdu,0),b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La03142;}
La0313a:;
eax=M32(ebp-0x20u,0);
eax=M32(eax+esi*4,0);
goto La0314f;
La03142:;
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x28u,0);
eax=M32(ecx+eax*4,0);
La0314f:;
ecx=M32(ebp-0x4cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03126;}
La03161:;
edi=M32(ebp,24);
La03164:;
esi=M32(ebp-0x38u,0);
{u32 t=(ebp+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La02fc0;}
La03179:;
ecx=M32(ebp,20);
edx=M32(ebp-0x14u,0);
La0317f:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,24)=edi;
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto La02f90;}
La0318f:;
edx=edx|0xffffffffu;
La03192:;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031ac;}
La03198:;
eax=M32(ebp-0x5cu,0);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La031ac;}
La031a1:;
eax=M32(ebp-0x58u,0);
eax=eax+0x4eu;
{u16 b=(u16)edx,a=AADD16((eax),b);u16 r=a+b;(void)r;edx=(edx&0xffff0000u)|(u16)(a);}
La031ac:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
La031bf:;
eax=0;
M32(ebp,20)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La03192;}
La031c9:;
ecx=M32(ebp,24);
edx=M32(ebp-0x14u,0);
ecx=ecx-edi;
M32(ebp,24)=ecx;
La031d4:;
ebx=0;
M32(ebp,16)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La03272;}
La031e1:;
edx=M32(ebp,8);
eax=(edx+16);
M32(ebp,28)=eax;

La031f0:;
edi=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp,12);
esi=M32(edi,8);
eax=M32(edi,0);
ecx=ecx*esi;
ecx=ecx+M32(ebp-0x30u,0);
ecx=ecx+ebx;
eax=M16(eax+ecx*2,0);
ecx=eax;
ecx=ecx&0xfffu;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto La03225;}
La03214:;
eax=M32(edi,4);
ecx=ecx*esi;
ecx=ecx+M32(ebp-0x18u,0);
edi=(eax+ecx*4);
ecx=ecx|0xffffffffu;
goto La03234;
La03225:;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
edi=(eax*4+0x3f35080u);
La03234:;
{u32 a=M32(edx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La032be;}
La0323e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0325b;}
La03242:;
if(((i32)fr>0)){goto La03287;}
La03244:;
ecx=M32(ebp-0x38u,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La0325b;}
La0324d:;

La03250:;
{u8 a=M8(edi+eax*4,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03287;}
La03256:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03250;}
La0325b:;
edi=M32(ebp,12);
La0325e:;
esi=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp,24);
M32(ebp,16)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La031f0;}
La0326c:;
eax=M32(ebp,20);
edx=M32(ebp-0x14u,0);
La03272:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,20)=eax;
M32(ebp,12)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La031d4;}
La03282:;
goto La0318f;
La03287:;
esi=M32(edx,8);
esi=esi*M32(edx,4);
esi=esi*M32(edx,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xa0329a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La032f3;}
La032a3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0xa032ac)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,28);
esp=esp+0x8u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xa032b8)g_esp=esp;eax=f_a00b10(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,16);
edx=M32(ebp,8);
La032be:;
eax=M32(ebp-0x38u,0);
ecx=M32(edx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax+ebx;
eax=eax*M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=ecx*edi;
eax=eax+M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(edx,16);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0xa032e8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
esp=esp+0xcu;
goto La0325e;
La032f3:;
ecx=(ebp-0x68u);
CP(0xa032fb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0xa03309)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xa03309);
}
u32 f_a03310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La03310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270ddf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x40u,0)=esi;
CP(0xa03342)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x5u;
ecx=ebx;
CP(0xa0334b)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0;
eax=0;
edi=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x60u,0)=edx;
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x4u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La033b4;}
La0336f:;
ecx=eax;
La03371:;
eax=(esi+8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0338e;}
La03378:;
x0=v_q(M64(eax,0));
M64(edi,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edi,8)=eax;
edi=edi+0xcu;
M32(ebp-0x5cu,0)=edi;
goto La033a6;
La0338e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x60u);
CP(0xa03398)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x58u,0);
edx=eax;
edi=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
La033a6:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03371;}
La033ae:;
edx=M32(ebp-0x60u,0);
M32(ebp-0x14u,0)=edx;
La033b4:;
ecx=edi;
M8(ebp-0x24u,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx-edx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
edi=M32(ebp-0x14u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
CP(0xa033df)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
ecx=0;
eax=0;
esp=esp+0x8u;
M32(ebp-0x84u,0)=ecx;
edx=0;
M32(ebp-0x80u,0)=ecx;
esi=0;
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La0359c;}
La03406:;
ecx=edi;
M32(ebp-0x24u,0)=ecx;

La03410:;
x0=v_q(M64(ecx,0));
ecx=M32(ecx,8);
edi=ecx;
edi=edi-eax;
M64(ebp-0x6cu,0)=v_lo64(x0);
eax=M32(ebp-0x68u,0);
eax=eax-esi;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x30u,0)=eax;
esi=0x18u;
eax=M32(ebp-0x6cu,0);
eax=eax-edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
La03440:;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
M8(ebp-0x2cu,0)=(u8)eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xa03451)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x30u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
M8(ebp-0x34u,0)=(u8)eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0xa03465)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
M8(ebp-0x38u,0)=(u8)eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0xa03478)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x8u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
eax=M32(ebp-0x3cu,0);
if(!((i32)(fa-fb)<0)){goto La03440;}
La03480:;
eax=M32(ebp-0x68u,0)*0x127409fu;
ecx=M32(ebp-0x1cu,0)*0x4f9ffb7u;
edx=M32(ebp-0x6cu,0)*0x466f45du;
edi=M32(ebp-0x40u,0);
ecx=ecx^eax;
eax=(ebp-0x6cu);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa034ac)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La034b6;}
La034b3:;
esi=M32(edi,4);
La034b6:;
eax=M32(esi,104);
esi=esi+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La034dc;}
La034c0:;
{u8 a=M8(esi,77),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La034dc;}
La034c6:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto La034d1;}
La034cf:;
eax=M32(eax,0);
La034d1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xa034da)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto La0355a;
La034dc:;
ebx=(ebx&0xffffff00u)|(u8)(0);
M32(ebp-0x78u,0)=edi;
M32(ebp-0x74u,0)=esi;
M8(ebp-0x70u,0)=(u8)ebx;
{u8 a=M8(edi,44),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La03522;}
La034ec:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
ecx=(esi+78);
M8(ebp-0x70u,0)=(u8)ebx;
eax=0x1u;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
eax=(u16)eax;
edx=0x3fffu;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La03512;}
La0350b:;
{u16 a=M16(esi,80),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La03522;}
La03512:;
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
ecx=(ebp-0x78u);
SG(ebx);CP(0xa03522)g_esp=esp;eax=f_a12790(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
La03522:;
ecx=M32(ebp,8);
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
edx=esi;
M8(ebp-0x4u,0)=0x2u;
CP(0xa03537)g_esp=esp;eax=f_a01940(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La03557;}
La03542:;
{u8 a=M8(edi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La03557;}
La03548:;
ecx=(esi+78);
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
M8(ebp-0x70u,0)=0x0u;
La03557:;
ebx=M32(ebp,8);
La0355a:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_q(M64(ebp-0x4cu,0));
ecx=ecx+0xcu;
eax=M32(ebp-0x1cu,0);
M64(ebp-0x90u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03590;}
La0357f:;
esi=M32(ebp-0x8cu,0);
edx=M32(ebp-0x90u,0);
goto La03410;
La03590:;
eax=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x84u,0);
edi=M32(ebp-0x14u,0);
La0359c:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La035c9;}
La035a4:;
eax=eax-ecx;
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La035bc;}
La035af:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La03628;}
La035bc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xa035c6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La035c9:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03615;}
La035d4:;
ecx=M32(ebp-0x18u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03605;}
La035f8:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La03628;}
La03605:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xa03612)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La03615:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La03628:;
SG(ebx);SG(edi);CP(0xa0362d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa0362d);
}
u32 f_a03630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La03630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270de1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edx=M32(esi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La038fe;}
La0365f:;
ecx=M32(esi,20);
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0366b;}
La03669:;
eax=M32(esi,0);
La0366b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La0391c;}
La03673:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03928;}
La0367c:;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03685;}
La03683:;
eax=M32(esi,0);
La03685:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La03947;}
La0368e:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
edx=0x1u;
eax=(u8)eax;
ebx=0x2u;
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La03953;}
La036b1:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
eax=edx;
M32(ebp-0x4u,0)=0x0u;
eax=eax*edx;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(esi,16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La038fe;}
La03710:;
edi=eax;
La03712:;
ecx=0x18u;
La03717:;
edx=M32(esi,20);
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03723;}
La03721:;
eax=M32(esi,0);
La03723:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03911;}
La0372b:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03740;}
La0373e:;
eax=M32(esi,0);
La03740:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03911;}
La03748:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,0));
edx=(ebx+1);
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03760;}
La0375e:;
eax=M32(esi,0);
La03760:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03972;}
La03768:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
ebx=(edx+1);
eax=(u8)eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,8)=ebx;
if(!((i32)(fa-fb)<0)){goto La03717;}
La0377e:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
M32(ebp-0x20u,0)=ebx;
if((ca<cb)){goto La0378b;}
La03789:;
ecx=M32(esi,0);
La0378b:;
edx=M32(esi,16);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0xa0379f)g_esp=esp;eax=f_a01a60(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
ebx=M32(ebp,8);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La038b5;}
La037ad:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x28u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x74u,0)=eax;
eax=eax+M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x18u,0);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x6cu,0)=edx;
edx=edx+ecx;
ecx=ecx+edi;
M32(ebp-0x70u,0)=edi;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
M32(ebp-0x64u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x60u,0)=edx;
CP(0xa037ef)g_esp=esp;eax=f_a02490(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=M8(edi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La038b5;}
La037f9:;
{u32 a=M32(ebp-0x1cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La038b5;}
La03803:;
eax=ebx;
ecx=edi;
eax=eax-M32(ebp-0x20u,0);
M32(ebp,8)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa03816)g_esp=esp;eax=f_a03c60(ecx,0);esp+=8;edx=RG(edx);
edi=eax;
M8(ebp-0x30u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=edi;
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La03860;}
La0382b:;
M8(ebp-0x30u,0)=0x1u;
ecx=(edi+78);
eax=0x1u;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
eax=(u16)eax;
edx=0x3fffu;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La03850;}
La03849:;
{u16 a=M16(edi,80),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto La03860;}
La03850:;
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
ecx=(ebp-0x38u);
SG(ebx);CP(0xa03860)g_esp=esp;eax=f_a12790(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
La03860:;
M8(ebp-0x4u,0)=0x2u;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La0386e;}
La0386c:;
eax=M32(esi,0);
La0386e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x20u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa0387c)g_esp=esp;eax=f_a12db0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M16(edi,80);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,96);
CP(0xa0388c)g_esp=esp;eax=f_a125c0(ecx,0);esp+=8;edx=RG(edx);
ecx=edi;
CP(0xa03893)g_esp=esp;eax=f_a12d00(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La038b5;}
La0389d:;
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La038b5;}
La038a6:;
ecx=(edi+78);
eax=eax|0xffffffffu;
{u16 b=(u16)eax,a=AADD16((ecx),b);u16 r=a+b;(void)r;eax=(eax&0xffff0000u)|(u16)(a);}
M8(ebp-0x30u,0)=0x0u;
La038b5:;
edi=M32(esi,16);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03712;}
La038c0:;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La038e8;}
La038c7:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La038e8;}
La038d3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa038d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto La038e8;}
La038e1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa038e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La038e8:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La038fe;}
La038ef:;
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xa038fe)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La038fe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La03911:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa0391c)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0391c);
La0391c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa03928)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa03928);
La03928:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3793268u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xa03936)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xa03947)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La03947:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa03953)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa03953);
La03953:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x37932ecu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xa03961)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xa03972)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
La03972:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37911d4u;
SG(ebx);SG(edi);CP(0xa0397d)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa0397d);
}
u32 f_a03980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La03980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270de3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x2cu,0)=edi;
eax=ecx;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La039b0;}
La039ae:;
eax=M32(ecx,0);
La039b0:;
M32(ecx,16)=0x0u;
M8(eax,0)=0x0u;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La03b2b;}
La039c4:;
ecx=0;
eax=0;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)(0);
eax=M32(edi,4);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
edx=M32(edi,8);
esi=0;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,0);
M32(ebp-0x20u,0)=eax;
eax=eax*M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
M16(ebp-0x10u,0)=(u16)ecx;
M8(ebp-0xeu,0)=(u8)ebx;
eax=eax*edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03a1f;}
La03a06:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0xa03a10)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
La03a1f:;
eax=ecx;
ecx=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La03ae5;}
La03a32:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La03ac0;}
La03a3f:;

La03a40:;
ecx=M32(edi,0);
edx=M32(ebp-0x20u,0);
ecx=ecx*eax;
eax=M32(edi,12);
eax=eax*M32(ebp-0x18u,0);
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,16);
edi=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La03aac;}
La03a60:;
{u8 a=M8(ecx+edi*4,0),b=(u8)(ebx>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03a7b;}
La03a65:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xfu,0));
{u8 a=M8(ecx+edi*4,1),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03a7b;}
La03a6e:;
{u8 a=M8(ecx+edi*4,2),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03a7b;}
La03a74:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La03a7b;}
La03a78:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto La03aa7;
La03a7b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03a97;}
La03a7f:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
CP(0xa03a8b)g_esp=esp;eax=f_a01890(ecx,edx);esp+=4;
ecx=M32(ebp-0x38u,0);
esp=esp+0x4u;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
La03a97:;
eax=M32(ecx+edi*4,0);
esi=0x1u;
M32(ebp-0x10u,0)=eax;
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
La03aa7:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03a60;}
La03aac:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03a40;}
La03abd:;
ecx=M32(ebp-0x18u,0);
La03ac0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La03a32;}
La03acd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03ae2;}
La03ad1:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=esi;
CP(0xa03add)g_esp=esp;eax=f_a01890(ecx,edx);esp+=4;
esp=esp+0x4u;
goto La03ae5;
La03ae2:;
eax=M32(ebp-0x14u,0);
La03ae5:;
ebx=M32(ebp-0x30u,0);
eax=eax-ebx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xa03af4)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03b2b;}
La03aff:;
ecx=M32(ebp-0x34u,0);
eax=ebx;
ecx=ecx-ebx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La03b1b;}
La03b0e:;
ebx=M32(ebx-0x4u,0);
eax=eax-ebx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La03b3e;}
La03b1b:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa03b28)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La03b2b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
La03b3e:;
SG(ebx);SG(edi);CP(0xa03b43)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa03b43);
}
u32 f_a03b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La03b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fcc6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03ba7;}
La03b88:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La03ba7;}
La03b91:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa03b97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La03ba7;}
La03ba0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa03ba7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
La03ba7:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La03bc3;}
La03bae:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
La03bc3:;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
ecx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=0x0u;
CP(0xa03bf7)g_esp=esp;eax=f_a01a60(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La03c31;}
La03bfe:;
esi=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03c31;}
La03c13:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto La03c31;}
La03c1c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xa03c22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto La03c31;}
La03c2a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xa03c31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
La03c31:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03c47;}
La03c38:;
eax=M32(ebp-0x10u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xa03c47)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La03c47:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_a03c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La03c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xa03c75)g_esp=esp;eax=f_a03d60(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_a03c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La03c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,4)*0x127409fu;
ebx=M32(esi,8)*0x4f9ffb7u;
edx=M32(esi,0)*0x466f45du;
ebx=ebx^eax;
eax=(ebp-0x14u);
ebx=ebx^edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa03cc6)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03d3d;}
La03ccd:;
ecx=M32(edi,24);
eax=M32(edi,12);
ecx=ecx&ebx;
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03cf5;}
La03cdf:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03ced;}
La03ce3:;
eax=M32(edi,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto La03cfd;
La03ced:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto La03cfd;
La03cf5:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03cfd;}
La03cf9:;
eax=M32(esi,0);
M32(ecx,0)=eax;
La03cfd:;
ecx=M32(esi,0);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=(esi+20);
SG(ebx);CP(0xa03d15)g_esp=esp;eax=f_9be490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xa03d22)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
La03d3d:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a03d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La03d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270de65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4)*0x127409fu;
ecx=M32(esi,8)*0x4f9ffb7u;
edx=M32(esi,0)*0x466f45du;
ecx=ecx^eax;
eax=(ebp-0x18u);
ecx=ecx^edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xa03dab)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03dce;}
La03db2:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
La03dce:;
{u32 a=M32(ebx,8),b=0x25ed097u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La03fcc;}
La03ddb:;
eax=(ebx+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x6cu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xa03df6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La03fd6;}
La03e03:;
x0=v_q(M64(esi,0));
esp-=4;M32(esp,0)=0xa123a0u;
esp-=4;M32(esp,0)=0xa12380u;
M64(edi,8)=v_lo64(x0);
eax=M32(esi,8);
esi=(edi+20);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=edi;
M32(edi,16)=eax;
M32(ebp-0x10u,0)=esi;
SG(ebp);CP(0xa03e2f)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(esi,64)=0x0u;
eax=eax|0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M16(esi,80)=(u16)eax;
M32(esi,84)=0x0u;
M32(esi,0)=0x3ee5150u;
M32(esi,8)=0x20u;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,24)=0x10u;
M32(esi,16)=0x3ee5150u;
M32(esi,20)=0x0u;
M32(esi,28)=0x0u;
M32(esi,40)=0x8u;
M32(esi,32)=0x3ee5150u;
M32(esi,36)=0x0u;
M32(esi,44)=0x0u;
M32(esi,56)=0x4u;
M32(esi,48)=0x3ee5150u;
M32(esi,52)=0x0u;
M32(esi,60)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,8);
esi=M32(ebx,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(ebx,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La03f6c;}
La03f1d:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xa03f29)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xa03f2e)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03f4d;}
La03f3c:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03f4b;}
La03f44:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La03f4d;}
La03f4b:;
esi=ecx;
La03f4d:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0xa03f55)g_esp=esp;eax=f_a04080(ecx,0);esp+=8;
esi=M32(ebp,12);
eax=(edi+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xa03f68)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto La03f72;
La03f6c:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp,12);
La03f72:;
eax=M32(edx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=eax;
M32(edi,0)=edx;
M32(eax,0)=edi;
M32(edx,4)=edi;
ecx=M32(ebx,12);
M32(ebp,12)=eax;
eax=M32(ebx,24);
eax=eax&esi;
esi=M32(ecx+eax*8,0);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03f9a;}
La03f95:;
M32(ecx+eax*8,0)=edi;
goto La03fac;
La03f9a:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03fa3;}
La03f9e:;
M32(ecx+eax*8,0)=edi;
goto La03fb0;
La03fa3:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La03fb0;}
La03fac:;
M32(ecx+eax*8,4)=edi;
La03fb0:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
La03fcc:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xa03fd6)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa03fd6);
La03fd6:;
ecx=(ebp-0x2cu);
CP(0xa03fde)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xa03fec)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xa03fec);
}
u32 f_a04050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La04050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La04071;}
La0405d:;

La04060:;
M16(eax,0)=0x0u;
M8(eax,2)=0x0u;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto La04060;}
La04071:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_a04080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La04080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0xcu,0)=ebx;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La041e9;}
La040aa:;
esi=M32(ebx,4);
eax=(edx-0x1u);
eax=eax|edi;
M32(ebp,8)=esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ebx+12);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa040ca)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi-0x1u);
M32(ebx,28)=edi;
M32(ebx,24)=eax;
ecx=M32(ebx,4);
ecx=M32(ecx,0);
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La041bf;}
La040e2:;
eax=M32(ecx,8)*0x466f45du;
ebx=M32(ecx,16);
edx=M32(edx,0);
edi=ebx*0x4f9ffb7u;
edi=edi^eax;
eax=M32(ecx,12)*0x127409fu;
edi=edi^eax;
eax=M32(ebp-0xcu,0);
edi=edi&M32(eax,24);
eax=M32(eax,12);
eax=(eax+edi*8);
edi=M32(eax,0);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0411e;}
La04114:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
goto La041b5;
La0411e:;
eax=M32(eax,4);
esi=M32(ecx,8);
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04168;}
La04129:;
esi=M32(ecx,12);
{u32 a=esi,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa!=fb)){goto La04168;}
La04134:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04168;}
La04139:;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04160;}
La04142:;
ebx=M32(ecx,4);
esi=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp,8);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
La04160:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
goto La041b5;
La04168:;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0418f;}
La0416f:;

La04170:;
eax=M32(eax,4);
esi=M32(ecx,8);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0418b;}
La0417e:;
esi=M32(ecx,12);
{u32 a=esi,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0418b;}
La04186:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La041c8;}
La0418b:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04170;}
La0418f:;
ebx=M32(ecx,4);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
M32(edx,4)=ebx;
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
La041b2:;
esi=M32(ebp,8);
La041b5:;
ecx=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La040e2;}
La041bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
La041c8:;
ebx=M32(ecx,4);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
esi=eax;
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
M32(edx,4)=ebx;
M32(ecx,4)=eax;
goto La041b2;
La041e9:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0xa041f3)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa041f3);
}
u32 f_a04200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La04200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La042de;}
La04218:;
ecx=M32(esi,8);
eax=0x3fffffffu;
ecx=ecx-M32(esi,0);
edi=M32(esi,4);
edi=edi-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La042c0;}
La0423b:;
eax=0x3fffffffu;
La04240:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0xa0424c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=ebx;
M32(ebp,8)=eax;
esp=esp+0x4u;
ecx=(eax+edi*4);
{u32 b=edi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto La04271;}
La0425b:;

La04260:;
M16(ecx,0)=0x0u;
ecx=(ecx+4);
M8(ecx-0x2u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto La04260;}
La04271:;
edi=M32(esi,4);
edx=eax;
ecx=M32(esi,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0428f;}
La0427c:;

La04280:;
eax=M32(ecx,0);
edx=(edx+4);
ecx=ecx+0x4u;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04280;}
La0428f:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La042a4;}
La04295:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xa042a4)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La042a4:;
ecx=M32(ebp,8);
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=(ecx+ebx*4);
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x7=x7;return eax;
La042c0:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La042ce;}
La042c7:;
eax=ebx;
goto La04240;
La042ce:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La04240;}
La042d9:;
CP(0xa042de)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xa042de);
La042de:;
CP(0xa042e3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa042e3);
}
u32 f_a042f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La042f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=ebx;
eax=ebx;
M32(esp,20)=edi;
eax=eax-edi;
{u32 a=eax,b=0x18cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La043b9;}
La04317:;
eax=M32(ebp,12);
esi=M32(ebp,8);

La04320:;
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La04446;}
La04329:;
esp-=4;M32(esp,0)=ebx;
edx=edi;
ecx=(esp+32);
CP(0xa04335)g_esp=esp;eax=f_a04690(ecx,edx);esp+=4;
eax=esi;
ecx=ebx;
ecx=ecx-M32(esp,36);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,24);
eax=0x2aaaaaabu;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-edi;
M32(ebp,8)=esi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){goto La04391;}
La0437c:;
edx=M32(esp,32);
ecx=edi;
CP(0xa04387)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
edi=M32(esp,36);
M32(esp,28)=edi;
goto La043a4;
La04391:;
ecx=M32(esp,36);
edx=ebx;
CP(0xa0439c)g_esp=esp;eax=f_a042f0(ecx,edx);esp+=4;
ebx=M32(esp,32);
M32(esp,20)=ebx;
La043a4:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
{u32 a=eax,b=0x18cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto La04320;}
La043b9:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04525;}
La043c1:;
eax=(edi+12);
M32(esp,24)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04525;}
La043d0:;
x0=v_q(M64(eax,0));
edx=eax;
ecx=M32(eax,8);
M64(esp,52)=v_lo64(x0);
esi=M32(esp,52);
M64(esp,32)=v_lo64(x0);
M32(esp,16)=ecx;
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La044ed;}
La043f5:;
ebx=M32(esp,56);
if((fa!=fb)){goto La0440f;}
La043fb:;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La044e9;}
La04404:;
if((fa!=fb)){goto La0440f;}
La04406:;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La044e9;}
La0440f:;
edi=M32(esp,16);
La04413:;
eax=eax-0xcu;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04434;}
La0441a:;
if((fa!=fb)){goto La044ce;}
La04420:;
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04434;}
La04425:;
if((fa!=fb)){goto La044ce;}
La0442b:;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La044ce;}
La04434:;
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
ecx=M32(eax,8);
M32(edx,8)=ecx;
edx=eax;
goto La04413;
La04446:;
edx=ebx;
ecx=edi;
CP(0xa0444f)g_esp=esp;eax=f_a04530(ecx,edx);esp+=4;
ecx=ebx;
esp=esp+0x4u;
ecx=ecx-edi;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04525;}
La0445f:;
esi=(ebx-0xcu);
La04462:;
eax=0xaaaaaaabu;
ebx=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La044bb;}
La04473:;
x0=v_q(M64(esi,0));
ecx=esi;
eax=M32(esi,8);
ecx=ecx-edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,44)=eax;
M64(esp,36)=v_lo64(x0);
x0=v_q(M64(edi,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,8)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xa044b8)g_esp=esp;eax=f_a049f0(ecx,edx);esp+=4;
esp=esp+0xcu;
La044bb:;
ecx=ebx;
esi=esi-0xcu;
ecx=ecx-edi;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04462;}
La044c7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La044ce:;
x0=v_q(M64(esp,32));
eax=M32(esp,16);
edi=M32(esp,20);
ebx=M32(esp,12);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
goto La04512;
La044e9:;
ebx=M32(esp,12);
La044ed:;
ecx=eax;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0xcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa044fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(esp,44));
esp=esp+0xcu;
eax=M32(esp,16);
M64(edi,0)=v_lo64(x0);
M32(edi,8)=eax;
La04512:;
eax=M32(esp,24);
eax=eax+0xcu;
M32(esp,24)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La043d0;}
La04525:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a04530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La04530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x2aaaaaabu;
edx=edx-ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La04688;}
La0455a:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+ecx*2);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=edx;
eax=(ebx+eax*4);
esp-=4;M32(esp,0)=edi;

La04570:;
x1=v_q(M64(eax-0xcu,0));
eax=eax-0xcu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=ecx;
edi=ecx;
M64(ebp-0x24u,0)=v_lo64(x1);
esi=ecx;
eax=M32(eax,8);
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La045ee;}
La04592:;
esi=esi+esi;
eax=(esi+esi*2);
ecx=M32(ebx+eax*4,24);
{u32 a=ecx,b=M32(ebx+eax*4,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La045c0;}
La045a1:;
if((fa!=fb)){goto La045b9;}
La045a3:;
ecx=M32(ebx+eax*4,28);
{u32 a=ecx,b=M32(ebx+eax*4,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La045c0;}
La045ad:;
if((fa!=fb)){goto La045b9;}
La045af:;
ecx=M32(ebx+eax*4,32);
{u32 a=ecx,b=M32(ebx+eax*4,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La045c0;}
La045b9:;
eax=0x2u;
goto La045c5;
La045c0:;
eax=0x1u;
La045c5:;
esi=esi+eax;
eax=(esi+esi*2);
x0=v_q(M64(ebx+eax*4,0));
edx=(ebx+eax*4);
eax=(edi+edi*2);
edi=esi;
ecx=(ebx+eax*4);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
edx=M32(ebp-0xcu,0);
M32(ecx,8)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04592;}
La045eb:;
ecx=M32(ebp-0x4u,0);
La045ee:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0461b;}
La045f2:;
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La0461b;}
La045f9:;
eax=(eax+eax*2);
x0=v_q(M64(ebx+eax*4-0xcu,0));
edx=(ebx+eax*4);
eax=(edi+edi*2);
edi=M32(ebp-0x14u,0);
ecx=(ebx+eax*4);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,8)=eax;
ecx=M32(ebp-0x4u,0);
La0461b:;
esi=(edi-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04669;}
La04624:;
ecx=M32(ebp-0x20u,0);
La04627:;
eax=(esi+esi*2);
edx=(ebx+eax*4);
eax=M32(edx,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04645;}
La04634:;
if((fa!=fb)){goto La04666;}
La04636:;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04645;}
La0463b:;
if((fa!=fb)){goto La04666;}
La0463d:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(edx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04666;}
La04645:;
x0=v_q(M64(edx,0));
eax=(edi+edi*2);
ecx=(ebx+eax*4);
edi=esi;
M64(ecx,0)=v_lo64(x0);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(edx,8);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ecx,8)=eax;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04627;}
La04666:;
ecx=M32(ebp-0x4u,0);
La04669:;
edx=M32(ebp-0x8u,0);
eax=(edi+edi*2);
M64(ebx+eax*4,0)=v_lo64(x1);
M32(ebx+eax*4,8)=edx;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto La04570;}
La04686:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
La04688:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a04690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La04690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x2aaaaaabu;
esi=edi;
M32(ebp-0x4u,0)=ebx;
esi=esi-ebx;
edi=edi+0xfffffff4u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2aaaaaabu;
M32(ebp-0xcu,0)=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx+ecx*2);
esi=(ebx+ecx*4);
ecx=edi;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La0473e;}
La046df:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax+eax*2);
ecx=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebp-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=(edi+ebx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xa04707)g_esp=esp;eax=f_a04b10(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0xa04717)g_esp=esp;eax=f_a04b10(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x8u,0);
edx=edx-edi;
ecx=eax;
CP(0xa0472a)g_esp=esp;eax=f_a04b10(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ecx);
CP(0xa04739)g_esp=esp;eax=f_a04b10(ecx,edx);esp+=4;
esp=esp+0x20u;
goto La0474e;
La0473e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xa0474b)g_esp=esp;eax=f_a04b10(ecx,edx);esp+=4;
esp=esp+0x8u;
La0474e:;
eax=M32(ebp-0x4u,0);
ebx=(esi+12);
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La047a3;}
La0475b:;
ecx=(esi-0x8u);

La04760:;
edx=M32(ecx-0x4u,0);
edi=M32(esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La04769:;
if((fa!=fb)){goto La0477f;}
La0476b:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La04772:;
if((fa!=fb)){goto La0477c;}
La04774:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La0477c:;
eax=M32(ebp-0x4u,0);
La0477f:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La04783:;
if((fa!=fb)){goto La04799;}
La04785:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La0478c:;
if((fa!=fb)){goto La04796;}
La0478e:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047a3;}
La04796:;
eax=M32(ebp-0x4u,0);
La04799:;
esi=esi-0xcu;
ecx=ecx-0xcu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La04760;}
La047a3:;
edi=M32(ebp,8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La047f2;}
La047aa:;
edx=M32(esi,0);

La047b0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047b6:;
if((fa!=fb)){goto La047cd;}
La047b8:;
eax=M32(ebx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047c0:;
if((fa!=fb)){goto La047ca;}
La047c2:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047ca:;
edi=M32(ebp,8);
La047cd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047d1:;
if((fa!=fb)){goto La047e5;}
La047d3:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047db:;
if((fa!=fb)){goto La047e5;}
La047dd:;
eax=M32(esi,8);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La047ec;}
La047e5:;
ebx=ebx+0xcu;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La047b0;}
La047ec:;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=ebx;
La047f2:;
ecx=esi;
edx=ebx;
M32(ebp,12)=ecx;
La047f9:;
M32(ebp-0xcu,0)=edx;

La04800:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto La0486c;}
La04804:;
ecx=M32(esi,0);
edi=M32(edx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0485b;}
La0480c:;
if((fa!=fb)){goto La04820;}
La0480e:;
eax=M32(esi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0485b;}
La04816:;
if((fa!=fb)){goto La04820;}
La04818:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La0485b;}
La04820:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04863;}
La04824:;
if((fa!=fb)){goto La04838;}
La04826:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04863;}
La0482e:;
if((fa!=fb)){goto La04838;}
La04830:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04863;}
La04838:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04858;}
La0483c:;
x0=v_q(M64(edx,0));
x1=v_q(M64(ebx,0));
ecx=M32(ebx,8);
M64(ebx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ebx,8)=eax;
M64(edx,0)=v_lo64(x1);
M32(edx,8)=ecx;
La04858:;
ebx=ebx+0xcu;
La0485b:;
edx=edx+0xcu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La04804;}
La04863:;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=edx;
La0486c:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La048ef;}
La04873:;
edi=(ecx-0x8u);
ebx=eax;
La04878:;
eax=M32(edi-0x4u,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048d7;}
La0487f:;
if((fa!=fb)){goto La04895;}
La04881:;
edx=M32(esi,4);
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048d7;}
La04888:;
if((fa!=fb)){goto La04895;}
La0488a:;
eax=M32(edi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048d7;}
La04892:;
eax=M32(edi-0x4u,0);
La04895:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048e4;}
La04899:;
if((fa!=fb)){goto La048ac;}
La0489b:;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048e4;}
La048a2:;
if((fa!=fb)){goto La048ac;}
La048a4:;
eax=M32(esi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La048e4;}
La048ac:;
esi=esi-0xcu;
eax=(edi-0x4u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La048d7;}
La048b6:;
ecx=M32(esi,8);
x0=v_q(M64(edi-0x4u,0));
x1=v_q(M64(esi,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edi,4);
M32(esi,8)=eax;
M64(edi-0x4u,0)=v_lo64(x1);
M32(edi,4)=ecx;
ecx=M32(ebp,12);
La048d7:;
ecx=ecx-0xcu;
edi=edi-0xcu;
M32(ebp,12)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La04878;}
La048e4:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
La048ef:;
edi=M32(ebp,8);
if((fa!=fb)){goto La0494c;}
La048f4:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La049d8;}
La048fc:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0491c;}
La04900:;
x0=v_q(M64(ebx,0));
x1=v_q(M64(esi,0));
ecx=M32(esi,8);
M64(esi,0)=v_lo64(x0);
eax=M32(ebx,8);
M32(esi,8)=eax;
M64(ebx,0)=v_lo64(x1);
M32(ebx,8)=ecx;
La0491c:;
ecx=M32(esi,8);
ebx=ebx+0xcu;
x0=v_q(M64(edx,0));
x1=v_q(M64(esi,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edx,8);
M32(esi,8)=eax;
esi=esi+0xcu;
M64(edx,0)=v_lo64(x1);
M32(edx,8)=ecx;
edx=edx+0xcu;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=ebx;
goto La047f9;
La0494c:;
ecx=ecx+0xfffffff4u;
M32(ebp,12)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La049a9;}
La04956:;
esi=esi-0xcu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0497f;}
La0495d:;
edi=M32(ebp,12);
x1=v_q(M64(ecx,0));
x0=v_q(M64(esi,0));
ecx=M32(ecx,8);
M64(edi,0)=v_lo64(x0);
eax=M32(esi,8);
M32(edi,8)=eax;
edi=M32(ebp,8);
M64(esi,0)=v_lo64(x1);
M32(esi,8)=ecx;
La0497f:;
ecx=M32(esi,8);
ebx=ebx-0xcu;
x1=v_q(M64(esi,0));
M32(ebp-0x8u,0)=ebx;
x0=v_q(M64(ebx,0));
M64(esi,0)=v_lo64(x0);
eax=M32(ebx,8);
M32(esi,8)=eax;
M64(ebx,0)=v_lo64(x1);
M32(ebx,8)=ecx;
ecx=M32(ebp,12);
goto La04800;
La049a9:;
x1=v_q(M64(edx,0));
M32(ebp,12)=ecx;
edi=M32(ebp,12);
ecx=M32(edx,8);
x0=v_q(M64(edi,0));
M64(edx,0)=v_lo64(x0);
eax=M32(edi,8);
M32(edx,8)=eax;
edx=edx+0xcu;
M64(edi,0)=v_lo64(x1);
M32(edi,8)=ecx;
ecx=edi;
edi=M32(ebp,8);
goto La047f9;
La049d8:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a049f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
La049f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
eax=(ecx-0x1u);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=eax;
esi=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04a70;}
La04a17:;
esi=esi+esi;
eax=(esi+esi*2);
ecx=(ebx+eax*4);
eax=M32(ecx,24);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04a42;}
La04a27:;
if((fa!=fb)){goto La04a3b;}
La04a29:;
eax=M32(ecx,28);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04a42;}
La04a31:;
if((fa!=fb)){goto La04a3b;}
La04a33:;
eax=M32(ecx,32);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04a42;}
La04a3b:;
eax=0x2u;
goto La04a47;
La04a42:;
eax=0x1u;
La04a47:;
esi=esi+eax;
eax=(esi+esi*2);
x0=v_q(M64(ebx+eax*4,0));
edx=(ebx+eax*4);
eax=(edi+edi*2);
edi=esi;
ecx=(ebx+eax*4);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04a17;}
La04a6d:;
ecx=M32(ebp,8);
La04a70:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04a98;}
La04a74:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La04a98;}
La04a79:;
eax=(ecx+ecx*2);
x0=v_q(M64(ebx+eax*4-0xcu,0));
edx=(ebx+eax*4);
eax=(edi+edi*2);
edi=M32(ebp-0x10u,0);
ecx=(ebx+eax*4);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx-0x4u,0);
M32(ecx,8)=eax;
La04a98:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x8u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04ae3;}
La04aa0:;
edx=M32(ebp-0x4u,0);
eax=(edi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax+eax*2);
esi=(edx+ecx*4);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04ac8;}
La04ab4:;
if((fa!=fb)){goto La04ae3;}
La04ab6:;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04ac8;}
La04abe:;
if((fa!=fb)){goto La04ae3;}
La04ac0:;
ecx=M32(esi,8);
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04ae3;}
La04ac8:;
ecx=(edi+edi*2);
x0=v_q(M64(esi,0));
edx=(edx+ecx*4);
edi=eax;
M64(edx,0)=v_lo64(x0);
ecx=M32(esi,8);
M32(edx,8)=ecx;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04aa0;}
La04ae3:;
ecx=M32(ebp-0x4u,0);
eax=(edi+edi*2);
x0=v_q(M64(ebx,0));
ecx=(ecx+eax*4);
edi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
eax=M32(ebx,8);
esi=M32(esp,0);esp+=4;
M32(ecx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a04b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
La04b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b31;}
La04b1d:;
if((fa!=fb)){goto La04b4d;}
La04b1f:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b31;}
La04b27:;
if((fa!=fb)){goto La04b4d;}
La04b29:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04b4d;}
La04b31:;
x0=v_q(M64(esi,0));
x1=v_q(M64(edx,0));
ecx=M32(edx,8);
M64(edx,0)=v_lo64(x0);
eax=M32(esi,8);
M32(edx,8)=eax;
M64(esi,0)=v_lo64(x1);
M32(esi,8)=ecx;
La04b4d:;
ecx=M32(ebp,8);
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b6a;}
La04b56:;
if((fa!=fb)){goto La04bb2;}
La04b58:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b6a;}
La04b60:;
if((fa!=fb)){goto La04bb2;}
La04b62:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04bb2;}
La04b6a:;
x0=v_q(M64(edx,0));
x1=v_q(M64(ecx,0));
edi=M32(ecx,8);
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
M64(edx,0)=v_lo64(x1);
M32(edx,8)=edi;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b9d;}
La04b8c:;
if((fa!=fb)){goto La04bb2;}
La04b8e:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04b9d;}
La04b96:;
if((fa!=fb)){goto La04bb2;}
La04b98:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La04bb2;}
La04b9d:;
x0=v_q(M64(esi,0));
M64(edx,0)=v_lo64(x0);
eax=M32(esi,8);
M32(edx,8)=eax;
M64(esi,0)=v_lo64(x1);
M32(esi,8)=edi;
La04bb2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a04bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La04bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(ecx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(ecx,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(ecx,3)=(u8)eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_a04be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
La04be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x5=x1;
M32(ebp-0x4u,0)=x2[0];
x1=x2;
M32(ebp-0xcu,0)=x5[0];
x1=S_addss(x1,v_d(M32(ebp,8)));
x4=x5;
M32(ecx,12)=0x0u;
x4=S_addss(x4,x3);
edx=(ebp-0x4u);
eax=(ebp+8);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ebp,8)=x1[0];
x0=x4;
M32(ebp-0x8u,0)=x4[0];
x0=S_minss(x0,x5);
if((!(da>db))){eax=edx;}
edx=(ebp-0xcu);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=(ebp-0x8u);
M32(ecx,0)=x0[0];
if((!(da>db))){eax=edx;}
edx=(ebp-0x4u);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=M32(eax,0);
M32(ecx,8)=eax;
eax=(ebp+8);
if((!(da>db))){eax=edx;}
eax=M32(eax,0);
M32(ecx,12)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a04c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
La04c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
if((!(da>=db))){goto La04c94;}
La04c6f:;
x1=v_d(M32(eax,4));
{double a=v_f(x1),b=MF(ecx,4);da=a;db=b;}
if((!(da>=db))){goto La04c94;}
La04c7a:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La04c94;}
La04c84:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La04c94;}
La04c8e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
La04c94:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a04ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
La04ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x3=v_d(M32(ecx,0));
x0=(V){0,0,0,0};
x1=v_d(M32(ecx,4));
x3=S_subss(x3,x2);
x6=v_d(M32(ecx,8));
x1=S_subss(x1,x2);
x6=S_subss(x6,v_d(M32(ecx,0)));
x7=v_d(M32(ecx,12));
x2=S_addss(x2,x2);
x7=S_subss(x7,v_d(M32(ecx,4)));
esp=esp-0x10u;
x5=x2;
x5=S_addss(x5,x6);
x4=x7;
x4=S_addss(x4,x2);
x2=v_d(M32(0x398fc00u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La04cfa;}
La04cec:;
x3=x6;
x5=(V){0,0,0,0};
x3=S_addss(x3,v_d(M32(ecx,0)));
x3=S_mulss(x3,x2);
La04cfa:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La04d0e;}
La04cff:;
x1=x7;
x4=(V){0,0,0,0};
x1=S_addss(x1,v_d(M32(ecx,4)));
x1=S_mulss(x1,x2);
La04d0e:;
edx=M32(ebp,8);
x4=S_addss(x4,x1);
x5=S_addss(x5,x3);
M32(ebp-0x8u,0)=x1[0];
ecx=(ebp-0x8u);
M32(ebp-0x10u,0)=x3[0];
eax=(ebp-0x4u);
M32(edx,12)=0x0u;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
M32(ebp-0x4u,0)=x4[0];
x0=x5;
M32(ebp-0xcu,0)=x5[0];
x0=S_minss(x0,x3);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0xcu);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
eax=M32(eax,0);
M32(edx,4)=eax;
eax=(ebp-0x10u);
M32(edx,0)=x0[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0x8u);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
ecx=M32(ecx,0);
M32(edx,8)=ecx;
ecx=(ebp-0x4u);
if((!(da>db))){ecx=eax;}
eax=edx;
ecx=M32(ecx,0);
M32(edx,12)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_a04d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La04d80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf925cu;
esp-=4;M32(esp,0)=0x3793374u;
SG(edi);CP(0xa04d98)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a04da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La04da0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf926cu;
esp-=4;M32(esp,0)=0x379335cu;
SG(edi);CP(0xa04db8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a04dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La04dc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cf927cu;
esp-=4;M32(esp,0)=0x379333cu;
SG(edi);CP(0xa04dd8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a04de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La04de0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cf928cu;
esp-=4;M32(esp,0)=0x379331cu;
SG(edi);CP(0xa04df8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a04e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La04e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
La04e15:;
eax=0xaaaaaaabu;
edi=esi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebx=0;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x8u,0)=ebx;
ecx=(edx+edx*2);
edx=(u32)((i32)eax>>31);
edi=edi-ecx;
ecx=0x3u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04e32);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=0x38e38e39u;
M32(ebp-0x1cu,0)=edi;
ecx=edx;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x20u,0)=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04e48);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=0x2f684bdbu;
M32(ebp-0x14u,0)=edx;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
eax=esi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x4u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04e61);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(esi+esi);
M32(ebp-0x24u,0)=edx;
M32(ebp-0xcu,0)=eax;

La04e70:;
eax=M32(ebp-0x14u,0);
esi=0;
M32(ebp-0x3cu,0)=eax;
eax=0xaaaaaaabu;
M32(ebp-0x38u,0)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x40u,0)=ecx;
eax=edx;
M32(ebp-0x44u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ebx;
ecx=(eax+eax*2);
edx=edx-ecx;
ecx=0x3u;
M32(ebp-0x34u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04e9c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=0x38e38e39u;
M32(ebp-0x30u,0)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04ead);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=0x2f684bdbu;
M32(ebp-0x2cu,0)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
eax=ebx;
ebx=0;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xa04ec7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=0;
eax=0x2964aaau;
M32(ebp-0x28u,0)=edx;
La04ed3:;
ecx=M8(eax-0x1u,0);
edx=M8(eax-0x2u,0);
edx=(ecx+edx*2);
ecx=M8(eax,0);
ecx=(ecx+edx*2);
edx=M8(eax,1);
ecx=M32(ebp+ecx*4-0x44u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M8(eax,2);
edx=(ecx+edx*2);
ecx=M8(eax,3);
ecx=(ecx+edx*2);
edx=M32(ebp+ecx*4-0x44u,0);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04f0b;}
La04f08:;
{u32 n=edi&31,a=ebx;ebx=a|(1u<<n);}
La04f0b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04f16;}
La04f10:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La04f1f;}
La04f14:;
goto La04f22;
La04f16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La04f22;}
La04f1a:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La04f22;}
La04f1f:;
{u32 n=edi&31,a=esi;esi=a|(1u<<n);}
La04f22:;
eax=eax+0x6u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax,b=0x2964af2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04ed3;}
La04f2d:;
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
M16(eax+0x41b5700u,0)=(u16)ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M16(eax+0x41b8a48u,0)=(u16)esi;
eax=eax+0xa2u;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=0x51u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04e70;}
La04f5f:;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=0x51u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04e15;}
La04f6f:;
edi=M32(esp,0);esp+=4;
esi=0x41bbd8cu;
ecx=0;
ebx=M32(esp,0);esp+=4;

La04f80:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2964aadu,0));
{u8 a=(u8)eax,b=M8(ecx+0x2964aaau,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La04f95;}
La04f8e:;
edx=0x2u;
goto La04fa6;
La04f95:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x2964aacu,0));
edx=0;
{u8 a=(u8)eax,b=M8(ecx+0x2964aa9u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
La04fa6:;
M16(esi,0)=(u16)edx;
ecx=ecx+0x6u;
esi=esi+0x2u;
{u32 a=ecx,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La04f80;}
La04fb4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_a04fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
La04fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
ecx=M32(edi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax,13));
eax=M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u8 a=(u8)ebx,b=M8(eax+ecx,13);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La05007;}
La04fec:;
eax=esi;
eax=eax+eax;
{u8 a=(u8)ebx,b=M8(ecx+eax*8,13);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05000;}
La04ff6:;
eax=edx;
eax=eax+eax;
{u8 a=(u8)ebx,b=M8(ecx+eax*8,13);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La05007;}
La05000:;
ecx=0x2u;
goto La05009;
La05007:;
ecx=0;
La05009:;
eax=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
eax=M8(ebp,20);
eax=eax+ecx;
M32(ebp-0x18u,0)=edx;
ecx=(ebp-0x18u);
M32(ebp-0x10u,0)=esi;
ebx=(eax+eax*2);
eax=M32(ebx*8+0x3793458u,0);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05043;}
La05039:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0504d;
La05043:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa0504d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0504d:;
eax=M32(ebx*8+0x379345cu,0);
ecx=(ebp-0x18u);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0506c;}
La05062:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La05076;
La0506c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa05076)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La05076:;
eax=M32(ebx*8+0x3793460u,0);
ecx=(ebp-0x18u);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05095;}
La0508b:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0509f;
La05095:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa0509f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0509f:;
eax=M32(ebx*8+0x3793464u,0);
ecx=(ebp-0x18u);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La050be;}
La050b4:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La050c8;
La050be:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa050c8)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La050c8:;
eax=M32(ebx*8+0x3793468u,0);
ecx=(ebp-0x18u);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La050e7;}
La050dd:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La050f1;
La050e7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa050f1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La050f1:;
eax=M32(ebx*8+0x379346cu,0);
ecx=(ebp-0x18u);
eax=(ecx+eax*4);
ecx=M32(edi,16);
{u32 a=ecx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05110;}
La05106:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto La0511a;
La05110:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xa0511a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0511a:;
ecx=M32(edi,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,12));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ecx+edx,12));
ecx=(edi+24);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp,24));
edx=M32(edi,28);
M8(ebp,23)=(u8)eax;
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05147;}
La0513b:;
M8(edx,0)=(u8)eax;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La05147:;
eax=(ebp+23);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xa05151)g_esp=esp;eax=f_a10c50(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a05160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
La05160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ebp,12);
x5=x2;
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax*8);
esi=ecx;
edi=edi-eax;
eax=M32(ebp,8);
ebx=M32(eax,24);
eax=M32(ebx+edi*4,20);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La053b4;}
La05194:;
switch(eax){case 0:goto La0519b;case 1:goto La0525d;case 2:goto La052a6;case 3:goto La0536d;case 4:goto La05393;default:BADJMP(0xa05194,eax);}
La0519b:;
ecx=M32(ebp,16);
x0=(V){0,0,0,0};
eax=(u8)ecx;
x1=v_d(M32(0x3990c84u,0));
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x4=S_cvtpd2ps(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x4=S_divss(x4,x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u8)ecx;
x4=S_addss(x4,x4);
x3=S_cvtpd2ps(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x3=S_divss(x3,x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_addss(x3,x3);
eax=esi;
x2=S_cvtpd2ps(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x1);
x1=v_d(M32(ebx+edi*4,24));
x4=S_subss(x4,x0);
x2=S_addss(x2,x2);
x3=S_subss(x3,x0);
edi=M32(esp,0);esp+=4;
x4=S_mulss(x4,x1);
x2=S_subss(x2,x0);
x3=S_mulss(x3,x1);
x4=S_addss(x4,v_d(M32(edx,0)));
x3=S_addss(x3,v_d(M32(edx,4)));
x2=S_mulss(x2,x1);
M32(esi,0)=x4[0];
x2=S_addss(x2,v_d(M32(edx,8)));
M32(esi,4)=x3[0];
M32(esi,8)=x2[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La0525d:;
x4=v_d(M32(ebx+edi*4,24));
x0=x5;
x0=S_subss(x0,v_d(M32(edx,0)));
edi=M32(esp,0);esp+=4;
eax=esi;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(esi,0)=x0[0];
x0=x5;
x0=S_subss(x0,v_d(M32(edx,4)));
x5=S_subss(x5,v_d(M32(edx,8)));
x0=S_mulss(x0,x4);
x5=S_mulss(x5,x4);
x0=S_addss(x0,v_d(M32(edx,4)));
x5=S_addss(x5,v_d(M32(edx,8)));
M32(esi,4)=x0[0];
M32(esi,8)=x5[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La052a6:;
x0=v_d(M32(0x398fe6cu,0));
x7=(V){0,0,0,0};
x6=v_d(M32(ebx+edi*4,24));
x1=v_d(M32(edx,0));
x0=S_divss(x0,x6);
x3=v_d(M32(edx,4));
x1=S_subss(x1,x5);
x4=v_d(M32(edx,8));
x3=S_subss(x3,x5);
x4=S_subss(x4,x5);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x4=S_mulss(x4,x0);
x0=v_q(M64(0x39902e0u,0));
x2=S_cvtps2pd(x2,x1);
if((!(da>db))){goto La052f7;}
La052f1:;
x2=S_subsd(x2,x0);
goto La052fb;
La052f7:;
x2=S_addsd(x2,x0);
La052fb:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
ecx=S_tt(v_g(x2));
x1=S_cvtps2pd(x1,x3);
if((!(da>db))){goto La0530d;}
La05307:;
x1=S_subsd(x1,x0);
goto La05311;
La0530d:;
x1=S_addsd(x1,x0);
La05311:;
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
eax=S_tt(v_g(x1));
x1=S_cvtps2pd(x1,x4);
if((!(da>db))){goto La05323;}
La0531d:;
x1=S_subsd(x1,x0);
goto La05327;
La05323:;
x1=S_addsd(x1,x0);
La05327:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
M32(esi,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=S_tt(v_g(x1));
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
M32(esi,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=esi;
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
M32(esi,8)=x0[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La0536d:;
x5=S_subss(x5,v_d(M32(edx,4)));
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,8);
x5=S_mulss(x5,v_d(M32(ebx+edi*4,24)));
edi=M32(esp,0);esp+=4;
x5=S_addss(x5,v_d(M32(edx,4)));
M32(esi,4)=x5[0];
M32(esi,8)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La05393:;
x0=v_d(M32(edx,4));
x0=S_subss(x0,v_d(M32(ebx+edi*4,24)));
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,8);
edi=M32(esp,0);esp+=4;
M32(esi,4)=x0[0];
M32(esi,8)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
La053b4:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_a053e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
La053e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x178u;
M32(esp,184)=ecx;
x5=(V){0,0,0,0};
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
fp_push((double)MF(0x398fc00u,0));
x0=v_q(M64(0x39902e0u,0));
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(esp,84)=eax;
eax=M32(ecx,8);
M32(esp,80)=eax;
eax=eax*esi;
x4=v_d(M32(0x398f848u,0));
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
x7=v_d(M32(0x398fe6cu,0));
M32(esp,192)=eax;
eax=(esp+92);
M32(esp,104)=eax;
eax=(esp+84);
M32(esp,108)=eax;
eax=(esp+80);
M32(esp,112)=eax;
eax=(esp+188);
M32(esp,116)=eax;
eax=(esp+192);
M32(esp,120)=eax;
eax=(esp+92);
M32(esp,340)=eax;
eax=(esp+84);
x3=v_d(M32(0x3990f10u,0));
M32(esp,344)=eax;
eax=(esp+80);
M32(esp,348)=eax;
eax=(esp+188);
M32(esp,352)=eax;
eax=(esp+192);
M32(esp,356)=eax;
eax=(esp+92);
M32(esp,360)=eax;
eax=(esp+84);
M32(esp,364)=eax;
eax=(esp+80);
M32(esp,368)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=edi;
M32(esp,376)=eax;
edi=edx;
eax=(esp+344);
M32(esp,164)=edi;
MF(esp,308)=(float)ST(0);fp_pop();
M32(esp,96)=esi;
M32(esp,380)=eax;
M32(esp,160)=0x0u;
M64(esp,336)=v_lo64(x0);

La05520:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=(esp+364);
M8(esp,59)=(u8)eax;
CP(0xa05532)g_esp=esp;eax=f_a07850(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,0);
esi=0;
M32(edi,4)=eax;
M32(esp,36)=esi;
{u32 a=M32(esp,96),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07831;}
La05547:;

La05550:;
edx=0;
M32(esp,44)=edx;
{u32 a=M32(esp,88),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La058c4;}
La05560:;
edi=0;
M32(esp,68)=edi;
{u32 a=M32(esp,84),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La058b5;}
La05570:;
eax=M32(esp,124);
ecx=M32(eax,0);
eax=M32(esp,108);
ecx=ecx*edx;
edx=M32(eax,0);
eax=M32(esp,120);
edx=edx*edi;
ecx=ecx+esi;
esi=M32(eax,0);
M32(esp,64)=esi;
edx=edx+ecx;
M32(esp,60)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*8,2));
M8(esp,95)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xbfu);
{u8 a=M8(esi+edx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
M8(esi+edx*8,2)=(u8)eax;
M32(esi+edx*8,4)=0xffffffffu;
esi=M32(esp,36);
M8(esp,19)=(u8)eax;
if((fa==fb)){goto La05894;}
La055be:;
edx=M32(esp,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La05898;}
La055ca:;
eax=M32(esp,96);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La05898;}
La055d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La05898;}
La055df:;
eax=M32(esp,88);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La05898;}
La055ec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La05898;}
La055f4:;
eax=M32(esp,84);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La05898;}
La05601:;
edx=(u8)ecx;
edi=edx;
M32(esp,40)=edx;
edi=edi&0x1u;
eax=edx;
M32(esp,76)=edi;
esi=edx;
M32(esp,168)=edi;
ecx=edx;
edi=M32(esp,40);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0x1u;
eax=eax&0x1u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x1u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,176)=esi;
edx=edx&0x1u;
M32(esp,180)=eax;
eax=eax+esi;
esi=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+edx;
M32(esp,40)=edi;
ecx=ecx&0x1u;
M32(esp,188)=edi;
M32(esp,172)=ecx;
ecx=ecx+M32(esp,76);
edi=(esi+eax);
M32(esp,184)=edx;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(esp,200)=ecx;
M32(esp,204)=eax;
M32(esp,208)=esi;
M32(esp,40)=edi;
if(((i32)fr==0)){goto La07807;}
La05694:;
x0=v_q(M64(esp,200));
ecx=(esp+312);
M64(esp,312)=v_lo64(x0);
edx=(esp+316);
M32(esp,320)=esi;

La056c0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+324);
if(((i32)fa<(i32)fb)){ecx=edx;}
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La056c0;}
La056d5:;
eax=M32(ecx,0);
edx=(esp+328);
M32(esp,76)=eax;
ecx=(esp+324);
M64(esp,324)=v_lo64(x0);
M32(esp,332)=esi;

La05700:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+336);
if(((i32)fa<(i32)fb)){ecx=edx;}
edx=edx+0x4u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La05700;}
La05715:;
{u32 a=M32(esp,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
ecx=M32(esp,60);
edx=M32(esp,64);
M32(esp,104)=eax;
if((fa!=fb)){goto La0597f;}
La0572e:;
eax=M8(edx+ecx*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La0597f;}
La05748:;
eax=M32(esp,124);
eax=M32(eax,0);
edi=eax;
edi=edi*M32(esp,44);
M32(esp,24)=eax;
eax=M32(esp,108);
eax=M32(eax,0);
esi=eax;
esi=esi*M32(esp,68);
M32(esp,20)=eax;
eax=M32(esp,120);
ecx=M32(eax,0);
edx=(esi+edi);
edx=edx+M32(esp,36);
{u8 a=M8(ecx+edx*8-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05798;}
La0577e:;
eax=M8(ecx+edx*8-0x7u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05973;}
La05798:;
{u8 a=M8(ecx+edx*8,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La057b9;}
La0579f:;
eax=M8(ecx+edx*8,9);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05973;}
La057b9:;
eax=M32(esp,44);
edx=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
eax=eax+esi;
eax=eax+M32(esp,36);
{u8 a=M8(ecx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La057eb;}
La057d1:;
eax=M8(ecx+eax*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05973;}
La057eb:;
eax=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
eax=eax+esi;
esi=M32(esp,36);
eax=eax+esi;
{u8 a=M8(ecx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0581b;}
La05801:;
eax=M8(ecx+eax*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05965;}
La0581b:;
esi=M32(esp,68);
edx=M32(esp,20);
eax=(esi-0x1u);
eax=eax*edx;
eax=eax+edi;
eax=eax+M32(esp,36);
{u8 a=M8(ecx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0584f;}
La05835:;
eax=M8(ecx+eax*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05973;}
La0584f:;
eax=(esi+1);
esi=M32(esp,36);
eax=eax*edx;
eax=eax+edi;
eax=eax+esi;
{u8 a=M8(ecx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0587d;}
La05863:;
eax=M8(ecx+eax*8,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05965;}
La0587d:;
ecx=M32(esp,60);
edx=M32(esp,64);
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x40u);
M8(esp,59)=0x1u;
M8(edx+ecx*8,2)=(u8)eax;
La05894:;
edx=M32(esp,44);
La05898:;
ecx=M32(esp,68);
x6=v_d(M32(0x39910c4u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=ecx;
M32(esp,68)=ecx;
{u32 a=ecx,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La05570;}
La058b5:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,44)=edx;
{u32 a=edx,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La05560;}
La058c4:;
ecx=M32(esp,96);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,36)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La05550;}
La058d5:;
{u8 a=M8(esp,59),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0782a;}
La058e0:;
eax=0;
M32(esp,76)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La05948;}
La058ea:;

La058f0:;
edi=0;
{u32 a=M32(esp,88),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La0593d;}
La058f8:;
esi=0;
{u32 a=M32(esp,84),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La05932;}
La05900:;
eax=M32(esp,124);
ecx=M32(eax,0);
eax=M32(esp,108);
ecx=ecx*edi;
edx=M32(eax,0);
eax=M32(esp,120);
ecx=ecx+M32(esp,76);
edx=edx*esi;
eax=M32(eax,0);
edx=edx+ecx;
{u8 a=M8(eax+edx*8,2),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0592b;}
La05925:;
M16(eax+edx*8,0)=0x0u;
La0592b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La05900;}
La05932:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La058f8;}
La05939:;
eax=M32(esp,76);
La0593d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,76)=eax;
{u32 a=eax,b=M32(esp,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La058f0;}
La05948:;
eax=M32(esp,160);
edi=M32(esp,164);
La05956:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La05520;}
La0595f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La05965:;
edi=M32(esp,40);
ecx=M32(esp,60);
edx=M32(esp,64);
goto La05983;
La05973:;
edx=M32(esp,64);
ecx=M32(esp,60);
edi=M32(esp,40);
La0597f:;
esi=M32(esp,36);
La05983:;
{u32 a=M32(esp,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La05894;}
La05991:;
esi=M8(edx+ecx*8,1);
M32(esp,48)=0x0u;
M32(esp,28)=0x0u;
M32(esp,24)=0x1u;
eax=(esi+1);
x2=v_d(eax);
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,x4);
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,40)=x2[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La059dd;}
La059cf:;
x4=x6;
M32(esp,52)=x4[0];
goto La05dd9;
La059dd:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La059ef;}
La059e1:;
x4=x6;
M32(esp,52)=x4[0];
goto La05dd9;
La059ef:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La05a06;}
La059f8:;
x4=x3;
M32(esp,52)=x4[0];
goto La05dd9;
La05a06:;
eax=M32(esp,124);
ecx=M32(eax,0);
eax=M32(esp,108);
ecx=ecx*M32(esp,44);
edx=M32(eax,0);
edx=edx*M32(esp,68);
eax=M32(esp,120);
ecx=ecx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
eax=eax+0x8u;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa!=fb)){goto La05a3f;}
La05a34:;
x3=x5;
M32(esp,20)=x5[0];
goto La05a55;
La05a3f:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,x4);
M32(esp,20)=x3[0];
La05a55:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto La05a68;}
La05a5a:;
x4=x6;
M32(esp,52)=x4[0];
goto La05dcd;
La05a68:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La05b38;}
La05a71:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+24);
M32(esp,276)=eax;
eax=(esp+28);
M32(esp,280)=eax;
eax=(esp+48);
M32(esp,284)=eax;
M32(esp,288)=ecx;
if((fa==fb)){goto La05b38;}
La05aa6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+288);
CP(0xa05ab8)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La05b2a;}
La05abc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+288);
CP(0xa05ace)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La05b2a;}
La05ad2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+288);
CP(0xa05ae4)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La05b2a;}
La05ae8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+288);
CP(0xa05afa)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La05b2a;}
La05afe:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+288);
CP(0xa05b10)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La05b2a;}
La05b14:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+288);
CP(0xa05b26)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La05b38;}
La05b2a:;
x4=x6;
M32(esp,52)=x4[0];
goto La05dcd;
La05b38:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La05b4f;}
La05b3d:;
x4=x1;
x4=S_subss(x4,x2);
M32(esp,52)=x4[0];
goto La05dcd;
La05b4f:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto La05dc4;}
La05b58:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La05dc4;}
La05b61:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La05b7d;}
La05b66:;
x4=v_d(M32(0x3990108u,0));
x4=S_subss(x4,x3);
M32(esp,52)=x4[0];
goto La05dcd;
La05b7d:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La05b94;}
La05b82:;
x4=x1;
x4=S_subss(x4,x2);
M32(esp,52)=x4[0];
goto La05dcd;
La05b94:;
x4=x3;
x0=x2;
x4=S_addss(x4,x2);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La05cc0;}
La05ba7:;
x0=S_addss(x0,v_d(M32(0x39905bcu,0)));
x5=x3;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La05bdc;}
La05bbf:;
x4=x1;
x3=S_subss(x3,x2);
x4=S_subss(x4,x2);
x5=(V){0,0,0,0};
x4=S_divss(x4,x3);
M32(esp,52)=x4[0];
goto La05dcd;
La05bdc:;
x4=S_subss(x4,v_d(M32(0x39905bcu,0)));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,x4);
x4=(V){0,0,0,0};
x0=S_addss(x0,x7);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La05ca2;}
La05c03:;
x1=v_d(M32(0x39905bcu,0));
x0=x2;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,24)=x0[0];
x0=x3;
x1=S_subss(x1,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La05c48;}
La05c42:;
x0=S_sqrtsd(x0,x0);
goto La05c4d;
La05c48:;
g_x0=x0;CP(0xa05c4d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La05c4d:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,20));
x1=S_cvtsd2ss(x1,x0);
x7=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x4=x7;
x4=S_subss(x4,x2);
x3=S_addss(x3,x0);
x0=x2;
x3=S_addss(x3,x1);
x3=S_addss(x3,x3);
x0=S_subss(x0,x3);
x0=S_addss(x0,x0);
x4=S_divss(x4,x0);
goto La05d83;
La05ca2:;
x4=v_d(M32(0x3990108u,0));
x5=(V){0,0,0,0};
x4=S_subss(x4,x3);
x4=S_subss(x4,x2);
M32(esp,52)=x4[0];
goto La05dcd;
La05cc0:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La05ce7;}
La05ccd:;
x4=x1;
x3=S_subss(x3,x2);
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
M32(esp,52)=x4[0];
goto La05dcd;
La05ce7:;
x0=v_d(M32(0x39908ecu,0));
x1=x3;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,28)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La05da4;}
La05d10:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
M32(esp,24)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La05d3a;}
La05d34:;
x0=S_sqrtsd(x0,x0);
goto La05d3f;
La05d3a:;
g_x0=x0;CP(0xa05d3f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La05d3f:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,20));
x7=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x0=S_addss(x0,x7);
x2=S_addss(x2,v_d(M32(esp,28)));
x4=S_addss(x4,x0);
x2=S_subss(x2,x1);
x4=S_subss(x4,x1);
x4=S_divss(x4,x2);
La05d83:;
x2=v_d(M32(esp,40));
x5=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
M32(esp,52)=x4[0];
goto La05dcd;
La05da4:;
x4=v_d(M32(0x3990108u,0));
x1=v_d(M32(0x398fc00u,0));
x4=S_subss(x4,x3);
x4=S_subss(x4,x2);
M32(esp,52)=x4[0];
goto La05dcd;
La05dc4:;
x4=x6;
M32(esp,52)=x6[0];
La05dcd:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
x3=v_d(M32(0x3990f10u,0));
La05dd9:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,48)=0x0u;
M32(esp,28)=0x0u;
M32(esp,24)=0xffffffffu;
M32(esp,128)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La061c5;}
La05e07:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La061c5;}
La05e0f:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La05e20;}
La05e18:;
x4=x3;
goto La061c8;
La05e20:;
eax=M32(esp,124);
ecx=M32(eax,0);
eax=M32(esp,108);
ecx=ecx*M32(esp,44);
edx=M32(eax,0);
edx=edx*M32(esp,68);
eax=M32(esp,120);
ecx=ecx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
eax=eax-0x8u;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa!=fb)){goto La05e59;}
La05e4e:;
x3=x5;
M32(esp,20)=x5[0];
goto La05e73;
La05e59:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,v_d(M32(0x398f848u,0)));
M32(esp,20)=x3[0];
La05e73:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto La061c5;}
La05e7c:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La05f56;}
La05e85:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+24);
M32(esp,212)=eax;
eax=(esp+28);
M32(esp,216)=eax;
eax=(esp+48);
M32(esp,220)=eax;
M32(esp,224)=ecx;
if((fa==fb)){goto La05f56;}
La05eba:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+224);
CP(0xa05ecc)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05ed4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+224);
CP(0xa05ee6)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05eee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+224);
CP(0xa05f00)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05f08:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+224);
CP(0xa05f1a)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05f22:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+224);
CP(0xa05f34)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05f3c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+224);
CP(0xa05f4e)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La061c5;}
La05f56:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La05f67;}
La05f5b:;
x4=x1;
x4=S_subss(x4,x2);
goto La061c8;
La05f67:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto La061c5;}
La05f70:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La061c5;}
La05f79:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La05f97;}
La05f7e:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
goto La061c8;
La05f97:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La05fb0;}
La05f9c:;
x6=v_d(M32(0x39910c4u,0));
x4=x1;
x4=S_subss(x4,x2);
goto La061c8;
La05fb0:;
x4=x3;
x0=x2;
x4=S_addss(x4,x2);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La060dc;}
La05fc3:;
x6=v_d(M32(0x39905bcu,0));
x5=x3;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
x0=S_addss(x0,x6);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La05ffe;}
La05fdf:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x5=(V){0,0,0,0};
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La061c8;
La05ffe:;
x0=x2;
x4=S_subss(x4,x6);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x4=S_mulss(x4,x0);
x0=(V){0,0,0,0};
x4=S_addss(x4,x7);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La060d4;}
La06021:;
x0=x2;
x1=x6;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,24)=x0[0];
x0=x3;
x1=S_subss(x1,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06061;}
La0605b:;
x0=S_sqrtsd(x0,x0);
goto La06066;
La06061:;
g_x0=x0;CP(0xa06066)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La06066:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,20));
x1=S_cvtsd2ss(x1,x0);
x7=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x4=x7;
x4=S_subss(x4,x2);
x3=S_addss(x3,x0);
x0=x2;
x3=S_addss(x3,x1);
x3=S_addss(x3,x3);
x0=S_subss(x0,x3);
x0=S_addss(x0,x0);
x4=S_divss(x4,x0);
La060b6:;
x2=v_d(M32(esp,40));
x5=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
goto La061c8;
La060d4:;
x5=(V){0,0,0,0};
goto La061ab;
La060dc:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La06105;}
La060e9:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La061c8;
La06105:;
x0=v_d(M32(0x39908ecu,0));
x1=x3;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,28)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La061a3;}
La0612a:;
x0=x2;
x4=S_mulss(x4,x2);
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
x1=(V){0,0,0,0};
M32(esp,24)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06155;}
La0614f:;
x0=S_sqrtsd(x0,x0);
goto La0615a;
La06155:;
g_x0=x0;CP(0xa0615a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0615a:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,20));
x7=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x0=S_addss(x0,x7);
x2=S_addss(x2,v_d(M32(esp,28)));
x4=S_addss(x4,x0);
x2=S_subss(x2,x1);
x4=S_subss(x4,x1);
x4=S_divss(x4,x2);
goto La060b6;
La061a3:;
x1=v_d(M32(0x398fc00u,0));
La061ab:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
x4=S_subss(x4,x2);
goto La061c8;
La061c5:;
x4=x6;
La061c8:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,32)=0x0u;
M32(esp,28)=0x1u;
M32(esp,24)=0x0u;
M32(esp,48)=x4[0];
M32(esp,132)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La06204;}
La061fc:;
x4=x6;
goto La065d2;
La06204:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06210;}
La06208:;
x4=x6;
goto La065d2;
La06210:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La06229;}
La06219:;
x3=v_d(M32(0x3990f10u,0));
x4=x3;
goto La065da;
La06229:;
eax=M32(esp,124);
edx=M32(esp,44);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*M32(eax,0);
eax=M32(esp,108);
ecx=M32(eax,0);
ecx=ecx*M32(esp,68);
eax=M32(esp,120);
edx=edx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa!=fb)){goto La06260;}
La06255:;
x3=x5;
M32(esp,20)=x5[0];
goto La0627a;
La06260:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,v_d(M32(0x398f848u,0)));
M32(esp,20)=x3[0];
La0627a:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto La065cb;}
La06283:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La0635d;}
La0628c:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+24);
M32(esp,228)=eax;
eax=(esp+28);
M32(esp,232)=eax;
eax=(esp+32);
M32(esp,236)=eax;
M32(esp,240)=ecx;
if((fa==fb)){goto La0635d;}
La062c1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+240);
CP(0xa062d3)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La062db:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+240);
CP(0xa062ed)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La062f5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+240);
CP(0xa06307)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La0630f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+240);
CP(0xa06321)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La06329:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+240);
CP(0xa0633b)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La06343:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+240);
CP(0xa06355)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La065cb;}
La0635d:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La0636e;}
La06362:;
x4=x1;
x4=S_subss(x4,x2);
goto La065ce;
La0636e:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto La065cb;}
La06377:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La065cb;}
La06380:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La0639e;}
La06385:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
goto La065ce;
La0639e:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La063b7;}
La063a3:;
x6=v_d(M32(0x39910c4u,0));
x4=x1;
x4=S_subss(x4,x2);
goto La065ce;
La063b7:;
x4=x3;
x0=x2;
x4=S_addss(x4,x2);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La064e3;}
La063ca:;
x6=v_d(M32(0x39905bcu,0));
x5=x3;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
x0=S_addss(x0,x6);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La06405;}
La063e6:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x5=(V){0,0,0,0};
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La065ce;
La06405:;
x0=x2;
x4=S_subss(x4,x6);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,x4);
x4=(V){0,0,0,0};
x0=S_addss(x0,x7);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La064db;}
La06428:;
x0=x2;
x1=x6;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,24)=x0[0];
x0=x3;
x1=S_subss(x1,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06468;}
La06462:;
x0=S_sqrtsd(x0,x0);
goto La0646d;
La06468:;
g_x0=x0;CP(0xa0646d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0646d:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,20));
x1=S_cvtsd2ss(x1,x0);
x7=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x4=x7;
x4=S_subss(x4,x2);
x3=S_addss(x3,x0);
x0=x2;
x3=S_addss(x3,x1);
x3=S_addss(x3,x3);
x0=S_subss(x0,x3);
x0=S_addss(x0,x0);
x4=S_divss(x4,x0);
La064bd:;
x2=v_d(M32(esp,40));
x5=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
goto La065ce;
La064db:;
x5=(V){0,0,0,0};
goto La065b1;
La064e3:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La0650c;}
La064f0:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La065ce;
La0650c:;
x0=v_d(M32(0x39908ecu,0));
x1=x3;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,28)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La065a9;}
La06531:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
M32(esp,24)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La0655b;}
La06555:;
x0=S_sqrtsd(x0,x0);
goto La06560;
La0655b:;
g_x0=x0;CP(0xa06560)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La06560:;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,20));
x7=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x0=S_addss(x0,x7);
x2=S_addss(x2,v_d(M32(esp,28)));
x4=S_addss(x4,x0);
x2=S_subss(x2,x1);
x4=S_subss(x4,x1);
x4=S_divss(x4,x2);
goto La064bd;
La065a9:;
x1=v_d(M32(0x398fc00u,0));
La065b1:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
x4=S_subss(x4,x2);
goto La065ce;
La065cb:;
x4=x6;
La065ce:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
La065d2:;
x3=v_d(M32(0x3990f10u,0));
La065da:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,72)=0x0u;
M32(esp,32)=0xffffffffu;
M32(esp,24)=0x0u;
M32(esp,28)=x4[0];
M32(esp,136)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La069c6;}
La0660e:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La069c6;}
La06616:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La069c9;}
La06623:;
eax=M32(esp,124);
edx=M32(esp,44);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx*M32(eax,0);
eax=M32(esp,108);
ecx=M32(eax,0);
ecx=ecx*M32(esp,68);
eax=M32(esp,120);
edx=edx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa!=fb)){goto La0665a;}
La0664f:;
x4=x5;
M32(esp,20)=x5[0];
goto La06674;
La0665a:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x4=v_d(eax);
x4=S_cvtdq2ps(x4,x4);
x4=S_mulss(x4,v_d(M32(0x398f848u,0)));
M32(esp,20)=x4[0];
La06674:;
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((da>=db)){goto La069c6;}
La0667d:;
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La06757;}
La06686:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+24);
M32(esp,244)=eax;
eax=(esp+32);
M32(esp,248)=eax;
eax=(esp+72);
M32(esp,252)=eax;
M32(esp,256)=ecx;
if((fa==fb)){goto La06757;}
La066bb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+256);
CP(0xa066cd)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La066d5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+256);
CP(0xa066e7)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La066ef:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+256);
CP(0xa06701)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La06709:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+256);
CP(0xa0671b)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La06723:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+256);
CP(0xa06735)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La0673d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+256);
CP(0xa0674f)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La069c6;}
La06757:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La06768;}
La0675c:;
x3=x1;
x3=S_subss(x3,x2);
goto La069c9;
La06768:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto La069c6;}
La06771:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La069c6;}
La0677a:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La06798;}
La0677f:;
x3=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x4);
goto La069c9;
La06798:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La067b1;}
La0679d:;
x6=v_d(M32(0x39910c4u,0));
x3=x1;
x3=S_subss(x3,x2);
goto La069c9;
La067b1:;
x3=x4;
x0=x2;
x3=S_addss(x3,x2);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La068dd;}
La067c4:;
x6=v_d(M32(0x39905bcu,0));
x5=x4;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
x0=S_addss(x0,x6);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La067ff;}
La067e0:;
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x2);
x3=x1;
x5=(V){0,0,0,0};
x3=S_subss(x3,x2);
x3=S_divss(x3,x4);
goto La069c9;
La067ff:;
x0=x2;
x3=S_subss(x3,x6);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x3=S_mulss(x3,x0);
x0=(V){0,0,0,0};
x3=S_addss(x3,x7);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La068d5;}
La06822:;
x0=x2;
x1=x6;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,72)=x0[0];
x0=x4;
x1=S_subss(x1,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06862;}
La0685c:;
x0=S_sqrtsd(x0,x0);
goto La06867;
La06862:;
g_x0=x0;CP(0xa06867)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La06867:;
x2=v_d(M32(esp,72));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,20));
x1=S_cvtsd2ss(x1,x0);
x7=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x3=x7;
x3=S_subss(x3,x2);
x4=S_addss(x4,x0);
x0=x2;
x4=S_addss(x4,x1);
x4=S_addss(x4,x4);
x0=S_subss(x0,x4);
x0=S_addss(x0,x0);
x3=S_divss(x3,x0);
La068b7:;
x2=v_d(M32(esp,40));
x5=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
goto La069c9;
La068d5:;
x5=(V){0,0,0,0};
goto La069ac;
La068dd:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto La06906;}
La068ea:;
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x2);
x3=x1;
x3=S_subss(x3,x2);
x3=S_divss(x3,x4);
goto La069c9;
La06906:;
x0=v_d(M32(0x39908ecu,0));
x1=x4;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,24)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La069a4;}
La0692b:;
x0=x2;
x3=S_mulss(x3,x2);
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
x1=(V){0,0,0,0};
M32(esp,72)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06956;}
La06950:;
x0=S_sqrtsd(x0,x0);
goto La0695b;
La06956:;
g_x0=x0;CP(0xa0695b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0695b:;
x2=v_d(M32(esp,72));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,20));
x7=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x0=S_addss(x0,x7);
x2=S_addss(x2,v_d(M32(esp,24)));
x3=S_addss(x3,x0);
x2=S_subss(x2,x1);
x3=S_subss(x3,x1);
x3=S_divss(x3,x2);
goto La068b7;
La069a4:;
x1=v_d(M32(0x398fc00u,0));
La069ac:;
x3=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x4);
x3=S_subss(x3,x2);
goto La069c9;
La069c6:;
x3=x6;
La069c9:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,80)=0x1u;
M32(esp,24)=0x0u;
M32(esp,72)=0x0u;
M32(esp,20)=x3[0];
M32(esp,140)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La06a05;}
La069fd:;
x4=x6;
goto La06dd3;
La06a05:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06a11;}
La06a09:;
x4=x6;
goto La06dd3;
La06a11:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La06a2a;}
La06a1a:;
x0=v_d(M32(0x3990f10u,0));
x4=x0;
goto La06ddb;
La06a2a:;
eax=M32(esp,108);
edx=M32(esp,68);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*M32(eax,0);
eax=M32(esp,124);
ecx=M32(eax,0);
ecx=ecx*M32(esp,44);
eax=M32(esp,120);
edx=edx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa!=fb)){goto La06a61;}
La06a56:;
x3=x5;
M32(esp,32)=x5[0];
goto La06a7b;
La06a61:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x3=S_mulss(x3,v_d(M32(0x398f848u,0)));
M32(esp,32)=x3[0];
La06a7b:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto La06dcc;}
La06a84:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La06b5e;}
La06a8d:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+72);
M32(esp,260)=eax;
eax=(esp+24);
M32(esp,264)=eax;
eax=(esp+80);
M32(esp,268)=eax;
M32(esp,272)=ecx;
if((fa==fb)){goto La06b5e;}
La06ac2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+272);
CP(0xa06ad4)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06adc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+272);
CP(0xa06aee)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06af6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+272);
CP(0xa06b08)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06b10:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+272);
CP(0xa06b22)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06b2a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+272);
CP(0xa06b3c)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06b44:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+272);
CP(0xa06b56)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La06dcc;}
La06b5e:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La06b6f;}
La06b63:;
x4=x1;
x4=S_subss(x4,x2);
goto La06dcf;
La06b6f:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto La06dcc;}
La06b78:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La06dcc;}
La06b81:;
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La06b9f;}
La06b86:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
goto La06dcf;
La06b9f:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La06bb8;}
La06ba4:;
x6=v_d(M32(0x39910c4u,0));
x4=x1;
x4=S_subss(x4,x2);
goto La06dcf;
La06bb8:;
x4=x3;
x0=x2;
x4=S_addss(x4,x2);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La06ce4;}
La06bcb:;
x6=v_d(M32(0x39905bcu,0));
x5=x3;
x5=S_mulss(x5,v_d(M32(0x39907a8u,0)));
x0=S_addss(x0,x6);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La06c06;}
La06be7:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x5=(V){0,0,0,0};
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La06dcf;
La06c06:;
x0=x2;
x4=S_subss(x4,x6);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,x4);
x4=(V){0,0,0,0};
x0=S_addss(x0,x7);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La06cdc;}
La06c29:;
x0=x2;
x1=x6;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,80)=x0[0];
x0=x3;
x1=S_subss(x1,x5);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06c69;}
La06c63:;
x0=S_sqrtsd(x0,x0);
goto La06c6e;
La06c69:;
g_x0=x0;CP(0xa06c6e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La06c6e:;
x2=v_d(M32(esp,80));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,32));
x1=S_cvtsd2ss(x1,x0);
x7=v_d(M32(0x398fe6cu,0));
x3=S_addss(x3,x3);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x4=x7;
x4=S_subss(x4,x2);
x3=S_addss(x3,x0);
x0=x2;
x3=S_addss(x3,x1);
x3=S_addss(x3,x3);
x0=S_subss(x0,x3);
x0=S_addss(x0,x0);
x4=S_divss(x4,x0);
La06cbe:;
x2=v_d(M32(esp,40));
x5=(V){0,0,0,0};
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
goto La06dcf;
La06cdc:;
x5=(V){0,0,0,0};
goto La06db2;
La06ce4:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto La06d0d;}
La06cf1:;
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x2);
x4=x1;
x4=S_subss(x4,x2);
x4=S_divss(x4,x3);
goto La06dcf;
La06d0d:;
x0=v_d(M32(0x39908ecu,0));
x1=x3;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,72)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La06daa;}
La06d32:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
M32(esp,80)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La06d5c;}
La06d56:;
x0=S_sqrtsd(x0,x0);
goto La06d61;
La06d5c:;
g_x0=x0;CP(0xa06d61)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La06d61:;
x2=v_d(M32(esp,80));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,32));
x7=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x0=S_addss(x0,x7);
x2=S_addss(x2,v_d(M32(esp,72)));
x4=S_addss(x4,x0);
x2=S_subss(x2,x1);
x4=S_subss(x4,x1);
x4=S_divss(x4,x2);
goto La06cbe;
La06daa:;
x1=v_d(M32(0x398fc00u,0));
La06db2:;
x4=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x4=S_subss(x4,x3);
x4=S_subss(x4,x2);
goto La06dcf;
La06dcc:;
x4=x6;
La06dcf:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
La06dd3:;
x0=v_d(M32(0x3990f10u,0));
La06ddb:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,100)=0xffffffffu;
M32(esp,72)=0x0u;
M32(esp,80)=0x0u;
M32(esp,32)=x4[0];
M32(esp,144)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto La071a1;}
La06e0f:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La071a1;}
La06e17:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La06e28;}
La06e20:;
x3=x0;
goto La071a4;
La06e28:;
eax=M32(esp,108);
edx=M32(esp,68);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx*M32(eax,0);
eax=M32(esp,124);
ecx=M32(eax,0);
ecx=ecx*M32(esp,44);
eax=M32(esp,120);
edx=edx+M32(esp,36);
eax=M32(eax,0);
ecx=ecx+edx;
{u8 a=M8(eax+ecx*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*8);
if((fa==fb)){goto La06e68;}
La06e54:;
eax=M8(ecx,1);
{u32 a=eax;u32 r=a+1;eax=r;}
x5=v_d(eax);
x5=S_cvtdq2ps(x5,x5);
x5=S_mulss(x5,v_d(M32(0x398f848u,0)));
La06e68:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(esp,24)=x5[0];
if((da>=db)){goto La071a1;}
La06e77:;
{double a=v_f(x7),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La06f51;}
La06e80:;
{u8 a=M8(0x3cf928cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esp+80);
M32(esp,292)=eax;
eax=(esp+72);
M32(esp,296)=eax;
eax=(esp+100);
M32(esp,300)=eax;
M32(esp,304)=ecx;
if((fa==fb)){goto La06f51;}
La06eb5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(esp+304);
CP(0xa06ec7)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06ecf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esp+304);
CP(0xa06ee1)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06ee9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+304);
CP(0xa06efb)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06f03:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+304);
CP(0xa06f15)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06f1d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+304);
CP(0xa06f2f)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06f37:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+304);
CP(0xa06f49)g_esp=esp;eax=f_a07ba0(ecx,0);esp+=16;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La071a1;}
La06f51:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto La06f62;}
La06f56:;
x3=x1;
x3=S_subss(x3,x2);
goto La071a4;
La06f62:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto La071a1;}
La06f6b:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto La071a1;}
La06f74:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto La06f95;}
La06f7c:;
x3=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x5);
goto La071a4;
La06f95:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto La06fae;}
La06f9a:;
x6=v_d(M32(0x39910c4u,0));
x3=x1;
x3=S_subss(x3,x2);
goto La071a4;
La06fae:;
x3=x5;
x0=x2;
x3=S_addss(x3,x2);
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto La070a0;}
La06fc1:;
x0=S_addss(x0,v_d(M32(0x39905bcu,0)));
x6=x5;
x6=S_mulss(x6,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto La070ad;}
La06fdd:;
x3=S_subss(x3,v_d(M32(0x39905bcu,0)));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,x3);
x3=(V){0,0,0,0};
x0=S_addss(x0,x7);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto La07187;}
La07004:;
x1=v_d(M32(0x39905bcu,0));
x0=x2;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(esp,100)=x0[0];
x0=x5;
x1=S_subss(x1,x6);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La07049;}
La07043:;
x0=S_sqrtsd(x0,x0);
goto La0704e;
La07049:;
g_x0=x0;CP(0xa0704e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La0704e:;
x2=v_d(M32(esp,100));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,24));
x1=S_cvtsd2ss(x1,x0);
x3=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x4);
x0=x2;
x1=S_addss(x1,x1);
x0=S_subss(x0,v_d(M32(0x39907a8u,0)));
x3=S_subss(x3,x2);
x4=S_addss(x4,x0);
x0=x2;
x4=S_addss(x4,x1);
x4=S_addss(x4,x4);
x0=S_subss(x0,x4);
x0=S_addss(x0,x0);
x3=S_divss(x3,x0);
goto La07161;
La070a0:;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto La070c9;}
La070ad:;
x6=v_d(M32(0x39910c4u,0));
x5=S_subss(x5,x2);
x3=x1;
x3=S_subss(x3,x2);
x3=S_divss(x3,x5);
goto La071a4;
La070c9:;
x0=v_d(M32(0x39908ecu,0));
x1=x5;
x1=S_mulss(x1,x0);
x0=S_subss(x0,x1);
M32(esp,80)=x1[0];
x1=x7;
x1=S_divss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto La0717f;}
La070f2:;
x0=x2;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
M32(esp,100)=x0[0];
x0=x2;
x0=S_mulss(x0,x3);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La0711c;}
La07116:;
x0=S_sqrtsd(x0,x0);
goto La07121;
La0711c:;
g_x0=x0;CP(0xa07121)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La07121:;
x2=v_d(M32(esp,100));
x1=(V){0,0,0,0};
x3=v_d(M32(esp,24));
x1=S_cvtsd2ss(x1,x0);
x0=x2;
x3=S_addss(x3,x3);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
x2=S_addss(x2,v_d(M32(esp,80)));
x3=S_addss(x3,x0);
x2=S_subss(x2,x1);
x3=S_subss(x3,x1);
x3=S_divss(x3,x2);
La07161:;
x2=v_d(M32(esp,40));
x4=v_d(M32(esp,32));
x1=v_d(M32(0x398fc00u,0));
x6=v_d(M32(0x39910c4u,0));
goto La071a4;
La0717f:;
x1=v_d(M32(0x398fc00u,0));
La07187:;
x3=v_d(M32(0x3990108u,0));
x6=v_d(M32(0x39910c4u,0));
x3=S_subss(x3,x5);
x3=S_subss(x3,x2);
goto La071a4;
La071a1:;
x3=x6;
La071a4:;
x0=v_d(M32(esp,52));
ecx=M32(esp,60);
edx=M32(esp,64);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
M8(edx+ecx*8,3)=0x2u;
M32(esp,148)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La071cd:;
x0=v_d(M32(esp,48));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La071e0:;
x0=v_d(M32(esp,28));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La071f3:;
x0=v_d(M32(esp,20));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La07206:;
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La07213:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto La0779e;}
La07220:;
M8(edx+ecx*8,3)=0x1u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07371;}
La0722e:;
x2=v_d(M32(0x398f848u,0));
x3=v_q(M64(esp,336));
M8(edx+ecx*8,3)=0x4u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,95));
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0726b;}
La0724d:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto La0726e;
La0726b:;
x0=x6;
La0726e:;
M32(esp,128)=x0[0];
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La0729a;}
La0727c:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto La0729d;
La0729a:;
x0=x6;
La0729d:;
M32(esp,132)=x0[0];
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La072c9;}
La072ab:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto La072cc;
La072c9:;
x0=x6;
La072cc:;
M32(esp,136)=x0[0];
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La072f8;}
La072da:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto La072fb;
La072f8:;
x0=x6;
La072fb:;
M32(esp,140)=x0[0];
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La07327;}
La07309:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto La0732a;
La07327:;
x0=x6;
La0732a:;
M32(esp,144)=x0[0];
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La07361;}
La07338:;
eax=(esi+1);
x1=x3;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
x1=v_d(M32(0x398fc00u,0));
goto La07795;
La07361:;
x1=v_d(M32(0x398fc00u,0));
x0=x6;
goto La07795;
La07371:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07433;}
La0737a:;
{u32 a=M32(esp,76),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La073c7;}
La07380:;
M8(edx+ecx*8,3)=0x7u;
eax=0;

La07390:;
{u32 a=M32(esp+eax*4,200),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La073a5;}
La0739a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07390;}
La073a0:;
goto La0779e;
La073a5:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x2=S_mulss(x2,x1);
M32(esp+eax*8,128)=x2[0];
M32(esp+eax*8,132)=x2[0];
goto La0779e;
La073c7:;
x0=S_cvtps2pd(x0,x2);
M8(edx+ecx*8,3)=0x5u;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La073de;}
La073d8:;
x0=S_sqrtsd(x0,x0);
goto La073e3;
La073de:;
g_x0=x0;CP(0xa073e3)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La073e3:;
x1=v_d(M32(0x398fc00u,0));
eax=0;
x0=S_cvtsd2ss(x0,x0);
x2=x1;
x2=S_subss(x2,x0);

La07400:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07413;}
La0740a:;
M32(esp+eax,128)=x2[0];
La07413:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07426;}
La0741d:;
M32(esp+eax,132)=x2[0];
La07426:;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07400;}
La0742e:;
goto La0779e;
La07433:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07556;}
La0743c:;
{u32 a=M32(esp,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La074ae;}
La07443:;
esp=esp-0x8u;
M8(edx+ecx*8,3)=0x6u;
M32(esp,4)=0x3eaaaaabu;
M32(esp,0)=x2[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xa0745d)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=(double)MF(esp,316)-ST(0);
esp=esp+0x8u;
eax=0;
MF(esp,100)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,100));
La07473:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07486;}
La0747d:;
M32(esp+eax,128)=x0[0];
La07486:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07499;}
La07490:;
M32(esp+eax,132)=x0[0];
La07499:;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07473;}
La074a1:;
x1=v_d(M32(0x398fc00u,0));
goto La0779e;
La074ae:;
x0=S_cvtps2pd(x0,x2);
M8(edx+ecx*8,3)=0x8u;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La074c5;}
La074bf:;
x0=S_sqrtsd(x0,x0);
goto La074ca;
La074c5:;
g_x0=x0;CP(0xa074ca)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La074ca:;
x3=v_d(M32(0x39910c4u,0));
ecx=(esp+200);
x2=(V){0,0,0,0};
eax=0;
x2=S_cvtsd2ss(x2,x0);
La074e2:;
{u32 a=M32(ecx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fc00u,0));
if((fa!=fb)){goto La07508;}
La074ef:;
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(esp+eax,128)=x0[0];
goto La0753d;
La07508:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0751b;}
La07512:;
x0=x1;
x0=S_subss(x0,x2);
goto La0751e;
La0751b:;
x0=x3;
La0751e:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+eax,128)=x0[0];
if((fa==fb)){goto La0753a;}
La07531:;
x0=x1;
x0=S_subss(x0,x2);
goto La0753d;
La0753a:;
x0=x3;
La0753d:;
M32(esp+eax,132)=x0[0];
ecx=ecx+0x4u;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La074e2;}
La07551:;
goto La0779e;
La07556:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07684;}
La0755f:;
{u32 a=M32(esp,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La075d3;}
La07566:;
x0=S_cvtps2pd(x0,x2);
M8(edx+ecx*8,3)=0xau;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto La0757d;}
La07577:;
x0=S_sqrtsd(x0,x0);
goto La07582;
La0757d:;
g_x0=x0;CP(0xa07582)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La07582:;
x1=v_d(M32(0x398fc00u,0));
eax=0;
x0=S_cvtsd2ss(x0,x0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);

La075a0:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La075b3;}
La075aa:;
M32(esp+eax,128)=x0[0];
La075b3:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La075c6;}
La075bd:;
M32(esp+eax,132)=x0[0];
La075c6:;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La075a0;}
La075ce:;
goto La0779e;
La075d3:;
esp=esp-0x8u;
M8(edx+ecx*8,3)=0x9u;
M32(esp,4)=0x3eaaaaabu;
M32(esp,0)=x2[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xa075ed)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(0x39910c4u,0));
ecx=(esp+208);
MF(esp,112)=(float)ST(0);fp_pop();
x2=v_d(M32(esp,112));
esp=esp+0x8u;
eax=0;

La07610:;
{u32 a=M32(ecx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fc00u,0));
if((fa!=fb)){goto La07636;}
La0761d:;
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(esp+eax,128)=x0[0];
goto La0766b;
La07636:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07649;}
La07640:;
x0=x1;
x0=S_subss(x0,x2);
goto La0764c;
La07649:;
x0=x3;
La0764c:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+eax,128)=x0[0];
if((fa==fb)){goto La07668;}
La0765f:;
x0=x1;
x0=S_subss(x0,x2);
goto La0766b;
La07668:;
x0=x3;
La0766b:;
M32(esp+eax,132)=x0[0];
ecx=ecx+0x4u;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07610;}
La0767f:;
goto La0779e;
La07684:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07741;}
La0768d:;
esp=esp-0x8u;
M8(edx+ecx*8,3)=0xbu;
M32(esp,4)=0x3eaaaaabu;
M32(esp,0)=x2[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xa076a7)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(0x39910c4u,0));
ecx=(esp+208);
MF(esp,112)=(float)ST(0);fp_pop();
x2=v_d(M32(esp,112));
esp=esp+0x8u;
eax=0;

La076d0:;
{u32 a=M32(ecx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fc00u,0));
if((fa!=fb)){goto La076f6;}
La076dd:;
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
M32(esp+eax,128)=x0[0];
goto La0772b;
La076f6:;
{u32 a=M32(esp+eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07709;}
La07700:;
x0=x1;
x0=S_subss(x0,x2);
goto La0770c;
La07709:;
x0=x3;
La0770c:;
{u32 a=M32(esp+eax,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp+eax,128)=x0[0];
if((fa==fb)){goto La07728;}
La0771f:;
x0=x1;
x0=S_subss(x0,x2);
goto La0772b;
La07728:;
x0=x3;
La0772b:;
M32(esp+eax,132)=x0[0];
ecx=ecx+0x4u;
eax=eax+0x8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La076d0;}
La0773f:;
goto La0779e;
La07741:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La0779e;}
La07746:;
esp=esp-0x8u;
M8(edx+ecx*8,3)=0x3u;
M32(esp,4)=0x3eaaaaabu;
M32(esp,0)=x2[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xa07760)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fc00u,0));
esp=esp+0x8u;
MF(esp,104)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,104));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,x1);
x0=S_shufps(x0,x0,0);
MV(esp,128)=x0;
M32(esp,144)=x0[0];
La07795:;
M32(esp,148)=x0[0];
La0779e:;
esi=M32(esp,164);
eax=0x2aaaaaabu;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,60);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(esp,64);
M32(edx+ecx*8,4)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07810;}
La077cf:;
x0=MV(esp,128);
MV(eax,0)=x0;
x0=v_q(M64(esp,144));
M64(eax,16)=v_lo64(x0);
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
La077ec:;
x7=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
x4=v_d(M32(0x398f848u,0));
x3=v_d(M32(0x3990f10u,0));
La07807:;
esi=M32(esp,36);
goto La05894;
La07810:;
ecx=(esp+128);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xa07820)g_esp=esp;eax=f_a10f60(ecx,0);esp+=12;edx=RG(edx);
x1=v_d(M32(0x398fc00u,0));
goto La077ec;
La0782a:;
edi=M32(esp,164);
La07831:;
eax=M32(esp,160);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,160)=eax;
goto La05956;
}
u32 f_a07850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
La07850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=esi;
eax=M32(edx,0);
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07b98;}
La0786b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;

La07870:;
eax=M32(edx,4);
ebx=0;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07b88;}
La07880:;
ecx=M32(edx,8);
eax=0;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07b79;}
La0788d:;

La07890:;
edi=M32(edx,12);
ecx=M32(edi,16);
edx=M32(ecx,0);
ecx=M32(edi,0);
edx=edx*ebx;
esi=M32(ecx,0);
ecx=M32(edi,12);
edx=edx+M32(ebp-0x14u,0);
esi=esi*eax;
ecx=M32(ecx,0);
esi=esi+edx;
{u8 a=M8(ecx+esi*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx+esi*8);
esi=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=ecx;
if((fa==fb)){goto La07b6a;}
La078bf:;
M8(ecx,2)=0x0u;
ecx=(esi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La0790e;}
La078cd:;
edx=M32(ebp-0x8u,0);
edx=M32(edx,16);
ecx=M32(edx,0);
edi=M32(ecx,0);
ecx=(esi-0x1u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0790e;}
La078de:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La0790e;}
La078e2:;
ecx=M32(edx,4);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0790e;}
La078e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La0790e;}
La078ed:;
ecx=M32(edx,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La0790e;}
La078f4:;
ecx=M32(edx,16);
edi=edi*eax;
ecx=M32(ecx,0);
ecx=ecx*ebx;
ecx=ecx+M32(ebp-0x1cu,0);
edi=edi+ecx;
ecx=M32(edx,12);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
goto La07910;
La0790e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
La07910:;
edx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x1u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(edx,2)=(u8)ecx;
ecx=(esi+1);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07969;}
La07928:;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,16);
ecx=M32(edx,0);
edi=M32(ecx,0);
ecx=(esi+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07969;}
La07939:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07969;}
La0793d:;
ecx=M32(edx,4);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07969;}
La07944:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07969;}
La07948:;
ecx=M32(edx,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07969;}
La0794f:;
ecx=M32(edx,16);
edi=edi*eax;
ecx=M32(ecx,0);
ecx=ecx*ebx;
ecx=ecx+M32(ebp-0x1cu,0);
edi=edi+ecx;
ecx=M32(edx,12);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
goto La0796b;
La07969:;
ecx=(ecx&0xffffff00u)|(u8)(0);
La0796b:;
edx=0;
{u8 a=M8(ebp-0x1u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 n=0x1u&31,a=edx;edx=a&~(1u<<n);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x2u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(ebp-0xcu,0);
M8(ecx,2)=(u8)edx;
ecx=(ebx-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La079e8;}
La07993:;
ecx=M32(ebp-0x8u,0);
edi=M32(ecx,16);
ecx=M32(edi,0);
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La079e8;}
La079a4:;
ecx=(ebx-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La079e8;}
La079ab:;
ecx=M32(edi,4);
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
if(((i32)fa>=(i32)fb)){goto La079e8;}
La079b8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La079e8;}
La079bc:;
ecx=M32(edi,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La079e8;}
La079c3:;
ecx=M32(edi,16);
ebx=M32(ebp-0x18u,0);
ebx=ebx*eax;
ecx=M32(ecx,0);
ecx=ecx*M32(ebp-0x1cu,0);
ecx=ecx+esi;
ebx=ebx+ecx;
ecx=M32(edi,12);
edi=ebx;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
goto La079ea;
La079e8:;
ecx=(ecx&0xffffff00u)|(u8)(0);
La079ea:;
edx=(u8)edx;
{u32 n=0x2u&31,a=edx;edx=a&~(1u<<n);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x4u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=edx;
M8(ecx,2)=(u8)edx;
ecx=(ebx+1);
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07a5a;}
La07a10:;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,16);
ecx=M32(edx,0);
edi=M32(ecx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07a5a;}
La07a1e:;
ecx=(ebx+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07a5a;}
La07a25:;
ecx=M32(edx,4);
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
if(((i32)fa>=(i32)fb)){goto La07a5a;}
La07a32:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07a5a;}
La07a36:;
ecx=M32(edx,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07a5a;}
La07a3d:;
ecx=M32(edx,16);
edi=edi*eax;
ecx=M32(ecx,0);
ecx=ecx*M32(ebp-0x1cu,0);
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(edx,12);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
M8(ebp-0x1u,0)=(u8)ecx;
goto La07a5e;
La07a5a:;
M8(ebp-0x1u,0)=0x0u;
La07a5e:;
ecx=M32(ebp-0x18u,0);
edx=(u8)ecx;
{u32 n=0x3u&31,a=edx;edx=a&~(1u<<n);}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x8u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(ebp-0xcu,0);
M8(ecx,2)=(u8)edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07ad8;}
La07a80:;
ecx=M32(ebp-0x8u,0);
edi=M32(ecx,16);
ecx=M32(edi,0);
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07ad8;}
La07a91:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07ad8;}
La07a95:;
ecx=M32(edi,4);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07ad8;}
La07a9c:;
ecx=(eax-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07ad8;}
La07aa6:;
ecx=M32(edi,8);
esi=(eax-0x1u);
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto La07ad8;}
La07ab3:;
ecx=M32(edi,16);
ecx=M32(ecx,0);
ecx=ecx*ebx;
ebx=M32(ebp-0x18u,0);
ebx=ebx*M32(ebp-0x1cu,0);
ecx=ecx+esi;
ebx=ebx+ecx;
ecx=M32(edi,12);
edi=ebx;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
goto La07ada;
La07ad8:;
ecx=(ecx&0xffffff00u)|(u8)(0);
La07ada:;
edx=(u8)edx;
{u32 n=0x4u&31,a=edx;edx=a&~(1u<<n);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x10u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(ebp-0xcu,0);
M8(ecx,2)=(u8)edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07b4f;}
La07af7:;
ecx=M32(ebp-0x8u,0);
edi=M32(ecx,16);
ecx=M32(edi,0);
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07b4f;}
La07b08:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07b4f;}
La07b0c:;
ecx=M32(edi,4);
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La07b4f;}
La07b13:;
ecx=(eax+1);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La07b4f;}
La07b1d:;
ecx=M32(edi,8);
esi=(eax+1);
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){goto La07b4f;}
La07b2a:;
ecx=M32(edi,16);
ecx=M32(ecx,0);
ecx=ecx*ebx;
ebx=M32(ebp-0x18u,0);
ebx=ebx*M32(ebp-0x1cu,0);
ecx=ecx+esi;
ebx=ebx+ecx;
ecx=M32(edi,12);
edi=ebx;
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi*8,0));
goto La07b51;
La07b4f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
La07b51:;
edx=(u8)edx;
{u32 n=0x5u&31,a=edx;edx=a&~(1u<<n);}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x20u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=M32(ebp-0xcu,0);
M8(ecx,2)=(u8)edx;
La07b6a:;
edx=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07890;}
La07b79:;
eax=M32(edx,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07880;}
La07b88:;
eax=M32(edx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07870;}
La07b96:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
La07b98:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a07ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
La07ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07bcc;}
La07bb6:;
eax=M32(esi,4);
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07bcc;}
La07bbd:;
eax=M32(esi,8);
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07bcc;}
La07bc4:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
La07bcc:;
eax=(edi+ecx*2);
eax=eax+ecx;
ecx=0x2964bfcu;
edi=M32(esp,0);esp+=4;
edx=(edx+eax*2);
edx=edx+eax;
eax=M32(esi,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx-edx;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(eax,2));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_a07c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
La07c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
ebx=edi;
esi=M32(eax,0);
M32(ebp-0x54u,0)=edx;
edx=ecx;
ecx=M32(eax,4);
eax=M32(ebp,12);
ebx=ebx*esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x28u,0)=ebx;
if((fa==fb)){goto La08142;}
La07c4f:;
edi=0;
M8(ebp-0xdu,0)=0x0u;
M32(ebp-0x2cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La07d64;}
La07c60:;
M32(ebp-0x3cu,0)=edx;
La07c63:;
edi=M32(ebp-0x2cu,0);
eax=0;
M32(ebp-0x40u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07d4c;}
La07c74:;
ebx=edx;
M32(ebp-0x30u,0)=edx;

La07c80:;
ecx=M32(ebp,8);
edx=M32(ecx,16);
ecx=M32(ecx,0);
ecx=ecx*eax;
eax=M32(ebp,8);
eax=M32(eax,12);
eax=eax*edi;
edi=0;
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La07d24;}
La07ca3:;
esi=(edx+2);
esi=esi+ecx;

La07cb0:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x2u,0));
edx=M8(esi-0x1u,0);
if((fa==fb)){goto La07ce3;}
La07cbd:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La07cdb;}
La07cc4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=(u8)ebx;
if(((i8)fr==0)){eax=edx;}
edx=eax;
eax=(eax&0xffffff00u)|(u8)(0);
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x30u,0);
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x2u);
goto La07d01;
La07cdb:;
ebx=M32(ebp-0x30u,0);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto La07d01;
La07ce3:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La07cec;}
La07ce8:;
eax=(eax&0xffffff00u)|(u8)(0);
goto La07cf1;
La07cec:;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
La07cf1:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto La07cfb;}
La07cf6:;
{u32 t=(ebp-0xdu),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)|b);}
goto La07d01;
La07cfb:;
if((fa<=fb)){goto La07d01;}
La07cfd:;
{u32 t=(ebp-0xdu),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
La07d01:;
ecx=M32(ebp,12);
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La07d11;}
La07d0a:;
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){edx=ecx;}
La07d11:;
M8(ebx+edi*8,0)=(u8)eax;
esi=esi+0x4u;
M8(ebx+edi*8,1)=(u8)edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07cb0;}
La07d21:;
esi=M32(ebp-0x18u,0);
La07d24:;
eax=M32(ebp-0x40u,0);
ecx=(esi*8);
edi=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+ecx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x30u,0)=ebx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07c80;}
La07d43:;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x44u,0);
ebx=M32(ebp-0x28u,0);
La07d4c:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(ebx*8);
edx=edx+eax;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x3cu,0)=edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07c63;}
La07d64:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0810f;}
La07d6e:;
esi=M32(ebp-0x20u,0);
edx=0x8u;
esi=esi*ecx;
ecx=0;
esi=esi*M32(ebp-0x18u,0);
eax=esi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xa07d90)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La081ff;}
La07da0:;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xa07db4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x44u,0);
edi=0x1u;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x40u,0)=edi;
esp=esp+0xcu;
M32(ebp-0x44u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07fc3;}
La07dce:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
La07dd2:;
eax=0x1u;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07fb7;}
La07de2:;
edx=M32(ebp-0x18u,0);
esi=(edx-0x1u);
M32(ebp-0x34u,0)=esi;

La07df0:;
ecx=0x1u;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La07fa1;}
La07e00:;
edi=edi*M32(ebp-0x28u,0);
esi=(ebx+8);
eax=eax*edx;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x4cu,0)=eax;
eax=eax+edi;
edi=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x11u;
esi=esi+eax;
edi=edi+eax;
eax=(edx-0x1u);
La07e22:;
{u8 a=M8(esi,0),b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La07f86;}
La07e2b:;
ebx=M32(ebp-0x3cu,0);
eax=(ebx-0x1u);
eax=eax*edx;
edx=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x48u,0);
eax=eax+ecx;
edx=(edx+eax*8);
eax=(ebx+1);
M32(ebp-0x30u,0)=edx;
eax=eax*M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x48u,0);
eax=eax+ecx;
ebx=(ebx+eax*8);
eax=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=ebx;
eax=eax*M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x4cu,0);
eax=eax+ecx;
{u8 a=M8(edx+eax*8,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
if((fa!=fb)){goto La07e7a;}
La07e70:;
M16(esi,0)=0xff01u;
goto La07f80;
La07e7a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,8));
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebx-0x8u,0))<<8);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx-0x8u,0));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx,0))<<8);
M8(ebp-0x11u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x1u,0));
M8(ebp-0x10u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
M8(ebp-0xfu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi-0x11u,0));
M8(ebp-0xeu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
M8(ebp-0x13u,0)=(u8)(ecx>>8);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(ecx>>8));
M8(ebp-0x12u,0)=(u8)(eax>>8);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0xeu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0xfu,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x11u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x10u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto La07f7d;}
La07ebe:;
eax=(eax&0xffffff00u)|(u8)(0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07ed3;}
La07ec5:;
edx=(edx&0xffffff00u)|(u8)(M8(edx-0x7u,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(u8)eax;
ecx=(u8)edx;
if(!((i8)fr==0)){eax=ecx;}
La07ed3:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07ee7;}
La07ed8:;
{u8 a=M8(edi-0x10u,0),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M8(edi-0x10u,0);
ebx=(u8)eax;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07ee7:;
{u8 a=M8(ebp-0x12u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f00;}
La07eed:;
ecx=M32(ebp-0x2cu,0);
ebx=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx-0x7u,0));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f00:;
{u8 a=M8(ebp-0x13u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f19;}
La07f06:;
ecx=M32(ebp-0x30u,0);
ebx=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f19:;
{u8 a=M8(ebp-0xeu,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f32;}
La07f1f:;
ecx=M32(ebp-0x2cu,0);
ebx=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f32:;
{u8 a=M8(ebp-0xfu,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f4b;}
La07f38:;
ecx=M32(ebp-0x30u,0);
ebx=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f4b:;
{u8 a=M8(ebp-0x10u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f5e;}
La07f51:;
{u8 a=M8(edi,0),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M8(edi,0);
ebx=(u8)eax;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f5e:;
{u8 a=M8(ebp-0x11u,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La07f77;}
La07f64:;
ecx=M32(ebp-0x2cu,0);
ebx=(u8)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,9));
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u8)edx;
if((fa>fb)){ebx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
La07f77:;
M8(esi,0)=0x1u;
M8(esi,1)=(u8)eax;
La07f7d:;
ecx=M32(ebp-0x38u,0);
La07f80:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x34u,0);
La07f86:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+0x8u;
edi=edi+0x8u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07e22;}
La07f98:;
eax=M32(ebp-0x3cu,0);
esi=(edx-0x1u);
edi=M32(ebp-0x40u,0);
La07fa1:;
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07df0;}
La07fb4:;
esi=M32(ebp-0x44u,0);
La07fb7:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x40u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07dd2;}
La07fc3:;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0xa07fcf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x1u;
esp=esp+0xcu;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La080f8;}
La07fe2:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}

La07ff0:;
esi=0x1u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La080e9;}
La07ffd:;
edx=M32(ebp-0x18u,0);
ebx=eax;
ebx=ebx*M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
eax=(edx-0x1u);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x2cu,0)=ebx;
La08012:;
ecx=0x1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La080d7;}
La0801f:;
edi=esi;
edi=edi*edx;
edx=M32(ebp-0x1cu,0);
eax=(edi+ebx);
edx=(edx+eax*8);
edx=edx+0x8u;
La08030:;
{u8 a=M8(edx,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La080be;}
La08039:;
{u8 a=M8(edx,1),b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La080b9;}
La0803f:;
ebx=M32(ebp-0x24u,0);
eax=eax+ecx;
{u8 a=M8(ebx+eax*8-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa==fb)){goto La080b9;}
La0804e:;
ebx=M32(ebp-0x24u,0);
{u8 a=M8(ebx+eax*8,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa==fb)){goto La080b9;}
La0805b:;
eax=M32(ebp-0x30u,0);
ebx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(ebp-0x28u,0);
eax=eax+edi;
eax=eax+ecx;
{u8 a=M8(ebx+eax*8,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa!=fb)){goto La080b9;}
La08073:;
eax=M32(ebp-0x30u,0);
ebx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*M32(ebp-0x28u,0);
eax=eax+edi;
eax=eax+ecx;
{u8 a=M8(ebx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa==fb)){goto La080b9;}
La0808b:;
eax=(esi-0x1u);
eax=eax*M32(ebp-0x18u,0);
eax=eax+ebx;
ebx=M32(ebp-0x24u,0);
eax=eax+ecx;
{u8 a=M8(ebx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa==fb)){goto La080b9;}
La080a2:;
eax=(esi+1);
eax=eax*M32(ebp-0x18u,0);
eax=eax+ebx;
ebx=M32(ebp-0x24u,0);
eax=eax+ecx;
{u8 a=M8(ebx+eax*8,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x2cu,0);
if((fa!=fb)){goto La080be;}
La080b9:;
M16(edx,0)=0x0u;
La080be:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+ebx);
edx=edx+0x8u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08030;}
La080ce:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
La080d7:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(edi-0x1u);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08012;}
La080e3:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x44u,0);
La080e9:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La07ff0;}
La080f5:;
ebx=M32(ebp-0x24u,0);
La080f8:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xa08105)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
La0810f:;
eax=M32(ebp,12);
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La0812d;}
La08118:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xa0812a)g_esp=esp;eax=f_a053e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
La0812d:;
eax=(u32)(i32)(i8)M8(ebp-0xdu,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La08142:;
edx=M32(ebp,12);
eax=0;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=0;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x48u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La081ec;}
La0815d:;
eax=(ebx*8);
M32(ebp-0x50u,0)=eax;
La08167:;
ebx=0;
M32(ebp,12)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto La081dd;}
La08170:;
esi=M32(ebp-0x1cu,0);
La08173:;
edi=M32(ebp,8);
ecx=M32(edi,0);
eax=M32(edi,12);
ecx=ecx*ebx;
eax=eax*edx;
ecx=ecx+eax;
eax=M32(edi,16);
edi=(eax+ecx*4);
ecx=0;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La081c0;}
La08190:;
ebx=M32(ebp-0x18u,0);
La08193:;
edx=(edx&0xffffff00u)|(u8)(M8(edi+ecx*4,0));
eax=(u8)edx;
{u32 a=eax,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La081a2;}
La0819e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto La081aa;
La081a2:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
La081aa:;
M8(esi+ecx*8,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx*4,1));
M8(esi+ecx*8,1)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08193;}
La081ba:;
ebx=M32(ebp,12);
edx=M32(ebp-0x48u,0);
La081c0:;
ecx=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp-0x20u,0);
M32(ebp,12)=ebx;
eax=(ecx*8);
esi=esi+eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08173;}
La081d7:;
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x44u,0);
La081dd:;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La08167;}
La081ec:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La081ff:;
ecx=(ebp-0x60u);
CP(0xa08207)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0xa08215)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xa08215);
}
