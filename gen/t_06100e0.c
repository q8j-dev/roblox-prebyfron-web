#include "web.h"
u32 f_6f8200(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_736220(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7effd0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_8504a0(u32,u32);
u32 f_860290(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_8aca20(u32,u32);
u32 f_8af840(u32,u32);
u32 f_914830(u32,u32);
u32 f_9e6390(u32,u32);
u32 f_a31490(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_f14750(u32,u32);
u32 f_f281b0(u32,u32);
u32 f_f281c0(u32,u32);
u32 f_f281d0(u32,u32);
u32 f_f5f090(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_120ba00(u32,u32);
u32 f_12b7e50(u32,u32);
u32 f_12c5e80(u32,u32);
u32 f_12c7410(u32,u32);
u32 f_12d99b0(u32,u32);
u32 f_143d490(u32,u32);
u32 f_149bd40(u32,u32);
u32 f_149c0f0(u32,u32);
u32 f_149c320(u32,u32);
u32 f_149c550(u32,u32);
u32 f_149dc40(u32,u32);
u32 f_149eb50(u32,u32);
u32 f_149ef10(u32,u32);
u32 f_149f150(u32,u32);
u32 f_149f6a0(u32,u32);
u32 f_149f8a0(u32,u32);
u32 f_149faf0(u32,u32);
u32 f_149fd30(u32,u32);
u32 f_149ff70(u32,u32);
u32 f_14a01d0(u32,u32);
u32 f_14a9cb0(u32,u32);
u32 f_14aa020(u32,u32);
u32 f_14aa5b0(u32,u32);
u32 f_14aa810(u32,u32);
u32 f_14ac350(u32,u32);
u32 f_14ac840(u32,u32);
u32 f_14acb00(u32,u32);
u32 f_14ae560(u32,u32);
u32 f_14b16b0(u32,u32);
u32 f_14b3910(u32,u32);
u32 f_14b39b0(u32,u32);
u32 f_14b45c0(u32,u32);
u32 f_14b5ca0(u32,u32);
u32 f_14b93e0(u32,u32);
u32 f_14b9710(u32,u32);
u32 f_14b9910(u32,u32);
u32 f_14b9c40(u32,u32);
u32 f_14b9fc0(u32,u32);
u32 f_14bb810(u32,u32);
u32 f_14bb8b0(u32,u32);
u32 f_14bde90(u32,u32);
u32 f_14bdfd0(u32,u32);
u32 f_14be130(u32,u32);
u32 f_14be250(u32,u32);
u32 f_14be3b0(u32,u32);
u32 f_14be8c0(u32,u32);
u32 f_14c78c0(u32,u32);
u32 f_14c7b00(u32,u32);
u32 f_1511a50(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189c9d0(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d730(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5e270(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_6100e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6100e0:;
ecx=M32(0x3d17a50u,0);
M32(0x40e0940u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x3879f48u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610110:;
eax=M32(0x41e4980u,0);
M32(0x3d0c5f0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c5ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610130:;
eax=M32(0x41e4980u,0);
M32(0x3d0c5f8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c5f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610150:;
eax=M32(0x41e4980u,0);
M32(0x3d0c600u,0)=eax;
M32(0x41e4980u,0)=0x3d0c5fcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610170:;
eax=M32(0x41e4980u,0);
M32(0x3d0c608u,0)=eax;
M32(0x41e4980u,0)=0x3d0c604u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610190:;
eax=M32(0x41e4980u,0);
M32(0x3d0c610u,0)=eax;
M32(0x41e4980u,0)=0x3d0c60cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6101b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6101b0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c618u,0)=eax;
M32(0x41e4980u,0)=0x3d0c614u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6101d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6101d0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c620u,0)=eax;
M32(0x41e4980u,0)=0x3d0c61cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6101f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6101f0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c628u,0)=eax;
M32(0x41e4980u,0)=0x3d0c624u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610210:;
eax=M32(0x41e4980u,0);
M32(0x3d0c630u,0)=eax;
M32(0x41e4980u,0)=0x3d0c62cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610230:;
eax=M32(0x41e4980u,0);
M32(0x3d0c638u,0)=eax;
M32(0x41e4980u,0)=0x3d0c634u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610250:;
eax=M32(0x41e4980u,0);
M32(0x3d0c640u,0)=eax;
M32(0x41e4980u,0)=0x3d0c63cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610270:;
eax=M32(0x41e4980u,0);
M32(0x3d0c650u,0)=eax;
M32(0x41e4980u,0)=0x3d0c64cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610290:;
eax=M32(0x41e4980u,0);
M32(0x3d0c660u,0)=eax;
M32(0x41e4980u,0)=0x3d0c65cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6102b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6102b0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c670u,0)=eax;
M32(0x41e4980u,0)=0x3d0c66cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6102d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6102d0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c680u,0)=eax;
M32(0x41e4980u,0)=0x3d0c67cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6102f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6102f0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c690u,0)=eax;
M32(0x41e4980u,0)=0x3d0c68cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610310:;
eax=M32(0x41e4980u,0);
M32(0x3d0c698u,0)=eax;
M32(0x41e4980u,0)=0x3d0c694u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610330:;
eax=M32(0x41e4980u,0);
M32(0x3d0c6a0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c69cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_610350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610350:;
eax=M32(0x41e4980u,0);
M32(0x3d0c6acu,0)=eax;
M32(0x41e4980u,0)=0x3d0c6a8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610370:;
eax=M32(0x41e4980u,0);
M32(0x3d0c6b4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c6b0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L610390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6103af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387a290u,0);
M32(0x3d0c6c8u,0)=0x18u;
M32(0x3d0c6ccu,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886120u;
x0=v_q(M64(0x387a2a0u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(0x3d0c6b8u,0)=eax;
CP(0x6103ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610410:;
eax=M32(0x41e4980u,0);
M32(0x3d0c6d4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c6d0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x387a2c0u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x387a2c8u,0));
esp-=4;M32(esp,0)=0x2886160u;
M64(0x3d0c6d8u,0)=v_lo64(x0);
M16(0x3d0c6e0u,0)=(u16)eax;
CP(0x61046e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610490:;
eax=M32(0x41e4980u,0);
M32(0x3d0c6f4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c6f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6104b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6104b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x6104cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387a1e4u,0);
ecx=eax;
M32(0x3d0c708u,0)=0x32u;
M32(0x3d0c70cu,0)=0x3fu;
esp-=4;M32(esp,0)=0x28861a0u;
MV(ecx,0)=x0;
x0=MV(0x387a1f4u,0);
MV(ecx,16)=x0;
x0=MV(0x387a204u,0);
MV(ecx,32)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x387a214u,0));
M16(ecx,48)=(u16)eax;
M8(ecx,50)=0x0u;
M32(0x3d0c6f8u,0)=ecx;
CP(0x610523)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610540:;
eax=M32(0x41e4980u,0);
M32(0x3d0c714u,0)=eax;
M32(0x41e4980u,0)=0x3d0c710u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610560:;
eax=M32(0x41e4980u,0);
M32(0x3d0c71cu,0)=eax;
M32(0x41e4980u,0)=0x3d0c718u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610580:;
eax=M32(0x41e4980u,0);
M32(0x3d0c724u,0)=eax;
M32(0x41e4980u,0)=0x3d0c720u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6105a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6105a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c72cu,0)=eax;
M32(0x41e4980u,0)=0x3d0c728u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6105c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6105c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c73cu,0)=eax;
M32(0x41e4980u,0)=0x3d0c738u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6105e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6105e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x610601)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x610623)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387a140u,0);
edx=eax;
M32(ebp-0x20u,0)=0x1fu;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x1491b00u;
MV(edx,0)=x0;
x0=v_q(M64(0x387a150u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x387a158u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x387a15cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x387a15eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x610690)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6106a5;}
L610698:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6106a5)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6106a5:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6106c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6106c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c74cu,0)=eax;
M32(0x41e4980u,0)=0x3d0c748u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6106e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6106e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x610701)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x610723)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387a1acu,0);
M32(ebp-0x20u,0)=0x15u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x387a1bcu,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x387a1c0u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x10u,0)=0x1491b30u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x610778)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L61078d;}
L610780:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x61078d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L61078d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6107a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6107a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c754u,0)=eax;
M32(0x41e4980u,0)=0x3d0c750u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6107c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6107c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c764u,0)=eax;
M32(0x41e4980u,0)=0x3d0c760u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6107e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6107e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c774u,0)=eax;
M32(0x41e4980u,0)=0x3d0c770u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610800:;
eax=M32(0x41e4980u,0);
M32(0x3d0c784u,0)=eax;
M32(0x41e4980u,0)=0x3d0c780u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610820:;
eax=M32(0x41e4980u,0);
M32(0x3d0c794u,0)=eax;
M32(0x41e4980u,0)=0x3d0c790u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610840:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7a4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c7a0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610860:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7b4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c7b0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610880:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7c4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c7c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6108a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6108a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28861e0u;
CP(0x6108c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6108e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6108e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7e4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c7e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610900:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7f4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c7f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L610920:;
eax=M32(0x41e4980u,0);
M32(0x3d0c7fcu,0)=eax;
M32(0x41e4980u,0)=0x3d0c7f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_610940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1493250u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M64(eax,0)=v_lo64(x0);
ecx=0x40e0978u;
M32(eax,8)=0x0u;
eax=esp;
esp=esp-0xcu;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=0x37aa058u;
SG(ebx);CP(0x610990)g_esp=esp;eax=f_149dc40(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886220u;
CP(0x61099a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6109b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6109b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1493310u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
M64(eax,0)=v_lo64(x0);
ecx=0x40e09d0u;
M32(eax,8)=0x0u;
eax=esp;
esp=esp-0xcu;
M32(eax,0)=0x0u;
esp-=4;M32(esp,0)=0x3879fb4u;
SG(ebx);CP(0x610a00)g_esp=esp;eax=f_149dc40(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886230u;
CP(0x610a0a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610a20:;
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
esp-=4;M32(esp,0)=0x27a049du;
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
esp-=4;M32(esp,0)=0x3879f60u;
M32(eax,8)=0x0u;
CP(0x610a7b)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0a28u;
SG(ebx);CP(0x610a86)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0a28u,0)=0x387bd00u;
M32(0x40e0a60u,0)=0x1495670u;
M32(0x40e0a64u,0)=0x0u;
M32(0x40e0a68u,0)=0x0u;
M32(0x40e0a6cu,0)=0x0u;
M32(0x40e0a70u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x610ad5)g_esp=esp;eax=f_14a01d0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886240u;
CP(0x610adf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610b00:;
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
esp-=4;M32(esp,0)=0x27a04d3u;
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
esp-=4;M32(esp,0)=0x3879f98u;
M32(eax,8)=0x0u;
CP(0x610b5b)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0a78u;
SG(ebx);CP(0x610b66)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0a78u,0)=0x387bd18u;
M32(0x40e0ab0u,0)=0x14968d0u;
M32(0x40e0ab4u,0)=0x0u;
M32(0x40e0ab8u,0)=0x0u;
M32(0x40e0abcu,0)=0x0u;
esp-=4;M32(esp,0)=0x3879fd0u;
esp-=4;M32(esp,0)=ecx;
ecx=0x40e0a78u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x610bb3)g_esp=esp;eax=f_149ff70(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886250u;
CP(0x610bbd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610be0:;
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
esp-=4;M32(esp,0)=0x27a0503u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x1u;
eax=esp;
M32(ebp-0x18u,0)=0x40e0a28u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387a4b8u;
M32(eax,8)=0x0u;
CP(0x610c3b)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0ac0u;
SG(ebx);CP(0x610c46)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0ac0u,0)=0x387bd18u;
M32(0x40e0af8u,0)=0x1494bf0u;
M32(0x40e0afcu,0)=0x0u;
M32(0x40e0b00u,0)=0x0u;
M32(0x40e0b04u,0)=0x0u;
esp-=4;M32(esp,0)=0x3879f84u;
esp-=4;M32(esp,0)=ecx;
ecx=0x40e0ac0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x610c93)g_esp=esp;eax=f_149ff70(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886260u;
CP(0x610c9d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L610cc0:;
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
esp-=4;M32(esp,0)=0x27a055eu;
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
esp-=4;M32(esp,0)=0x387a4a4u;
M32(eax,8)=0x0u;
CP(0x610d27)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0b08u;
SG(ebx);CP(0x610d32)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0b08u,0)=0x387bd0cu;
M32(0x40e0b40u,0)=0x14991d0u;
M32(0x40e0b44u,0)=0x0u;
M32(0x40e0b48u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x610d6a)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0b28u;
CP(0x610d77)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e0b48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L610db1;}
L610d81:;
SG(ebx);CP(0x610d86)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
CP(0x610da0)g_esp=esp;eax=f_8af840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L610dd8;
L610db1:;
SG(ebx);CP(0x610db6)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L610dd8:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x610de0)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L610df0;}
L610deb:;
SG(ebx);CP(0x610df0)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L610df0:;
esp-=4;M32(esp,0)=0x376f024u;
ecx=eax;
SG(ebx);CP(0x610dfc)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0b28u;
CP(0x610e0b)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L610e3b;}
L610e12:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L610e3b;}
L610e29:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x610e35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L610e3b:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L610e5d;}
L610e46:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L610e5d;}
L610e51:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x610e5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L610e5d:;
esp-=4;M32(esp,0)=0x2886270u;
CP(0x610e67)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_610e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610e80:;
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
esp-=4;M32(esp,0)=0x27a0593u;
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
esp-=4;M32(esp,0)=0x387a464u;
M32(eax,8)=0x0u;
CP(0x610edb)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0b50u;
SG(ebx);CP(0x610ee6)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0b50u,0)=0x387bcc0u;
M32(0x40e0b88u,0)=0x1499610u;
M32(0x40e0b8cu,0)=0x0u;
M32(0x40e0b90u,0)=0x0u;
M32(0x40e0b94u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x610f2b)g_esp=esp;eax=f_149fd30(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28862e0u;
CP(0x610f35)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_610f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L610f50:;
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
esp-=4;M32(esp,0)=0x27a05c3u;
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
esp-=4;M32(esp,0)=0x387a48cu;
M32(eax,8)=0x0u;
CP(0x610fab)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0b98u;
SG(ebx);CP(0x610fb6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0b98u,0)=0x387bcb0u;
M32(0x40e0bd8u,0)=0x1492990u;
M32(0x40e0bdcu,0)=0x0u;
M32(0x40e0be0u,0)=0x0u;
M32(0x40e0be4u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x610ffb)g_esp=esp;eax=f_149faf0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886370u;
CP(0x611005)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L611020:;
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
esp-=4;M32(esp,0)=0x27a05f3u;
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
esp-=4;M32(esp,0)=0x387a424u;
M32(eax,8)=0x0u;
CP(0x61107b)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0be8u;
SG(ebx);CP(0x611086)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0be8u,0)=0x387bcf0u;
M32(0x40e0c28u,0)=0x1492c50u;
M32(0x40e0c2cu,0)=0x0u;
M32(0x40e0c30u,0)=0x0u;
M32(0x40e0c34u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6110cb)g_esp=esp;eax=f_149f8a0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28863f0u;
CP(0x6110d5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6110f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6110f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x10u,0)=0x0u;
eax=esp;
M32(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c9adcu;
esp-=4;M32(esp,0)=0x377233cu;
esp-=4;M32(esp,0)=0x377ef44u;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x61112e)g_esp=esp;eax=f_149f6a0(0,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886400u;
M32(0x40e0c38u,0)=0x387bcccu;
M32(0x40e0c74u,0)=0x0u;
M32(0x40e0c78u,0)=0x1u;
CP(0x611156)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L611160:;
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
esp-=4;M32(esp,0)=0x27a060fu;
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
esp-=4;M32(esp,0)=0x387a440u;
M32(eax,8)=0x0u;
CP(0x6111bb)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0cb0u;
SG(ebx);CP(0x6111c6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0cb0u,0)=0x387bca0u;
M32(0x40e0cf0u,0)=0x6fa840u;
M32(0x40e0cf4u,0)=0x0u;
SG(ebx);CP(0x6111f0)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0cd0u;
CP(0x6111fd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886420u;
CP(0x611207)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L611220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x10u,0)=0x0u;
eax=esp;
M32(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387a438u;
esp-=4;M32(esp,0)=0x385f978u;
esp-=4;M32(esp,0)=0x387a3f4u;
esp-=4;M32(esp,0)=0x387a3ecu;
esp-=4;M32(esp,0)=0x387a408u;
esp-=4;M32(esp,0)=0x387a400u;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x61126d)g_esp=esp;eax=f_149f150(0,edx);esp+=52;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886450u;
M32(0x40e0cf8u,0)=0x387bc7cu;
M32(0x40e0d34u,0)=0x0u;
M32(0x40e0d38u,0)=0x0u;
CP(0x611295)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6112a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6112a0:;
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
CP(0x6112cd)g_esp=esp;eax=f_149bd40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,44)=esi;
SG(ebx);CP(0x6112ee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L61134b;}
L6112f5:;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x387a3a8u;
M32(eax,0)=0x387b928u;
ecx=0x40e0944u;
M32(eax,8)=0x1226e70u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14974c0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x61132e)g_esp=esp;eax=f_9e6390(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886470u;
M32(0x40e0944u,0)=0x387bbb8u;
CP(0x611342)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L61134b:;
ecx=(esp+44);
CP(0x611354)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x611363)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x611363);
}
u32 f_611370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L611370:;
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
CP(0x61139d)g_esp=esp;eax=f_149bd40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x6113bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611419;}
L6113c3:;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x387a394u;
M32(eax,0)=0x387b928u;
ecx=0x40e0c7cu;
M32(eax,8)=0x9c6640u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14974f0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6113fc)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886490u;
M32(0x40e0c7cu,0)=0x387bbb8u;
CP(0x611410)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L611419:;
ecx=(esp+40);
CP(0x611422)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x611431)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x611431);
}
u32 f_611440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L611440:;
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
esp-=4;M32(esp,0)=0x27a066eu;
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
esp-=4;M32(esp,0)=0x387a3d4u;
M32(eax,8)=0x0u;
CP(0x6114a7)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d78u;
SG(ebx);CP(0x6114b2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0d78u,0)=0x387bc24u;
M32(0x40e0db8u,0)=0x1497520u;
M32(0x40e0dbcu,0)=0x0u;
M32(0x40e0dc0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6114ea)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d98u;
CP(0x6114f7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e0dc0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611537;}
L611501:;
eax=M32(esi,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611523;}
L611514:;
ecx=M32(ecx,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x611520)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L611523:;
eax=M32(esi,4);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L61155e;
L611537:;
SG(ebx);CP(0x61153c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L61155e:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x611566)g_esp=esp;eax=f_8aca20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L611576;}
L611571:;
SG(ebx);CP(0x611576)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L611576:;
esp-=4;M32(esp,0)=0x3772624u;
ecx=eax;
SG(ebx);CP(0x611582)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d98u;
CP(0x611591)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6115c1;}
L611598:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6115c1;}
L6115af:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6115bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6115c1:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6115e3;}
L6115cc:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6115e3;}
L6115d7:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6115e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6115e3:;
esp-=4;M32(esp,0)=0x28864b0u;
CP(0x6115ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_611610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L611610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a06a2u;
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
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387a3b8u;
M32(eax,8)=0x0u;
CP(0x611658)g_esp=esp;eax=f_f5f090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d3cu;
SG(ebx);CP(0x611663)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e0d74u,0)=0xa4u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0d3cu,0)=0x387bc00u;
SG(ebx);CP(0x611683)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d5cu;
CP(0x611690)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L61169e;}
L611699:;
SG(ebx);CP(0x61169e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L61169e:;
esp-=4;M32(esp,0)=0x3772624u;
ecx=eax;
SG(ebx);CP(0x6116aa)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x6116b1)g_esp=esp;eax=f_8aca20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x6116c3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x6116e2)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0d5cu;
CP(0x6116ed)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611735;}
L6116f4:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x6116fd)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);SG(edi);CP(0x611720)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L611735:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x61174b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2886530u;
M32(0x40e0d3cu,0)=0x387bc00u;
CP(0x61175f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L611780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x10u,0)=0x0u;
eax=esp;
M32(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387a36cu;
esp-=4;M32(esp,0)=0x387a35cu;
esp-=4;M32(esp,0)=0x387a38cu;
esp-=4;M32(esp,0)=0x387a37cu;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);SG(edi);CP(0x6117c3)g_esp=esp;eax=f_149ef10(0,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886550u;
M32(0x40e0dc8u,0)=0x387bc58u;
M32(0x40e0e04u,0)=0x0u;
M32(0x40e0e08u,0)=0x0u;
CP(0x6117eb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L611800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x10u,0)=0x0u;
eax=esp;
M32(ebp-0xcu,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387a408u;
esp-=4;M32(esp,0)=0x387a338u;
esp-=4;M32(esp,0)=0x387a400u;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x61183e)g_esp=esp;eax=f_149eb50(0,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886570u;
M32(0x40e0e40u,0)=0x387bc34u;
M32(0x40e0e7cu,0)=0x0u;
M32(0x40e0e80u,0)=0x0u;
CP(0x611866)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611870:;
g_esp=esp;eax=f_149bd40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_611880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611880:;
SG(ebx);g_esp=esp;eax=f_149c550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_611890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611890:;
SG(ebx);g_esp=esp;eax=f_149c550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6118a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6118a0:;
SG(ebx);g_esp=esp;eax=f_149c0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6118b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6118b0:;
SG(ebx);g_esp=esp;eax=f_149c0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6118c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6118c0:;
SG(ebx);g_esp=esp;eax=f_149c320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6118d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6118d0:;
SG(ebx);g_esp=esp;eax=f_149c320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6118e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6118e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6118ff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0c814u,0)=0x14u;
M32(0x3d0c818u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x2886670u;
M32(0x3d0c804u,0)=eax;
CP(0x611939)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L611950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61196f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0c82cu,0)=0x19u;
M32(0x3d0c830u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28866b0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0c81cu,0)=eax;
CP(0x6119b6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6119d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6119d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6119ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0c844u,0)=0x1fu;
M32(0x3d0c848u,0)=0x1fu;
esp-=4;M32(esp,0)=0x28866f0u;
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
M32(0x3d0c834u,0)=edx;
CP(0x611a4b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L611a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x611a8f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0c85cu,0)=0x24u;
M32(0x3d0c860u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886730u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0c84cu,0)=eax;
CP(0x611ad4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L611af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x611b11)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x611b33)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387bf8cu,0);
edx=eax;
M32(ebp-0x20u,0)=0x27u;
M32(ebp-0x1cu,0)=0x2fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(edx,0)=x0;
x0=MV(0x387bf9cu,0);
MV(edx,16)=x0;
ecx=M32(0x387bfacu,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x387bfb0u,0));
M16(edx,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x387bfb2u,0));
M8(edx,38)=(u8)eax;
M8(edx,39)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x611b9e)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L611bb3;}
L611ba6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x611bb3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L611bb3:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611bd0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c870u,0)=eax;
M32(0x41e4980u,0)=0x3d0c86cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_611bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L611bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x611c11)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x611c33)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387bfd0u,0);
edx=eax;
M32(ebp-0x20u,0)=0x1du;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x14a8c20u;
MV(edx,0)=x0;
x0=v_q(M64(0x387bfe0u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x387bfe8u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x387bfecu,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x611c96)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L611cab;}
L611c9e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x611cab)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L611cab:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_611cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611cc0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c880u,0)=eax;
M32(0x41e4980u,0)=0x3d0c87cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_611ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611ce0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c890u,0)=eax;
M32(0x41e4980u,0)=0x3d0c88cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_611d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611d00:;
eax=M32(0x41e4980u,0);
M32(0x3d0c898u,0)=eax;
M32(0x41e4980u,0)=0x3d0c894u;
esp+=4;g_esp=esp;return eax;
}
u32 f_611d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611d20:;
eax=M32(0x41e4980u,0);
M32(0x3d0c8a8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c8a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_611d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611d40:;
eax=M32(0x41e4980u,0);
M32(0x3d0c8b8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c8b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_611d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611d60:;
eax=M32(0x41e4980u,0);
M32(0x3d0c8c4u,0)=eax;
M32(0x41e4980u,0)=0x3d0c8c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_611d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L611d80:;
eax=M32(0x41e4980u,0);
M32(0x3d0c8d0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c8ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_611da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L611da0:;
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
esp-=4;M32(esp,0)=0x27a253eu;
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
esp-=4;M32(esp,0)=0x387c378u;
M32(eax,8)=0x0u;
CP(0x611e07)g_esp=esp;eax=f_f14750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e0eb8u;
SG(ebx);CP(0x611e12)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e0eb8u,0)=0x387c4ecu;
M32(0x40e0ef0u,0)=0x14a9450u;
M32(0x40e0ef4u,0)=0x0u;
M32(0x40e0ef8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x611e4a)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0ed8u;
CP(0x611e57)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e0ef8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611e91;}
L611e61:;
SG(ebx);CP(0x611e66)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
CP(0x611e80)g_esp=esp;eax=f_8af840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L611eb8;
L611e91:;
SG(ebx);CP(0x611e96)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L611eb8:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x611ec0)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L611ed0;}
L611ecb:;
SG(ebx);CP(0x611ed0)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L611ed0:;
esp-=4;M32(esp,0)=0x376f024u;
ecx=eax;
SG(ebx);CP(0x611edc)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e0ed8u;
CP(0x611eeb)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L611f1b;}
L611ef2:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611f1b;}
L611f09:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x611f15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L611f1b:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L611f3d;}
L611f26:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L611f3d;}
L611f31:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x611f3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L611f3d:;
esp-=4;M32(esp,0)=0x2886770u;
CP(0x611f47)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_611f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L611f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a255fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x611f99)g_esp=esp;eax=f_f14750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x387c3c8u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40e0e0cu;
CP(0x611fc5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40e0e0cu,0)=0x377405cu;
SG(ebx);CP(0x611fdd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L61209b;}
L611fea:;
M32(ecx,0)=0x387c47cu;
M32(ecx,4)=0x40e0e0cu;
M32(ecx,8)=0x68u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40e0e3cu,0);
M32(0x40e0e3cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L61202a;}
L61201c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x612024)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40e0e3cu,0);
L61202a:;
eax=M32(0x40e0e0cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L612040;}
L612039:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L612045;
L612040:;
ecx=0x40e0e0cu;
L612045:;
{u32 t=eax;CP(0x612047)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L612052;}
L61204b:;
{u32 t=(0x40e0e2cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L612052:;
eax=M32(0x40e0e0cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L61206e;}
L612061:;
ecx=M32(0x40e0e3cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L612073;
L61206e:;
ecx=0x40e0e0cu;
L612073:;
{u32 t=eax;CP(0x612075)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L612080;}
L612079:;
{u32 t=(0x40e0e2cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L612080:;
esp-=4;M32(esp,0)=0x28867e0u;
CP(0x61208a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L61209b:;
ecx=(ebp-0x1cu);
CP(0x6120a3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6120b1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6120b1);
}
u32 f_6120c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6120c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40e0e84u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14a99e0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12e23d0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x12u;
esp-=4;M32(esp,0)=0x387c3a4u;
CP(0x612103)g_esp=esp;eax=f_14aa810(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886800u;
CP(0x61210d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40e0f00u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14a9a00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12e23e0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x12u;
esp-=4;M32(esp,0)=0x387c2c0u;
CP(0x612163)g_esp=esp;eax=f_14aa810(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886820u;
CP(0x61216d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612180:;
esp=esp-0x14u;
ecx=0x40e0f68u;
eax=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x3803234u;
esp-=4;M32(esp,0)=0x6cu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
SG(ebx);CP(0x6121b1)g_esp=esp;eax=f_14aa020(ecx,0);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886840u;
CP(0x6121bb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6121c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6121c0:;
esp=esp-0x14u;
ecx=0x40e0fe0u;
eax=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x387c348u;
esp-=4;M32(esp,0)=0x74u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
SG(ebx);CP(0x6121f1)g_esp=esp;eax=f_14aa020(ecx,0);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886860u;
CP(0x6121fb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612200:;
g_esp=esp;eax=f_14a9cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_612210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612210:;
SG(ebx);g_esp=esp;eax=f_14aa5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_612220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612220:;
SG(ebx);g_esp=esp;eax=f_14aa5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_612230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L612230:;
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
CP(0x61225d)g_esp=esp;eax=f_14ac350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x61227c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6122d2;}
L612283:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x387c74cu;
M32(eax,0)=0x387c948u;
ecx=0x40e0f34u;
M32(eax,8)=0x14ab730u;
M32(eax,12)=0x0u;
M32(eax,16)=0x387c74cu;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6122b5)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886920u;
M32(0x40e0f34u,0)=0x387c800u;
CP(0x6122c9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6122d2:;
ecx=(esp+40);
CP(0x6122db)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6122ea)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6122ea);
}
u32 f_6122f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6122f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40e0facu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14ab790u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14aae90u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x387c740u;
CP(0x612333)g_esp=esp;eax=f_14acb00(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886940u;
CP(0x61233d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40e1024u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14ab7d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14aaeb0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x387c760u;
CP(0x612393)g_esp=esp;eax=f_14acb00(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886960u;
CP(0x61239d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6123b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6123b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x4u;
CP(0x6123dd)g_esp=esp;eax=f_14ac350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x10u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6123fc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L61244b;}
L612403:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x387c758u;
M32(eax,0)=0x387c8f4u;
ecx=0x40e1058u;
M32(eax,8)=0x14ab5f0u;
M32(eax,12)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x61242e)g_esp=esp;eax=f_a31490(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886980u;
M32(0x40e1058u,0)=0x387c770u;
CP(0x612442)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L61244b:;
ecx=(esp+40);
CP(0x612454)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x612463)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x612463);
}
u32 f_612470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L612470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0xcu;
CP(0x61249d)g_esp=esp;eax=f_14ac350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x6124bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L612519;}
L6124c3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x386ebbcu;
M32(eax,0)=0x387c92cu;
ecx=0x40e108cu;
M32(eax,8)=0x14ab630u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14ab610u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6124fc)g_esp=esp;eax=f_a31490(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28869a0u;
M32(0x40e108cu,0)=0x387c770u;
CP(0x612510)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L612519:;
ecx=(esp+40);
CP(0x612522)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x612531)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x612531);
}
u32 f_612540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L612540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x15u;
M8(esp,16)=0x1u;
CP(0x61256d)g_esp=esp;eax=f_14ac350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x61258c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6125e2;}
L612593:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x386ee34u;
M32(eax,0)=0x387c8d8u;
ecx=0x40e10c0u;
M32(eax,8)=0x14aaed0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x386ee34u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6125c5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28869c0u;
M32(0x40e10c0u,0)=0x387c7b8u;
CP(0x6125d9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6125e2:;
ecx=(esp+40);
CP(0x6125eb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6125fa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6125fa);
}
u32 f_612600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L612600:;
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
esp-=4;M32(esp,0)=0x27a277fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x0u;
eax=esp;
M8(ebp-0x1cu,0)=0x1u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x1u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x386ee40u;
M32(eax,8)=0x0u;
CP(0x61265b)g_esp=esp;eax=f_143d490(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1128u;
SG(ebx);CP(0x612666)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1128u,0)=0x387c964u;
M32(0x40e1168u,0)=0x14ab5c0u;
M32(0x40e116cu,0)=0x0u;
SG(ebx);CP(0x612690)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1148u;
CP(0x61269d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28869e0u;
CP(0x6126a7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6126c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6126c0:;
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
esp-=4;M32(esp,0)=0x27a27b3u;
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
esp-=4;M32(esp,0)=0x387c6fcu;
M32(eax,8)=0x0u;
CP(0x61271b)g_esp=esp;eax=f_143d490(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1170u;
SG(ebx);CP(0x612726)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1170u,0)=0x387c984u;
M32(0x40e11b0u,0)=0x14ab810u;
M32(0x40e11b4u,0)=0x0u;
M32(0x40e11b8u,0)=0x0u;
M32(0x40e11bcu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
CP(0x61276b)g_esp=esp;eax=f_14ac840(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886a10u;
CP(0x612775)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L612790:;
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
esp-=4;M32(esp,0)=0x27a27cfu;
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
esp-=4;M32(esp,0)=0x387c6e8u;
M32(eax,8)=0x0u;
CP(0x6127eb)g_esp=esp;eax=f_143d490(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e11c0u;
SG(ebx);CP(0x6127f6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e11c0u,0)=0x387c974u;
M32(0x40e1200u,0)=0x14aba50u;
M32(0x40e1204u,0)=0x0u;
SG(ebx);CP(0x612820)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e11e0u;
CP(0x61282d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886aa0u;
CP(0x612837)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612850:;
g_esp=esp;eax=f_14ac350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_612860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L612860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61287f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0c8ecu,0)=0x14u;
M32(0x3d0c8f0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x2886b50u;
M32(0x3d0c8dcu,0)=eax;
CP(0x6128b9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6128d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6128d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6128ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0c904u,0)=0x19u;
M32(0x3d0c908u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886b90u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0c8f4u,0)=eax;
CP(0x612936)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L612950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61296f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0c91cu,0)=0x1fu;
M32(0x3d0c920u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2886bd0u;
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
M32(0x3d0c90cu,0)=edx;
CP(0x6129cb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6129f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6129f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x612a0f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0c934u,0)=0x24u;
M32(0x3d0c938u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886c10u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0c924u,0)=eax;
CP(0x612a54)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L612a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
M8(esp,16)=0x1u;
CP(0x612a9d)g_esp=esp;eax=f_1511a50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x10u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x612abc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L612b12;}
L612ac3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x387cb68u;
M32(eax,0)=0x387cbbcu;
ecx=0x40e10f4u;
M32(eax,4)=0x14ad370u;
M32(eax,8)=0x6e2e60u;
M32(eax,12)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x612af5)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886c50u;
M32(0x40e10f4u,0)=0x387cb74u;
CP(0x612b09)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L612b12:;
ecx=(esp+40);
CP(0x612b1b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x612b2a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x612b2a);
}
u32 f_612b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612b30:;
eax=M32(0x41e4980u,0);
M32(0x3d0c948u,0)=eax;
M32(0x41e4980u,0)=0x3d0c944u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612b50:;
eax=M32(0x41e4980u,0);
M32(0x3d0c950u,0)=eax;
M32(0x41e4980u,0)=0x3d0c94cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612b70:;
eax=M32(0x41e4980u,0);
M32(0x3d0c958u,0)=eax;
M32(0x41e4980u,0)=0x3d0c954u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612b90:;
eax=M32(0x41e4980u,0);
M32(0x3d0c968u,0)=eax;
M32(0x41e4980u,0)=0x3d0c964u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612bb0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c970u,0)=eax;
M32(0x41e4980u,0)=0x3d0c96cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612bd0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c980u,0)=eax;
M32(0x41e4980u,0)=0x3d0c97cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612bf0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c990u,0)=eax;
M32(0x41e4980u,0)=0x3d0c98cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612c10:;
eax=M32(0x41e4980u,0);
M32(0x3d0c998u,0)=eax;
M32(0x41e4980u,0)=0x3d0c994u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612c30:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9a8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612c50:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9b0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9acu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612c70:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9c0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612c90:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9d0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612cb0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9d8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9d4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612cd0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9e0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612cf0:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9e8u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_612d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612d10:;
eax=M32(0x41e4980u,0);
M32(0x3d0c9f0u,0)=eax;
M32(0x41e4980u,0)=0x3d0c9ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_612d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L612d30:;
g_esp=esp;eax=f_14ae560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_612d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L612d40:;
eax=0;
L612d42:;
ecx=(eax+1);
M32(eax*4+0x41dc6c0u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L612d42;}
L612d53:;
esp+=4;g_esp=esp;return eax;
}
u32 f_612d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L612d60:;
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
ecx=0x40e1208u;
SG(ebx);CP(0x612f5d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x612f79)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2886cf0u;
CP(0x612f83)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_612fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L612fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x612fbf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0ca2cu,0)=0x14u;
M32(0x3d0ca30u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x2886d00u;
M32(0x3d0ca1cu,0)=eax;
CP(0x612ff9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L613010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61302f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0ca44u,0)=0x19u;
M32(0x3d0ca48u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886d40u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0ca34u,0)=eax;
CP(0x613076)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L613090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6130af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0ca5cu,0)=0x1fu;
M32(0x3d0ca60u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2886d80u;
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
M32(0x3d0ca4cu,0)=edx;
CP(0x61310b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L613130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x61314f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0ca74u,0)=0x24u;
M32(0x3d0ca78u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2886dc0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0ca64u,0)=eax;
CP(0x613194)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6131b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6131b0:;
eax=M32(0x41e4980u,0);
M32(0x3d0ca80u,0)=eax;
M32(0x41e4980u,0)=0x3d0ca7cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6131d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6131d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x1fu;
M32(esp,36)=0x14b4dffu;
M32(esp,40)=0x0u;
M32(esp,24)=0x14b1e80u;
M32(esp,28)=0x0u;
CP(0x61321d)g_esp=esp;eax=f_14b16b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x61323c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6132a1;}
L613243:;
x0=v_q(M64(esp,48));
ecx=0x40e1214u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x377ed24u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377dca4u;
M32(eax,0)=0x387d15cu;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x613284)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886e00u;
M32(0x40e1214u,0)=0x387d258u;
CP(0x613298)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6132a1:;
ecx=(esp+60);
CP(0x6132aa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x6132b9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6132b9);
}
u32 f_6132c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6132c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a2b79u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=0xf281a0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x13u;
SG(ebx);CP(0x613308)g_esp=esp;eax=f_14b45c0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x61330f)g_esp=esp;eax=f_f281b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377ed24u;
esp-=4;M32(esp,0)=0x387d0d8u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1248u;
SG(ebx);CP(0x613337)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40e1248u,0)=0x387d1fcu;
M32(0x40e1278u,0)=0x387d250u;
SG(ebx);CP(0x613359)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613400;}
L613366:;
x0=v_q(M64(ebp-0x1cu,0));
M64(ecx,8)=v_lo64(x0);
M32(ecx,0)=0x387d194u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x387d0d8u;
M32(0x40e127cu,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x40e1248u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6133a4;}
L61339d:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6133a9;
L6133a4:;
ecx=0x40e1248u;
L6133a9:;
{u32 t=eax;CP(0x6133ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6133b6;}
L6133af:;
{u32 t=(0x40e1268u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6133b6:;
eax=M32(0x40e1248u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6133d2;}
L6133c5:;
ecx=M32(0x40e127cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6133d7;
L6133d2:;
ecx=0x40e1248u;
L6133d7:;
{u32 t=eax;CP(0x6133d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6133e4;}
L6133dd:;
{u32 t=(0x40e1268u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6133e4:;
esp-=4;M32(esp,0)=0x2886e20u;
CP(0x6133ee)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L613400:;
ecx=(ebp-0x28u);
CP(0x613408)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x613416)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x613416);
}
u32 f_613420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L613420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0590u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x8d86d0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37f7820u;
ecx=0x40e1280u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x6134af)g_esp=esp;eax=f_14b3910(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886e40u;
CP(0x6134b9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6134c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6134c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b05b0u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14aeea0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3803534u;
ecx=0x40e12b4u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61354f)g_esp=esp;eax=f_14b3910(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886e60u;
CP(0x613559)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L613560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0ed0u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14b0ec0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3803524u;
ecx=0x40e12e8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x6135ef)g_esp=esp;eax=f_14b39b0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886e80u;
CP(0x6135f9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L613600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0de0u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14b0dd0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x380355cu;
ecx=0x40e131cu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61368f)g_esp=esp;eax=f_14b39b0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886ea0u;
CP(0x613699)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6136a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6136a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0600u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14aeeb0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3846b10u;
ecx=0x40e1350u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61372f)g_esp=esp;eax=f_14b39b0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886ec0u;
CP(0x613739)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L613740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0640u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14aeec0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387d0a8u;
ecx=0x40e1384u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x6137cf)g_esp=esp;eax=f_14b39b0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886ee0u;
CP(0x6137d9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6137e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6137e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b0680u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14aeed0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387d0a0u;
ecx=0x40e13b8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61386f)g_esp=esp;eax=f_14b39b0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2886f00u;
CP(0x613879)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L613880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x1fu;
M32(esp,36)=0x14b05d0u;
M32(esp,40)=0x0u;
M32(esp,24)=0x14aee90u;
M32(esp,28)=0x0u;
CP(0x6138cd)g_esp=esp;eax=f_14b16b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x6138ec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613951;}
L6138f3:;
x0=v_q(M64(esp,48));
ecx=0x40e13ecu;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x377ed24u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387d0c8u;
M32(eax,0)=0x387d108u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x613934)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886f20u;
M32(0x40e13ecu,0)=0x387d258u;
CP(0x613948)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L613951:;
ecx=(esp+60);
CP(0x61395a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x613969)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x613969);
}
u32 f_613970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L613970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=0x14afb40u;
M32(esp,24)=0x0u;
M8(esp,32)=0x0u;
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x15u;
CP(0x6139ad)g_esp=esp;eax=f_14b16b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,32);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,44)=esi;
SG(ebx);CP(0x6139cc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613a26;}
L6139d3:;
x0=v_q(M64(esp,44));
ecx=0x40e1420u;
esp-=4;M32(esp,0)=0x377ed24u;
M64(eax,8)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387d0b4u;
M32(eax,0)=0x387d140u;
M32(eax,16)=0x0u;
M32(eax,20)=0x387d0b4u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x613a09)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2886f40u;
M32(0x40e1420u,0)=0x387d2e8u;
CP(0x613a1d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L613a26:;
ecx=(esp+44);
CP(0x613a2f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x613a3e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x613a3e);
}
u32 f_613a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L613a40:;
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
esp-=4;M32(esp,0)=0x27a2bb5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380294cu;
M32(eax,8)=0x0u;
CP(0x613a9d)g_esp=esp;eax=f_f281b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1460u;
SG(ebx);CP(0x613aa8)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1498u,0)=0x284u;
M32(0x40e149cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1460u,0)=0x387d578u;
SG(ebx);CP(0x613ad2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1480u;
CP(0x613adf)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L613aed;}
L613ae8:;
SG(ebx);CP(0x613aed)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L613aed:;
esp-=4;M32(esp,0)=0x38067d8u;
ecx=eax;
SG(ebx);CP(0x613af9)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
SG(ebx);CP(0x613b00)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x613b07)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=eax;
SG(ebx);CP(0x613b1b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x613b3d)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1480u;
CP(0x613b48)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613b90;}
L613b4f:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x613b58)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x613b7b)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L613b90:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x613ba9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2886f60u;
M32(0x40e1460u,0)=0x387d7d8u;
M32(0x40e14a0u,0)=0x0u;
M32(0x40e14a4u,0)=0x0u;
CP(0x613bd1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_613bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L613bf0:;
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
esp-=4;M32(esp,0)=0x27a2bdfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38029b4u;
M32(eax,8)=0x0u;
CP(0x613c4d)g_esp=esp;eax=f_f281b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e14a8u;
SG(ebx);CP(0x613c58)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e14e0u,0)=0x28cu;
M32(0x40e14e4u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e14a8u,0)=0x387d538u;
SG(ebx);CP(0x613c82)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e14c8u;
CP(0x613c8f)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e14c8u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x613cb2)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613d26;}
L613cb9:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L613cea;}
L613cc0:;
esi=esi+0x10u;
L613cc3:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613cd9;}
L613ccd:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x613cd6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L613cd9:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L613cc3;}
L613ce7:;
esi=M32(ebp-0x1cu,0);
L613cea:;
ecx=M32(ebp-0x14u,0);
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
if((ca<cb)){goto L613d19;}
L613d0c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L613d64;}
L613d19:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x613d23)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L613d26:;
esp-=4;M32(esp,0)=0x2886f90u;
M32(0x40e14a8u,0)=0x387d790u;
M32(0x40e14e8u,0)=0x0u;
M32(0x40e14ecu,0)=0x0u;
CP(0x613d4e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L613d64:;
SG(ebx);SG(edi);CP(0x613d69)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x613d69);
}
u32 f_613d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L613d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a2c3eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377eda0u;
M32(eax,8)=0x0u;
CP(0x613dc3)g_esp=esp;eax=f_f281b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e14f0u;
SG(ebx);CP(0x613dce)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e14f0u,0)=0x387d7c8u;
M32(0x40e1530u,0)=0x14b1cd0u;
M32(0x40e1534u,0)=0x0u;
M32(0x40e1538u,0)=0x0u;
M32(0x40e153cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x613e10)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1510u;
CP(0x613e1d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
CP(0x613e22)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e153cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613e78;}
L613e2f:;
SG(ebx);CP(0x613e34)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613e57;}
L613e53:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L613e57:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x613e67)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L613e9f;
L613e78:;
SG(ebx);CP(0x613e7d)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L613e9f:;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x613ea7)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L613eb7;}
L613eb2:;
SG(ebx);CP(0x613eb7)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L613eb7:;
esp-=4;M32(esp,0)=0x38067d8u;
ecx=eax;
SG(ebx);CP(0x613ec3)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x40e1510u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x613ed3)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L613f03;}
L613eda:;
eax=eax&0xfffffffdu;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613f03;}
L613ef1:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x613efd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L613f03:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L613f25;}
L613f0e:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L613f25;}
L613f19:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x613f22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L613f25:;
esp-=4;M32(esp,0)=0x2886fc0u;
CP(0x613f2f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_613f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L613f50:;
g_esp=esp;eax=f_14b16b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_613f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L613f60:;
eax=0;
L613f62:;
ecx=(eax+1);
M32(eax*4+0x41dc718u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L613f62;}
L613f73:;
esp+=4;g_esp=esp;return eax;
}
u32 f_613f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L613f80:;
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
ecx=0x40e1454u;
SG(ebx);CP(0x61417d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x614199)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2887060u;
CP(0x6141a3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6141c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6141c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6141df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0ca9cu,0)=0x14u;
M32(0x3d0caa0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x2887070u;
M32(0x3d0ca8cu,0)=eax;
CP(0x614219)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61424f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0cab4u,0)=0x19u;
M32(0x3d0cab8u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28870b0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0caa4u,0)=eax;
CP(0x614296)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6142b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6142b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6142cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0caccu,0)=0x1fu;
M32(0x3d0cad0u,0)=0x1fu;
esp-=4;M32(esp,0)=0x28870f0u;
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
M32(0x3d0cabcu,0)=edx;
CP(0x61432b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x61436f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0cae4u,0)=0x24u;
M32(0x3d0cae8u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2887130u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0cad4u,0)=eax;
CP(0x6143b4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6143d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6143d0:;
eax=M32(0x41e4980u,0);
M32(0x3d0caf0u,0)=eax;
M32(0x41e4980u,0)=0x3d0caecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6143f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6143f0:;
eax=M32(0x41e4980u,0);
M32(0x3d0caf8u,0)=eax;
M32(0x41e4980u,0)=0x3d0caf4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_614410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L614410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x1fu;
M32(esp,36)=0x14b4dffu;
M32(esp,40)=0x0u;
M32(esp,24)=0x14b1e80u;
M32(esp,28)=0x0u;
CP(0x61445d)g_esp=esp;eax=f_14b5ca0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x61447c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6144e1;}
L614483:;
x0=v_q(M64(esp,48));
ecx=0x40e1540u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x377ed24u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377dca4u;
M32(eax,0)=0x387dd34u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6144c4)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2887170u;
M32(0x40e1540u,0)=0x387dd80u;
CP(0x6144d8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6144e1:;
ecx=(esp+60);
CP(0x6144ea)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x6144f9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6144f9);
}
u32 f_614500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L614500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a3029u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=0xf281a0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x13u;
SG(ebx);CP(0x614548)g_esp=esp;eax=f_14b45c0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x61454f)g_esp=esp;eax=f_f281c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377ed24u;
esp-=4;M32(esp,0)=0x387d0d8u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1574u;
SG(ebx);CP(0x614577)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40e1574u,0)=0x387ddc8u;
M32(0x40e15a4u,0)=0x387de1cu;
SG(ebx);CP(0x614599)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614640;}
L6145a6:;
x0=v_q(M64(ebp-0x1cu,0));
M64(ecx,8)=v_lo64(x0);
M32(ecx,0)=0x387dd18u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x387d0d8u;
M32(0x40e15a8u,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x40e1574u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6145e4;}
L6145dd:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6145e9;
L6145e4:;
ecx=0x40e1574u;
L6145e9:;
{u32 t=eax;CP(0x6145eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6145f6;}
L6145ef:;
{u32 t=(0x40e1594u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6145f6:;
eax=M32(0x40e1574u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L614612;}
L614605:;
ecx=M32(0x40e15a8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L614617;
L614612:;
ecx=0x40e1574u;
L614617:;
{u32 t=eax;CP(0x614619)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L614624;}
L61461d:;
{u32 t=(0x40e1594u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L614624:;
esp-=4;M32(esp,0)=0x2887190u;
CP(0x61462e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L614640:;
ecx=(ebp-0x28u);
CP(0x614648)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x614656)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x614656);
}
u32 f_614660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L614660:;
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
esp-=4;M32(esp,0)=0x27a3065u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x380294cu;
M32(eax,8)=0x0u;
CP(0x6146bd)g_esp=esp;eax=f_f281c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e15b8u;
SG(ebx);CP(0x6146c8)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e15f0u,0)=0x150u;
M32(0x40e15f4u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e15b8u,0)=0x387dff0u;
SG(ebx);CP(0x6146f2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e15d8u;
CP(0x6146ff)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L61470d;}
L614708:;
SG(ebx);CP(0x61470d)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L61470d:;
esp-=4;M32(esp,0)=0x38067d8u;
ecx=eax;
SG(ebx);CP(0x614719)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
SG(ebx);CP(0x614720)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x614727)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=eax;
SG(ebx);CP(0x61473b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x61475d)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40e15d8u;
CP(0x614768)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6147b0;}
L61476f:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x614778)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x61479b)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L6147b0:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6147c9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28871b0u;
M32(0x40e15b8u,0)=0x387e0b0u;
M32(0x40e15f8u,0)=0x0u;
M32(0x40e15fcu,0)=0x0u;
CP(0x6147f1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_614810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L614810:;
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
esp-=4;M32(esp,0)=0x27a308fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38029b4u;
M32(eax,8)=0x0u;
CP(0x61486d)g_esp=esp;eax=f_f281c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1600u;
SG(ebx);CP(0x614878)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1638u,0)=0x158u;
M32(0x40e163cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1600u,0)=0x387dfccu;
SG(ebx);CP(0x6148a2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1620u;
CP(0x6148af)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1620u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x6148d2)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614946;}
L6148d9:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L61490a;}
L6148e0:;
esi=esi+0x10u;
L6148e3:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6148f9;}
L6148ed:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x6148f6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6148f9:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6148e3;}
L614907:;
esi=M32(ebp-0x1cu,0);
L61490a:;
ecx=M32(ebp-0x14u,0);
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
if((ca<cb)){goto L614939;}
L61492c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L614984;}
L614939:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x614943)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L614946:;
esp-=4;M32(esp,0)=0x28871e0u;
M32(0x40e1600u,0)=0x387e0e4u;
M32(0x40e1640u,0)=0x0u;
M32(0x40e1644u,0)=0x0u;
CP(0x61496e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L614984:;
SG(ebx);SG(edi);CP(0x614989)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x614989);
}
u32 f_614990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L614990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a30eeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x377eda0u;
M32(eax,8)=0x0u;
CP(0x6149e3)g_esp=esp;eax=f_f281c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1648u;
SG(ebx);CP(0x6149ee)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1648u,0)=0x387e0d4u;
M32(0x40e1688u,0)=0x14b5fa0u;
M32(0x40e168cu,0)=0x0u;
M32(0x40e1690u,0)=0x0u;
M32(0x40e1694u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x614a30)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1668u;
CP(0x614a3d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
CP(0x614a42)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e1694u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614a98;}
L614a4f:;
SG(ebx);CP(0x614a54)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614a77;}
L614a73:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L614a77:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x614a87)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L614abf;
L614a98:;
SG(ebx);CP(0x614a9d)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L614abf:;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x614ac7)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L614ad7;}
L614ad2:;
SG(ebx);CP(0x614ad7)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L614ad7:;
esp-=4;M32(esp,0)=0x38067d8u;
ecx=eax;
SG(ebx);CP(0x614ae3)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x40e1668u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x614af3)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L614b23;}
L614afa:;
eax=eax&0xfffffffdu;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614b23;}
L614b11:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x614b1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L614b23:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L614b45;}
L614b2e:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L614b45;}
L614b39:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x614b42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L614b45:;
esp-=4;M32(esp,0)=0x2887210u;
CP(0x614b4f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L614b70:;
g_esp=esp;eax=f_14b5ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_614b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L614b80:;
eax=0;
L614b82:;
ecx=(eax+1);
M32(eax*4+0x41dc770u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L614b82;}
L614b93:;
esp+=4;g_esp=esp;return eax;
}
u32 f_614ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614ba0:;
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
ecx=0x40e15acu;
SG(ebx);CP(0x614d9d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x614db9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28872a0u;
CP(0x614dc3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x614dff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0cb1cu,0)=0x14u;
M32(0x3d0cb20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x28872b0u;
M32(0x3d0cb0cu,0)=eax;
CP(0x614e39)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x614e6f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0cb34u,0)=0x19u;
M32(0x3d0cb38u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28872f0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0cb24u,0)=eax;
CP(0x614eb6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x614eef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0cb4cu,0)=0x1fu;
M32(0x3d0cb50u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2887330u;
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
M32(0x3d0cb3cu,0)=edx;
CP(0x614f4b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L614f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x614f8f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0cb64u,0)=0x24u;
M32(0x3d0cb68u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2887370u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0cb54u,0)=eax;
CP(0x614fd4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_614ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L614ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b8d10u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x14b69c0u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37f7820u;
ecx=0x40e1698u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61507f)g_esp=esp;eax=f_14bb810(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x28873b0u;
CP(0x615089)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L615090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M8(esp,48)=0x0u;
eax=esp;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
esp=esp-0x10u;
M32(esp,76)=0x1fu;
x0=MV(esp,64);
M32(esp,40)=0x14b8d50u;
M32(esp,44)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,52));
M32(esp,64)=0x81de30u;
M32(esp,68)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,64));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3803534u;
ecx=0x40e16ccu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x61511f)g_esp=esp;eax=f_14bb810(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x28873d0u;
CP(0x615129)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L615130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x1fu;
M32(esp,36)=0x14b8d90u;
M32(esp,40)=0x0u;
M32(esp,24)=0x14b69e0u;
M32(esp,28)=0x0u;
CP(0x61517d)g_esp=esp;eax=f_14b93e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x61519c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615201;}
L6151a3:;
x0=v_q(M64(esp,48));
ecx=0x40e1700u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x377ed24u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387e6c8u;
M32(eax,0)=0x387e884u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6151e4)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28873f0u;
M32(0x40e1700u,0)=0x387ebe4u;
CP(0x6151f8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L615201:;
ecx=(esp+60);
CP(0x61520a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x615219)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x615219);
}
u32 f_615220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L615220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a3219u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x14b8dc0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x14b69d0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x2u;
SG(ebx);CP(0x615276)g_esp=esp;eax=f_14b9710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x61527d)g_esp=esp;eax=f_f281d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377ed24u;
esp-=4;M32(esp,0)=0x380362cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1734u;
SG(ebx);CP(0x6152a5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1764u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40e1734u,0)=0x387eb44u;
SG(ebx);CP(0x6152c3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615381;}
L6152ce:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x387e868u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40e1768u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x615304)g_esp=esp;eax=f_14b9710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40e176cu,0)=eax;
eax=M32(0x40e1734u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L615325;}
L615318:;
ecx=M32(0x40e1768u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L61532a;
L615325:;
ecx=0x40e1734u;
L61532a:;
{u32 t=eax;CP(0x61532c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L615337;}
L615330:;
{u32 t=(0x40e1754u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L615337:;
eax=M32(0x40e1734u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L615353;}
L615346:;
ecx=M32(0x40e1768u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L615358;
L615353:;
ecx=0x40e1734u;
L615358:;
{u32 t=eax;CP(0x61535a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L615365;}
L61535e:;
{u32 t=(0x40e1754u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L615365:;
esp-=4;M32(esp,0)=0x2887410u;
CP(0x61536f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L615381:;
ecx=(ebp-0x34u);
CP(0x615389)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x615397)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x615397);
}
u32 f_6153a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6153a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x27cu;
esp=esp-0xcu;
CP(0x6153b5)g_esp=esp;eax=f_14b9fc0(0,edx);esp+=24;edx=RG(edx);
esp-=4;M32(esp,0)=0x2887430u;
CP(0x6153bf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6153d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6153d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x280u;
esp=esp-0xcu;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387e7d8u;
esp-=4;M32(esp,0)=0x38067d8u;
esp-=4;M32(esp,0)=0x38534ccu;
ecx=0x40e17b0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
CP(0x615410)g_esp=esp;eax=f_14b9c40(ecx,0);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2887460u;
M32(0x40e17b0u,0)=0x387f014u;
CP(0x615424)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L615430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x280u;
esp=esp-0xcu;
M8(esp,24)=0x1u;
eax=esp;
M32(esp,28)=0x40e17b0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x387e7d8u;
esp-=4;M32(esp,0)=0x38067d8u;
M64(eax,0)=v_lo64(x0);
ecx=0x40e17f0u;
esp-=4;M32(esp,0)=0x387e7ccu;
M32(eax,8)=0x0u;
CP(0x61547d)g_esp=esp;eax=f_14b9c40(ecx,0);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2887490u;
CP(0x615487)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x284u;
esp=esp-0xcu;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38067d8u;
esp-=4;M32(esp,0)=0x3853610u;
ecx=0x40e1830u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
CP(0x6154cb)g_esp=esp;eax=f_14b9910(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28874c0u;
M32(0x40e1830u,0)=0x387eff0u;
CP(0x6154df)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6154f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6154f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x284u;
esp=esp-0xcu;
M8(esp,24)=0x1u;
eax=esp;
M32(esp,28)=0x40e1830u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38067d8u;
M64(eax,0)=v_lo64(x0);
ecx=0x40e1870u;
esp-=4;M32(esp,0)=0x387e7fcu;
M32(eax,8)=0x0u;
CP(0x615538)g_esp=esp;eax=f_14b9910(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28874f0u;
CP(0x615542)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L615550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x14b69f0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0x10u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
eax=esp;
esp=esp-0x8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x61559e)g_esp=esp;eax=f_14bb8b0(0,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2887520u;
CP(0x6155a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6155b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6155b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a3249u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=0x14b6a00u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x15u;
SG(ebx);CP(0x6155f8)g_esp=esp;eax=f_14b45c0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x6155ff)g_esp=esp;eax=f_f281d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377ed24u;
esp-=4;M32(esp,0)=0x387e794u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40e18e8u;
SG(ebx);CP(0x615627)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40e18e8u,0)=0x387ec34u;
M32(0x40e1918u,0)=0x387e938u;
SG(ebx);CP(0x615649)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6156f0;}
L615656:;
x0=v_q(M64(ebp-0x1cu,0));
M64(ecx,8)=v_lo64(x0);
M32(ecx,0)=0x387e814u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x387e794u;
M32(0x40e191cu,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x40e18e8u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L615694;}
L61568d:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L615699;
L615694:;
ecx=0x40e18e8u;
L615699:;
{u32 t=eax;CP(0x61569b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6156a6;}
L61569f:;
{u32 t=(0x40e1908u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6156a6:;
eax=M32(0x40e18e8u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6156c2;}
L6156b5:;
ecx=M32(0x40e191cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6156c7;
L6156c2:;
ecx=0x40e18e8u;
L6156c7:;
{u32 t=eax;CP(0x6156c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6156d4;}
L6156cd:;
{u32 t=(0x40e1908u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6156d4:;
esp-=4;M32(esp,0)=0x2887540u;
CP(0x6156de)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6156f0:;
ecx=(ebp-0x28u);
CP(0x6156f8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x615706)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x615706);
}
u32 f_615710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L615710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a32aeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387e7b4u;
M32(eax,8)=0x0u;
CP(0x615763)g_esp=esp;eax=f_f281d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1920u;
SG(ebx);CP(0x61576e)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1920u,0)=0x387ef98u;
M32(0x40e1960u,0)=0x14b8e10u;
M32(0x40e1964u,0)=0x0u;
M32(0x40e1968u,0)=0x0u;
M32(0x40e196cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6157b0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1940u;
CP(0x6157bd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e196cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6157fb;}
L6157c7:;
SG(ebx);CP(0x6157cc)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
x0=v_q(M64(esi,0));
M64(ebp-0x5cu,0)=v_lo64(x0);
eax=M32(esi,8);
M32(ebp-0x54u,0)=eax;
CP(0x6157ea)g_esp=esp;eax=f_8504a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x60u,0)=eax;
esi=(ebp-0x64u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L615822;
L6157fb:;
SG(ebx);CP(0x615800)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa8u,0)=0x0u;
esi=(ebp-0xacu);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L615822:;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x61582a)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L61583a;}
L615835:;
SG(ebx);CP(0x61583a)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L61583a:;
esp-=4;M32(esp,0)=0x387e784u;
ecx=eax;
SG(ebx);CP(0x615846)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1940u;
CP(0x615855)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L615885;}
L61585c:;
eax=eax&0xfffffffdu;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xa8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615885;}
L615873:;
eax=M32(ecx,8);
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x61587f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L615885:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6158a7;}
L615890:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6158a7;}
L61589b:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6158a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6158a7:;
esp-=4;M32(esp,0)=0x2887560u;
CP(0x6158b1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6158d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6158d0:;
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
esp-=4;M32(esp,0)=0x27a32e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3802998u;
M32(eax,8)=0x0u;
CP(0x61592d)g_esp=esp;eax=f_f281d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1970u;
SG(ebx);CP(0x615938)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e19a8u,0)=0x288u;
M32(0x40e19acu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1970u,0)=0x387ed14u;
SG(ebx);CP(0x615962)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1990u;
CP(0x61596f)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L61597d;}
L615978:;
SG(ebx);CP(0x61597d)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L61597d:;
esp-=4;M32(esp,0)=0x38067d8u;
ecx=eax;
SG(ebx);CP(0x615989)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
SG(ebx);CP(0x615990)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x615997)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=eax;
SG(ebx);CP(0x6159ab)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x6159cd)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1990u;
CP(0x6159d8)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615a20;}
L6159df:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x6159e8)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x615a0b)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L615a20:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x615a39)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28875d0u;
M32(0x40e1970u,0)=0x387efa8u;
M32(0x40e19b0u,0)=0x0u;
M32(0x40e19b4u,0)=0x0u;
CP(0x615a61)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_615a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L615a80:;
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
esp-=4;M32(esp,0)=0x27a330fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38028b4u;
M32(eax,8)=0x0u;
CP(0x615add)g_esp=esp;eax=f_f281d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e19b8u;
SG(ebx);CP(0x615ae8)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e19f0u,0)=0x290u;
M32(0x40e19f4u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e19b8u,0)=0x387ed38u;
SG(ebx);CP(0x615b12)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e19d8u;
CP(0x615b1f)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e19d8u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x615b42)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615bb6;}
L615b49:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L615b7a;}
L615b50:;
esi=esi+0x10u;
L615b53:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615b69;}
L615b5d:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x615b66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L615b69:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L615b53;}
L615b77:;
esi=M32(ebp-0x1cu,0);
L615b7a:;
ecx=M32(ebp-0x14u,0);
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
if((ca<cb)){goto L615ba9;}
L615b9c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L615bf4;}
L615ba9:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x615bb3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L615bb6:;
esp-=4;M32(esp,0)=0x2887600u;
M32(0x40e19b8u,0)=0x387ef60u;
M32(0x40e19f8u,0)=0x0u;
M32(0x40e19fcu,0)=0x0u;
CP(0x615bde)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L615bf4:;
SG(ebx);SG(edi);CP(0x615bf9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x615bf9);
}
u32 f_615c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615c00:;
g_esp=esp;eax=f_14b93e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_615c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615c10:;
SG(ebx);g_esp=esp;eax=f_14b9710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_615c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615c20:;
SG(ebx);g_esp=esp;eax=f_14b9710(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_615c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28876e0u;
M32(0x3d0cb6cu,0)=eax;
M32(0x3d0cb70u,0)=ecx;
CP(0x615c68)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_615c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L615c80:;
eax=M32(0x41e4980u,0);
M32(0x3d0cb90u,0)=eax;
M32(0x41e4980u,0)=0x3d0cb8cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_615ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L615ca0:;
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
esp-=4;M32(esp,0)=0x27a3735u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387f36cu;
M32(eax,8)=0x0u;
CP(0x615cfd)g_esp=esp;eax=f_12b7e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a00u;
SG(ebx);CP(0x615d08)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1a38u,0)=0x268u;
M32(0x40e1a3cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1a00u,0)=0x387f678u;
SG(ebx);CP(0x615d32)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a20u;
CP(0x615d3f)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L615d4d;}
L615d48:;
SG(ebx);CP(0x615d4d)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L615d4d:;
esp-=4;M32(esp,0)=0x38534c4u;
ecx=eax;
SG(ebx);CP(0x615d59)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
SG(ebx);CP(0x615d60)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x615d67)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=eax;
SG(ebx);CP(0x615d7b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x615d9d)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a20u;
CP(0x615da8)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615df0;}
L615daf:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x615db8)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x615ddb)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L615df0:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x615e09)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2887720u;
M32(0x40e1a00u,0)=0x387f678u;
CP(0x615e1d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_615e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L615e40:;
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
esp-=4;M32(esp,0)=0x27a375fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x30u,0)=0x0u;
eax=esp;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38030c8u;
M32(eax,8)=0x0u;
CP(0x615e9d)g_esp=esp;eax=f_12b7e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a40u;
SG(ebx);CP(0x615ea8)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1a78u,0)=0x260u;
M32(0x40e1a7cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1a40u,0)=0x387f40cu;
SG(ebx);CP(0x615ed2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a60u;
CP(0x615edf)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a60u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x615f02)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615f76;}
L615f09:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L615f3a;}
L615f10:;
esi=esi+0x10u;
L615f13:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L615f29;}
L615f1d:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x615f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L615f29:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L615f13;}
L615f37:;
esi=M32(ebp-0x1cu,0);
L615f3a:;
ecx=M32(ebp-0x14u,0);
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
if((ca<cb)){goto L615f69;}
L615f5c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L615fb4;}
L615f69:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x615f73)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L615f76:;
esp-=4;M32(esp,0)=0x2887750u;
M32(0x40e1a40u,0)=0x387f654u;
M32(0x40e1a80u,0)=0x0u;
M32(0x40e1a84u,0)=0x0u;
CP(0x615f9e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L615fb4:;
SG(ebx);SG(edi);CP(0x615fb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x615fb9);
}
u32 f_615fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L615fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a377fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x28u,0)=0x0u;
eax=esp;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387f334u;
M32(eax,8)=0x0u;
CP(0x616009)g_esp=esp;eax=f_12b7e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1a88u;
SG(ebx);CP(0x616014)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1ac0u,0)=0x270u;
M32(0x40e1ac4u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1a88u,0)=0x387f6acu;
SG(ebx);CP(0x61603e)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1aa8u;
CP(0x61604b)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1aa8u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x61606e)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6160e3;}
L616075:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6160a7;}
L61607c:;
esi=esi+0x10u;

L616080:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L616096;}
L61608a:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x616093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L616096:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L616080;}
L6160a4:;
esi=M32(ebp-0x18u,0);
L6160a7:;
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
if((ca<cb)){goto L6160d6;}
L6160c9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L61610a;}
L6160d6:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6160e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6160e3:;
esp-=4;M32(esp,0)=0x2887780u;
M32(0x40e1a88u,0)=0x387f6acu;
CP(0x6160f7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L61610a:;
SG(ebx);SG(edi);CP(0x61610f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x61610f);
}
u32 f_616110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L616110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a379fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp=esp-0xcu;
M8(ebp-0x18u,0)=0x0u;
eax=esp;
M32(ebp-0x14u,0)=0x0u;
x0=v_q(M64(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x387f324u;
M32(eax,8)=0x0u;
CP(0x616157)g_esp=esp;eax=f_12b7e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1ac8u;
SG(ebx);CP(0x616162)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1ac8u,0)=0x387f69cu;
M32(0x40e1b08u,0)=0xff462fu;
M32(0x40e1b0cu,0)=0x0u;
M32(0x40e1b10u,0)=0x0u;
SG(ebx);CP(0x616196)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1ae8u;
CP(0x6161a3)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28877b0u;
CP(0x6161ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6161c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L6161c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27a37bfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp=esp-0xcu;
M8(ebp-0x18u,0)=0x0u;
eax=esp;
M32(ebp-0x14u,0)=0x0u;
x0=v_q(M64(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37acb20u;
M32(eax,8)=0x0u;
CP(0x616207)g_esp=esp;eax=f_12b7e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1b18u;
SG(ebx);CP(0x616212)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1b18u,0)=0x387f69cu;
M32(0x40e1b58u,0)=0x14bd8f0u;
M32(0x40e1b5cu,0)=0x0u;
M32(0x40e1b60u,0)=0x0u;
SG(ebx);CP(0x616246)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1b38u;
CP(0x616253)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28877d0u;
CP(0x61625d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616270:;
SG(ebx);g_esp=esp;eax=f_14bde90(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_616280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616280:;
g_esp=esp;eax=f_14bdfd0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_616290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616290:;
g_esp=esp;eax=f_14be130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6162a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6162a0:;
g_esp=esp;eax=f_14be250(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6162b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6162b0:;
g_esp=esp;eax=f_14be3b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6162c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6162c0:;
SG(ebx);g_esp=esp;eax=f_14be8c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6162d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6162d0:;
SG(ebx);g_esp=esp;eax=f_14be8c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6162e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6162e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x3848948u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x3848950u,0));
esp-=4;M32(esp,0)=0x2887940u;
M64(0x3d0cb94u,0)=v_lo64(x0);
M8(0x3d0cb9cu,0)=(u8)eax;
CP(0x61631c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848928u,0);
x0=v_q(M64(0x3848920u,0));
M32(0x3d0cbb4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x384892cu,0));
esp-=4;M32(esp,0)=0x2887980u;
M64(0x3d0cbacu,0)=v_lo64(x0);
M8(0x3d0cbb8u,0)=(u8)eax;
CP(0x616386)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6163a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6163a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848938u,0);
x0=v_q(M64(0x3848930u,0));
M32(0x3d0cbccu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x384893cu,0));
esp-=4;M32(esp,0)=0x28879c0u;
M64(0x3d0cbc4u,0)=v_lo64(x0);
M16(0x3d0cbd0u,0)=(u16)eax;
CP(0x6163e8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848974u,0);
x0=v_q(M64(0x384896cu,0));
M32(0x3d0cbe4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848978u,0));
esp-=4;M32(esp,0)=0x2887a00u;
M64(0x3d0cbdcu,0)=v_lo64(x0);
M8(0x3d0cbe8u,0)=(u8)eax;
CP(0x616446)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848984u,0));
x0=v_q(M64(0x384897cu,0));
M16(0x3d0cbfcu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848986u,0));
esp-=4;M32(esp,0)=0x2887a40u;
M64(0x3d0cbf4u,0)=v_lo64(x0);
M8(0x3d0cbfeu,0)=(u8)eax;
CP(0x6164a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6164c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6164c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x384895cu,0));
x0=v_q(M64(0x3848954u,0));
M16(0x3d0cc14u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x384895eu,0));
esp-=4;M32(esp,0)=0x2887a80u;
M64(0x3d0cc0cu,0)=v_lo64(x0);
M8(0x3d0cc16u,0)=(u8)eax;
CP(0x616508)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887ac0u;
CP(0x616542)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x3848960u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x3848968u,0));
esp-=4;M32(esp,0)=0x2887b00u;
M64(0x3d0cc3cu,0)=v_lo64(x0);
M16(0x3d0cc44u,0)=(u16)eax;
CP(0x61659e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6165c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6165c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6165df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38488d4u,0);
M32(0x3d0cc64u,0)=0x19u;
M32(0x3d0cc68u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2887b40u;
x0=v_q(M64(0x38488e4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x38488ecu,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0cc54u,0)=eax;
CP(0x616626)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61665f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38488f0u,0);
M32(0x3d0cc7cu,0)=0x13u;
M32(0x3d0cc80u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3848900u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3848902u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
esp-=4;M32(esp,0)=0x2887b80u;
M32(0x3d0cc6cu,0)=eax;
CP(0x6166a4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6166c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6166c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887bc0u;
CP(0x6166e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61671f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38488bcu,0);
M32(0x3d0ccacu,0)=0x15u;
M32(0x3d0ccb0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x38488ccu,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x38488d0u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x2887c00u;
M32(0x3d0cc9cu,0)=eax;
CP(0x616762)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848910u,0);
M32(0x3d0ccb4u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848914u,0));
M16(0x3d0ccb8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848916u,0));
esp-=4;M32(esp,0)=0x2887c40u;
M8(0x3d0ccbau,0)=(u8)eax;
CP(0x6167c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6167e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6167e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848918u,0);
M32(0x3d0ccccu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x384891cu,0));
M16(0x3d0ccd0u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x384891eu,0));
esp-=4;M32(esp,0)=0x2887c80u;
M8(0x3d0ccd2u,0)=(u8)eax;
CP(0x616822)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x3848904u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x384890cu,0));
esp-=4;M32(esp,0)=0x2887cc0u;
M64(0x3d0cce4u,0)=v_lo64(x0);
M16(0x3d0ccecu,0)=(u16)eax;
CP(0x61687e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6168a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6168a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887d00u;
CP(0x6168c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6168e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6168e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887d40u;
CP(0x616902)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x378453cu,0);
M32(0x3d0cd2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3784540u,0));
esp-=4;M32(esp,0)=0x2887d80u;
M16(0x3d0cd30u,0)=(u16)eax;
CP(0x616958)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887dc0u;
CP(0x616992)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6169b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6169b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887e00u;
CP(0x6169d2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6169f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6169f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37f76a4u,0);
ecx=M32(0x37f76a8u,0);
esp-=4;M32(esp,0)=0x2887e40u;
M32(0x3d0cd74u,0)=eax;
M32(0x3d0cd78u,0)=ecx;
CP(0x616a28)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848850u,0);
x0=v_q(M64(0x3848848u,0));
M32(0x3d0cd94u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848854u,0));
M16(0x3d0cd98u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848856u,0));
esp-=4;M32(esp,0)=0x2887e80u;
M64(0x3d0cd8cu,0)=v_lo64(x0);
M8(0x3d0cd9au,0)=(u8)eax;
CP(0x616a92)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848858u,0);
ecx=M32(0x384885cu,0);
esp-=4;M32(esp,0)=0x2887ec0u;
M32(0x3d0cda4u,0)=eax;
M32(0x3d0cda8u,0)=ecx;
CP(0x616ae8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848820u,0);
x0=v_q(M64(0x3848818u,0));
M32(0x3d0cdc4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848824u,0));
esp-=4;M32(esp,0)=0x2887f00u;
M64(0x3d0cdbcu,0)=v_lo64(x0);
M8(0x3d0cdc8u,0)=(u8)eax;
CP(0x616b46)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x616b7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848828u,0);
edx=eax;
M32(0x3d0cde4u,0)=0x1du;
M32(0x3d0cde8u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2887f40u;
MV(edx,0)=x0;
x0=v_q(M64(0x3848838u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3848840u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848844u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(0x3d0cdd4u,0)=edx;
CP(0x616bd1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848890u,0);
x0=v_q(M64(0x3848888u,0));
M32(0x3d0cdf4u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848894u,0));
esp-=4;M32(esp,0)=0x2887f80u;
M64(0x3d0cdecu,0)=v_lo64(x0);
M16(0x3d0cdf8u,0)=(u16)eax;
CP(0x616c38)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2887fc0u;
CP(0x616c72)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x616caf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848898u,0);
M32(0x3d0ce2cu,0)=0x22u;
M32(0x3d0ce30u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2888000u;
x0=MV(0x38488a8u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x38488b8u,0));
M16(eax,32)=(u16)ecx;
M8(eax,34)=0x0u;
M32(0x3d0ce1cu,0)=eax;
CP(0x616cf6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L616d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x384886cu,0);
x0=v_q(M64(0x3848864u,0));
M32(0x3d0ce3cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848870u,0));
M16(0x3d0ce40u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848872u,0));
esp-=4;M32(esp,0)=0x2888040u;
M64(0x3d0ce34u,0)=v_lo64(x0);
M8(0x3d0ce42u,0)=(u8)eax;
CP(0x616d62)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616d73(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616d73:;
TRAP(0x616d73);
}
u32 f_616d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x616d9f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848874u,0);
M32(0x3d0ce5cu,0)=0x13u;
M32(0x3d0ce60u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3848884u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3848886u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
esp-=4;M32(esp,0)=0x2888080u;
M32(0x3d0ce4cu,0)=eax;
CP(0x616de4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x616e1f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x384879cu,0);
M32(0x3d0ce74u,0)=0x11u;
M32(0x3d0ce78u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x38487acu,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x28880c0u;
M32(0x3d0ce64u,0)=eax;
CP(0x616e59)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x38487b0u,0);
ecx=M32(0x38487b4u,0);
esp-=4;M32(esp,0)=0x2888100u;
M32(0x3d0ce7cu,0)=eax;
M32(0x3d0ce80u,0)=ecx;
CP(0x616ea8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2888140u;
CP(0x616ee2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L616f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848774u,0);
ecx=M32(0x3848778u,0);
esp-=4;M32(esp,0)=0x2888180u;
M32(0x3d0ceacu,0)=eax;
M32(0x3d0ceb0u,0)=ecx;
CP(0x616f38)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x616f6f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848780u,0);
M32(0x3d0ced4u,0)=0x18u;
M32(0x3d0ced8u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28881c0u;
x0=v_q(M64(0x3848790u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(0x3d0cec4u,0)=eax;
CP(0x616fad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_616fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L616fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x616fef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38487e8u,0);
M32(0x3d0ceecu,0)=0x11u;
M32(0x3d0cef0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x38487f8u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x2888200u;
M32(0x3d0cedcu,0)=eax;
CP(0x617029)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61705f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38487fcu,0);
M32(0x3d0cf04u,0)=0x1au;
M32(0x3d0cf08u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2888240u;
x0=v_q(M64(0x384880cu,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3848814u,0));
M16(eax,24)=(u16)ecx;
M8(eax,26)=0x0u;
M32(0x3d0cef4u,0)=eax;
CP(0x6170a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6170c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6170c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295e324u,0);
M32(0x3d0cf0cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x295e328u,0));
M16(0x3d0cf10u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x295e32au,0));
esp-=4;M32(esp,0)=0x2888280u;
M8(0x3d0cf12u,0)=(u8)eax;
CP(0x617102)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61713f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38487bcu,0);
edx=eax;
M32(0x3d0cf34u,0)=0x1eu;
M32(0x3d0cf38u,0)=0x1fu;
esp-=4;M32(esp,0)=0x28882c0u;
MV(edx,0)=x0;
x0=v_q(M64(0x38487ccu,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x38487d4u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x38487d8u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(0x3d0cf24u,0)=edx;
CP(0x617193)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6171b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6171b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x377233cu,0);
M32(0x3d0cf3cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3772340u,0));
M16(0x3d0cf40u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3772342u,0));
esp-=4;M32(esp,0)=0x2888300u;
M8(0x3d0cf42u,0)=(u8)eax;
CP(0x6171f2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L617210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x38487e4u,0));
x0=v_q(M64(0x38487dcu,0));
M16(0x3d0cf5cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38487e6u,0));
esp-=4;M32(esp,0)=0x2888340u;
M64(0x3d0cf54u,0)=v_lo64(x0);
M8(0x3d0cf5eu,0)=(u8)eax;
CP(0x617258)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61728f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848c9cu,0);
M32(0x3d0cf7cu,0)=0x12u;
M32(0x3d0cf80u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3848cacu,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
esp-=4;M32(esp,0)=0x2888380u;
M32(0x3d0cf6cu,0)=eax;
CP(0x6172cb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6172f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6172f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x379b810u,0);
x0=v_q(M64(0x379b808u,0));
M32(0x3d0cf8cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x379b814u,0));
esp-=4;M32(esp,0)=0x28883c0u;
M64(0x3d0cf84u,0)=v_lo64(x0);
M16(0x3d0cf90u,0)=(u16)eax;
CP(0x617338)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37780bcu,0);
ecx=M32(0x37780c0u,0);
esp-=4;M32(esp,0)=0x2888400u;
M32(0x3d0cf9cu,0)=eax;
M32(0x3d0cfa0u,0)=ecx;
CP(0x617388)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6173a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6173a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848cb0u,0);
M32(0x3d0cfb4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848cb4u,0));
esp-=4;M32(esp,0)=0x2888440u;
M8(0x3d0cfb8u,0)=(u8)eax;
CP(0x6173d6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6173f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6173f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x37780b8u,0));
x0=v_q(M64(0x37780b0u,0));
M16(0x3d0cfd4u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37780bau,0));
esp-=4;M32(esp,0)=0x2888480u;
M64(0x3d0cfccu,0)=v_lo64(x0);
M8(0x3d0cfd6u,0)=(u8)eax;
CP(0x617438)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L617450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848c90u,0));
x0=v_q(M64(0x3848c88u,0));
M16(0x3d0cfecu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848c92u,0));
esp-=4;M32(esp,0)=0x28884c0u;
M64(0x3d0cfe4u,0)=v_lo64(x0);
M8(0x3d0cfeeu,0)=(u8)eax;
CP(0x617498)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6174b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6174b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x376f024u,0);
M32(0x3d0cffcu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376f028u,0));
esp-=4;M32(esp,0)=0x2888500u;
M16(0x3d0d000u,0)=(u16)eax;
CP(0x6174e8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848c94u,0);
M32(0x3d0d014u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3848c98u,0));
M16(0x3d0d018u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848c9au,0));
esp-=4;M32(esp,0)=0x2888540u;
M8(0x3d0d01au,0)=(u8)eax;
CP(0x617542)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61757f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848ce0u,0);
M32(0x3d0d03cu,0)=0x15u;
M32(0x3d0d040u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3848cf0u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3848cf4u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x2888580u;
M32(0x3d0d02cu,0)=eax;
CP(0x6175c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6175e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6175e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x3848cf8u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x3848d00u,0));
esp-=4;M32(esp,0)=0x28885c0u;
M64(0x3d0d044u,0)=v_lo64(x0);
M16(0x3d0d04cu,0)=(u16)eax;
CP(0x61761e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295e798u,0);
M32(0x3d0d05cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x295e79cu,0));
M16(0x3d0d060u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x295e79eu,0));
esp-=4;M32(esp,0)=0x2888600u;
M8(0x3d0d062u,0)=(u8)eax;
CP(0x617682)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6176a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6176a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6176bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848cb8u,0);
M32(0x3d0d084u,0)=0x18u;
M32(0x3d0d088u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2888640u;
x0=v_q(M64(0x3848cc8u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
M32(0x3d0d074u,0)=eax;
CP(0x6176fd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3848cd4u,0);
ecx=M32(0x3848cd8u,0);
esp-=4;M32(esp,0)=0x2888680u;
M32(0x3d0d08cu,0)=eax;
M32(0x3d0d090u,0)=ecx;
CP(0x617758)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x61778f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848be0u,0);
edx=eax;
M32(0x3d0d0b4u,0)=0x1du;
M32(0x3d0d0b8u,0)=0x1fu;
esp-=4;M32(esp,0)=0x28886c0u;
MV(edx,0)=x0;
x0=v_q(M64(0x3848bf0u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3848bf8u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848bfcu,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(0x3d0d0a4u,0)=edx;
CP(0x6177e1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617800:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0c0u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_617820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617820:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0c8u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0c4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617840:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0d0u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_617860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617860:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0d8u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0d4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617880:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0e0u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6178a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6178a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0e8u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6178c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6178c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0f0u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6178e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6178e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d0f8u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617900:;
eax=M32(0x41e4980u,0);
M32(0x3d0d100u,0)=eax;
M32(0x41e4980u,0)=0x3d0d0fcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_617920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617920:;
eax=M32(0x41e4980u,0);
M32(0x3d0d108u,0)=eax;
M32(0x41e4980u,0)=0x3d0d104u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617940:;
eax=M32(0x41e4980u,0);
M32(0x3d0d110u,0)=eax;
M32(0x41e4980u,0)=0x3d0d10cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_617960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617960:;
eax=M32(0x41e4980u,0);
M32(0x3d0d118u,0)=eax;
M32(0x41e4980u,0)=0x3d0d114u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617980:;
eax=M32(0x41e4980u,0);
M32(0x3d0d120u,0)=eax;
M32(0x41e4980u,0)=0x3d0d11cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6179a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6179a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d128u,0)=eax;
M32(0x41e4980u,0)=0x3d0d124u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6179c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6179c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d130u,0)=eax;
M32(0x41e4980u,0)=0x3d0d12cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6179e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6179e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d138u,0)=eax;
M32(0x41e4980u,0)=0x3d0d134u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617a00:;
eax=M32(0x41e4980u,0);
M32(0x3d0d140u,0)=eax;
M32(0x41e4980u,0)=0x3d0d13cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_617a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617a20:;
eax=M32(0x41e4980u,0);
M32(0x3d0d148u,0)=eax;
M32(0x41e4980u,0)=0x3d0d144u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L617a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x617a5f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387fd70u,0);
ecx=eax;
M32(0x3d0d15cu,0)=0x39u;
M32(0x3d0d160u,0)=0x3fu;
esp-=4;M32(esp,0)=0x2888700u;
MV(ecx,0)=x0;
x0=MV(0x387fd80u,0);
MV(ecx,16)=x0;
x0=MV(0x387fd90u,0);
MV(ecx,32)=x0;
x0=v_q(M64(0x387fda0u,0));
M64(ecx,48)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(0x387fda8u,0));
M8(ecx,56)=(u8)eax;
M8(ecx,57)=0x0u;
M32(0x3d0d14cu,0)=ecx;
CP(0x617abe)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_617ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617ae0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d168u,0)=eax;
M32(0x41e4980u,0)=0x3d0d164u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617b00:;
eax=M32(0x41e4980u,0);
M32(0x3d0d174u,0)=eax;
M32(0x41e4980u,0)=0x3d0d170u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617b20:;
eax=M32(0x41e4980u,0);
M32(0x3d0d184u,0)=eax;
M32(0x41e4980u,0)=0x3d0d180u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617b40:;
eax=M32(0x41e4980u,0);
M32(0x3d0d18cu,0)=eax;
M32(0x41e4980u,0)=0x3d0d188u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617b60:;
eax=M32(0x41e4980u,0);
M32(0x3d0d194u,0)=eax;
M32(0x41e4980u,0)=0x3d0d190u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617b80:;
eax=M32(0x41e4980u,0);
M32(0x3d0d19cu,0)=eax;
M32(0x41e4980u,0)=0x3d0d198u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617ba0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d1a4u,0)=eax;
M32(0x41e4980u,0)=0x3d0d1a0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617bc0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d1acu,0)=eax;
M32(0x41e4980u,0)=0x3d0d1a8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617be0:;
eax=M32(0x41e4980u,0);
M32(0x3d0d1b4u,0)=eax;
M32(0x41e4980u,0)=0x3d0d1b0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L617c00:;
eax=M32(0x41e4980u,0);
M32(0x3d0d1bcu,0)=eax;
M32(0x41e4980u,0)=0x3d0d1b8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_617c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L617c20:;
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
esp-=4;M32(esp,0)=0x27a3bffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3880118u;
M32(eax,8)=0x0u;
CP(0x617c7c)g_esp=esp;eax=f_120ba00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1b68u;
SG(ebx);CP(0x617c87)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1b68u,0)=0x3880a6cu;
M32(0x40e1ba8u,0)=0x14c1410u;
M32(0x40e1bacu,0)=0x0u;
CP(0x617cb1)g_esp=esp;eax=f_12d99b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
SG(ebx);CP(0x617cb8)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1b88u;
CP(0x617cc4)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2888740u;
CP(0x617cce)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_617cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L617cf0:;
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
esp-=4;M32(esp,0)=0x27a3c5cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=(ebp-0x40u);
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
eax=M32(0x3772f68u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3772f6cu,0));
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x6u;
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
esp=esp-0xcu;
M32(ebp-0x4u,0)=0x2u;
x0=v_q(M64(ebp-0x20u,0));
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3880108u;
M32(eax,8)=0x0u;
CP(0x617d8a)g_esp=esp;eax=f_120ba00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1bb0u;
SG(ebx);CP(0x617d95)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1bb0u,0)=0x3880a8cu;
M32(0x40e1bf0u,0)=0x14c2b40u;
M32(0x40e1bf4u,0)=0x0u;
M32(0x40e1bf8u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x617dc8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L617e59;}
L617dd3:;
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x38u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x617de5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(0x40e1bfcu,0)=eax;
esp-=4;M32(esp,0)=0x8u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x617df5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L617e59;}
L617dfe:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L617e16;}
L617e12:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L617e16:;
eax=M32(ebp-0x40u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ecx,4)=eax;
M32(0x40e1c00u,0)=ecx;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x617e33)g_esp=esp;eax=f_14c7b00(0,edx);esp+=16;edx=RG(edx);
ecx=(ebp-0x40u);
SG(ebx);CP(0x617e3b)g_esp=esp;eax=f_860290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2888770u;
CP(0x617e45)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L617e59:;
ecx=(ebp-0x20u);
CP(0x617e61)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x617e6f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x617e6f);
}
u32 f_617e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L617e70:;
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
esp-=4;M32(esp,0)=0x27a3caau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(0x3772f68u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3772f6cu,0));
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x6u;
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
esp=esp-0xcu;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(ebp-0x20u,0));
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3880098u;
M32(eax,8)=0x0u;
CP(0x617ef6)g_esp=esp;eax=f_120ba00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1c08u;
SG(ebx);CP(0x617f01)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40e1c08u,0)=0x3880a7cu;
M32(0x40e1c48u,0)=0x14c2eb0u;
M32(0x40e1c4cu,0)=0x0u;
M32(0x40e1c50u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x617f34)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L617f91;}
L617f3b:;
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x38u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x617f4d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(0x40e1c54u,0)=eax;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x617f5e)g_esp=esp;eax=f_14c78c0(0,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L617f73;}
L617f66:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x617f73)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L617f73:;
esp-=4;M32(esp,0)=0x2888780u;
CP(0x617f7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L617f91:;
ecx=(ebp-0x20u);
CP(0x617f99)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x617fa7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x617fa7);
}
u32 f_617fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L617fb0:;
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
esp-=4;M32(esp,0)=0x27a3d0eu;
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
esp-=4;M32(esp,0)=0x3880078u;
M32(eax,8)=0x0u;
CP(0x618017)g_esp=esp;eax=f_120ba00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40e1c58u;
SG(ebx);CP(0x618022)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40e1c58u,0)=0x3880a4cu;
M32(0x40e1c98u,0)=0x14c2fb0u;
M32(0x40e1c9cu,0)=0x0u;
M32(0x40e1ca0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x61805a)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1c78u;
CP(0x618067)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e1ca0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L61809b;}
L618071:;
CP(0x618076)g_esp=esp;eax=f_12c5e80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x61808a)g_esp=esp;eax=f_12c7410(0,edx);esp+=4;edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6180c2;
L61809b:;
SG(ebx);CP(0x6180a0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6180c2:;
M32(ebp-0x14u,0)=eax;
CP(0x6180ca)g_esp=esp;eax=f_12c5e80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6180da;}
L6180d5:;
SG(ebx);CP(0x6180da)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6180da:;
esp-=4;M32(esp,0)=0x379b4c4u;
ecx=eax;
SG(ebx);CP(0x6180e6)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e1c78u;
CP(0x6180f5)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L618125;}
L6180fc:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L618125;}
L618113:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x61811f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L618125:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L618147;}
L618130:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L618147;}
L61813b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x618144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L618147:;
esp-=4;M32(esp,0)=0x2888790u;
CP(0x618151)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
