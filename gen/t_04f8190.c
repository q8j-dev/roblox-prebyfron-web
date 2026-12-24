#include "web.h"
u32 f_6f8200(u32,u32);
u32 f_7093c0(u32,u32);
u32 f_709420(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_736220(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7effd0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_7fd960(u32,u32);
u32 f_800630(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_852d90(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_88ca60(u32,u32);
u32 f_8a6380(u32,u32);
u32 f_8ac870(u32,u32);
u32 f_8ac880(u32,u32);
u32 f_9077a0(u32,u32);
u32 f_9077d0(u32,u32);
u32 f_907810(u32,u32);
u32 f_907860(u32,u32);
u32 f_907a00(u32,u32);
u32 f_914830(u32,u32);
u32 f_915560(u32,u32);
u32 f_951050(u32,u32);
u32 f_957e80(u32,u32);
u32 f_977b30(u32,u32);
u32 f_977d50(u32,u32);
u32 f_977fe0(u32,u32);
u32 f_978210(u32,u32);
u32 f_978d80(u32,u32);
u32 f_9792e0(u32,u32);
u32 f_97ddb0(u32,u32);
u32 f_97df60(u32,u32);
u32 f_97f100(u32,u32);
u32 f_9800a0(u32,u32);
u32 f_980400(u32,u32);
u32 f_9804a0(u32,u32);
u32 f_981590(u32,u32);
u32 f_9818d0(u32,u32);
u32 f_981a90(u32,u32);
u32 f_981dc0(u32,u32);
u32 f_981ff0(u32,u32);
u32 f_982460(u32,u32);
u32 f_983250(u32,u32);
u32 f_984860(u32,u32);
u32 f_986cc0(u32,u32);
u32 f_986de0(u32,u32);
u32 f_986f10(u32,u32);
u32 f_987030(u32,u32);
u32 f_987150(u32,u32);
u32 f_9872b0(u32,u32);
u32 f_9873d0(u32,u32);
u32 f_987520(u32,u32);
u32 f_9881c0(u32,u32);
u32 f_9882e0(u32,u32);
u32 f_988380(u32,u32);
u32 f_989240(u32,u32);
u32 f_989330(u32,u32);
u32 f_989420(u32,u32);
u32 f_98c580(u32,u32);
u32 f_98c880(u32,u32);
u32 f_98cc00(u32,u32);
u32 f_98cca0(u32,u32);
u32 f_98cd40(u32,u32);
u32 f_98d370(u32,u32);
u32 f_997320(u32,u32);
u32 f_998d10(u32,u32);
u32 f_998f50(u32,u32);
u32 f_9991f0(u32,u32);
u32 f_999290(u32,u32);
u32 f_999330(u32,u32);
u32 f_9993d0(u32,u32);
u32 f_999470(u32,u32);
u32 f_99b670(u32,u32);
u32 f_9a6300(u32,u32);
u32 f_9a6790(u32,u32);
u32 f_9a69c0(u32,u32);
u32 f_9a7700(u32,u32);
u32 f_9a77a0(u32,u32);
u32 f_9a8370(u32,u32);
u32 f_9a8550(u32,u32);
u32 f_9a9f10(u32,u32);
u32 f_9aa6e0(u32,u32);
u32 f_9aaa10(u32,u32);
u32 f_9aacd0(u32,u32);
u32 f_9b4cd0(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189c610(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d690(u32,u32);
u32 f_189d730(u32,u32);
u32 f_189d7d0(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5e270(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_4f8190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4f8190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cf85dcu;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3788c20u;
CP(0x4f81aa)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2849e00u;
M32(0x3cf85f4u,0)=0x0u;
CP(0x4f81be)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f81d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f81d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4f81fd)g_esp=esp;eax=f_977b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f821c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8279;}
L4f8223:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3788c4cu;
M32(eax,0)=0x37887d8u;
ecx=0x3f32908u;
M32(eax,8)=0x977330u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9772b0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f825c)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2849e40u;
M32(0x3f32908u,0)=0x37889b4u;
CP(0x4f8270)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f8279:;
ecx=(esp+40);
CP(0x4f8282)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f8291)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f8291);
}
u32 f_4f82a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4f82a0:;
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
esp-=4;M32(esp,0)=0x27067bfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x4f82df)g_esp=esp;eax=f_977b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3788c30u;
M32(ecx,8)=0x0u;
ecx=0x3f32978u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f8306)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f32978u,0)=0x3788a28u;
M32(0x3f329b8u,0)=0x977a40u;
M32(0x3f329bcu,0)=0x0u;
SG(ebx);CP(0x4f8330)g_esp=esp;eax=f_189d7d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32998u;
CP(0x4f833d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2849e60u;
CP(0x4f8347)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8360:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3788cdcu;
esp-=4;M32(esp,0)=0x240u;
ecx=0x3f3293cu;
CP(0x4f8375)g_esp=esp;eax=f_978210(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849e90u;
CP(0x4f837f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8390:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3788cccu;
esp-=4;M32(esp,0)=0x244u;
ecx=0x3f329c0u;
CP(0x4f83a5)g_esp=esp;eax=f_978210(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849eb0u;
CP(0x4f83af)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f83c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f83c0:;
esp=esp-0x8u;
ecx=0x3f329fcu;
esp-=4;M32(esp,0)=0x3788d00u;
esp-=4;M32(esp,0)=0x248u;
SG(ebx);CP(0x4f83d7)g_esp=esp;eax=f_977fe0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849ed0u;
CP(0x4f83e1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f83f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f83f0:;
esp=esp-0x8u;
ecx=0x3f32a38u;
esp-=4;M32(esp,0)=0x3788cf0u;
esp-=4;M32(esp,0)=0x24cu;
SG(ebx);CP(0x4f8407)g_esp=esp;eax=f_977fe0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849ef0u;
CP(0x4f8411)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8420:;
esp=esp-0x8u;
ecx=0x3f32a74u;
esp-=4;M32(esp,0)=0x3788c68u;
esp-=4;M32(esp,0)=0x250u;
SG(ebx);CP(0x4f8437)g_esp=esp;eax=f_977fe0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849f10u;
CP(0x4f8441)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8450:;
esp=esp-0x8u;
ecx=0x3f32ab0u;
esp-=4;M32(esp,0)=0x3788c54u;
esp-=4;M32(esp,0)=0x254u;
SG(ebx);CP(0x4f8467)g_esp=esp;eax=f_977fe0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2849f30u;
CP(0x4f8471)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4f8480:;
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
esp-=4;M32(esp,0)=0x27067ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
x0=(V){0,0,0,0};
M8(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0x38u,0)=x0;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x38u,0)=0x3774264u;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x0u;
esi=esp;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x4f84f1)g_esp=esp;eax=f_852d90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x977180u;
esp=esp-0xcu;
M32(esi,0)=0x3774264u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x4f851d)g_esp=esp;eax=f_977d50(ecx,edx);esp+=60;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=0x3f2d6b8u;
M32(ebp-0x38u,0)=0x37743d0u;
L4f8530:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L4f8530;}
L4f8540:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4f8586;}
L4f8546:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8556;}
L4f854d:;
eax=M32(ebp-0x30u,0);
M32(ecx,8)=eax;
ecx=M32(ebp-0x2cu,0);
L4f8556:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8563;}
L4f855d:;
M32(eax,12)=ecx;
ecx=M32(ebp-0x2cu,0);
L4f8563:;
eax=M32(ebp-0x24u,0);
edx=(ebp-0x38u);
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4f8571;}
L4f856e:;
M32(eax,4)=ecx;
L4f8571:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
L4f8586:;
esi=M32(ebp-0x28u,0);
edi=edi|0xffffffffu;
M32(ebp-0x28u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f85d8;}
L4f8597:;
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L4f85d8;}
L4f85a0:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x4f85b2)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f85c1;}
L4f85b9:;
ecx=M32(esi,4);
CP(0x4f85c1)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4f85c1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x4f85ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L4f85d8:;

esi=M32(ebp-0x28u,0);
M32(0x3f2d6b8u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8626;}
L4f85ea:;
{u32 b=edi,a=AADD32((esi),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4f8626;}
L4f85f1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8626;}
L4f85f5:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x4f8607)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8616;}
L4f860e:;
ecx=M32(esi,4);
CP(0x4f8616)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4f8616:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x4f8623)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L4f8626:;
esp-=4;M32(esp,0)=0x2849f50u;
CP(0x4f8630)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8650:;
g_esp=esp;eax=f_977b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f8660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f8660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4f868d)g_esp=esp;eax=f_978d80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f86ac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8702;}
L4f86b3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3788d54u;
M32(eax,0)=0x3788d84u;
ecx=0x3f32aecu;
M32(eax,8)=0x978d60u;
M32(eax,12)=0x0u;
M32(eax,16)=0x3788d54u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f86e5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2849fa0u;
M32(0x3f32aecu,0)=0x3788da0u;
CP(0x4f86f9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f8702:;
ecx=(esp+40);
CP(0x4f870b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f871a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f871a);
}
u32 f_4f8720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L4f8720:;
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
esp-=4;M32(esp,0)=0x2706a2fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3788d44u;
M32(eax,8)=0x0u;
CP(0x4f877b)g_esp=esp;eax=f_8ac870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f32b70u;
SG(ebx);CP(0x4f8786)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f32b70u,0)=0x3788df4u;
M32(0x3f32bb0u,0)=0x978d70u;
M32(0x3f32bb4u,0)=0x0u;
SG(ebx);CP(0x4f87b0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32b90u;
CP(0x4f87bd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2849fc0u;
CP(0x4f87c7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f87e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f87e0:;
g_esp=esp;eax=f_978d80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f87f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f87f0:;
g_esp=esp;eax=f_9792e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f8800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x284a0f0u;
CP(0x4f8822)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37718acu,0);
M32(0x3cf8610u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37718b0u,0));
esp-=4;M32(esp,0)=0x284a130u;
M8(0x3cf8614u,0)=(u8)eax;
CP(0x4f8876)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f8890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x10u;
CP(0x4f88bd)g_esp=esp;eax=f_97ddb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f88dc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8932;}
L4f88e3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378956cu;
M32(eax,0)=0x3789654u;
ecx=0x3f32bb8u;
M32(eax,8)=0x97dd60u;
M32(eax,12)=0x0u;
M32(eax,16)=0x378956cu;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f8915)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a170u;
M32(0x3f32bb8u,0)=0x37896f8u;
CP(0x4f8929)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f8932:;
ecx=(esp+40);
CP(0x4f893b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f894a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f894a);
}
u32 f_4f8950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4f8950:;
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
esp-=4;M32(esp,0)=0x2706d59u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x10u;
SG(ebx);CP(0x4f899e)g_esp=esp;eax=f_8a6380(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x4f89a5)g_esp=esp;eax=f_97ddb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x37895dcu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32becu;
SG(ebx);CP(0x4f89cd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32c1cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f32becu,0)=0x37896a0u;
SG(ebx);CP(0x4f89eb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8a9f;}
L4f89f6:;
M32(eax,0)=0x3789670u;
M32(eax,8)=0x97dd80u;
M32(eax,12)=0x0u;
M32(eax,16)=0x37895dcu;
M32(0x3f32c20u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4f8a1f)g_esp=esp;eax=f_8a6380(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32c24u,0)=eax;
eax=M32(0x3f32becu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4f8a40;}
L4f8a33:;
ecx=M32(0x3f32c20u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4f8a45;
L4f8a40:;
ecx=0x3f32becu;
L4f8a45:;
{u32 t=eax;CP(0x4f8a47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4f8a52;}
L4f8a4b:;
{u32 t=(0x3f32c0cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4f8a52:;
eax=M32(0x3f32becu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4f8a6e;}
L4f8a61:;
ecx=M32(0x3f32c20u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4f8a73;
L4f8a6e:;
ecx=0x3f32becu;
L4f8a73:;
{u32 t=eax;CP(0x4f8a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4f8a80;}
L4f8a79:;
{u32 t=(0x3f32c0cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4f8a80:;
esp-=4;M32(esp,0)=0x284a190u;
CP(0x4f8a8a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f8a9f:;
ecx=(ebp-0x20u);
CP(0x4f8aa7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4f8ab5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f8ab5);
}
u32 f_4f8ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8ac0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37895ccu;
esp-=4;M32(esp,0)=0x3789610u;
esp-=4;M32(esp,0)=0x94u;
ecx=0x3f32c28u;
SG(ebx);CP(0x4f8ada)g_esp=esp;eax=f_97df60(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a1b0u;
CP(0x4f8ae4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4f8af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2706d7fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
CP(0x4f8b1d)g_esp=esp;eax=f_97ddb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x24u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37895f4u;
M32(ecx,8)=0x0u;
ecx=0x3f32c64u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f8b44)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32c9cu,0)=0x98u;
M32(ebp-0x4u,0)=0x0u;
M32(0x3f32c64u,0)=0x378981cu;
SG(ebx);CP(0x4f8b64)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32c84u;
CP(0x4f8b71)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32c84u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x4f8b94)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8c08;}
L4f8b9b:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4f8bcc;}
L4f8ba2:;
esi=esi+0x10u;
L4f8ba5:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f8bbb;}
L4f8baf:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x4f8bb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4f8bbb:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4f8ba5;}
L4f8bc9:;
esi=M32(ebp-0x18u,0);
L4f8bcc:;
ecx=M32(ebp-0x10u,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4f8bfb;}
L4f8bee:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L4f8c2f;}
L4f8bfb:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x4f8c05)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L4f8c08:;
esp-=4;M32(esp,0)=0x284a1d0u;
M32(0x3f32c64u,0)=0x378981cu;
CP(0x4f8c1c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f8c2f:;
SG(ebx);SG(edi);CP(0x4f8c34)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x4f8c34);
}
u32 f_4f8c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8c40:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378958cu;
esp-=4;M32(esp,0)=0x3789578u;
esp-=4;M32(esp,0)=0x9cu;
ecx=0x3f32ca0u;
SG(ebx);CP(0x4f8c5a)g_esp=esp;eax=f_97df60(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a1f0u;
CP(0x4f8c64)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8c70:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378958cu;
esp-=4;M32(esp,0)=0x37895b0u;
esp-=4;M32(esp,0)=0xa0u;
ecx=0x3f32cdcu;
SG(ebx);CP(0x4f8c8a)g_esp=esp;eax=f_97df60(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a210u;
CP(0x4f8c94)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f8ca0:;
g_esp=esp;eax=f_97ddb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f8cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4f8cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f32d18u;
SG(ebx);CP(0x4f8ead)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4f8ec9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284a240u;
CP(0x4f8ed3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f8ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f8ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2706f22u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x4f8f1c)g_esp=esp;eax=f_97f100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789934u;
M32(ecx,8)=0x0u;
ecx=0x3f32d24u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f8f43)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32d5cu,0)=0xc8u;
M32(ebp-0x4u,0)=0x0u;
M32(0x3f32d24u,0)=0x3789a94u;
SG(ebx);CP(0x4f8f63)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32d44u;
CP(0x4f8f70)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4f8f7e;}
L4f8f79:;
SG(ebx);CP(0x4f8f7e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4f8f7e:;
esp-=4;M32(esp,0)=0x377b5d4u;
ecx=eax;
SG(ebx);CP(0x4f8f8a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x4f8f91)g_esp=esp;eax=f_189c610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x4f8fa3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x4f8fc2)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32d44u;
CP(0x4f8fcd)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9015;}
L4f8fd4:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x4f8fdd)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x4f9000)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L4f9015:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4f902b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284a250u;
M32(0x3f32d24u,0)=0x3789a94u;
CP(0x4f903f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9060:;
g_esp=esp;eax=f_97f100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f9070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x15u;
CP(0x4f909d)g_esp=esp;eax=f_9800a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f90bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9112;}
L4f90c3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3789bfcu;
M32(eax,0)=0x3789c70u;
ecx=0x3f32d60u;
M32(eax,8)=0x9743e0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x3789bfcu;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f90f5)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a280u;
M32(0x3f32d60u,0)=0x3789cfcu;
CP(0x4f9109)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f9112:;
ecx=(esp+40);
CP(0x4f911b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f912a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f912a);
}
u32 f_4f9130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32d94u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff00u;
esp=esp-0xcu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3789bf4u;
CP(0x4f916c)g_esp=esp;eax=f_980400(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a2a0u;
CP(0x4f9176)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32dc8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff20u;
esp=esp-0xcu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3789bd0u;
CP(0x4f91bc)g_esp=esp;eax=f_980400(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a2c0u;
CP(0x4f91c6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f91d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f91d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x15u;
CP(0x4f91fd)g_esp=esp;eax=f_9800a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f921c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9272;}
L4f9223:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3789bc0u;
M32(eax,0)=0x3789c8cu;
ecx=0x3f32dfcu;
M32(eax,8)=0x97ff40u;
M32(eax,12)=0x0u;
M32(eax,16)=0x3789bc0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f9255)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a2e0u;
M32(0x3f32dfcu,0)=0x3789d44u;
CP(0x4f9269)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f9272:;
ecx=(esp+40);
CP(0x4f927b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f928a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f928a);
}
u32 f_4f9290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32e30u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff60u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff50u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
esp-=4;M32(esp,0)=0x377dc9cu;
CP(0x4f92d3)g_esp=esp;eax=f_9804a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a300u;
CP(0x4f92dd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f92f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x10u;
CP(0x4f931d)g_esp=esp;eax=f_9800a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f933c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9399;}
L4f9343:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3789be4u;
M32(eax,0)=0x3789cc4u;
ecx=0x3f32e64u;
M32(eax,8)=0x97ff90u;
M32(eax,12)=0x0u;
M32(eax,16)=0x97ffb0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f937c)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a320u;
M32(0x3f32e64u,0)=0x3789cfcu;
CP(0x4f9390)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f9399:;
ecx=(esp+40);
CP(0x4f93a2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f93b1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f93b1);
}
u32 f_4f93c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f93c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32e98u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x980070u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x980060u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
esp-=4;M32(esp,0)=0x3789bdcu;
CP(0x4f9403)g_esp=esp;eax=f_9804a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a340u;
CP(0x4f940d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4f9420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2706fdfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x24u,0)=0x0u;
eax=esp;
M32(ebp-0x20u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
esp-=4;M32(esp,0)=0x1u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789c50u;
M32(eax,8)=0x0u;
CP(0x4f9469)g_esp=esp;eax=f_8ac880(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f32eccu;
SG(ebx);CP(0x4f9474)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32f04u,0)=0xf4u;
M32(ebp-0x4u,0)=0x0u;
M32(0x3f32eccu,0)=0x3789d8cu;
SG(ebx);CP(0x4f9494)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32eecu;
CP(0x4f94a1)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f32eecu;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x4f94c4)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9538;}
L4f94cb:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4f94fc;}
L4f94d2:;
esi=esi+0x10u;
L4f94d5:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f94eb;}
L4f94df:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x4f94e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4f94eb:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4f94d5;}
L4f94f9:;
esi=M32(ebp-0x18u,0);
L4f94fc:;
ecx=M32(ebp-0x10u,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4f952b;}
L4f951e:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L4f955f;}
L4f952b:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x4f9535)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L4f9538:;
esp-=4;M32(esp,0)=0x284a360u;
M32(0x3f32eccu,0)=0x3789d8cu;
CP(0x4f954c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f955f:;
SG(ebx);SG(edi);CP(0x4f9564)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x4f9564);
}
u32 f_4f9570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9570:;
g_esp=esp;eax=f_9800a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32f08u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x980c00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff00u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3788c4cu;
CP(0x4f95c3)g_esp=esp;eax=f_981dc0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a400u;
CP(0x4f95cd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f95e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f95e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f32f3cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x980cb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97ff20u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3789fa4u;
CP(0x4f9623)g_esp=esp;eax=f_981dc0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a420u;
CP(0x4f962d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4f9640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x980d60u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f9cu;
M64(eax,0)=v_lo64(x0);
ecx=0x3f32f70u;
esp-=4;M32(esp,0)=0x3789fbcu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x4f9688)g_esp=esp;eax=f_9818d0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a440u;
CP(0x4f9692)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f96a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4f96a0:;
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
esp-=4;M32(esp,0)=0x2707164u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
CP(0x4f96ff)g_esp=esp;eax=f_981590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789facu;
M32(ecx,8)=0x0u;
ecx=0x3f32fc0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f9726)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f32fc0u,0)=0x378a254u;
M32(0x3f33000u,0)=0x980f00u;
M32(0x3f33004u,0)=0x0u;
M32(0x3f33008u,0)=0x0u;
M32(0x3f3300cu,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x4f9763)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f97c0;}
L4f976a:;
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x38u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x4f977c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(0x3f33010u,0)=eax;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x4f978d)g_esp=esp;eax=f_981a90(0,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4f97a2;}
L4f9795:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x4f97a2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L4f97a2:;
esp-=4;M32(esp,0)=0x284a450u;
CP(0x4f97ac)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f97c0:;
ecx=(ebp-0x20u);
CP(0x4f97c8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4f97d6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f97d6);
}
u32 f_4f97e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4f97e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x981120u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f7cu;
M64(eax,0)=v_lo64(x0);
ecx=0x3f33018u;
esp-=4;M32(esp,0)=0x3789f74u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x4f9828)g_esp=esp;eax=f_9818d0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a460u;
CP(0x4f9832)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L4f9840:;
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
esp-=4;M32(esp,0)=0x270717fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x4f987f)g_esp=esp;eax=f_981590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789f8cu;
M32(ecx,8)=0x0u;
ecx=0x3f33068u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f98a6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f33068u,0)=0x378a280u;
M32(0x3f330a8u,0)=0x9812a0u;
M32(0x3f330acu,0)=0x0u;
SG(ebx);CP(0x4f98d0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f33088u;
CP(0x4f98dd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a470u;
CP(0x4f98e7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L4f9900:;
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
esp-=4;M32(esp,0)=0x270719fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x4f993f)g_esp=esp;eax=f_981590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789f84u;
M32(ecx,8)=0x0u;
ecx=0x3f330b0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f9966)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f330b0u,0)=0x378a280u;
M32(0x3f330f0u,0)=0x981370u;
M32(0x3f330f4u,0)=0x0u;
SG(ebx);CP(0x4f9990)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f330d0u;
CP(0x4f999d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a4a0u;
CP(0x4f99a7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4f99c0:;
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
esp-=4;M32(esp,0)=0x27071bfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x4f9a00)g_esp=esp;eax=f_981590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378a07cu;
M32(ecx,8)=0x0u;
ecx=0x3f330f8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x4f9a27)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f330f8u,0)=0x378a274u;
M32(0x3f33130u,0)=0x981440u;
M32(0x3f33134u,0)=0x0u;
CP(0x4f9a51)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
SG(ebx);CP(0x4f9a58)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f33118u;
CP(0x4f9a64)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a4d0u;
CP(0x4f9a6e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9a90:;
g_esp=esp;eax=f_981590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9aa0:;
g_esp=esp;eax=f_981ff0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4f9ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4f9add)g_esp=esp;eax=f_982460(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4f9afc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4f9b59;}
L4f9b03:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378a3d8u;
M32(eax,0)=0x378a3e8u;
ecx=0x3f33138u;
M32(eax,8)=0x9823d0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9823f0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4f9b3c)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a520u;
M32(0x3f33138u,0)=0x378a4d8u;
CP(0x4f9b50)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4f9b59:;
ecx=(esp+40);
CP(0x4f9b62)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4f9b71)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4f9b71);
}
u32 f_4f9b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9b80:;
g_esp=esp;eax=f_982460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4f9b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f3316cu;
SG(ebx);CP(0x4f9d8d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4f9da9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284a5c0u;
CP(0x4f9db3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4f9dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9dd0:;
ecx=M32(0x3d17a50u,0);
M32(0x3f33178u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x378a618u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4f9e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9e00:;
eax=M32(0x41e4980u,0);
M32(0x3cf862cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8628u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4f9e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4f9e20:;
g_esp=esp;eax=f_983250(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4f9e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4f9e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f3317cu;
SG(ebx);CP(0x4fa02d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4fa049)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284a5e0u;
CP(0x4fa053)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa070:;
SG(ebx);g_esp=esp;eax=f_984860(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4fa080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4fa080:;
eax=0;
L4fa082:;
ecx=(eax+1);
M32(eax*4+0x41b5440u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4fa082;}
L4fa093:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fa0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4fa0a0:;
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
esp-=4;M32(esp,0)=0x270771fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
CP(0x4fa0ed)g_esp=esp;eax=f_907810(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378a884u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x3f33188u;
CP(0x4fa119)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f33188u,0)=0x378aec4u;
SG(ebx);CP(0x4fa131)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa1f2;}
L4fa13e:;
M32(ecx,0)=0x378ab9cu;
M32(ecx,4)=0x3f33188u;
M32(ecx,8)=0x6cu;
M32(ecx,16)=0x984e20u;
M32(ecx,20)=0x0u;
edx=M32(0x3f331b8u,0);
M32(0x3f331b8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa17e;}
L4fa170:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x4fa178)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3f331b8u,0);
L4fa17e:;
eax=M32(0x3f33188u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4fa194;}
L4fa18d:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4fa199;
L4fa194:;
ecx=0x3f33188u;
L4fa199:;
{u32 t=eax;CP(0x4fa19b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fa1a6;}
L4fa19f:;
{u32 t=(0x3f331a8u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4fa1a6:;
eax=M32(0x3f33188u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4fa1c2;}
L4fa1b5:;
ecx=M32(0x3f331b8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4fa1c7;
L4fa1c2:;
ecx=0x3f33188u;
L4fa1c7:;
{u32 t=eax;CP(0x4fa1c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fa1d4;}
L4fa1cd:;
{u32 t=(0x3f331a8u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4fa1d4:;
esp-=4;M32(esp,0)=0x284a640u;
CP(0x4fa1de)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa1f2:;
ecx=(ebp-0x20u);
CP(0x4fa1fa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4fa208)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa208);
}
u32 f_4fa210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fa210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fa23d)g_esp=esp;eax=f_986de0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fa25c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa2b9;}
L4fa263:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3775324u;
M32(eax,0)=0x378aa20u;
ecx=0x3f331bcu;
M32(eax,8)=0x92daf0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x985550u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fa29c)g_esp=esp;eax=f_989330(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a660u;
M32(0x3f331bcu,0)=0x378af9cu;
CP(0x4fa2b0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa2b9:;
ecx=(esp+40);
CP(0x4fa2c2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fa2d1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa2d1);
}
u32 f_4fa2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984e20u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378a85cu;
ecx=0x3f331f0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x4u;
CP(0x4fa31d)g_esp=esp;eax=f_9881c0(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a680u;
CP(0x4fa327)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984e20u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x84u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378a854u;
ecx=0x3f33224u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x4u;
CP(0x4fa370)g_esp=esp;eax=f_9881c0(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a6a0u;
CP(0x4fa37a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fa390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fa3bd)g_esp=esp;eax=f_987150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fa3dc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa439;}
L4fa3e3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3775324u;
M32(eax,0)=0x378aa04u;
ecx=0x3f33258u;
M32(eax,8)=0x92db30u;
M32(eax,12)=0x0u;
M32(eax,16)=0x985810u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fa41c)g_esp=esp;eax=f_989330(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a6c0u;
M32(0x3f33258u,0)=0x378af0cu;
CP(0x4fa430)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa439:;
ecx=(esp+40);
CP(0x4fa442)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fa451)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa451);
}
u32 f_4fa460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fa460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fa48d)g_esp=esp;eax=f_986f10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fa4ac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa509;}
L4fa4b3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378a874u;
M32(eax,0)=0x378aa58u;
ecx=0x3f3328cu;
M32(eax,8)=0x989810u;
M32(eax,12)=0x0u;
M32(eax,16)=0x985dc0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fa4ec)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a6e0u;
M32(0x3f3328cu,0)=0x378af54u;
CP(0x4fa500)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa509:;
ecx=(esp+40);
CP(0x4fa512)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fa521)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa521);
}
u32 f_4fa530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fa530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fa55d)g_esp=esp;eax=f_987030(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fa57c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa5d9;}
L4fa583:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378a864u;
M32(eax,0)=0x378aa3cu;
ecx=0x3f332c0u;
M32(eax,8)=0x989810u;
M32(eax,12)=0x0u;
M32(eax,16)=0x985e60u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fa5bc)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284a700u;
M32(0x3f332c0u,0)=0x378ad10u;
CP(0x4fa5d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa5d9:;
ecx=(esp+40);
CP(0x4fa5e2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fa5f1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa5f1);
}
u32 f_4fa600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4fa600:;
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
esp-=4;M32(esp,0)=0x270780fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
CP(0x4fa64d)g_esp=esp;eax=f_987520(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378a8e8u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x3f332f4u;
CP(0x4fa679)g_esp=esp;eax=f_989240(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f332f4u,0)=0x378acc8u;
SG(ebx);CP(0x4fa691)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa752;}
L4fa69e:;
M32(ecx,0)=0x378ac90u;
M32(ecx,4)=0x3f332f4u;
M32(ecx,8)=0x6cu;
M32(ecx,16)=0x984e20u;
M32(ecx,20)=0x0u;
edx=M32(0x3f33324u,0);
M32(0x3f33324u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fa6de;}
L4fa6d0:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x4fa6d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3f33324u,0);
L4fa6de:;
eax=M32(0x3f332f4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4fa6f4;}
L4fa6ed:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4fa6f9;
L4fa6f4:;
ecx=0x3f332f4u;
L4fa6f9:;
{u32 t=eax;CP(0x4fa6fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fa706;}
L4fa6ff:;
{u32 t=(0x3f33314u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4fa706:;
eax=M32(0x3f332f4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4fa722;}
L4fa715:;
ecx=M32(0x3f33324u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4fa727;
L4fa722:;
ecx=0x3f332f4u;
L4fa727:;
{u32 t=eax;CP(0x4fa729)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fa734;}
L4fa72d:;
{u32 t=(0x3f33314u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4fa734:;
esp-=4;M32(esp,0)=0x284a720u;
CP(0x4fa73e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fa752:;
ecx=(ebp-0x20u);
CP(0x4fa75a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4fa768)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fa768);
}
u32 f_4fa770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33328u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984f10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984ea0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a89cu;
CP(0x4fa7b3)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a740u;
CP(0x4fa7bd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f3335cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984f70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984eb0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a88cu;
CP(0x4fa813)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a760u;
CP(0x4fa81d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33390u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984fd0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984ec0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a8b4u;
CP(0x4fa873)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a780u;
CP(0x4fa87d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f333c4u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x985030u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984ed0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a8a8u;
CP(0x4fa8d3)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a7a0u;
CP(0x4fa8dd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f333f8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x985090u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984ee0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a940u;
CP(0x4fa933)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a7c0u;
CP(0x4fa93d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f3342cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9850f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x984ef0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x17u;
esp-=4;M32(esp,0)=0x378a930u;
CP(0x4fa993)g_esp=esp;eax=f_9882e0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a7e0u;
CP(0x4fa99d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fa9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fa9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33460u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x985150u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92daf0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a960u;
CP(0x4fa9f3)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a800u;
CP(0x4fa9fd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4faa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33494u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9851d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db10u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a950u;
CP(0x4faa53)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a820u;
CP(0x4faa5d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4faa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f334c8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x985250u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db30u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a900u;
CP(0x4faab3)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a840u;
CP(0x4faabd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4faad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f334fcu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9852d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db50u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a8f4u;
CP(0x4fab13)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a860u;
CP(0x4fab1d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fab30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fab30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33530u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x985350u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db70u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a920u;
CP(0x4fab73)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a880u;
CP(0x4fab7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fab90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fab90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33564u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9853d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db90u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a910u;
CP(0x4fabd3)g_esp=esp;eax=f_988380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284a8a0u;
CP(0x4fabdd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fabf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fabf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27078f1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x377eb04u,0));
eax=M16(0x377eb0cu,0);
M64(0x3cf8640u,0)=v_lo64(x0);
M16(0x3cf8648u,0)=(u16)eax;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x377eb9cu,0));
eax=M16(0x377eba4u,0);
M64(0x3cf865cu,0)=v_lo64(x0);
M16(0x3cf8664u,0)=(u16)eax;
eax=M32(0x3778f40u,0);
M32(0x3cf8678u,0)=eax;
eax=M32(0x377ebfcu,0);
x0=v_q(M64(0x377ebf4u,0));
M32(0x3cf869cu,0)=eax;
eax=M8(0x377ec00u,0);
M64(0x3cf8694u,0)=v_lo64(x0);
M8(0x3cf86a0u,0)=(u8)eax;
eax=M32(0x377eb78u,0);
x0=v_q(M64(0x377eb70u,0));
M32(0x3cf86b8u,0)=eax;
eax=M8(0x377eb7cu,0);
M64(0x3cf86b0u,0)=v_lo64(x0);
M8(0x3cf86bcu,0)=(u8)eax;
x0=v_q(M64(0x377eba8u,0));
eax=M8(0x377ebb0u,0);
M64(0x3cf86ccu,0)=v_lo64(x0);
M8(0x3cf86d4u,0)=(u8)eax;
x0=v_q(M64(0x377eb60u,0));
eax=M32(0x377eb68u,0);
M64(0x3cf86e8u,0)=v_lo64(x0);
M32(0x3cf86f0u,0)=eax;
x0=v_q(M64(0x377eaf4u,0));
eax=M32(0x377eafcu,0);
M64(0x3cf8704u,0)=v_lo64(x0);
M32(0x3cf870cu,0)=eax;
eax=M32(0x377eb80u,0);
ecx=M32(0x377eb84u,0);
M32(0x3cf8720u,0)=eax;
M32(0x3cf8724u,0)=ecx;
eax=M32(0x377eb94u,0);
x0=v_q(M64(0x377eb8cu,0));
M32(0x3cf8744u,0)=eax;
eax=M8(0x377eb98u,0);
M64(0x3cf873cu,0)=v_lo64(x0);
M8(0x3cf8748u,0)=(u8)eax;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x377ec04u;
ecx=0x3cf8758u;
M8(ebp-0x4u,0)=0x13u;
CP(0x4fad40)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(0x3cf8770u,0)=0x3f33564u;
M8(ebp-0x4u,0)=0x14u;
ecx=0x3cf8774u;
esp-=4;M32(esp,0)=0x9u;
M32(0x3cf8774u,0)=0x0u;
esp-=4;M32(esp,0)=0x377ebb4u;
M32(0x3cf8784u,0)=0x0u;
M32(0x3cf8788u,0)=0xfu;
M8(0x3cf8774u,0)=0x0u;
CP(0x4fad84)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(0x3cf878cu,0)=0x3f33564u;
M8(ebp-0x4u,0)=0x15u;
M32(0x3cf8790u,0)=0x0u;
M32(0x3cf87a0u,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x377ec14u;
ecx=0x3cf8790u;
M32(0x3cf87a4u,0)=0xfu;
M8(0x3cf8790u,0)=0x0u;
CP(0x4fadc8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(0x3cf87a8u,0)=0x3f33530u;
M8(ebp-0x4u,0)=0x16u;
ecx=0x3cf87acu;
esp-=4;M32(esp,0)=0xcu;
M32(0x3cf87acu,0)=0x0u;
esp-=4;M32(esp,0)=0x377ec24u;
M32(0x3cf87bcu,0)=0x0u;
M32(0x3cf87c0u,0)=0xfu;
M8(0x3cf87acu,0)=0x0u;
CP(0x4fae0c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(0x3cf87c4u,0)=0x3f33530u;
M8(ebp-0x4u,0)=0x17u;
ecx=0x3cf87c8u;
esp-=4;M32(esp,0)=0x8u;
M32(0x3cf87c8u,0)=0x0u;
esp-=4;M32(esp,0)=0x377ebc0u;
M32(0x3cf87d8u,0)=0x0u;
M32(0x3cf87dcu,0)=0xfu;
M8(0x3cf87c8u,0)=0x0u;
CP(0x4fae50)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284a8c0u;
M32(0x3cf87e0u,0)=0x3f33530u;
CP(0x4fae64)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fae80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fae80:;
g_esp=esp;eax=f_986cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4fae90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fae90:;
g_esp=esp;eax=f_986de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faea0:;
g_esp=esp;eax=f_986f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faeb0:;
g_esp=esp;eax=f_987030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faec0:;
g_esp=esp;eax=f_987150(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faed0:;
g_esp=esp;eax=f_9872b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4faee0:;
g_esp=esp;eax=f_9873d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4faef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4faef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4faf0f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf87f4u,0)=0x14u;
M32(0x3cf87f8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284ab80u;
M32(0x3cf87e4u,0)=eax;
CP(0x4faf49)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4faf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4faf60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4faf7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf880cu,0)=0x19u;
M32(0x3cf8810u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284abc0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf87fcu,0)=eax;
CP(0x4fafc6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fafe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fafe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fafff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf8824u,0)=0x1fu;
M32(0x3cf8828u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284ac00u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf8814u,0)=edx;
CP(0x4fb05b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fb080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fb09f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf883cu,0)=0x24u;
M32(0x3cf8840u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284ac40u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf882cu,0)=eax;
CP(0x4fb0e4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb100:;
eax=M32(0x41e4980u,0);
M32(0x3cf8848u,0)=eax;
M32(0x41e4980u,0)=0x3cf8844u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb120:;
eax=M32(0x41e4980u,0);
M32(0x3cf8858u,0)=eax;
M32(0x41e4980u,0)=0x3cf8854u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb140:;
eax=M32(0x41e4980u,0);
M32(0x3cf8868u,0)=eax;
M32(0x41e4980u,0)=0x3cf8864u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb160:;
eax=M32(0x41e4980u,0);
M32(0x3cf8878u,0)=eax;
M32(0x41e4980u,0)=0x3cf8874u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fb180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f33598u;
SG(ebx);CP(0x4fb37d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4fb399)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284ac80u;
CP(0x4fb3a3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb3c0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8890u,0)=eax;
M32(0x41e4980u,0)=0x3cf888cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb3e0:;
eax=M32(0x41e4980u,0);
M32(0x3cf88a0u,0)=eax;
M32(0x41e4980u,0)=0x3cf889cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb400:;
eax=M32(0x41e4980u,0);
M32(0x3cf88b0u,0)=eax;
M32(0x41e4980u,0)=0x3cf88acu;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fb420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98bac0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b9f0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37878c4u;
esp-=4;M32(esp,0)=0x37754c4u;
ecx=0x3f335a4u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fb466)g_esp=esp;eax=f_98cc00(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ac90u;
CP(0x4fb470)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a820u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a860u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37878c4u;
esp-=4;M32(esp,0)=0x3775ad4u;
ecx=0x3f335d8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
CP(0x4fb4c6)g_esp=esp;eax=f_98cca0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284acb0u;
CP(0x4fb4d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fb4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M32(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x10u;
M8(esp,16)=0x1u;
M32(esp,20)=0x3f33640u;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x989f00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x989c20u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37878c4u;
esp-=4;M32(esp,0)=0x3775ac8u;
ecx=0x3f3360cu;
MV(eax,0)=x0;
CP(0x4fb536)g_esp=esp;eax=f_98cca0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284acd0u;
CP(0x4fb540)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a270u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x989f90u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37878c4u;
esp-=4;M32(esp,0)=0x378bb1cu;
ecx=0x3f33640u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
CP(0x4fb596)g_esp=esp;eax=f_98cca0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284acf0u;
CP(0x4fb5a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a880u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a950u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bb88u;
ecx=0x3f33674u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
CP(0x4fb5f6)g_esp=esp;eax=f_98cca0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ad10u;
CP(0x4fb600)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98bb20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b710u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bbbcu;
ecx=0x3f336a8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
CP(0x4fb656)g_esp=esp;eax=f_98cc00(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ad30u;
CP(0x4fb660)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fb670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=0x0u;
M32(esp,28)=0x10u;
M8(esp,16)=0x1u;
M32(esp,20)=0x3f33710u;
CP(0x4fb69d)g_esp=esp;eax=f_98c580(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fb6bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fb712;}
L4fb6c3:;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bbacu;
M32(eax,0)=0x378bd84u;
ecx=0x3f336dcu;
M32(eax,8)=0x989d40u;
M32(eax,12)=0x0u;
M32(eax,16)=0x378bbacu;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fb6f5)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284ad50u;
M32(0x3f336dcu,0)=0x378bea0u;
CP(0x4fb709)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fb712:;
ecx=(esp+40);
CP(0x4fb71b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fb72a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fb72a);
}
u32 f_4fb730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a0b0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bb5cu;
ecx=0x3f33710u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x10u;
CP(0x4fb776)g_esp=esp;eax=f_98cca0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ad70u;
CP(0x4fb780)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b290u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b330u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb4cu;
esp-=4;M32(esp,0)=0x378bb80u;
ecx=0x3f33744u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
CP(0x4fb7d6)g_esp=esp;eax=f_98cd40(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ad90u;
CP(0x4fb7e0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b980u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b750u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb4cu;
esp-=4;M32(esp,0)=0x378bb70u;
ecx=0x3f33778u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
CP(0x4fb836)g_esp=esp;eax=f_98cd40(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284adb0u;
CP(0x4fb840)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b3f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b350u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bc14u;
ecx=0x3f337acu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
CP(0x4fb896)g_esp=esp;eax=f_98cd40(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284add0u;
CP(0x4fb8a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fb8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b520u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b480u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378bb98u;
esp-=4;M32(esp,0)=0x378bc00u;
ecx=0x3f337e0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
CP(0x4fb8f6)g_esp=esp;eax=f_98cd40(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284adf0u;
CP(0x4fb900)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fb910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b290u;
esp=esp-0xcu;
M8(esp,24)=0x1u;
eax=esp;
M32(esp,28)=0x3f33744u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x3f33848u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378bc20u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x4fb955)g_esp=esp;eax=f_98c880(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ae10u;
CP(0x4fb95f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fb970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98b980u;
esp=esp-0xcu;
M8(esp,24)=0x1u;
eax=esp;
M32(esp,28)=0x3f33778u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x3f33898u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378bbd0u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x4fb9b5)g_esp=esp;eax=f_98c880(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284ae80u;
CP(0x4fb9bf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fb9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L4fb9d0:;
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
esp-=4;M32(esp,0)=0x2707c4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x1u;
eax=esp;
M32(ebp-0x18u,0)=0x3f33744u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378bbc8u;
M32(eax,8)=0x0u;
CP(0x4fba2b)g_esp=esp;eax=f_907860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=0x3f338e8u;
SG(ebx);CP(0x4fba36)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f338e8u,0)=0x378c030u;
M32(0x3f33928u,0)=0x98b330u;
M32(0x3f3392cu,0)=0x0u;
SG(ebx);CP(0x4fba60)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f33908u;
CP(0x4fba6d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284aef0u;
CP(0x4fba77)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fba90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L4fba90:;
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
esp-=4;M32(esp,0)=0x2707c6fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x1u;
eax=esp;
M32(ebp-0x18u,0)=0x3f33778u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378bbecu;
M32(eax,8)=0x0u;
CP(0x4fbaeb)g_esp=esp;eax=f_907860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=0x3f33930u;
SG(ebx);CP(0x4fbaf6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f33930u,0)=0x378c030u;
M32(0x3f33970u,0)=0x98b750u;
M32(0x3f33974u,0)=0x0u;
SG(ebx);CP(0x4fbb20)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f33950u;
CP(0x4fbb2d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284af20u;
CP(0x4fbb37)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fbb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fbb7d)g_esp=esp;eax=f_98c580(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fbb9c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fbbf9;}
L4fbba3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378bbe4u;
M32(eax,0)=0x378bda0u;
ecx=0x3f33814u;
M32(eax,8)=0x9899d0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x989be0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fbbdc)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284af50u;
M32(0x3f33814u,0)=0x378bee8u;
CP(0x4fbbf0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fbbf9:;
ecx=(esp+40);
CP(0x4fbc02)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fbc11)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fbc11);
}
u32 f_4fbc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};
L4fbc20:;
g_esp=esp;eax=f_98c580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fbc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fbc4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf88c4u,0)=0x14u;
M32(0x3cf88c8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284aff0u;
M32(0x3cf88b4u,0)=eax;
CP(0x4fbc89)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fbca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fbcbf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf88dcu,0)=0x19u;
M32(0x3cf88e0u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284b030u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf88ccu,0)=eax;
CP(0x4fbd06)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fbd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fbd3f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf88f4u,0)=0x1fu;
M32(0x3cf88f8u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284b070u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf88e4u,0)=edx;
CP(0x4fbd9b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fbdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fbddf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf890cu,0)=0x24u;
M32(0x3cf8910u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284b0b0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf88fcu,0)=eax;
CP(0x4fbe24)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4fbe40:;
eax=0;
L4fbe42:;
ecx=(eax+1);
M32(eax*4+0x41b5498u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4fbe42;}
L4fbe53:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fbe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fbe60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x284b0f0u;
M32(0x3cf891cu,0)=eax;
M32(0x3cf8920u,0)=ecx;
CP(0x4fbe98)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fbeb0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8940u,0)=eax;
M32(0x41e4980u,0)=0x3cf893cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fbed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L4fbed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x4fbef1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x4fbf13)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x378c194u,0);
edx=eax;
M32(ebp-0x20u,0)=0x1eu;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(edx,0)=x0;
x0=v_q(M64(0x378c1a4u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x378c1acu,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x378c1b0u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x4fbf78)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4fbf8d;}
L4fbf80:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x4fbf8d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L4fbf8d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fbfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fbfa0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8948u,0)=eax;
M32(0x41e4980u,0)=0x3cf8944u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fbfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fbfc0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8958u,0)=eax;
M32(0x41e4980u,0)=0x3cf8954u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fbfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L4fbfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x4fc001)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x4fc023)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x378c1b4u,0);
M32(ebp-0x20u,0)=0x30u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x3fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x6fa840u;
x0=MV(0x378c1c4u,0);
MV(eax,16)=x0;
x0=MV(0x378c1d4u,0);
MV(eax,32)=x0;
M8(eax,48)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x4fc07c)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4fc091;}
L4fc084:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x4fc091)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L4fc091:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc0a0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8968u,0)=eax;
M32(0x41e4980u,0)=0x3cf8964u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fc0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33978u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994a90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92da90u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c268u;
CP(0x4fc103)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b130u;
CP(0x4fc10d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f339acu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994ac0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92daa0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c298u;
CP(0x4fc163)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b150u;
CP(0x4fc16d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f339e0u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994af0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dab0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x377f550u;
CP(0x4fc1c3)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b170u;
CP(0x4fc1cd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33a14u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994b20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dac0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c28cu;
CP(0x4fc223)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b190u;
CP(0x4fc22d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33a48u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994b50u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dad0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c234u;
CP(0x4fc283)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b1b0u;
CP(0x4fc28d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33a7cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994b80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dae0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x377f4bcu;
CP(0x4fc2e3)g_esp=esp;eax=f_9991f0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b1d0u;
CP(0x4fc2ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33ab0u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994bb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92daf0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a89cu;
CP(0x4fc343)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b1f0u;
CP(0x4fc34d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33ae4u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994c20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db10u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a8a8u;
CP(0x4fc3a3)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b210u;
CP(0x4fc3ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33b18u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994c90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db30u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a8b4u;
CP(0x4fc403)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b230u;
CP(0x4fc40d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33b4cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994d00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db50u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a88cu;
CP(0x4fc463)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b250u;
CP(0x4fc46d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33b80u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994d70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db70u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a930u;
CP(0x4fc4c3)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b270u;
CP(0x4fc4cd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33bb4u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x994de0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92db90u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378a940u;
CP(0x4fc523)g_esp=esp;eax=f_999290(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b290u;
CP(0x4fc52d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33be8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9950c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9950a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c258u;
CP(0x4fc583)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b2b0u;
CP(0x4fc58d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33c1cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995180u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995160u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x37838c4u;
CP(0x4fc5e3)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b2d0u;
CP(0x4fc5ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33c50u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995240u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995220u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x37838b4u;
CP(0x4fc643)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b2f0u;
CP(0x4fc64d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33c84u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9952e0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x37838e8u;
CP(0x4fc6a3)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b310u;
CP(0x4fc6ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33cb8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9953c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9953a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378c244u;
CP(0x4fc703)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b330u;
CP(0x4fc70d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33cecu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995480u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995460u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x3783964u;
CP(0x4fc763)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b350u;
CP(0x4fc76d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33d20u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995540u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995520u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x3783954u;
CP(0x4fc7c3)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b370u;
CP(0x4fc7cd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33d54u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x995600u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9955e0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378397cu;
CP(0x4fc823)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b390u;
CP(0x4fc82d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f33d88u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996d80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996cc0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xfu;
esp-=4;M32(esp,0)=0x378c2ecu;
CP(0x4fc883)g_esp=esp;eax=f_999330(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b3b0u;
CP(0x4fc88d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996e80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dbb0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2e4u;
esp-=4;M32(esp,0)=0x3780270u;
ecx=0x3f33dbcu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fc8e6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b3d0u;
CP(0x4fc8f0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996ec0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dbc0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2e4u;
esp-=4;M32(esp,0)=0x3780278u;
ecx=0x3f33df0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fc946)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b3f0u;
CP(0x4fc950)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996f00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d700u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2e4u;
esp-=4;M32(esp,0)=0x378c308u;
ecx=0x3f33e24u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fc9a6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b410u;
CP(0x4fc9b0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fc9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fc9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996f40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d710u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x378392cu;
ecx=0x3f33e58u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fca06)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b430u;
CP(0x4fca10)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fca20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fca20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996f80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d720u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x3778f40u;
ecx=0x3f33e8cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fca66)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b450u;
CP(0x4fca70)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fca80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fca80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x996fc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d730u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x377ebd8u;
ecx=0x3f33ec0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcac6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b470u;
CP(0x4fcad0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d740u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x377f474u;
ecx=0x3f33ef4u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcb26)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b490u;
CP(0x4fcb30)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997040u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d750u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x377f468u;
ecx=0x3f33f28u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcb86)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b4b0u;
CP(0x4fcb90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997080u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d760u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x377ebe0u;
ecx=0x3f33f5cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcbe6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b4d0u;
CP(0x4fcbf0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9970c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d770u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2fcu;
esp-=4;M32(esp,0)=0x377ebe8u;
ecx=0x3f33f90u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcc46)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b4f0u;
CP(0x4fcc50)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d780u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x37839ecu;
ecx=0x3f33fc4u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcca6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b510u;
CP(0x4fccb0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fccc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fccc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997140u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d790u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x37839ccu;
ecx=0x3f33ff8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcd06)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b530u;
CP(0x4fcd10)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997180u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x3783944u;
ecx=0x3f3402cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcd66)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b550u;
CP(0x4fcd70)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9971c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7b0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x37839dcu;
ecx=0x3f34060u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcdc6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b570u;
CP(0x4fcdd0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7c0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x37839fcu;
ecx=0x3f34094u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fce26)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b590u;
CP(0x4fce30)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fce40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fce40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997240u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x378391cu;
ecx=0x3f340c8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fce86)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b5b0u;
CP(0x4fce90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x997280u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7e0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x3783934u;
ecx=0x3f340fcu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcee6)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b5d0u;
CP(0x4fcef0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fcf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9972c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98d7f0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x378399cu;
ecx=0x3f34130u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fcf46)g_esp=esp;eax=f_9993d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b5f0u;
CP(0x4fcf50)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fcf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fcf60:;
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
esp-=4;M32(esp,0)=0x2707d9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377f214u;
M32(eax,8)=0x0u;
CP(0x4fcfc7)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f34198u;
SG(ebx);CP(0x4fcfd2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f34198u,0)=0x378ca84u;
M32(0x3f341d8u,0)=0x9956a0u;
M32(0x3f341dcu,0)=0x0u;
M32(0x3f341e0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4fd00a)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f341b8u;
CP(0x4fd017)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f341e0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd04b;}
L4fd021:;
SG(ebx);CP(0x4fd026)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x60u,0)=(u8)eax;
CP(0x4fd03a)g_esp=esp;eax=f_709420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L4fd072;
L4fd04b:;
SG(ebx);CP(0x4fd050)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L4fd072:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x4fd07a)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fd08a;}
L4fd085:;
SG(ebx);CP(0x4fd08a)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fd08a:;
esp-=4;M32(esp,0)=0x378c2a4u;
ecx=eax;
SG(ebx);CP(0x4fd096)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f341b8u;
CP(0x4fd0a5)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd0d5;}
L4fd0ac:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd0d5;}
L4fd0c3:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd0cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L4fd0d5:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd0f7;}
L4fd0e0:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd0f7;}
L4fd0eb:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd0f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4fd0f7:;
esp-=4;M32(esp,0)=0x284b610u;
CP(0x4fd101)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fd120:;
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
esp-=4;M32(esp,0)=0x2707dd3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c2c8u;
M32(eax,8)=0x0u;
CP(0x4fd17b)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f341e8u;
SG(ebx);CP(0x4fd186)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f341e8u,0)=0x378ca54u;
M32(0x3f34228u,0)=0x995af0u;
M32(0x3f3422cu,0)=0x0u;
M32(0x3f34230u,0)=0x0u;
M32(0x3f34234u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x4fd1cb)g_esp=esp;eax=f_998f50(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b680u;
CP(0x4fd1d5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fd1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f34164u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9916f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9914a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x378c360u;
CP(0x4fd233)g_esp=esp;eax=f_999470(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b690u;
CP(0x4fd23d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fd250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f34238u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x992060u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x991e00u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x378c344u;
CP(0x4fd293)g_esp=esp;eax=f_999470(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b6b0u;
CP(0x4fd29d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fd2b0:;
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
esp-=4;M32(esp,0)=0x2707e03u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c380u;
M32(eax,8)=0x0u;
CP(0x4fd30b)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f342a8u;
SG(ebx);CP(0x4fd316)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f342a8u,0)=0x378ca44u;
M32(0x3f342e8u,0)=0x992dc0u;
M32(0x3f342ecu,0)=0x0u;
M32(0x3f342f0u,0)=0x0u;
M32(0x3f342f4u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x4fd35b)g_esp=esp;eax=f_998d10(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b6d0u;
CP(0x4fd365)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fd380:;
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
esp-=4;M32(esp,0)=0x2707e5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c374u;
M32(eax,8)=0x0u;
CP(0x4fd3e7)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f342f8u;
SG(ebx);CP(0x4fd3f2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f342f8u,0)=0x378ca74u;
M32(0x3f34338u,0)=0x992ed0u;
M32(0x3f3433cu,0)=0x0u;
M32(0x3f34340u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4fd42a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34318u;
CP(0x4fd437)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f34340u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd46f;}
L4fd441:;
SG(ebx);CP(0x4fd446)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
CP(0x4fd459)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x4fd45e)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L4fd496;
L4fd46f:;
SG(ebx);CP(0x4fd474)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L4fd496:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x4fd49e)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fd4ae;}
L4fd4a9:;
SG(ebx);CP(0x4fd4ae)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fd4ae:;
esp-=4;M32(esp,0)=0x37722f0u;
ecx=eax;
SG(ebx);CP(0x4fd4ba)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34318u;
CP(0x4fd4c9)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd4f9;}
L4fd4d0:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd4f9;}
L4fd4e7:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd4f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L4fd4f9:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd51b;}
L4fd504:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd51b;}
L4fd50f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd518)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4fd51b:;
esp-=4;M32(esp,0)=0x284b6e0u;
CP(0x4fd525)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fd540:;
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
esp-=4;M32(esp,0)=0x2707e7fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c320u;
M32(eax,8)=0x0u;
CP(0x4fd59b)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f34348u;
SG(ebx);CP(0x4fd5a6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f34348u,0)=0x378ca64u;
M32(0x3f34388u,0)=0x993010u;
M32(0x3f3438cu,0)=0x0u;
SG(ebx);CP(0x4fd5d0)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34368u;
CP(0x4fd5dd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284b770u;
CP(0x4fd5e7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fd600:;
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
esp-=4;M32(esp,0)=0x2707edeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c338u;
M32(eax,8)=0x0u;
CP(0x4fd667)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f34390u;
SG(ebx);CP(0x4fd672)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f34390u,0)=0x378cadcu;
M32(0x3f343d0u,0)=0x993340u;
M32(0x3f343d4u,0)=0x0u;
M32(0x3f343d8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4fd6aa)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f343b0u;
CP(0x4fd6b7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f343d8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd70a;}
L4fd6c1:;
SG(ebx);CP(0x4fd6c6)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd6e9;}
L4fd6e5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L4fd6e9:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x4fd6f9)g_esp=esp;eax=f_800630(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L4fd731;
L4fd70a:;
SG(ebx);CP(0x4fd70f)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L4fd731:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x4fd739)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fd749;}
L4fd744:;
SG(ebx);CP(0x4fd749)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fd749:;
esp-=4;M32(esp,0)=0x378c318u;
ecx=eax;
SG(ebx);CP(0x4fd755)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f343b0u;
CP(0x4fd764)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd794;}
L4fd76b:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd794;}
L4fd782:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd78e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L4fd794:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fd7b6;}
L4fd79f:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd7b6;}
L4fd7aa:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fd7b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4fd7b6:;
esp-=4;M32(esp,0)=0x284b7a0u;
CP(0x4fd7c0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fd7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2707f12u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M8(ebp-0x28u,0)=0x0u;
eax=esp;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c3ecu;
M32(eax,8)=0x0u;
CP(0x4fd828)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f3426cu;
SG(ebx);CP(0x4fd833)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f342a4u,0)=0x64u;
M32(ebp-0x4u,0)=0x0u;
M32(0x3f3426cu,0)=0x378cab8u;
SG(ebx);CP(0x4fd853)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f3428cu;
CP(0x4fd860)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fd86e;}
L4fd869:;
SG(ebx);CP(0x4fd86e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fd86e:;
esp-=4;M32(esp,0)=0x378c32cu;
ecx=eax;
SG(ebx);CP(0x4fd87a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x4fd881)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x4fd893)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x4fd8b2)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x3f3428cu;
CP(0x4fd8bd)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fd905;}
L4fd8c4:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x4fd8cd)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x4fd8f0)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L4fd905:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4fd91b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284b7b0u;
M32(0x3f3426cu,0)=0x378cab8u;
CP(0x4fd92f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fd950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L4fd950:;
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
esp-=4;M32(esp,0)=0x2707f2fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c3d8u;
M32(eax,8)=0x0u;
CP(0x4fd9ab)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f343e0u;
SG(ebx);CP(0x4fd9b6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f343e0u,0)=0x378cafcu;
M32(0x3f34420u,0)=0x9939f0u;
M32(0x3f34424u,0)=0x0u;
SG(ebx);CP(0x4fd9e0)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34400u;
CP(0x4fd9ed)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284b7d0u;
CP(0x4fd9f7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fda10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fda10:;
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
esp-=4;M32(esp,0)=0x2707f8eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c3fcu;
M32(eax,8)=0x0u;
CP(0x4fda77)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f34428u;
SG(ebx);CP(0x4fda82)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f34428u,0)=0x378caecu;
M32(0x3f34468u,0)=0x994280u;
M32(0x3f3446cu,0)=0x0u;
M32(0x3f34470u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4fdaba)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34448u;
CP(0x4fdac7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f34470u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fdb1a;}
L4fdad1:;
SG(ebx);CP(0x4fdad6)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fdaf9;}
L4fdaf5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L4fdaf9:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x4fdb09)g_esp=esp;eax=f_7fd960(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L4fdb41;
L4fdb1a:;
SG(ebx);CP(0x4fdb1f)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L4fdb41:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x4fdb49)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fdb59;}
L4fdb54:;
SG(ebx);CP(0x4fdb59)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fdb59:;
esp-=4;M32(esp,0)=0x378c410u;
ecx=eax;
SG(ebx);CP(0x4fdb65)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34448u;
CP(0x4fdb74)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fdba4;}
L4fdb7b:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fdba4;}
L4fdb92:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fdb9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L4fdba4:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fdbc6;}
L4fdbaf:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fdbc6;}
L4fdbba:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x4fdbc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L4fdbc6:;
esp-=4;M32(esp,0)=0x284b800u;
CP(0x4fdbd0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fdbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fdbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2707fc2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M8(ebp-0x28u,0)=0x0u;
eax=esp;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c38cu;
M32(eax,8)=0x0u;
CP(0x4fdc38)g_esp=esp;eax=f_907a00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f34478u;
SG(ebx);CP(0x4fdc43)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x3f344b0u,0)=0x68u;
M32(ebp-0x4u,0)=0x0u;
M32(0x3f34478u,0)=0x378ca94u;
SG(ebx);CP(0x4fdc63)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34498u;
CP(0x4fdc70)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L4fdc7e;}
L4fdc79:;
SG(ebx);CP(0x4fdc7e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L4fdc7e:;
esp-=4;M32(esp,0)=0x378c3a4u;
ecx=eax;
SG(ebx);CP(0x4fdc8a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x4fdc91)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x4fdca3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x4fdcc2)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34498u;
CP(0x4fdccd)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fdd15;}
L4fdcd4:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x4fdcdd)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x4fdd00)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L4fdd15:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4fdd2b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284b810u;
M32(0x3f34478u,0)=0x378ca94u;
CP(0x4fdd3f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fdd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fdd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x12u;
CP(0x4fdd8d)g_esp=esp;eax=f_997320(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fddac)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fde09;}
L4fddb3:;
esp-=4;M32(esp,0)=0x378c2bcu;
esp-=4;M32(esp,0)=0x378c3c4u;
M32(eax,0)=0x378c5acu;
ecx=0x3f344b4u;
M32(eax,8)=0x98d800u;
M32(eax,12)=0x0u;
M32(eax,16)=0x992d90u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fddec)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284b830u;
M32(0x3f344b4u,0)=0x378c834u;
CP(0x4fde00)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fde09:;
ecx=(esp+40);
CP(0x4fde12)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fde21)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fde21);
}
u32 f_4fde30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fde30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270810fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f344e8u;
SG(ebx);CP(0x4fde5f)g_esp=esp;eax=f_951050(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2964674u;
esp-=4;M32(esp,0)=0x296464cu;
ecx=0x3f344e8u;
M32(ebp-0x4u,0)=0x0u;
CP(0x4fde7a)g_esp=esp;eax=f_99b670(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b850u;
CP(0x4fde84)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fdea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fdea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270812fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34508u;
SG(ebx);CP(0x4fdecf)g_esp=esp;eax=f_951050(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x296464cu;
esp-=4;M32(esp,0)=0x29645e0u;
ecx=0x3f34508u;
M32(ebp-0x4u,0)=0x0u;
CP(0x4fdeea)g_esp=esp;eax=f_99b670(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x284b8b0u;
CP(0x4fdef4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fdf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fdf10:;
g_esp=esp;eax=f_997320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4fdf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fdf20:;
SG(ebx);g_esp=esp;eax=f_915560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4fdf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fdf30:;
SG(ebx);g_esp=esp;eax=f_915560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4fdf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4fdf40:;
eax=0;
L4fdf42:;
ecx=(eax+1);
M32(eax*4+0x41b54f0u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4fdf42;}
L4fdf53:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fdf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fdf60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fdf7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf898cu,0)=0x14u;
M32(0x3cf8990u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284b990u;
M32(0x3cf897cu,0)=eax;
CP(0x4fdfb9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fdfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fdfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fdfef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf89a4u,0)=0x19u;
M32(0x3cf89a8u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284b9d0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf8994u,0)=eax;
CP(0x4fe036)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe06f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf89bcu,0)=0x1fu;
M32(0x3cf89c0u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284ba10u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf89acu,0)=edx;
CP(0x4fe0cb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fe10f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf89d4u,0)=0x24u;
M32(0x3cf89d8u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284ba50u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf89c4u,0)=eax;
CP(0x4fe154)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4fe170:;
eax=0;
L4fe172:;
ecx=(eax+1);
M32(eax*4+0x41b5548u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4fe172;}
L4fe183:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe1af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf89f4u,0)=0x14u;
M32(0x3cf89f8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284ba90u;
M32(0x3cf89e4u,0)=eax;
CP(0x4fe1e9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe21f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf8a0cu,0)=0x19u;
M32(0x3cf8a10u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284bad0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf89fcu,0)=eax;
CP(0x4fe266)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe29f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf8a24u,0)=0x1fu;
M32(0x3cf8a28u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284bb10u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf8a14u,0)=edx;
CP(0x4fe2fb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fe33f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf8a3cu,0)=0x24u;
M32(0x3cf8a40u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284bb50u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf8a2cu,0)=eax;
CP(0x4fe384)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4fe3a0:;
eax=0;
L4fe3a2:;
ecx=(eax+1);
M32(eax*4+0x41b55a0u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4fe3a2;}
L4fe3b3:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe3df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf8a5cu,0)=0x14u;
M32(0x3cf8a60u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284bd10u;
M32(0x3cf8a4cu,0)=eax;
CP(0x4fe419)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe44f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf8a74u,0)=0x19u;
M32(0x3cf8a78u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284bd50u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf8a64u,0)=eax;
CP(0x4fe496)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe4cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf8a8cu,0)=0x1fu;
M32(0x3cf8a90u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284bd90u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf8a7cu,0)=edx;
CP(0x4fe52b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fe56f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf8aa4u,0)=0x24u;
M32(0x3cf8aa8u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284bdd0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf8a94u,0)=eax;
CP(0x4fe5b4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fe5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x284be10u;
M32(0x3cf8aacu,0)=eax;
M32(0x3cf8ab0u,0)=ecx;
CP(0x4fe608)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L4fe620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x4fe641)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x4fe663)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x378cf94u,0);
ecx=eax;
M32(ebp-0x20u,0)=0x2cu;
M32(ebp-0x1cu,0)=0x2fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(ecx,0)=x0;
x0=MV(0x378cfa4u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x378cfb4u,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x378cfbcu,0);
M32(ecx,40)=eax;
M8(ecx,44)=0x0u;
M32(ebp-0x30u,0)=ecx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x4fe6c8)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L4fe6dd;}
L4fe6d0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x4fe6dd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L4fe6dd:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fe6f0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8ad0u,0)=eax;
M32(0x41e4980u,0)=0x3cf8accu;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe72f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf8ae4u,0)=0x14u;
M32(0x3cf8ae8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284bf50u;
M32(0x3cf8ad4u,0)=eax;
CP(0x4fe769)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe79f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf8afcu,0)=0x19u;
M32(0x3cf8b00u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284bf90u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf8aecu,0)=eax;
CP(0x4fe7e6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4fe81f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf8b14u,0)=0x1fu;
M32(0x3cf8b18u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284bfd0u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf8b04u,0)=edx;
CP(0x4fe87b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4fe8bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf8b2cu,0)=0x24u;
M32(0x3cf8b30u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284c010u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf8b1cu,0)=eax;
CP(0x4fe904)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fe920:;
eax=M32(0x41e4980u,0);
M32(0x3cf8b38u,0)=eax;
M32(0x41e4980u,0)=0x3cf8b34u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4fe940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cf8b3cu;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x378d130u;
CP(0x4fe95a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284c050u;
M32(0x3cf8b54u,0)=0x3ee513cu;
CP(0x4fe96e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fe980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fe980:;
eax=M32(0x41e4980u,0);
M32(0x3cf8b5cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8b58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fe9a0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8b64u,0)=eax;
M32(0x41e4980u,0)=0x3cf8b60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fe9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fe9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fe9ed)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,44)=esi;
SG(ebx);CP(0x4fea0e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fea67;}
L4fea15:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378d198u;
M32(eax,0)=0x378d640u;
ecx=0x3f34528u;
M32(eax,8)=0x9a3e40u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a45d0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fea4a)g_esp=esp;eax=f_9a8550(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c090u;
M32(0x3f34528u,0)=0x378d84cu;
CP(0x4fea5e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fea67:;
ecx=(esp+44);
CP(0x4fea70)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x4fea7f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fea7f);
}
u32 f_4fea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fea80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0xeu;
CP(0x4feaad)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4feacc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4feb29;}
L4fead3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378d1a8u;
M32(eax,0)=0x378d608u;
ecx=0x3f3455cu;
M32(eax,8)=0x8d8b00u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a4a20u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4feb0c)g_esp=esp;eax=f_88ca60(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284c0b0u;
M32(0x3f3455cu,0)=0x378d804u;
CP(0x4feb20)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4feb29:;
ecx=(esp+40);
CP(0x4feb32)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4feb41)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4feb41);
}
u32 f_4feb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4feb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f34590u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a4570u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a3e30u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378d17cu;
CP(0x4feb98)g_esp=esp;eax=f_9a7700(ecx,edx);esp+=52;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c0d0u;
CP(0x4feba2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4febb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4febb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4febdd)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4febfc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fec59;}
L4fec03:;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x377dc9cu;
M32(eax,0)=0x378d5d0u;
ecx=0x3f345c4u;
M32(eax,8)=0x9a3e50u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a4b20u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fec3c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284c0f0u;
M32(0x3f345c4u,0)=0x378d894u;
CP(0x4fec50)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fec59:;
ecx=(esp+40);
CP(0x4fec62)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fec71)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fec71);
}
u32 f_4fec80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fec80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x4fecad)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,44)=esi;
SG(ebx);CP(0x4fecce)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fed2b;}
L4fecd5:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378c16cu;
M32(eax,0)=0x378d5ecu;
ecx=0x3f345f8u;
M32(eax,8)=0x8d8ba0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a4ae0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fed0e)g_esp=esp;eax=f_9a8370(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c110u;
M32(0x3f345f8u,0)=0x378d96cu;
CP(0x4fed22)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fed2b:;
ecx=(esp+44);
CP(0x4fed34)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x4fed43)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fed43);
}
u32 f_4fed50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fed50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a4c20u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a3df0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378d18cu;
ecx=0x3f3462cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4fed98)g_esp=esp;eax=f_9a77a0(ecx,edx);esp+=52;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c130u;
CP(0x4feda2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4fedb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4fedb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x15u;
CP(0x4feddd)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4fedfc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4fee52;}
L4fee03:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378d15cu;
M32(eax,0)=0x378d5b4u;
ecx=0x3f34660u;
M32(eax,8)=0x9a4530u;
M32(eax,12)=0x0u;
M32(eax,16)=0x378d15cu;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4fee35)g_esp=esp;eax=f_98d370(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284c150u;
M32(0x3f34660u,0)=0x378d8dcu;
CP(0x4fee49)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4fee52:;
ecx=(esp+40);
CP(0x4fee5b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4fee6a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4fee6a);
}
u32 f_4fee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fee70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a4cc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a3e00u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378d174u;
esp-=4;M32(esp,0)=0x378d248u;
ecx=0x3f34694u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x4feeb8)g_esp=esp;eax=f_9a77a0(ecx,edx);esp+=52;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c170u;
CP(0x4feec2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4feed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4feed0:;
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
esp-=4;M32(esp,0)=0x27098b9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x4fef1e)g_esp=esp;eax=f_9a6790(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x4fef25)g_esp=esp;eax=f_9077a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x378d258u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x3f346c8u;
SG(ebx);CP(0x4fef4d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x3f346f8u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f346c8u,0)=0x378d70cu;
SG(ebx);CP(0x4fef6b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ff026;}
L4fef76:;
M32(eax,0)=0x378d678u;
M32(eax,8)=0x9a3e10u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a4d60u;
M32(eax,20)=0x0u;
M32(0x3f346fcu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4fefa6)g_esp=esp;eax=f_9a6790(0,edx);esp+=4;edx=RG(edx);
M32(0x3f34700u,0)=eax;
eax=M32(0x3f346c8u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4fefc7;}
L4fefba:;
ecx=M32(0x3f346fcu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4fefcc;
L4fefc7:;
ecx=0x3f346c8u;
L4fefcc:;
{u32 t=eax;CP(0x4fefce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4fefd9;}
L4fefd2:;
{u32 t=(0x3f346e8u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4fefd9:;
eax=M32(0x3f346c8u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4feff5;}
L4fefe8:;
ecx=M32(0x3f346fcu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4feffa;
L4feff5:;
ecx=0x3f346c8u;
L4feffa:;
{u32 t=eax;CP(0x4feffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ff007;}
L4ff000:;
{u32 t=(0x3f346e8u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4ff007:;
esp-=4;M32(esp,0)=0x284c190u;
CP(0x4ff011)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4ff026:;
ecx=(ebp-0x20u);
CP(0x4ff02e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4ff03c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4ff03c);
}
u32 f_4ff040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x3f34704u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a5310u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9a3e20u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
esp-=4;M32(esp,0)=0x378d174u;
esp-=4;M32(esp,0)=0x378d230u;
CP(0x4ff088)g_esp=esp;eax=f_9a7700(ecx,edx);esp+=52;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c1b0u;
CP(0x4ff092)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4ff0a0:;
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
esp-=4;M32(esp,0)=0x27098e9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1u;
SG(ebx);CP(0x4ff0ee)g_esp=esp;eax=f_9a69c0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x4ff0f5)g_esp=esp;eax=f_9077a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376a070u;
esp-=4;M32(esp,0)=0x378d23cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x3f34738u;
SG(ebx);CP(0x4ff11d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x3f34768u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f34738u,0)=0x378d764u;
SG(ebx);CP(0x4ff13b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ff1f6;}
L4ff146:;
M32(eax,0)=0x378d694u;
M32(eax,8)=0x9a3e80u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a5370u;
M32(eax,20)=0x0u;
M32(0x3f3476cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4ff176)g_esp=esp;eax=f_9a69c0(0,edx);esp+=4;edx=RG(edx);
M32(0x3f34770u,0)=eax;
eax=M32(0x3f34738u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ff197;}
L4ff18a:;
ecx=M32(0x3f3476cu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4ff19c;
L4ff197:;
ecx=0x3f34738u;
L4ff19c:;
{u32 t=eax;CP(0x4ff19e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ff1a9;}
L4ff1a2:;
{u32 t=(0x3f34758u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4ff1a9:;
eax=M32(0x3f34738u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ff1c5;}
L4ff1b8:;
ecx=M32(0x3f3476cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4ff1ca;
L4ff1c5:;
ecx=0x3f34738u;
L4ff1ca:;
{u32 t=eax;CP(0x4ff1cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ff1d7;}
L4ff1d0:;
{u32 t=(0x3f34758u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4ff1d7:;
esp-=4;M32(esp,0)=0x284c1d0u;
CP(0x4ff1e1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4ff1f6:;
ecx=(ebp-0x20u);
CP(0x4ff1fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4ff20c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4ff20c);
}
u32 f_4ff210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L4ff210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1u;
CP(0x4ff23d)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x4ff25c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ff2b9;}
L4ff263:;
esp-=4;M32(esp,0)=0x376a070u;
esp-=4;M32(esp,0)=0x3775840u;
M32(eax,0)=0x378d65cu;
ecx=0x3f34774u;
M32(eax,8)=0x9a3e90u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9a53b0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x4ff29c)g_esp=esp;eax=f_989330(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x284c1f0u;
M32(0x3f34774u,0)=0x378d7bcu;
CP(0x4ff2b0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4ff2b9:;
ecx=(esp+40);
CP(0x4ff2c2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x4ff2d1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4ff2d1);
}
u32 f_4ff2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};
L4ff2e0:;
g_esp=esp;eax=f_9a6300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff2f0:;
SG(ebx);g_esp=esp;eax=f_9a69c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff300:;
SG(ebx);g_esp=esp;eax=f_9a69c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff310:;
SG(ebx);g_esp=esp;eax=f_9a6790(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff320:;
SG(ebx);g_esp=esp;eax=f_9a6790(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff330:;
g_esp=esp;eax=f_9a9f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4ff340:;
eax=0;
L4ff342:;
ecx=(eax+1);
M32(eax*4+0x41b55f8u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4ff342;}
L4ff353:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ff360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L4ff360:;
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
esp-=4;M32(esp,0)=0x2709e79u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x4ff3ae)g_esp=esp;eax=f_9aaa10(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x4ff3b5)g_esp=esp;eax=f_9077d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378e0a4u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x3f347a8u;
SG(ebx);CP(0x4ff3dd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x3f347d8u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x3f347a8u,0)=0x378e100u;
SG(ebx);CP(0x4ff3fb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4ff4b6;}
L4ff406:;
M32(eax,0)=0x378e0b4u;
M32(eax,8)=0x9aa210u;
M32(eax,12)=0x0u;
M32(eax,16)=0x9aa350u;
M32(eax,20)=0x0u;
M32(0x3f347dcu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x4ff436)g_esp=esp;eax=f_9aaa10(0,edx);esp+=4;edx=RG(edx);
M32(0x3f347e0u,0)=eax;
eax=M32(0x3f347a8u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ff457;}
L4ff44a:;
ecx=M32(0x3f347dcu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L4ff45c;
L4ff457:;
ecx=0x3f347a8u;
L4ff45c:;
{u32 t=eax;CP(0x4ff45e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ff469;}
L4ff462:;
{u32 t=(0x3f347c8u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L4ff469:;
eax=M32(0x3f347a8u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ff485;}
L4ff478:;
ecx=M32(0x3f347dcu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L4ff48a;
L4ff485:;
ecx=0x3f347a8u;
L4ff48a:;
{u32 t=eax;CP(0x4ff48c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4ff497;}
L4ff490:;
{u32 t=(0x3f347c8u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L4ff497:;
esp-=4;M32(esp,0)=0x284c390u;
CP(0x4ff4a1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4ff4b6:;
ecx=(ebp-0x20u);
CP(0x4ff4be)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x4ff4cc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x4ff4cc);
}
u32 f_4ff4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff4d0:;
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378e070u;
ecx=0x3f347e4u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
SG(ebx);CP(0x4ff4ff)g_esp=esp;eax=f_9aacd0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c3b0u;
CP(0x4ff509)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff510:;
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378e080u;
ecx=0x3f34818u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
SG(ebx);CP(0x4ff53f)g_esp=esp;eax=f_9aacd0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c3d0u;
CP(0x4ff549)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff550:;
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x378e054u;
ecx=0x3f3484cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
SG(ebx);CP(0x4ff582)g_esp=esp;eax=f_9aacd0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x284c3f0u;
CP(0x4ff58c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff590:;
g_esp=esp;eax=f_9aa6e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff5a0:;
SG(ebx);g_esp=esp;eax=f_9aaa10(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff5b0:;
SG(ebx);g_esp=esp;eax=f_9aaa10(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ff5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4ff5c0:;
eax=0;
L4ff5c2:;
ecx=(eax+1);
M32(eax*4+0x41b5650u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4ff5c2;}
L4ff5d3:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ff5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ff5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f34880u;
SG(ebx);CP(0x4ff7dd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4ff7f9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284c4b0u;
CP(0x4ff803)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ff820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff820:;
eax=M32(0x41e4980u,0);
M32(0x3cf8b7cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8b78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ff840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ff840:;
eax=M32(0x41e4980u,0);
M32(0x3cf8b84u,0)=eax;
M32(0x41e4980u,0)=0x3cf8b80u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ff860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ff860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f3488cu;
SG(ebx);CP(0x4ffa5d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x4ffa79)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x284c4c0u;
CP(0x4ffa83)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L4ffaa0:;
eax=0;
L4ffaa2:;
ecx=(eax+1);
M32(eax*4+0x41b56a8u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L4ffaa2;}
L4ffab3:;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x284c4d0u;
M32(0x3cf8b90u,0)=eax;
M32(0x3cf8b94u,0)=ecx;
CP(0x4ffaf8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffb10:;
eax=M32(0x41e4980u,0);
M32(0x3cf8bacu,0)=eax;
M32(0x41e4980u,0)=0x3cf8ba8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ffb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4ffb4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cf8bc0u,0)=0x14u;
M32(0x3cf8bc4u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x284c510u;
M32(0x3cf8bb0u,0)=eax;
CP(0x4ffb89)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ffba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4ffbbf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cf8bd8u,0)=0x19u;
M32(0x3cf8bdcu,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284c550u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cf8bc8u,0)=eax;
CP(0x4ffc06)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ffc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x4ffc3f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cf8bf0u,0)=0x1fu;
M32(0x3cf8bf4u,0)=0x1fu;
esp-=4;M32(esp,0)=0x284c590u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cf8be0u,0)=edx;
CP(0x4ffc9b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L4ffcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x4ffcdf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cf8c08u,0)=0x24u;
M32(0x3cf8c0cu,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x284c5d0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cf8bf8u,0)=eax;
CP(0x4ffd24)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffd40:;
SG(ebx);g_esp=esp;eax=f_957e80(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ffd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffd50:;
SG(ebx);g_esp=esp;eax=f_957e80(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ffd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffd60:;
g_esp=esp;eax=f_9b4cd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_4ffd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x284c620u;
CP(0x4ffd92)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37718acu,0);
M32(0x3cf8c28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37718b0u,0));
esp-=4;M32(esp,0)=0x284c660u;
M8(0x3cf8c2cu,0)=(u8)eax;
CP(0x4ffde6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffe00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x284c6a0u;
CP(0x4ffe22)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37718acu,0);
M32(0x3cf8c58u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37718b0u,0));
esp-=4;M32(esp,0)=0x284c6e0u;
M8(0x3cf8c5cu,0)=(u8)eax;
CP(0x4ffe76)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4ffe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffe90:;
eax=M32(0x41e4980u,0);
M32(0x3cf8c7cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8c78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffeb0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8c8cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8c88u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffed0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8c9cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8c98u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffef0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cacu,0)=eax;
M32(0x41e4980u,0)=0x3cf8ca8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fff10:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cbcu,0)=eax;
M32(0x41e4980u,0)=0x3cf8cb8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fff30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fff30:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cccu,0)=eax;
M32(0x41e4980u,0)=0x3cf8cc8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fff50:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cdcu,0)=eax;
M32(0x41e4980u,0)=0x3cf8cd8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fff70:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cecu,0)=eax;
M32(0x41e4980u,0)=0x3cf8ce8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fff90:;
eax=M32(0x41e4980u,0);
M32(0x3cf8cfcu,0)=eax;
M32(0x41e4980u,0)=0x3cf8cf8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fffb0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8d0cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8d08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4fffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4fffd0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8d14u,0)=eax;
M32(0x41e4980u,0)=0x3cf8d10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_4ffff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4ffff0:;
eax=M32(0x41e4980u,0);
M32(0x3cf8d1cu,0)=eax;
M32(0x41e4980u,0)=0x3cf8d18u;
esp+=4;g_esp=esp;return eax;
}
