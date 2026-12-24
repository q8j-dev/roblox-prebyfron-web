#include "web.h"
u32 f_6f8200(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_736220(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_7390a0(u32,u32);
u32 f_7ef5c0(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7effd0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_843df0(u32,u32);
u32 f_844020(u32,u32);
u32 f_844250(u32,u32);
u32 f_844480(u32,u32);
u32 f_8446c0(u32,u32);
u32 f_844b20(u32,u32);
u32 f_844d50(u32,u32);
u32 f_886d10(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_88ca60(u32,u32);
u32 f_8aca20(u32,u32);
u32 f_8ae940(u32,u32);
u32 f_8af840(u32,u32);
u32 f_914830(u32,u32);
u32 f_9a8280(u32,u32);
u32 f_9e6390(u32,u32);
u32 f_a31490(u32,u32);
u32 f_a9dd60(u32,u32);
u32 f_ab58e0(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_ff63b0(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_1205a10(u32,u32);
u32 f_122f800(u32,u32);
u32 f_12336b0(u32,u32);
u32 f_12338d0(u32,u32);
u32 f_1233d10(u32,u32);
u32 f_1240350(u32,u32);
u32 f_1240470(u32,u32);
u32 f_1240590(u32,u32);
u32 f_12406b0(u32,u32);
u32 f_1241210(u32,u32);
u32 f_12421c0(u32,u32);
u32 f_1242620(u32,u32);
u32 f_12426c0(u32,u32);
u32 f_1243890(u32,u32);
u32 f_12439f0(u32,u32);
u32 f_1243b70(u32,u32);
u32 f_1255020(u32,u32);
u32 f_1257120(u32,u32);
u32 f_1257360(u32,u32);
u32 f_12588f0(u32,u32);
u32 f_125b190(u32,u32);
u32 f_125b2c0(u32,u32);
u32 f_125eeb0(u32,u32);
u32 f_12637d0(u32,u32);
u32 f_1268a50(u32,u32);
u32 f_1268f40(u32,u32);
u32 f_1269550(u32,u32);
u32 f_127a0c0(u32,u32);
u32 f_127ac40(u32,u32);
u32 f_127b0a0(u32,u32);
u32 f_127b500(u32,u32);
u32 f_127b730(u32,u32);
u32 f_127b960(u32,u32);
u32 f_127bda0(u32,u32);
u32 f_127bfd0(u32,u32);
u32 f_127c200(u32,u32);
u32 f_127c430(u32,u32);
u32 f_127c660(u32,u32);
u32 f_127f280(u32,u32);
u32 f_127f300(u32,u32);
u32 f_127f3a0(u32,u32);
u32 f_127f420(u32,u32);
u32 f_1281950(u32,u32);
u32 f_1282f90(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189c9d0(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d690(u32,u32);
u32 f_189d910(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5e270(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5130(u32,u32);
u32 f_1cc5180(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_5b8050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b806f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d08e44u,0)=0x19u;
M32(0x3d08e48u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286d5b0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d08e34u,0)=eax;
CP(0x5b80b6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b80d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b80d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b80ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d08e5cu,0)=0x1fu;
M32(0x3d08e60u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286d5f0u;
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
M32(0x3d08e4cu,0)=edx;
CP(0x5b814b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5b818f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d08e74u,0)=0x24u;
M32(0x3d08e78u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286d630u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d08e64u,0)=eax;
CP(0x5b81d4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b81f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b81f0:;
eax=M32(0x41e4980u,0);
M32(0x3d08e80u,0)=eax;
M32(0x41e4980u,0)=0x3d08e7cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8210:;
eax=M32(0x41e4980u,0);
M32(0x3d08e88u,0)=eax;
M32(0x41e4980u,0)=0x3d08e84u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8230:;
eax=M32(0x41e4980u,0);
M32(0x3d08e90u,0)=eax;
M32(0x41e4980u,0)=0x3d08e8cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8250:;
eax=M32(0x41e4980u,0);
M32(0x3d08ea0u,0)=eax;
M32(0x41e4980u,0)=0x3d08e9cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8270:;
eax=M32(0x41e4980u,0);
M32(0x3d08eb0u,0)=eax;
M32(0x41e4980u,0)=0x3d08eacu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8290:;
eax=M32(0x41e4980u,0);
M32(0x3d08eb8u,0)=eax;
M32(0x41e4980u,0)=0x3d08eb4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b82b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b82b0:;
eax=M32(0x41e4980u,0);
M32(0x3d08ec8u,0)=eax;
M32(0x41e4980u,0)=0x3d08ec4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b82d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b82d0:;
g_esp=esp;eax=f_122f800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b82e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b82e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x286d6f0u;
M32(0x3d08eccu,0)=eax;
M32(0x3d08ed0u,0)=ecx;
CP(0x5b8318)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8330:;
eax=M32(0x41e4980u,0);
M32(0x3d08ee8u,0)=eax;
M32(0x41e4980u,0)=0x3d08ee4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8350:;
eax=M32(0x41e4980u,0);
M32(0x3d08ef0u,0)=eax;
M32(0x41e4980u,0)=0x3d08eecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8370:;
eax=M32(0x41e4980u,0);
M32(0x3d08ef8u,0)=eax;
M32(0x41e4980u,0)=0x3d08ef4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b8390:;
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
esp-=4;M32(esp,0)=0x27752feu;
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
esp-=4;M32(esp,0)=0x3838458u;
M32(eax,8)=0x0u;
CP(0x5b83f7)g_esp=esp;eax=f_12338d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cafa8u;
SG(ebx);CP(0x5b8402)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cafa8u,0)=0x3838aa4u;
M32(0x40cafe0u,0)=0x1230220u;
M32(0x40cafe4u,0)=0x0u;
M32(0x40cafe8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5b843a)g_esp=esp;eax=f_8aca20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cafc8u;
CP(0x5b8447)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40cafe8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b8481;}
L5b8451:;
SG(ebx);CP(0x5b8456)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
CP(0x5b8470)g_esp=esp;eax=f_8af840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L5b84a8;
L5b8481:;
SG(ebx);CP(0x5b8486)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L5b84a8:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x5b84b0)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5b84c0;}
L5b84bb:;
SG(ebx);CP(0x5b84c0)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5b84c0:;
esp-=4;M32(esp,0)=0x38385fcu;
ecx=eax;
SG(ebx);CP(0x5b84cc)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40cafc8u;
CP(0x5b84db)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b850b;}
L5b84e2:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b850b;}
L5b84f9:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5b8505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L5b850b:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b852d;}
L5b8516:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b852d;}
L5b8521:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5b852a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5b852d:;
esp-=4;M32(esp,0)=0x286d730u;
CP(0x5b8537)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_5b8550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b8550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1231360u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x40caff0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383846cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x5b8595)g_esp=esp;eax=f_1233d10(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x286d7a0u;
CP(0x5b859f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b85b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b85b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1231560u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x40cb038u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383847cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x5b85f5)g_esp=esp;eax=f_1233d10(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x286d810u;
CP(0x5b85ff)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b8610:;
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
esp-=4;M32(esp,0)=0x277535eu;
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
esp-=4;M32(esp,0)=0x383848cu;
M32(eax,8)=0x0u;
CP(0x5b8677)g_esp=esp;eax=f_12338d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb080u;
SG(ebx);CP(0x5b8682)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb080u,0)=0x3838abcu;
M32(0x40cb0b8u,0)=0x1230af0u;
M32(0x40cb0bcu,0)=0x0u;
M32(0x40cb0c0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5b86ba)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb0a0u;
CP(0x5b86c7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40cb0c0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b8701;}
L5b86d1:;
SG(ebx);CP(0x5b86d6)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=ecx;
CP(0x5b86f0)g_esp=esp;eax=f_8af840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L5b8728;
L5b8701:;
SG(ebx);CP(0x5b8706)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L5b8728:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x5b8730)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5b8740;}
L5b873b:;
SG(ebx);CP(0x5b8740)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5b8740:;
esp-=4;M32(esp,0)=0x376f024u;
ecx=eax;
SG(ebx);CP(0x5b874c)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb0a0u;
CP(0x5b875b)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b878b;}
L5b8762:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b878b;}
L5b8779:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5b8785)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L5b878b:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b87ad;}
L5b8796:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b87ad;}
L5b87a1:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5b87aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5b87ad:;
esp-=4;M32(esp,0)=0x286d880u;
CP(0x5b87b7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_5b87d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b87d0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x5b87d7)g_esp=esp;eax=f_1cc5180(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x5b87df)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5b8815;}
L5b87e6:;
CP(0x5b87eb)g_esp=esp;eax=f_1cc5130(0,edx);esp+=4;
ecx=eax;
CP(0x5b87f2)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x5b87fa)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x51eb851fu;
esp=esp+0x4u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx*0x64u;
edi=edi-ecx;
M32(0x40cb0c8u,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b8815:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x5b881b)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x5b881b);
}
u32 f_5b8820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8820:;
g_esp=esp;eax=f_12336b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b8830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x286d970u;
M32(0x3d08efcu,0)=eax;
M32(0x3d08f00u,0)=ecx;
CP(0x5b8868)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b889f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d08f24u,0)=0x14u;
M32(0x3d08f28u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x286d9b0u;
M32(0x3d08f14u,0)=eax;
CP(0x5b88d9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b88f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b88f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b890f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d08f3cu,0)=0x19u;
M32(0x3d08f40u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286d9f0u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d08f2cu,0)=eax;
CP(0x5b8956)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b898f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d08f54u,0)=0x1fu;
M32(0x3d08f58u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286da30u;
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
M32(0x3d08f44u,0)=edx;
CP(0x5b89eb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5b8a2f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d08f6cu,0)=0x24u;
M32(0x3d08f70u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286da70u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d08f5cu,0)=eax;
CP(0x5b8a74)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b8a90:;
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
ecx=0x40cb0ccu;
SG(ebx);CP(0x5b8c8d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5b8ca9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286dab0u;
CP(0x5b8cb3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8cd0:;
eax=M32(0x41e4980u,0);
M32(0x3d08f78u,0)=eax;
M32(0x41e4980u,0)=0x3d08f74u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8cf0:;
eax=M32(0x41e4980u,0);
M32(0x3d08f88u,0)=eax;
M32(0x41e4980u,0)=0x3d08f84u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8d10:;
eax=M32(0x41e4980u,0);
M32(0x3d08f90u,0)=eax;
M32(0x41e4980u,0)=0x3d08f8cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8d30:;
eax=M32(0x41e4980u,0);
M32(0x3d08f98u,0)=eax;
M32(0x41e4980u,0)=0x3d08f94u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8d50:;
eax=M32(0x41e4980u,0);
M32(0x3d08fa0u,0)=eax;
M32(0x41e4980u,0)=0x3d08f9cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8d70:;
eax=M32(0x41e4980u,0);
M32(0x3d08fb0u,0)=eax;
M32(0x41e4980u,0)=0x3d08facu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8d90:;
eax=M32(0x41e4980u,0);
M32(0x3d08fc0u,0)=eax;
M32(0x41e4980u,0)=0x3d08fbcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b8db0:;
eax=M32(0x41e4980u,0);
M32(0x3d08fd0u,0)=eax;
M32(0x41e4980u,0)=0x3d08fccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5b8dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b8dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1237ed0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x9a3d50u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3838b24u;
ecx=0x40cb0d8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b8e49)g_esp=esp;eax=f_1242620(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dac0u;
CP(0x5b8e53)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b8e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x12380f0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xa9da60u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3838b30u;
ecx=0x40cb10cu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b8ed9)g_esp=esp;eax=f_1242620(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dae0u;
CP(0x5b8ee3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b8ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=0x6u;
esp=esp-0x10u;
M32(ebp-0xcu,0)=0x123e820u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x8d8b00u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3838b3cu;
ecx=0x40cb140u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b8f6b)g_esp=esp;eax=f_12426c0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286db00u;
CP(0x5b8f75)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b8f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b8f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=0x6u;
esp=esp-0x10u;
M32(ebp-0xcu,0)=0x123e8b0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xa24c90u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3838b48u;
ecx=0x40cb174u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b8ffb)g_esp=esp;eax=f_12426c0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286db20u;
CP(0x5b9005)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b9010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1245c63u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x88bae0u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x383923cu;
ecx=0x40cb1a8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b9089)g_esp=esp;eax=f_1242620(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286db40u;
CP(0x5b9093)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b90a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b90a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=0x123a6a0u;
M32(esp,40)=0x0u;
M32(esp,24)=0xbac160u;
M32(esp,28)=0x0u;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0xeu;
CP(0x5b90ed)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x5b910c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9171;}
L5b9113:;
x0=v_q(M64(esp,48));
ecx=0x40cb1dcu;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x3776584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3839248u;
M32(eax,0)=0x38395e8u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5b9154)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286db60u;
M32(0x40cb1dcu,0)=0x3839740u;
CP(0x5b9168)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b9171:;
ecx=(esp+60);
CP(0x5b917a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x5b9189)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b9189);
}
u32 f_5b9190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b9190:;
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
M32(esp,36)=0x123a800u;
M32(esp,40)=0x0u;
M32(esp,24)=0xbb69d0u;
M32(esp,28)=0x0u;
CP(0x5b91dd)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x5b91fc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9261;}
L5b9203:;
x0=v_q(M64(esp,48));
ecx=0x40cb210u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x3776584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3839254u;
M32(eax,0)=0x3839524u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5b9244)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286db80u;
M32(0x40cb210u,0)=0x3839958u;
CP(0x5b9258)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b9261:;
ecx=(esp+60);
CP(0x5b926a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x5b9279)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b9279);
}
u32 f_5b9280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5b9280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2775b59u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x123ad10u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1245c23u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xeu;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x5b92d6)g_esp=esp;eax=f_1243890(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);
esi=eax;
CP(0x5b92dd)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3839264u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb244u;
SG(ebx);CP(0x5b9305)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb274u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cb244u,0)=0x3839900u;
SG(ebx);CP(0x5b9323)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b93e1;}
L5b932e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x3839508u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cb278u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x5b9364)g_esp=esp;eax=f_1243890(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);
M32(0x40cb27cu,0)=eax;
eax=M32(0x40cb244u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b9385;}
L5b9378:;
ecx=M32(0x40cb278u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5b938a;
L5b9385:;
ecx=0x40cb244u;
L5b938a:;
{u32 t=eax;CP(0x5b938c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b9397;}
L5b9390:;
{u32 t=(0x40cb264u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5b9397:;
eax=M32(0x40cb244u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b93b3;}
L5b93a6:;
ecx=M32(0x40cb278u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5b93b8;
L5b93b3:;
ecx=0x40cb244u;
L5b93b8:;
{u32 t=eax;CP(0x5b93ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b93c5;}
L5b93be:;
{u32 t=(0x40cb264u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5b93c5:;
esp-=4;M32(esp,0)=0x286dba0u;
CP(0x5b93cf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b93e1:;
ecx=(ebp-0x34u);
CP(0x5b93e9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5b93f7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b93f7);
}
u32 f_5b9400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b9400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=0x123bb60u;
M32(esp,40)=0x0u;
M32(esp,24)=0x8d8630u;
M32(esp,28)=0x0u;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0xeu;
CP(0x5b944d)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,48)=esi;
SG(ebx);CP(0x5b946c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b94d1;}
L5b9473:;
x0=v_q(M64(esp,48));
ecx=0x40cb280u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,60));
esp-=4;M32(esp,0)=0x3776584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x378c154u;
M32(eax,0)=0x383955cu;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5b94b4)g_esp=esp;eax=f_88ca60(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286dbc0u;
M32(0x40cb280u,0)=0x3839860u;
CP(0x5b94c8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b94d1:;
ecx=(esp+60);
CP(0x5b94da)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x5b94e9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b94e9);
}
u32 f_5b94f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5b94f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2775b89u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x123a8d0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0xd26540u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x1fu;
SG(ebx);CP(0x5b9546)g_esp=esp;eax=f_12439f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x5b954d)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3839270u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb2b4u;
SG(ebx);CP(0x5b9575)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb2e4u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cb2b4u,0)=0x38398a8u;
SG(ebx);CP(0x5b9593)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9651;}
L5b959e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x3839540u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cb2e8u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5b95d4)g_esp=esp;eax=f_12439f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb2ecu,0)=eax;
eax=M32(0x40cb2b4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b95f5;}
L5b95e8:;
ecx=M32(0x40cb2e8u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5b95fa;
L5b95f5:;
ecx=0x40cb2b4u;
L5b95fa:;
{u32 t=eax;CP(0x5b95fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b9607;}
L5b9600:;
{u32 t=(0x40cb2d4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5b9607:;
eax=M32(0x40cb2b4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b9623;}
L5b9616:;
ecx=M32(0x40cb2e8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5b9628;
L5b9623:;
ecx=0x40cb2b4u;
L5b9628:;
{u32 t=eax;CP(0x5b962a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b9635;}
L5b962e:;
{u32 t=(0x40cb2d4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5b9635:;
esp-=4;M32(esp,0)=0x286dbe0u;
CP(0x5b963f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b9651:;
ecx=(ebp-0x34u);
CP(0x5b9659)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5b9667)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b9667);
}
u32 f_5b9670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b9670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=0x12379b0u;
M32(esp,24)=0x0u;
M8(esp,32)=0x0u;
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x1du;
CP(0x5b96ad)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x5b96cc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9726;}
L5b96d3:;
x0=v_q(M64(esp,44));
ecx=0x40cb2f0u;
esp-=4;M32(esp,0)=0x3776584u;
M64(eax,8)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37b9864u;
M32(eax,0)=0x3839594u;
M32(eax,16)=0x0u;
M32(eax,20)=0x37b9864u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5b9709)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286dc00u;
M32(0x40cb2f0u,0)=0x38397d0u;
CP(0x5b971d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b9726:;
ecx=(esp+44);
CP(0x5b972f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x5b973e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b973e);
}
u32 f_5b9740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5b9740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=0x123a990u;
M32(esp,40)=0x0u;
M32(esp,24)=0x123a970u;
M32(esp,28)=0x0u;
M8(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x1fu;
CP(0x5b978d)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,48);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(esp,52)=esi;
SG(ebx);CP(0x5b97ae)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9813;}
L5b97b5:;
x0=v_q(M64(esp,52));
ecx=0x40cb324u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(esp,64));
esp-=4;M32(esp,0)=0x3789f68u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3839280u;
M32(eax,0)=0x3839578u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5b97f6)g_esp=esp;eax=f_9a8280(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dc20u;
M32(0x40cb324u,0)=0x3839818u;
CP(0x5b980a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5b9813:;
ecx=(esp+64);
CP(0x5b981c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0x5b982b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b982b);
}
u32 f_5b9830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5b9830:;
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
esp-=4;M32(esp,0)=0x2775bc1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=0x123ec30u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=0x123ecc0u;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x20u;
CP(0x5b989b)g_esp=esp;eax=f_1240350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28u;
edi=eax;
SG(ebx);CP(0x5b98a4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9997;}
L5b98b1:;
x0=v_q(M64(ebp-0x20u,0));
M64(esi,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x2cu,0));
M64(esi,24)=v_lo64(x0);
M32(esi,0)=0x38395b0u;
M32(esi,16)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x14u,0)=esi;
esp=esp-0x10u;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x48u,0);
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3839290u;
MV(eax,0)=x0;
SG(ebx);CP(0x5b9904)g_esp=esp;eax=f_1243b70(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=0x40cb358u;
SG(ebx);CP(0x5b9910)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb358u,0)=0x3839664u;
M32(ebp-0x14u,0)=0x0u;
M32(0x40cb388u,0)=esi;
M8(ebp-0x4u,0)=0x2u;
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x5b9934)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b993f;}
L5b9938:;
{u32 t=(0x40cb378u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5b993f:;
eax=M32(0x40cb358u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b995b;}
L5b994e:;
ecx=M32(0x40cb388u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5b9960;
L5b995b:;
ecx=0x40cb358u;
L5b9960:;
{u32 t=eax;CP(0x5b9962)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5b996d;}
L5b9966:;
{u32 t=(0x40cb378u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5b996d:;
esp-=4;M32(esp,0)=0x286dc40u;
M32(0x40cb358u,0)=0x38399a0u;
CP(0x5b9981)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L5b9997:;
ecx=(ebp-0x38u);
CP(0x5b999f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x5b99ad)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5b99ad);
}
u32 f_5b99b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b99b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x10u;
M32(ebp-0xcu,0)=0x123ecd0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x8d8680u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x20u;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38392a0u;
ecx=0x40cb38cu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5b9a2b)g_esp=esp;eax=f_12426c0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dc60u;
CP(0x5b9a35)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L5b9a40:;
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
esp-=4;M32(esp,0)=0x2775bdfu;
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
esp-=4;M32(esp,0)=0x6u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3803154u;
M32(eax,8)=0x0u;
CP(0x5b9a9d)g_esp=esp;eax=f_a9dd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb3c0u;
SG(ebx);CP(0x5b9aa8)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb3f8u,0)=0x1dcu;
M32(0x40cb3fcu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb3c0u,0)=0x38399e8u;
SG(ebx);CP(0x5b9ad2)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb3e0u;
CP(0x5b9adf)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb3e0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x5b9b02)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9b76;}
L5b9b09:;
edi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L5b9b3a;}
L5b9b10:;
esi=esi+0x10u;
L5b9b13:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5b9b29;}
L5b9b1d:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x5b9b26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5b9b29:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5b9b13;}
L5b9b37:;
esi=M32(ebp-0x1cu,0);
L5b9b3a:;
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
if((ca<cb)){goto L5b9b69;}
L5b9b5c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L5b9bb4;}
L5b9b69:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x5b9b73)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L5b9b76:;
esp-=4;M32(esp,0)=0x286dc80u;
M32(0x40cb3c0u,0)=0x383a41cu;
M32(0x40cb400u,0)=0x0u;
M32(0x40cb404u,0)=0x0u;
CP(0x5b9b9e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L5b9bb4:;
SG(ebx);SG(edi);CP(0x5b9bb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x5b9bb9);
}
u32 f_5b9bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1e4u;
esp=esp-0x14u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
CP(0x5b9bf2)g_esp=esp;eax=f_1241210(0,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dcb0u;
CP(0x5b9bfc)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5b9c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1ecu;
esp=esp-0xcu;
M8(esp,20)=0x0u;
eax=esp;
M32(esp,24)=0x0u;
x0=v_q(M64(esp,20));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x383914cu;
esp-=4;M32(esp,0)=0x3839154u;
esp-=4;M32(esp,0)=0x3839170u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
M32(eax,8)=0x0u;
CP(0x5b9c59)g_esp=esp;eax=f_12421c0(0,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286dce0u;
M32(0x40cb450u,0)=0x383a464u;
M32(0x40cb490u,0)=0x0u;
M32(0x40cb494u,0)=0x0u;
CP(0x5b9c81)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9c90:;
g_esp=esp;eax=f_1240350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b9ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9ca0:;
g_esp=esp;eax=f_1240470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b9cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9cb0:;
g_esp=esp;eax=f_1240590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b9cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9cc0:;
g_esp=esp;eax=f_12406b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5b9cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b9cd0:;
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
ecx=0x40cb498u;
SG(ebx);CP(0x5b9ecd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5b9ee9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286df50u;
CP(0x5b9ef3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b9f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5b9f2f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x295c72cu,0);
M32(0x3d08fecu,0)=0x24u;
M32(0x3d08ff0u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286df60u;
x0=MV(0x295c73cu,0);
MV(eax,16)=x0;
ecx=M32(0x295c74cu,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d08fdcu,0)=eax;
CP(0x5b9f74)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5b9f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x286dfa0u;
M32(0x3d08ff4u,0)=eax;
M32(0x3d08ff8u,0)=ecx;
CP(0x5b9fc8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5b9fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5b9fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5b9fff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0901cu,0)=0x14u;
M32(0x3d09020u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x286dff0u;
M32(0x3d0900cu,0)=eax;
CP(0x5ba039)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5ba050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5ba06f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d09034u,0)=0x19u;
M32(0x3d09038u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286e030u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d09024u,0)=eax;
CP(0x5ba0b6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5ba0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5ba0ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d0904cu,0)=0x1fu;
M32(0x3d09050u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286e070u;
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
M32(0x3d0903cu,0)=edx;
CP(0x5ba14b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5ba170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5ba18f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d09064u,0)=0x24u;
M32(0x3d09068u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286e0b0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d09054u,0)=eax;
CP(0x5ba1d4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba1f0:;
ecx=M32(0x3d17a50u,0);
M32(0x40cb4a4u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x383c528u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba220:;
eax=M32(0x41e4980u,0);
M32(0x3d09070u,0)=eax;
M32(0x41e4980u,0)=0x3d0906cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba240:;
eax=M32(0x41e4980u,0);
M32(0x3d0907cu,0)=eax;
M32(0x41e4980u,0)=0x3d09078u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba260:;
eax=M32(0x41e4980u,0);
M32(0x3d09088u,0)=eax;
M32(0x41e4980u,0)=0x3d09084u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba280:;
eax=M32(0x41e4980u,0);
M32(0x3d09094u,0)=eax;
M32(0x41e4980u,0)=0x3d09090u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba2a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0909cu,0)=eax;
M32(0x41e4980u,0)=0x3d09098u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba2c0:;
eax=M32(0x41e4980u,0);
M32(0x3d090a8u,0)=eax;
M32(0x41e4980u,0)=0x3d090a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba2e0:;
eax=M32(0x41e4980u,0);
M32(0x3d090b8u,0)=eax;
M32(0x41e4980u,0)=0x3d090b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba300:;
eax=M32(0x41e4980u,0);
M32(0x3d090c0u,0)=eax;
M32(0x41e4980u,0)=0x3d090bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba320:;
eax=M32(0x41e4980u,0);
M32(0x3d090d0u,0)=eax;
M32(0x41e4980u,0)=0x3d090ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba340:;
eax=M32(0x41e4980u,0);
M32(0x3d090e0u,0)=eax;
M32(0x41e4980u,0)=0x3d090dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba360:;
eax=M32(0x41e4980u,0);
M32(0x3d090e8u,0)=eax;
M32(0x41e4980u,0)=0x3d090e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x286e0f0u;
CP(0x5ba3a2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba3c0:;
eax=M32(0x41e4980u,0);
M32(0x3d09108u,0)=eax;
M32(0x41e4980u,0)=0x3d09104u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba3e0:;
eax=M32(0x41e4980u,0);
M32(0x3d09110u,0)=eax;
M32(0x41e4980u,0)=0x3d0910cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba400:;
eax=M32(0x41e4980u,0);
M32(0x3d09118u,0)=eax;
M32(0x41e4980u,0)=0x3d09114u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba420:;
eax=M32(0x41e4980u,0);
M32(0x3d09120u,0)=eax;
M32(0x41e4980u,0)=0x3d0911cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba440:;
eax=M32(0x41e4980u,0);
M32(0x3d09130u,0)=eax;
M32(0x41e4980u,0)=0x3d0912cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba460:;
eax=M32(0x41e4980u,0);
M32(0x3d09140u,0)=eax;
M32(0x41e4980u,0)=0x3d0913cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba480:;
eax=M32(0x41e4980u,0);
M32(0x3d09148u,0)=eax;
M32(0x41e4980u,0)=0x3d09144u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba4a0:;
eax=M32(0x41e4980u,0);
M32(0x3d09150u,0)=eax;
M32(0x41e4980u,0)=0x3d0914cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba4c0:;
eax=M32(0x41e4980u,0);
M32(0x3d09160u,0)=eax;
M32(0x41e4980u,0)=0x3d0915cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba4e0:;
eax=M32(0x41e4980u,0);
M32(0x3d09168u,0)=eax;
M32(0x41e4980u,0)=0x3d09164u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba500:;
eax=M32(0x41e4980u,0);
M32(0x3d09178u,0)=eax;
M32(0x41e4980u,0)=0x3d09174u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba520:;
eax=M32(0x41e4980u,0);
M32(0x3d09180u,0)=eax;
M32(0x41e4980u,0)=0x3d0917cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba540:;
eax=M32(0x41e4980u,0);
M32(0x3d09190u,0)=eax;
M32(0x41e4980u,0)=0x3d0918cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba560:;
eax=M32(0x41e4980u,0);
M32(0x3d091a0u,0)=eax;
M32(0x41e4980u,0)=0x3d0919cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba580:;
eax=M32(0x41e4980u,0);
M32(0x3d091a8u,0)=eax;
M32(0x41e4980u,0)=0x3d091a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba5a0:;
eax=M32(0x41e4980u,0);
M32(0x3d091b0u,0)=eax;
M32(0x41e4980u,0)=0x3d091acu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba5c0:;
eax=M32(0x41e4980u,0);
M32(0x3d091c0u,0)=eax;
M32(0x41e4980u,0)=0x3d091bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba5e0:;
ecx=M32(0x3d17a50u,0);
M32(0x40cb4a8u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x383cc20u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba610:;
ecx=M32(0x3d17a50u,0);
M32(0x40cb4acu,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x383cc10u;
M32(eax+0x41de91cu,0)=0x11u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba640:;
ecx=M32(0x3d17a50u,0);
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x383cc4cu;
M32(eax+0x41de91cu,0)=0x12u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba670:;
eax=M32(0x41e4980u,0);
M32(0x3d091d0u,0)=eax;
M32(0x41e4980u,0)=0x3d091ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba690:;
eax=M32(0x41e4980u,0);
M32(0x3d091e0u,0)=eax;
M32(0x41e4980u,0)=0x3d091dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba6b0:;
eax=M32(0x41e4980u,0);
M32(0x3d091f0u,0)=eax;
M32(0x41e4980u,0)=0x3d091ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba6d0:;
eax=M32(0x41e4980u,0);
M32(0x3d091f8u,0)=eax;
M32(0x41e4980u,0)=0x3d091f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba6f0:;
eax=M32(0x41e4980u,0);
M32(0x3d09200u,0)=eax;
M32(0x41e4980u,0)=0x3d091fcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba710:;
eax=M32(0x41e4980u,0);
M32(0x3d09208u,0)=eax;
M32(0x41e4980u,0)=0x3d09204u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba730:;
eax=M32(0x41e4980u,0);
M32(0x3d09210u,0)=eax;
M32(0x41e4980u,0)=0x3d0920cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba750:;
eax=M32(0x41e4980u,0);
M32(0x3d09220u,0)=eax;
M32(0x41e4980u,0)=0x3d0921cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba770:;
eax=M32(0x41e4980u,0);
M32(0x3d09230u,0)=eax;
M32(0x41e4980u,0)=0x3d0922cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba790:;
eax=M32(0x41e4980u,0);
M32(0x3d09238u,0)=eax;
M32(0x41e4980u,0)=0x3d09234u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba7b0:;
eax=M32(0x41e4980u,0);
M32(0x3d09240u,0)=eax;
M32(0x41e4980u,0)=0x3d0923cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba7d0:;
eax=M32(0x41e4980u,0);
M32(0x3d09248u,0)=eax;
M32(0x41e4980u,0)=0x3d09244u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba7f0:;
eax=M32(0x41e4980u,0);
M32(0x3d09250u,0)=eax;
M32(0x41e4980u,0)=0x3d0924cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba810:;
eax=M32(0x41e4980u,0);
M32(0x3d09258u,0)=eax;
M32(0x41e4980u,0)=0x3d09254u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba830:;
eax=M32(0x41e4980u,0);
M32(0x3d09260u,0)=eax;
M32(0x41e4980u,0)=0x3d0925cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba850:;
eax=M32(0x41e4980u,0);
M32(0x3d09270u,0)=eax;
M32(0x41e4980u,0)=0x3d0926cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba870:;
eax=M32(0x41e4980u,0);
M32(0x3d09280u,0)=eax;
M32(0x41e4980u,0)=0x3d0927cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba890:;
eax=M32(0x41e4980u,0);
M32(0x3d09290u,0)=eax;
M32(0x41e4980u,0)=0x3d0928cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5ba8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1246da0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xc4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x383af28u;
ecx=0x40cb4b0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x5ba8f0)g_esp=esp;eax=f_12588f0(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e130u;
CP(0x5ba8fa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1246da0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xc8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x383af18u;
ecx=0x40cb4e4u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x5ba950)g_esp=esp;eax=f_12588f0(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e150u;
CP(0x5ba95a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5ba970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1246da0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xccu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x383af48u;
ecx=0x40cb518u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
CP(0x5ba9b0)g_esp=esp;eax=f_12588f0(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e170u;
CP(0x5ba9ba)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5ba9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5ba9d0:;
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
esp-=4;M32(esp,0)=0x2776bd9u;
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
SG(ebx);CP(0x5baa1e)g_esp=esp;eax=f_125b190(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5baa25)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x383af38u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb54cu;
SG(ebx);CP(0x5baa4d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb57cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40cb54cu,0)=0x383dd28u;
SG(ebx);CP(0x5baa6b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bab26;}
L5baa76:;
M32(eax,0)=0x383da38u;
M32(eax,8)=0xf281a0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x124da70u;
M32(eax,20)=0x0u;
M32(0x40cb580u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5baaa6)g_esp=esp;eax=f_125b190(0,edx);esp+=4;edx=RG(edx);
M32(0x40cb584u,0)=eax;
eax=M32(0x40cb54cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5baac7;}
L5baaba:;
ecx=M32(0x40cb580u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5baacc;
L5baac7:;
ecx=0x40cb54cu;
L5baacc:;
{u32 t=eax;CP(0x5baace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5baad9;}
L5baad2:;
{u32 t=(0x40cb56cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5baad9:;
eax=M32(0x40cb54cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5baaf5;}
L5baae8:;
ecx=M32(0x40cb580u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5baafa;
L5baaf5:;
ecx=0x40cb54cu;
L5baafa:;
{u32 t=eax;CP(0x5baafc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bab07;}
L5bab00:;
{u32 t=(0x40cb56cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bab07:;
esp-=4;M32(esp,0)=0x286e190u;
CP(0x5bab11)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bab26:;
ecx=(ebp-0x20u);
CP(0x5bab2e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x5bab3c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bab3c);
}
u32 f_5bab40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bab40:;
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
esp-=4;M32(esp,0)=0x2776c09u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
SG(ebx);CP(0x5bab8e)g_esp=esp;eax=f_125b2c0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bab95)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x383af70u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb588u;
SG(ebx);CP(0x5babbd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cb5b8u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40cb588u,0)=0x383dd80u;
SG(ebx);CP(0x5babdb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bac96;}
L5babe6:;
M32(eax,0)=0x383da1cu;
M32(eax,8)=0x1246d90u;
M32(eax,12)=0x0u;
M32(eax,16)=0x124dae0u;
M32(eax,20)=0x0u;
M32(0x40cb5bcu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bac16)g_esp=esp;eax=f_125b2c0(0,edx);esp+=4;edx=RG(edx);
M32(0x40cb5c0u,0)=eax;
eax=M32(0x40cb588u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bac37;}
L5bac2a:;
ecx=M32(0x40cb5bcu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bac3c;
L5bac37:;
ecx=0x40cb588u;
L5bac3c:;
{u32 t=eax;CP(0x5bac3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bac49;}
L5bac42:;
{u32 t=(0x40cb5a8u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bac49:;
eax=M32(0x40cb588u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bac65;}
L5bac58:;
ecx=M32(0x40cb5bcu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bac6a;
L5bac65:;
ecx=0x40cb588u;
L5bac6a:;
{u32 t=eax;CP(0x5bac6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bac77;}
L5bac70:;
{u32 t=(0x40cb5a8u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bac77:;
esp-=4;M32(esp,0)=0x286e1b0u;
CP(0x5bac81)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bac96:;
ecx=(ebp-0x20u);
CP(0x5bac9e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x5bacac)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bacac);
}
u32 f_5bacb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bacb0:;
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
esp-=4;M32(esp,0)=0x2776c43u;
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
esp-=4;M32(esp,0)=0x383ce50u;
M32(eax,8)=0x0u;
CP(0x5bad0b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb5f8u;
SG(ebx);CP(0x5bad16)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb5f8u,0)=0x383dfe4u;
M32(0x40cb638u,0)=0x124dbb0u;
M32(0x40cb63cu,0)=0x0u;
M32(0x40cb640u,0)=0x0u;
M32(0x40cb644u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x5bad5b)g_esp=esp;eax=f_1257360(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e1d0u;
CP(0x5bad65)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bad80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bad80:;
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
esp-=4;M32(esp,0)=0x2776c5fu;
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
esp-=4;M32(esp,0)=0x383ce44u;
M32(eax,8)=0x0u;
CP(0x5baddb)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb648u;
SG(ebx);CP(0x5bade6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb648u,0)=0x383e004u;
M32(0x40cb688u,0)=0x124def0u;
M32(0x40cb68cu,0)=0x0u;
SG(ebx);CP(0x5bae10)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb668u;
CP(0x5bae1d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e1e0u;
CP(0x5bae27)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bae40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L5bae40:;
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
esp-=4;M32(esp,0)=0x2776c7fu;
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
esp-=4;M32(esp,0)=0x383ce6cu;
M32(eax,8)=0x0u;
CP(0x5bae9b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb690u;
SG(ebx);CP(0x5baea6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb690u,0)=0x383dff4u;
M32(0x40cb6d0u,0)=0x7257f0u;
M32(0x40cb6d4u,0)=0x0u;
SG(ebx);CP(0x5baed0)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb6b0u;
CP(0x5baedd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e210u;
CP(0x5baee7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5baf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5baf00:;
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
esp-=4;M32(esp,0)=0x2776c9fu;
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
esp-=4;M32(esp,0)=0x383ce5cu;
M32(eax,8)=0x0u;
CP(0x5baf5b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb6d8u;
SG(ebx);CP(0x5baf66)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb6d8u,0)=0x383e024u;
M32(0x40cb710u,0)=0x1248140u;
M32(0x40cb714u,0)=0x0u;
SG(ebx);CP(0x5baf90)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb6f8u;
CP(0x5baf9d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e240u;
CP(0x5bafa7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bafc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bafc0:;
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
esp-=4;M32(esp,0)=0x2776cbfu;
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
esp-=4;M32(esp,0)=0x383ce88u;
M32(eax,8)=0x0u;
CP(0x5bb01b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb718u;
SG(ebx);CP(0x5bb026)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb718u,0)=0x383e024u;
M32(0x40cb750u,0)=0x1248300u;
M32(0x40cb754u,0)=0x0u;
SG(ebx);CP(0x5bb050)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb738u;
CP(0x5bb05d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e270u;
CP(0x5bb067)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bb080:;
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
esp-=4;M32(esp,0)=0x2776d1eu;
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
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383ceb0u;
M32(eax,8)=0x0u;
CP(0x5bb0e7)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb758u;
SG(ebx);CP(0x5bb0f2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb758u,0)=0x383e014u;
M32(0x40cb798u,0)=0x736120u;
M32(0x40cb79cu,0)=0x0u;
M32(0x40cb7a0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bb12a)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb778u;
CP(0x5bb137)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40cb7a0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb16b;}
L5bb141:;
SG(ebx);CP(0x5bb146)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x5bb15a)g_esp=esp;eax=f_7390a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L5bb192;
L5bb16b:;
SG(ebx);CP(0x5bb170)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L5bb192:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x5bb19a)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bb1aa;}
L5bb1a5:;
SG(ebx);CP(0x5bb1aa)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bb1aa:;
esp-=4;M32(esp,0)=0x383ce7cu;
ecx=eax;
SG(ebx);CP(0x5bb1b6)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb778u;
CP(0x5bb1c5)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bb1f5;}
L5bb1cc:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb1f5;}
L5bb1e3:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bb1ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L5bb1f5:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bb217;}
L5bb200:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb217;}
L5bb20b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bb214)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5bb217:;
esp-=4;M32(esp,0)=0x286e2a0u;
CP(0x5bb221)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_5bb240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb240:;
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
esp-=4;M32(esp,0)=0x2776d3fu;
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
esp-=4;M32(esp,0)=0x383ce9cu;
M32(eax,8)=0x0u;
CP(0x5bb29b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb7a8u;
SG(ebx);CP(0x5bb2a6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb7a8u,0)=0x383e040u;
M32(0x40cb7e8u,0)=0x1250c60u;
M32(0x40cb7ecu,0)=0x0u;
SG(ebx);CP(0x5bb2d0)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb7c8u;
CP(0x5bb2dd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e310u;
CP(0x5bb2e7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bb300:;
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
esp-=4;M32(esp,0)=0x2776d9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383cdd4u;
M32(eax,8)=0x0u;
CP(0x5bb367)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb7f0u;
SG(ebx);CP(0x5bb372)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb7f0u,0)=0x383e030u;
M32(0x40cb830u,0)=0x124e150u;
M32(0x40cb834u,0)=0x0u;
M32(0x40cb838u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bb3aa)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb810u;
CP(0x5bb3b7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
CP(0x5bb3bc)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40cb838u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb412;}
L5bb3c9:;
SG(ebx);CP(0x5bb3ce)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb3f1;}
L5bb3ed:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L5bb3f1:;
eax=M32(esi,0);
M32(ebp-0x64u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x60u,0)=eax;
CP(0x5bb401)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x68u,0)=eax;
esi=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L5bb439;
L5bb412:;
SG(ebx);CP(0x5bb417)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xb0u,0)=0x0u;
esi=(ebp-0xb4u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L5bb439:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x5bb441)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bb451;}
L5bb44c:;
SG(ebx);CP(0x5bb451)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bb451:;
esp-=4;M32(esp,0)=0x377b500u;
ecx=eax;
SG(ebx);CP(0x5bb45d)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=0x40cb810u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x5bb46d)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bb49d;}
L5bb474:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xb0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb49d;}
L5bb48b:;
eax=M32(ecx,8);
ecx=(ebp-0xacu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bb497)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L5bb49d:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bb4bf;}
L5bb4a8:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb4bf;}
L5bb4b3:;
eax=M32(eax,8);
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bb4bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5bb4bf:;
esp-=4;M32(esp,0)=0x286e340u;
CP(0x5bb4c9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_5bb4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bb4e0:;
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
CP(0x5bb50d)g_esp=esp;eax=f_1255020(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);CP(0x5bb52c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bb589;}
L5bb533:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x383af58u;
M32(eax,0)=0x383da54u;
ecx=0x40cb5c4u;
M32(eax,8)=0x1254770u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1254790u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bb56c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e350u;
M32(0x40cb5c4u,0)=0x383dce0u;
CP(0x5bb580)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bb589:;
ecx=(esp+40);
CP(0x5bb592)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x5bb5a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bb5a1);
}
u32 f_5bb5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb5b0:;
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
esp-=4;M32(esp,0)=0x2776dbfu;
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
esp-=4;M32(esp,0)=0x383cdc4u;
M32(eax,8)=0x0u;
CP(0x5bb60b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb840u;
SG(ebx);CP(0x5bb616)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb840u,0)=0x383df8cu;
M32(0x40cb880u,0)=0x124c4c0u;
M32(0x40cb884u,0)=0x0u;
SG(ebx);CP(0x5bb640)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb860u;
CP(0x5bb64d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e370u;
CP(0x5bb657)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb670:;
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
esp-=4;M32(esp,0)=0x2776df3u;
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
esp-=4;M32(esp,0)=0x383cdf8u;
M32(eax,8)=0x0u;
CP(0x5bb6cb)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb888u;
SG(ebx);CP(0x5bb6d6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb888u,0)=0x383df7cu;
M32(0x40cb8c8u,0)=0x124c680u;
M32(0x40cb8ccu,0)=0x0u;
M32(0x40cb8d0u,0)=0x0u;
M32(0x40cb8d4u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=0x40cb888u;
SG(ebx);CP(0x5bb720)g_esp=esp;eax=f_1257120(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e3a0u;
CP(0x5bb72a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb740:;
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
esp-=4;M32(esp,0)=0x2776e0fu;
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
esp-=4;M32(esp,0)=0x383cde4u;
M32(eax,8)=0x0u;
CP(0x5bb79b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb8d8u;
SG(ebx);CP(0x5bb7a6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb8d8u,0)=0x383df8cu;
M32(0x40cb918u,0)=0x124c730u;
M32(0x40cb91cu,0)=0x0u;
SG(ebx);CP(0x5bb7d0)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb8f8u;
CP(0x5bb7dd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e3b0u;
CP(0x5bb7e7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb800:;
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
esp-=4;M32(esp,0)=0x2776e2fu;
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
esp-=4;M32(esp,0)=0x383ce18u;
M32(eax,8)=0x0u;
CP(0x5bb85b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb920u;
SG(ebx);CP(0x5bb866)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb920u,0)=0x383df8cu;
M32(0x40cb960u,0)=0x124d270u;
M32(0x40cb964u,0)=0x0u;
SG(ebx);CP(0x5bb890)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb940u;
CP(0x5bb89d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e3e0u;
CP(0x5bb8a7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb8c0:;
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
esp-=4;M32(esp,0)=0x2776e63u;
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
esp-=4;M32(esp,0)=0x383ce08u;
M32(eax,8)=0x0u;
CP(0x5bb91b)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb968u;
SG(ebx);CP(0x5bb926)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb968u,0)=0x383df7cu;
M32(0x40cb9a8u,0)=0x124d430u;
M32(0x40cb9acu,0)=0x0u;
M32(0x40cb9b0u,0)=0x0u;
M32(0x40cb9b4u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=0x40cb968u;
SG(ebx);CP(0x5bb970)g_esp=esp;eax=f_1257120(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e410u;
CP(0x5bb97a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bb990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bb990:;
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
esp-=4;M32(esp,0)=0x2776e7fu;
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
esp-=4;M32(esp,0)=0x383ce34u;
M32(eax,8)=0x0u;
CP(0x5bb9eb)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cb9b8u;
SG(ebx);CP(0x5bb9f6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cb9b8u,0)=0x383df8cu;
M32(0x40cb9f8u,0)=0x124d4e0u;
M32(0x40cb9fcu,0)=0x0u;
SG(ebx);CP(0x5bba20)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cb9d8u;
CP(0x5bba2d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286e420u;
CP(0x5bba37)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bba50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bba50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2776eb2u;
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
esp-=4;M32(esp,0)=0x383cd64u;
M32(eax,8)=0x0u;
CP(0x5bba98)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cba00u;
SG(ebx);CP(0x5bbaa3)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40cba38u,0)=0x78u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40cba00u,0)=0x383df9cu;
SG(ebx);CP(0x5bbac3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba20u;
CP(0x5bbad0)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bbade;}
L5bbad9:;
SG(ebx);CP(0x5bbade)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bbade:;
esp-=4;M32(esp,0)=0x383ce28u;
ecx=eax;
SG(ebx);CP(0x5bbaea)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x5bbaf1)g_esp=esp;eax=f_189d910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x5bbb03)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x5bbb22)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba20u;
CP(0x5bbb2d)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bbb75;}
L5bbb34:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x5bbb3d)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);SG(edi);CP(0x5bbb60)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L5bbb75:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bbb8b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e450u;
M32(0x40cba00u,0)=0x383df9cu;
CP(0x5bbb9f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bbbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bbbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2776ee2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M8(ebp-0x2cu,0)=0x0u;
eax=esp;
M32(ebp-0x28u,0)=0x0u;
x0=v_q(M64(ebp-0x2cu,0));
esp-=4;M32(esp,0)=0x6u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3803034u;
M32(eax,8)=0x0u;
CP(0x5bbc08)g_esp=esp;eax=f_ab58e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cba78u;
SG(ebx);CP(0x5bbc13)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbab0u,0)=0x374u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40cba78u,0)=0x383de40u;
SG(ebx);CP(0x5bbc33)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba98u;
CP(0x5bbc40)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bbc4e;}
L5bbc49:;
SG(ebx);CP(0x5bbc4e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bbc4e:;
esp-=4;M32(esp,0)=0x383cd54u;
ecx=eax;
SG(ebx);CP(0x5bbc5a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x5bbc61)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x80u,0)=esi;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
SG(ebx);CP(0x5bbc73)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x5bbc92)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba98u;
CP(0x5bbc9d)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bbce5;}
L5bbca4:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x5bbcad)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);SG(edi);CP(0x5bbcd0)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L5bbce5:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bbcfb)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e470u;
M32(0x40cba78u,0)=0x383dfc0u;
M32(0x40cbab4u,0)=0x0u;
M32(0x40cbab8u,0)=0x0u;
CP(0x5bbd23)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bbd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bbd40:;
g_esp=esp;eax=f_1255020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bbd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bbd50:;
eax=M32(0x41e4980u,0);
M32(0x3d092b4u,0)=eax;
M32(0x41e4980u,0)=0x3d092b0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bbd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bbd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2778502u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x5bbd9c)g_esp=esp;eax=f_125eeb0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(ebp-0x28u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383e250u;
M32(ecx,8)=0x0u;
ecx=0x40cba3cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x5bbdc3)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40cba74u,0)=0x78u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40cba3cu,0)=0x383e594u;
SG(ebx);CP(0x5bbde3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba5cu;
CP(0x5bbdf0)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bbdfe;}
L5bbdf9:;
SG(ebx);CP(0x5bbdfe)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bbdfe:;
esp-=4;M32(esp,0)=0x383e26cu;
ecx=eax;
SG(ebx);CP(0x5bbe0a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x5bbe11)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
SG(ebx);CP(0x5bbe23)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x5bbe42)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40cba5cu;
CP(0x5bbe4d)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bbe95;}
L5bbe54:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x5bbe5d)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);SG(edi);CP(0x5bbe80)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L5bbe95:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bbeab)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e570u;
M32(0x40cba3cu,0)=0x383e594u;
CP(0x5bbebf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bbee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bbee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277851fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x5bbf19)g_esp=esp;eax=f_125eeb0(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x37a3230u;
esp-=4;M32(esp,0)=0x383e22cu;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40cbabcu;
CP(0x5bbf45)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40cbabcu,0)=0x377405cu;
SG(ebx);CP(0x5bbf5d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bc01b;}
L5bbf6a:;
M32(ecx,0)=0x383e36cu;
M32(ecx,4)=0x40cbabcu;
M32(ecx,8)=0x7cu;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40cbaecu,0);
M32(0x40cbaecu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bbfaa;}
L5bbf9c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x5bbfa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40cbaecu,0);
L5bbfaa:;
eax=M32(0x40cbabcu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bbfc0;}
L5bbfb9:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bbfc5;
L5bbfc0:;
ecx=0x40cbabcu;
L5bbfc5:;
{u32 t=eax;CP(0x5bbfc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bbfd2;}
L5bbfcb:;
{u32 t=(0x40cbadcu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bbfd2:;
eax=M32(0x40cbabcu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bbfee;}
L5bbfe1:;
ecx=M32(0x40cbaecu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bbff3;
L5bbfee:;
ecx=0x40cbabcu;
L5bbff3:;
{u32 t=eax;CP(0x5bbff5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bc000;}
L5bbff9:;
{u32 t=(0x40cbadcu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bc000:;
esp-=4;M32(esp,0)=0x286e590u;
CP(0x5bc00a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bc01b:;
ecx=(ebp-0x1cu);
CP(0x5bc023)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x5bc031)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bc031);
}
u32 f_5bc040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bc040:;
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
CP(0x5bc06d)g_esp=esp;eax=f_125eeb0(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,44)=esi;
SG(ebx);CP(0x5bc08e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bc0eb;}
L5bc095:;
esp-=4;M32(esp,0)=0x37a3230u;
esp-=4;M32(esp,0)=0x376f9c0u;
M32(eax,0)=0x383e4a4u;
ecx=0x40cbaf0u;
M32(eax,8)=0x125eb20u;
M32(eax,12)=0x0u;
M32(eax,16)=0x125ee60u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bc0ce)g_esp=esp;eax=f_9e6390(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286e5b0u;
M32(0x40cbaf0u,0)=0x383e45cu;
CP(0x5bc0e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bc0eb:;
ecx=(esp+44);
CP(0x5bc0f4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x5bc103)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bc103);
}
u32 f_5bc110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc110:;
M32(0x3ef68c4u,0)=0x125f010u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bc120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc120:;
CP(0x5bc125)g_esp=esp;eax=f_125eeb0(ecx,edx);esp+=4;edx=RG(edx);
M32(0x3ef68a4u,0)=eax;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc130:;
g_esp=esp;eax=f_125eeb0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc140:;
eax=M32(0x41e4980u,0);
M32(0x3d092bcu,0)=eax;
M32(0x41e4980u,0)=0x3d092b8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bc160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc160:;
eax=M32(0x41e4980u,0);
M32(0x3d092c4u,0)=eax;
M32(0x41e4980u,0)=0x3d092c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bc180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5bc180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5bc1a1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x5bc1c3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383e950u,0);
M32(ebp-0x20u,0)=0x1cu;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x12614b0u;
x0=v_q(M64(0x383e960u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x383e968u,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x5bc21c)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5bc231;}
L5bc224:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x5bc231)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L5bc231:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc240:;
SG(ebx);g_esp=esp;eax=f_844480(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc250:;
SG(ebx);g_esp=esp;eax=f_844480(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc260:;
SG(ebx);g_esp=esp;eax=f_844250(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc270:;
SG(ebx);g_esp=esp;eax=f_844250(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc280:;
SG(ebx);g_esp=esp;eax=f_8446c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc290:;
SG(ebx);g_esp=esp;eax=f_8446c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2a0:;
SG(ebx);g_esp=esp;eax=f_844020(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2b0:;
SG(ebx);g_esp=esp;eax=f_844020(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2c0:;
SG(ebx);g_esp=esp;eax=f_843df0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2d0:;
SG(ebx);g_esp=esp;eax=f_843df0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2e0:;
SG(ebx);g_esp=esp;eax=f_844d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc2f0:;
SG(ebx);g_esp=esp;eax=f_844d50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc300:;
SG(ebx);g_esp=esp;eax=f_12637d0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc310:;
SG(ebx);g_esp=esp;eax=f_12637d0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc320:;
SG(ebx);g_esp=esp;eax=f_844b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc330:;
SG(ebx);g_esp=esp;eax=f_844b20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bc340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc340:;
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
ecx=0x40cbb24u;
SG(ebx);CP(0x5bc53d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bc559)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e680u;
CP(0x5bc563)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bc580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x286e690u;
M32(0x3d092d8u,0)=eax;
M32(0x3d092dcu,0)=ecx;
CP(0x5bc5b8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bc5ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d09300u,0)=0x14u;
M32(0x3d09304u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x286e6d0u;
M32(0x3d092f0u,0)=eax;
CP(0x5bc629)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bc65f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d09318u,0)=0x19u;
M32(0x3d0931cu,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286e710u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d09308u,0)=eax;
CP(0x5bc6a6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bc6df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d09330u,0)=0x1fu;
M32(0x3d09334u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286e750u;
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
M32(0x3d09320u,0)=edx;
CP(0x5bc73b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5bc77f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d09348u,0)=0x24u;
M32(0x3d0934cu,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286e790u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d09338u,0)=eax;
CP(0x5bc7c4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bc7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L5bc7e0:;
eax=0;
L5bc7e2:;
ecx=(eax+1);
M32(eax*4+0x41dc018u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L5bc7e2;}
L5bc7f3:;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bc800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bc800:;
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
ecx=0x40cbb30u;
SG(ebx);CP(0x5bc9fd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bca19)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e7d0u;
CP(0x5bca23)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bca40:;
eax=M32(0x41e4980u,0);
M32(0x3d0935cu,0)=eax;
M32(0x41e4980u,0)=0x3d09358u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bca60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bca60:;
eax=M32(0x41e4980u,0);
M32(0x3d0936cu,0)=eax;
M32(0x41e4980u,0)=0x3d09368u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bca80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bca80:;
eax=M32(0x41e4980u,0);
M32(0x3d0937cu,0)=eax;
M32(0x41e4980u,0)=0x3d09378u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bcaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcaa0:;
eax=M32(0x41e4980u,0);
M32(0x3d0938cu,0)=eax;
M32(0x41e4980u,0)=0x3d09388u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bcac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcac0:;
eax=M32(0x41e4980u,0);
M32(0x3d09394u,0)=eax;
M32(0x41e4980u,0)=0x3d09390u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bcae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bcae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3d09398u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x383ed34u;
CP(0x5bcafa)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286e7e0u;
M32(0x3d093b0u,0)=0x3ef6910u;
CP(0x5bcb0e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bcb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x383ec70u,0));
x0=v_q(M64(0x383ec68u,0));
M16(0x3d093bcu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x383ec72u,0));
esp-=4;M32(esp,0)=0x286e820u;
M64(0x3d093b4u,0)=v_lo64(x0);
M8(0x3d093beu,0)=(u8)eax;
CP(0x5bcb68)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bcb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bcb9f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383ec54u,0);
M32(0x3d093dcu,0)=0x12u;
M32(0x3d093e0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x383ec64u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
esp-=4;M32(esp,0)=0x286e860u;
M32(0x3d093ccu,0)=eax;
CP(0x5bcbdb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x383ec7cu,0);
ecx=M32(0x383ec80u,0);
esp-=4;M32(esp,0)=0x286e8a0u;
M32(0x3d093e4u,0)=eax;
M32(0x3d093e8u,0)=ecx;
CP(0x5bcc38)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x383ec74u,0);
M32(0x3d093fcu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x383ec78u,0));
M16(0x3d09400u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x383ec7au,0));
esp-=4;M32(esp,0)=0x286e8e0u;
M8(0x3d09402u,0)=(u8)eax;
CP(0x5bcc92)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bccb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bccb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x383ec98u,0);
x0=v_q(M64(0x383ec90u,0));
M32(0x3d0941cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x383ec9cu,0));
M16(0x3d09420u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x383ec9eu,0));
esp-=4;M32(esp,0)=0x286e920u;
M64(0x3d09414u,0)=v_lo64(x0);
M8(0x3d09422u,0)=(u8)eax;
CP(0x5bcd02)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x383ec88u,0);
M32(0x3d0942cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x383ec8cu,0));
esp-=4;M32(esp,0)=0x286e960u;
M16(0x3d09430u,0)=(u16)eax;
CP(0x5bcd58)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bcd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x383ecacu,0);
x0=v_q(M64(0x383eca4u,0));
M32(0x3d0944cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x383ecb0u,0));
M16(0x3d09450u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x383ecb2u,0));
esp-=4;M32(esp,0)=0x286e9a0u;
M64(0x3d09444u,0)=v_lo64(x0);
M8(0x3d09452u,0)=(u8)eax;
CP(0x5bcdc2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bcde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x377dd08u,0);
M32(0x3d0945cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x377dd0cu,0));
esp-=4;M32(esp,0)=0x286e9e0u;
M16(0x3d09460u,0)=(u16)eax;
CP(0x5bce18)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bce30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bce30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bce4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d0948cu,0)=0x14u;
M32(0x3d09490u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x286ea20u;
M32(0x3d0947cu,0)=eax;
CP(0x5bce89)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bcea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bcebf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d094a4u,0)=0x19u;
M32(0x3d094a8u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286ea60u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d09494u,0)=eax;
CP(0x5bcf06)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bcf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bcf3f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d094bcu,0)=0x1fu;
M32(0x3d094c0u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286eaa0u;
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
M32(0x3d094acu,0)=edx;
CP(0x5bcf9b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bcfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bcfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5bcfef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d094d4u,0)=0x24u;
M32(0x3d094d8u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286eae0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d094c4u,0)=eax;
CP(0x5bd034)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bd050:;
eax=M32(0x41e4980u,0);
M32(0x3d094e8u,0)=eax;
M32(0x41e4980u,0)=0x3d094e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bd070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bd070:;
eax=M32(0x41e4980u,0);
M32(0x3d094f8u,0)=eax;
M32(0x41e4980u,0)=0x3d094f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bd090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5bd090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5bd0b1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x5bd0d3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383efa4u,0);
M32(ebp-0x20u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x383efb4u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x10u,0)=0x6fa840u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x5bd11f)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5bd134;}
L5bd127:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x5bd134)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L5bd134:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd150:;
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
ecx=0x40cbb3cu;
SG(ebx);CP(0x5bd34d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bd369)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286eb20u;
CP(0x5bd373)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bd390:;
eax=M32(0x41e4980u,0);
M32(0x3d09500u,0)=eax;
M32(0x41e4980u,0)=0x3d094fcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bd3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bd3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27792e3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp=esp-0xcu;
M8(ebp-0x18u,0)=0x0u;
eax=esp;
M32(ebp-0x14u,0)=0x0u;
x0=v_q(M64(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x383f13cu;
M32(eax,8)=0xfu;
CP(0x5bd3f7)g_esp=esp;eax=f_7ef5c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40cbb48u;
SG(ebx);CP(0x5bd402)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cbb48u,0)=0x383f2c8u;
M32(0x40cbb88u,0)=0x1268460u;
M32(0x40cbb8cu,0)=0x0u;
M32(0x40cbb90u,0)=0x0u;
M32(0x40cbb94u,0)=0x0u;
M32(0x40cbb98u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x5bd451)g_esp=esp;eax=f_1269550(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x286eb30u;
CP(0x5bd45b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bd470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0xcu;
M8(ebp-0xcu,0)=0x0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1268800u;
ecx=0x40cbba0u;
M32(ebp-0x14u,0)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x383f160u;
M32(eax,8)=0xfu;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bd4cb)g_esp=esp;eax=f_1268f40(ecx,0);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286eb40u;
CP(0x5bd4d5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bd4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0xcu;
M8(ebp-0xcu,0)=0x0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x12685b0u;
ecx=0x40cbbf8u;
M32(ebp-0x14u,0)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x383f150u;
M32(eax,8)=0xfu;
esp=esp-0xcu;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bd53b)g_esp=esp;eax=f_1268f40(ecx,0);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286eb50u;
CP(0x5bd545)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bd550:;
g_esp=esp;eax=f_1268a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_5bd560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd560:;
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
ecx=0x40cbc50u;
SG(ebx);CP(0x5bd75d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bd779)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286ebe0u;
CP(0x5bd783)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5bd7bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x295c72cu,0);
M32(0x3d0951cu,0)=0x24u;
M32(0x3d09520u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286ebf0u;
x0=MV(0x295c73cu,0);
MV(eax,16)=x0;
ecx=M32(0x295c74cu,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0950cu,0)=eax;
CP(0x5bd804)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bd83f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d09534u,0)=0x14u;
M32(0x3d09538u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x286ec30u;
M32(0x3d09524u,0)=eax;
CP(0x5bd879)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bd8af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d0954cu,0)=0x19u;
M32(0x3d09550u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286ec70u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d0953cu,0)=eax;
CP(0x5bd8f6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x5bd92f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d09564u,0)=0x1fu;
M32(0x3d09568u,0)=0x1fu;
esp-=4;M32(esp,0)=0x286ecb0u;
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
M32(0x3d09554u,0)=edx;
CP(0x5bd98b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bd9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5bd9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x5bd9cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d0957cu,0)=0x24u;
M32(0x3d09580u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x286ecf0u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d0956cu,0)=eax;
CP(0x5bda14)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bda30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L5bda30:;
eax=0;
L5bda32:;
ecx=(eax+1);
M32(eax*4+0x41dc070u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L5bda32;}
L5bda43:;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bda50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bda50:;
eax=M32(0x41e4980u,0);
M32(0x3d09598u,0)=eax;
M32(0x41e4980u,0)=0x3d09594u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bda70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bda70:;
eax=M32(0x41e4980u,0);
M32(0x3d095a8u,0)=eax;
M32(0x41e4980u,0)=0x3d095a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bda90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bda90:;
eax=M32(0x41e4980u,0);
M32(0x3d095b8u,0)=eax;
M32(0x41e4980u,0)=0x3d095b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdab0:;
eax=M32(0x41e4980u,0);
M32(0x3d095c8u,0)=eax;
M32(0x41e4980u,0)=0x3d095c4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdad0:;
eax=M32(0x41e4980u,0);
M32(0x3d095d0u,0)=eax;
M32(0x41e4980u,0)=0x3d095ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdaf0:;
eax=M32(0x41e4980u,0);
M32(0x3d095d8u,0)=eax;
M32(0x41e4980u,0)=0x3d095d4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdb10:;
eax=M32(0x41e4980u,0);
M32(0x3d095e0u,0)=eax;
M32(0x41e4980u,0)=0x3d095dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdb30:;
eax=M32(0x41e4980u,0);
M32(0x3d095f0u,0)=eax;
M32(0x41e4980u,0)=0x3d095ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdb50:;
ecx=M32(0x3d17a50u,0);
M32(0x40cbc5cu,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x3840cc4u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdb80:;
eax=M32(0x41e4980u,0);
M32(0x3d09600u,0)=eax;
M32(0x41e4980u,0)=0x3d095fcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdba0:;
eax=M32(0x41e4980u,0);
M32(0x3d09610u,0)=eax;
M32(0x41e4980u,0)=0x3d0960cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdbc0:;
eax=M32(0x41e4980u,0);
M32(0x3d09618u,0)=eax;
M32(0x41e4980u,0)=0x3d09614u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdbe0:;
eax=M32(0x41e4980u,0);
M32(0x3d09620u,0)=eax;
M32(0x41e4980u,0)=0x3d0961cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdc00:;
eax=M32(0x41e4980u,0);
M32(0x3d09628u,0)=eax;
M32(0x41e4980u,0)=0x3d09624u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdc20:;
eax=M32(0x41e4980u,0);
M32(0x3d09630u,0)=eax;
M32(0x41e4980u,0)=0x3d0962cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdc40:;
eax=M32(0x41e4980u,0);
M32(0x3d09640u,0)=eax;
M32(0x41e4980u,0)=0x3d0963cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdc60:;
eax=M32(0x41e4980u,0);
M32(0x3d09648u,0)=eax;
M32(0x41e4980u,0)=0x3d09644u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdc80:;
eax=M32(0x41e4980u,0);
M32(0x3d09658u,0)=eax;
M32(0x41e4980u,0)=0x3d09654u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdca0:;
eax=M32(0x41e4980u,0);
M32(0x3d09668u,0)=eax;
M32(0x41e4980u,0)=0x3d09664u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdcc0:;
eax=M32(0x41e4980u,0);
M32(0x3d09678u,0)=eax;
M32(0x41e4980u,0)=0x3d09674u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdce0:;
eax=M32(0x41e4980u,0);
M32(0x3d09688u,0)=eax;
M32(0x41e4980u,0)=0x3d09684u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdd00:;
eax=M32(0x41e4980u,0);
M32(0x3d09698u,0)=eax;
M32(0x41e4980u,0)=0x3d09694u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L5bdd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5bdd41)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x5bdd63)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3840a60u,0);
edx=eax;
M32(ebp-0x20u,0)=0x1du;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x126a4d0u;
MV(edx,0)=x0;
x0=v_q(M64(0x3840a70u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3840a78u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3840a7cu,0));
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
CP(0x5bddc6)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5bdddb;}
L5bddce:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x5bdddb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L5bdddb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bddf0:;
eax=M32(0x41e4980u,0);
M32(0x3d096a0u,0)=eax;
M32(0x41e4980u,0)=0x3d0969cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bde10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bde10:;
eax=M32(0x41e4980u,0);
M32(0x3d096b0u,0)=eax;
M32(0x41e4980u,0)=0x3d096acu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bde30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bde30:;
eax=M32(0x41e4980u,0);
M32(0x3d096c0u,0)=eax;
M32(0x41e4980u,0)=0x3d096bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bde50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bde50:;
eax=M32(0x41e4980u,0);
M32(0x3d096d0u,0)=eax;
M32(0x41e4980u,0)=0x3d096ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bde70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bde70:;
eax=M32(0x41e4980u,0);
M32(0x3d096d8u,0)=eax;
M32(0x41e4980u,0)=0x3d096d4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bde90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bde90:;
eax=M32(0x41e4980u,0);
M32(0x3d096e8u,0)=eax;
M32(0x41e4980u,0)=0x3d096e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdeb0:;
eax=M32(0x41e4980u,0);
M32(0x3d096f8u,0)=eax;
M32(0x41e4980u,0)=0x3d096f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bded0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bded0:;
eax=M32(0x41e4980u,0);
M32(0x3d09708u,0)=eax;
M32(0x41e4980u,0)=0x3d09704u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdef0:;
eax=M32(0x41e4980u,0);
M32(0x3d09718u,0)=eax;
M32(0x41e4980u,0)=0x3d09714u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdf10:;
eax=M32(0x41e4980u,0);
M32(0x3d09728u,0)=eax;
M32(0x41e4980u,0)=0x3d09724u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdf30:;
eax=M32(0x41e4980u,0);
M32(0x3d09738u,0)=eax;
M32(0x41e4980u,0)=0x3d09734u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdf50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdf50:;
eax=M32(0x41e4980u,0);
M32(0x3d09740u,0)=eax;
M32(0x41e4980u,0)=0x3d0973cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdf70:;
eax=M32(0x41e4980u,0);
M32(0x3d09748u,0)=eax;
M32(0x41e4980u,0)=0x3d09744u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdf90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdf90:;
eax=M32(0x41e4980u,0);
M32(0x3d09750u,0)=eax;
M32(0x41e4980u,0)=0x3d0974cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdfb0:;
eax=M32(0x41e4980u,0);
M32(0x3d09758u,0)=eax;
M32(0x41e4980u,0)=0x3d09754u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdfd0:;
eax=M32(0x41e4980u,0);
M32(0x3d09760u,0)=eax;
M32(0x41e4980u,0)=0x3d0975cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5bdff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5bdff0:;
eax=M32(0x41e4980u,0);
M32(0x3d09770u,0)=eax;
M32(0x41e4980u,0)=0x3d0976cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be010:;
eax=M32(0x41e4980u,0);
M32(0x3d09780u,0)=eax;
M32(0x41e4980u,0)=0x3d0977cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be030:;
eax=M32(0x41e4980u,0);
M32(0x3d09790u,0)=eax;
M32(0x41e4980u,0)=0x3d0978cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be050:;
eax=M32(0x41e4980u,0);
M32(0x3d09798u,0)=eax;
M32(0x41e4980u,0)=0x3d09794u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be070:;
eax=M32(0x41e4980u,0);
M32(0x3d097a8u,0)=eax;
M32(0x41e4980u,0)=0x3d097a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be090:;
eax=M32(0x41e4980u,0);
M32(0x3d097b8u,0)=eax;
M32(0x41e4980u,0)=0x3d097b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be0b0:;
eax=M32(0x41e4980u,0);
M32(0x3d097c0u,0)=eax;
M32(0x41e4980u,0)=0x3d097bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be0d0:;
eax=M32(0x41e4980u,0);
M32(0x3d097c8u,0)=eax;
M32(0x41e4980u,0)=0x3d097c4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be0f0:;
eax=M32(0x41e4980u,0);
M32(0x3d097d0u,0)=eax;
M32(0x41e4980u,0)=0x3d097ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be110:;
eax=M32(0x41e4980u,0);
M32(0x3d097e0u,0)=eax;
M32(0x41e4980u,0)=0x3d097dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be130:;
eax=M32(0x41e4980u,0);
M32(0x3d097e8u,0)=eax;
M32(0x41e4980u,0)=0x3d097e4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be150:;
eax=M32(0x41e4980u,0);
M32(0x3d097f8u,0)=eax;
M32(0x41e4980u,0)=0x3d097f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be170:;
eax=M32(0x41e4980u,0);
M32(0x3d09808u,0)=eax;
M32(0x41e4980u,0)=0x3d09804u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5be190:;
eax=M32(0x41e4980u,0);
M32(0x3d09818u,0)=eax;
M32(0x41e4980u,0)=0x3d09814u;
esp+=4;g_esp=esp;return eax;
}
u32 f_5be1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5be1b0:;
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
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x126cc30u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0xea1a70u;
M32(ebp-0xcu,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1du;
CP(0x5be205)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x5be222)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5be288;}
L5be229:;
x0=v_q(M64(ebp-0x10u,0));
ecx=0x40cbc60u;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x3776584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3840dc4u;
M32(eax,0)=0x383f634u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5be268)g_esp=esp;eax=f_ff63b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286ed30u;
M32(0x40cbc60u,0)=0x383fd74u;
CP(0x5be27c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5be288:;
ecx=(ebp-0x1cu);
CP(0x5be290)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x5be29e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5be29e);
}
u32 f_5be2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5be2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x10u;
M32(ebp-0xcu,0)=0x1276a20u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0x14u;
M32(ebp-0x18u,0)=0xe54670u;
ecx=0x40cbc94u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x37e1fc0u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5be31d)g_esp=esp;eax=f_127f280(ecx,edx);esp+=60;edx=RG(edx);
esp-=4;M32(esp,0)=0x286ed50u;
CP(0x5be327)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5be330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5be330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1276c20u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xe95c60u;
ecx=0x40cbcc8u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xfu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x37e88a8u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5be3ad)g_esp=esp;eax=f_127f300(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286ed70u;
CP(0x5be3b7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5be3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5be3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1276c60u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xe95c70u;
ecx=0x40cbcfcu;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xfu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x37e8894u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5be43d)g_esp=esp;eax=f_127f300(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286ed90u;
CP(0x5be447)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5be450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5be450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779529u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=0x1276cd0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x4u;
SG(ebx);CP(0x5be498)g_esp=esp;eax=f_127c660(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5be49f)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x3840db0u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbd30u;
SG(ebx);CP(0x5be4c7)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbd60u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40cbd30u,0)=0x383fcd4u;
SG(ebx);CP(0x5be4e5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5be592;}
L5be4f0:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
M32(eax,0)=0x383f6a4u;
M32(eax,16)=0x0u;
M32(0x40cbd64u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5be515)g_esp=esp;eax=f_127c660(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbd68u,0)=eax;
eax=M32(0x40cbd30u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be536;}
L5be529:;
ecx=M32(0x40cbd64u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5be53b;
L5be536:;
ecx=0x40cbd30u;
L5be53b:;
{u32 t=eax;CP(0x5be53d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be548;}
L5be541:;
{u32 t=(0x40cbd50u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5be548:;
eax=M32(0x40cbd30u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be564;}
L5be557:;
ecx=M32(0x40cbd64u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5be569;
L5be564:;
ecx=0x40cbd30u;
L5be569:;
{u32 t=eax;CP(0x5be56b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be576;}
L5be56f:;
{u32 t=(0x40cbd50u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5be576:;
esp-=4;M32(esp,0)=0x286edb0u;
CP(0x5be580)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5be592:;
ecx=(ebp-0x28u);
CP(0x5be59a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x5be5a8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5be5a8);
}
u32 f_5be5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5be5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779559u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1276cd0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0xe6de20u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5be606)g_esp=esp;eax=f_127c430(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5be60d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x3840decu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbd6cu;
SG(ebx);CP(0x5be635)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbd9cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbd6cu,0)=0x383fc24u;
SG(ebx);CP(0x5be653)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5be711;}
L5be65e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f688u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbda0u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5be694)g_esp=esp;eax=f_127c430(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbda4u,0)=eax;
eax=M32(0x40cbd6cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be6b5;}
L5be6a8:;
ecx=M32(0x40cbda0u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5be6ba;
L5be6b5:;
ecx=0x40cbd6cu;
L5be6ba:;
{u32 t=eax;CP(0x5be6bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be6c7;}
L5be6c0:;
{u32 t=(0x40cbd8cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5be6c7:;
eax=M32(0x40cbd6cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be6e3;}
L5be6d6:;
ecx=M32(0x40cbda0u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5be6e8;
L5be6e3:;
ecx=0x40cbd6cu;
L5be6e8:;
{u32 t=eax;CP(0x5be6ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be6f5;}
L5be6ee:;
{u32 t=(0x40cbd8cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5be6f5:;
esp-=4;M32(esp,0)=0x286edd0u;
CP(0x5be6ff)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5be711:;
ecx=(ebp-0x34u);
CP(0x5be719)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5be727)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5be727);
}
u32 f_5be730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5be730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779589u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1276d10u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0xe95c80u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5be786)g_esp=esp;eax=f_127c200(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5be78d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x383007cu;
esp-=4;M32(esp,0)=0x3840dd8u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbda8u;
SG(ebx);CP(0x5be7b5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbdd8u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbda8u,0)=0x383fc7cu;
SG(ebx);CP(0x5be7d3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5be891;}
L5be7de:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f6dcu;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbddcu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5be814)g_esp=esp;eax=f_127c200(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbde0u,0)=eax;
eax=M32(0x40cbda8u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be835;}
L5be828:;
ecx=M32(0x40cbddcu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5be83a;
L5be835:;
ecx=0x40cbda8u;
L5be83a:;
{u32 t=eax;CP(0x5be83c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be847;}
L5be840:;
{u32 t=(0x40cbdc8u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5be847:;
eax=M32(0x40cbda8u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5be863;}
L5be856:;
ecx=M32(0x40cbddcu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5be868;
L5be863:;
ecx=0x40cbda8u;
L5be868:;
{u32 t=eax;CP(0x5be86a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5be875;}
L5be86e:;
{u32 t=(0x40cbdc8u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5be875:;
esp-=4;M32(esp,0)=0x286edf0u;
CP(0x5be87f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5be891:;
ecx=(ebp-0x34u);
CP(0x5be899)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5be8a7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5be8a7);
}
u32 f_5be8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5be8b0:;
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
esp-=4;M32(esp,0)=0x27795c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
CP(0x5be8f1)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x30u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3841358u;
M32(ecx,8)=0x0u;
ecx=0x40cbe20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x5be918)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbe58u,0)=0x264u;
M32(0x40cbe5cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40cbe20u,0)=0x38402f0u;
SG(ebx);CP(0x5be942)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbe40u;
CP(0x5be94f)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5be95d;}
L5be958:;
SG(ebx);CP(0x5be95d)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5be95d:;
esp-=4;M32(esp,0)=0x38056f8u;
ecx=eax;
SG(ebx);CP(0x5be969)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
edi=eax;
SG(ebx);CP(0x5be970)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x5be977)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x80u,0)=eax;
SG(ebx);CP(0x5be98b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x5be9ad)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbe40u;
CP(0x5be9b8)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bea00;}
L5be9bf:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x5be9c8)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
SG(ebx);SG(edi);CP(0x5be9eb)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L5bea00:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x88u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5bea19)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x286ee10u;
M32(0x40cbe20u,0)=0x38404e8u;
M32(0x40cbe60u,0)=0x0u;
M32(0x40cbe64u,0)=0x1u;
CP(0x5bea41)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_5bea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bea60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27795f9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1276e20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e10u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x1fu;
SG(ebx);CP(0x5beab6)g_esp=esp;eax=f_127b960(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5beabd)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x3841340u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbde4u;
SG(ebx);CP(0x5beae5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbe14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbde4u,0)=0x383ffe4u;
SG(ebx);CP(0x5beb03)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bebc1;}
L5beb0e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f6c0u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbe18u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5beb44)g_esp=esp;eax=f_127b960(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbe1cu,0)=eax;
eax=M32(0x40cbde4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5beb65;}
L5beb58:;
ecx=M32(0x40cbe18u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5beb6a;
L5beb65:;
ecx=0x40cbde4u;
L5beb6a:;
{u32 t=eax;CP(0x5beb6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5beb77;}
L5beb70:;
{u32 t=(0x40cbe04u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5beb77:;
eax=M32(0x40cbde4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5beb93;}
L5beb86:;
ecx=M32(0x40cbe18u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5beb98;
L5beb93:;
ecx=0x40cbde4u;
L5beb98:;
{u32 t=eax;CP(0x5beb9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5beba5;}
L5beb9e:;
{u32 t=(0x40cbe04u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5beba5:;
esp-=4;M32(esp,0)=0x286ee40u;
CP(0x5bebaf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bebc1:;
ecx=(ebp-0x34u);
CP(0x5bebc9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bebd7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bebd7);
}
u32 f_5bebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bebe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779629u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1277740u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e20u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x1fu;
SG(ebx);CP(0x5bec36)g_esp=esp;eax=f_127b730(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bec3d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x3841378u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbe68u;
SG(ebx);CP(0x5bec65)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbe98u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbe68u,0)=0x384003cu;
SG(ebx);CP(0x5bec83)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bed41;}
L5bec8e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f8f0u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbe9cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5becc4)g_esp=esp;eax=f_127b730(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbea0u,0)=eax;
eax=M32(0x40cbe68u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bece5;}
L5becd8:;
ecx=M32(0x40cbe9cu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5becea;
L5bece5:;
ecx=0x40cbe68u;
L5becea:;
{u32 t=eax;CP(0x5becec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5becf7;}
L5becf0:;
{u32 t=(0x40cbe88u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5becf7:;
eax=M32(0x40cbe68u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bed13;}
L5bed06:;
ecx=M32(0x40cbe9cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bed18;
L5bed13:;
ecx=0x40cbe68u;
L5bed18:;
{u32 t=eax;CP(0x5bed1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bed25;}
L5bed1e:;
{u32 t=(0x40cbe88u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bed25:;
esp-=4;M32(esp,0)=0x286ee60u;
CP(0x5bed2f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bed41:;
ecx=(ebp-0x34u);
CP(0x5bed49)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bed57)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bed57);
}
u32 f_5bed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779659u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1277ea0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e30u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x1fu;
SG(ebx);CP(0x5bedb6)g_esp=esp;eax=f_127b500(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bedbd)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x384136cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbea4u;
SG(ebx);CP(0x5bede5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbed4u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbea4u,0)=0x383ff34u;
SG(ebx);CP(0x5bee03)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5beec1;}
L5bee0e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f8d4u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbed8u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bee44)g_esp=esp;eax=f_127b500(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbedcu,0)=eax;
eax=M32(0x40cbea4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bee65;}
L5bee58:;
ecx=M32(0x40cbed8u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bee6a;
L5bee65:;
ecx=0x40cbea4u;
L5bee6a:;
{u32 t=eax;CP(0x5bee6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bee77;}
L5bee70:;
{u32 t=(0x40cbec4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bee77:;
eax=M32(0x40cbea4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bee93;}
L5bee86:;
ecx=M32(0x40cbed8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bee98;
L5bee93:;
ecx=0x40cbea4u;
L5bee98:;
{u32 t=eax;CP(0x5bee9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5beea5;}
L5bee9e:;
{u32 t=(0x40cbec4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5beea5:;
esp-=4;M32(esp,0)=0x286ee80u;
CP(0x5beeaf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5beec1:;
ecx=(ebp-0x34u);
CP(0x5beec9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5beed7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5beed7);
}
u32 f_5beee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5beee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779689u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1276d40u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x11ec750u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5bef36)g_esp=esp;eax=f_1205a10(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bef3d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38413acu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbee0u;
SG(ebx);CP(0x5bef65)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbf10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbee0u,0)=0x383ff8cu;
SG(ebx);CP(0x5bef83)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf041;}
L5bef8e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f928u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbf14u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5befc4)g_esp=esp;eax=f_1205a10(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbf18u,0)=eax;
eax=M32(0x40cbee0u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5befe5;}
L5befd8:;
ecx=M32(0x40cbf14u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5befea;
L5befe5:;
ecx=0x40cbee0u;
L5befea:;
{u32 t=eax;CP(0x5befec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5beff7;}
L5beff0:;
{u32 t=(0x40cbf00u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5beff7:;
eax=M32(0x40cbee0u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bf013;}
L5bf006:;
ecx=M32(0x40cbf14u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bf018;
L5bf013:;
ecx=0x40cbee0u;
L5bf018:;
{u32 t=eax;CP(0x5bf01a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bf025;}
L5bf01e:;
{u32 t=(0x40cbf00u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bf025:;
esp-=4;M32(esp,0)=0x286eea0u;
CP(0x5bf02f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf041:;
ecx=(ebp-0x34u);
CP(0x5bf049)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bf057)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf057);
}
u32 f_5bf060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bf060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27796b9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x1276dd0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e40u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5bf0b6)g_esp=esp;eax=f_127ac40(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bf0bd)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x3841394u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cbf1cu;
SG(ebx);CP(0x5bf0e5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cbf4cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cbf1cu,0)=0x383fe94u;
SG(ebx);CP(0x5bf103)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf1c1;}
L5bf10e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f90cu;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cbf50u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bf144)g_esp=esp;eax=f_127ac40(0,edx);esp+=4;edx=RG(edx);
M32(0x40cbf54u,0)=eax;
eax=M32(0x40cbf1cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bf165;}
L5bf158:;
ecx=M32(0x40cbf50u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bf16a;
L5bf165:;
ecx=0x40cbf1cu;
L5bf16a:;
{u32 t=eax;CP(0x5bf16c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bf177;}
L5bf170:;
{u32 t=(0x40cbf3cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bf177:;
eax=M32(0x40cbf1cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bf193;}
L5bf186:;
ecx=M32(0x40cbf50u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bf198;
L5bf193:;
ecx=0x40cbf1cu;
L5bf198:;
{u32 t=eax;CP(0x5bf19a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bf1a5;}
L5bf19e:;
{u32 t=(0x40cbf3cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bf1a5:;
esp-=4;M32(esp,0)=0x286eec0u;
CP(0x5bf1af)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf1c1:;
ecx=(ebp-0x34u);
CP(0x5bf1c9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bf1d7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf1d7);
}
u32 f_5bf1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1277ed0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1277ec0u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38413d8u;
ecx=0x40cbf58u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf259)g_esp=esp;eax=f_127f3a0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286eee0u;
CP(0x5bf263)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bf270:;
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
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x1277f00u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0x1269cd0u;
M32(ebp-0xcu,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xeu;
CP(0x5bf2c5)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x5bf2e2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf348;}
L5bf2e9:;
x0=v_q(M64(ebp-0x10u,0));
ecx=0x40cbf8cu;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x377b584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38413c4u;
M32(eax,0)=0x383f960u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bf328)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286ef00u;
M32(0x40cbf8cu,0)=0x383fdbcu;
CP(0x5bf33c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf348:;
ecx=(ebp-0x1cu);
CP(0x5bf350)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x5bf35e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf35e);
}
u32 f_5bf360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x30u;
esp=esp-0x10u;
M32(esp,52)=0x0u;
eax=esp;
M32(esp,56)=0x0u;
M32(esp,60)=0x10u;
esp=esp-0x14u;
M8(esp,68)=0x1u;
ecx=0x40cbfc0u;
x0=MV(esp,68);
M32(esp,44)=0x6e2e60u;
M32(esp,48)=0x0u;
MV(eax,0)=x0;
eax=esp;
esp=esp-0xcu;
x0=v_q(M64(esp,56));
M32(esp,68)=0x6fa840u;
M32(esp,72)=0x0u;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(esp,68));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38412c4u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf3f3)g_esp=esp;eax=f_127f280(ecx,edx);esp+=60;edx=RG(edx);
esp-=4;M32(esp,0)=0x286ef20u;
CP(0x5bf3fd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf410:;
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
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1279570u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x1cu,0)=0x1279550u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
CP(0x5bf464)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
esi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=ecx;
ecx=esp;
esp=esp-0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
M32(eax,8)=0x0u;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf4a8)g_esp=esp;eax=f_1281950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=0x40cbff4u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38412a8u;
esp-=4;M32(esp,0)=esi;
CP(0x5bf4c0)g_esp=esp;eax=f_9a8280(ecx,edx);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x286ef40u;
M32(0x40cbff4u,0)=0x383feecu;
CP(0x5bf4d4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf4e0:;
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
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x12795e0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x1cu,0)=0x12795d0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
CP(0x5bf534)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
esi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=v_q(M64(ebp-0x10u,0));
ecx=esp;
esp=esp-0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
M32(eax,8)=0x0u;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf576)g_esp=esp;eax=f_1281950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=0x40cc028u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38412e4u;
esp-=4;M32(esp,0)=esi;
CP(0x5bf58e)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286ef60u;
M32(0x40cc028u,0)=0x383feecu;
CP(0x5bf5a2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bf5b0:;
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
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x1279790u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0x1279760u;
M32(ebp-0xcu,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
CP(0x5bf605)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x5bf622)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf688;}
L5bf629:;
x0=v_q(M64(ebp-0x10u,0));
ecx=0x40cc05cu;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x377b584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38412d8u;
M32(eax,0)=0x383f998u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bf668)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286ef80u;
M32(0x40cc05cu,0)=0x383fe04u;
CP(0x5bf67c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf688:;
ecx=(ebp-0x1cu);
CP(0x5bf690)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x5bf69e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf69e);
}
u32 f_5bf6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x126cdc0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1269e50u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1du;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3841304u;
ecx=0x40cc090u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf719)g_esp=esp;eax=f_127f3a0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286efa0u;
CP(0x5bf723)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x126ce50u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x126cdf0u;
ecx=0x40cc0c4u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x2u;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38412ecu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
CP(0x5bf7ad)g_esp=esp;eax=f_127f300(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286efc0u;
CP(0x5bf7b7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bf7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bf7c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x1279820u;
M32(ebp-0xcu,0)=0x0u;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x4u;
CP(0x5bf807)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x20u,0);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x5bf824)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf879;}
L5bf82b:;
x0=v_q(M64(ebp-0x10u,0));
ecx=0x40cc0f8u;
esp-=4;M32(esp,0)=0x377b584u;
M64(eax,8)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3841330u;
M32(eax,0)=0x383f97cu;
M32(eax,16)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bf859)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286efe0u;
M32(0x40cc0f8u,0)=0x383fe4cu;
CP(0x5bf86d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf879:;
ecx=(ebp-0x10u);
CP(0x5bf881)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x5bf88f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf88f);
}
u32 f_5bf890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bf890:;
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
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x12798e0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0x1279990u;
M32(ebp-0xcu,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xeu;
CP(0x5bf8e5)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(ecx,0)=x0;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x5bf902)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bf968;}
L5bf909:;
x0=v_q(M64(ebp-0x10u,0));
ecx=0x40cc12cu;
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x377b584u;
M64(eax,24)=v_lo64(x0);
esp-=4;M32(esp,0)=0x384131cu;
M32(eax,0)=0x383f848u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x5bf948)g_esp=esp;eax=f_a31490(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x286f000u;
M32(0x40cc12cu,0)=0x3840250u;
CP(0x5bf95c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bf968:;
ecx=(ebp-0x1cu);
CP(0x5bf970)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x5bf97e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bf97e);
}
u32 f_5bf980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bf980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1279b10u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1279af0u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xfu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38411f8u;
ecx=0x40cc160u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bf9f9)g_esp=esp;eax=f_127f3a0(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286f020u;
CP(0x5bfa03)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bfa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bfa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27796e9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x126d170u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e60u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5bfa66)g_esp=esp;eax=f_127bfd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x5bfa6d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x38411dcu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cc194u;
SG(ebx);CP(0x5bfa95)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cc1c4u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cc194u,0)=0x3840298u;
SG(ebx);CP(0x5bfab3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bfb71;}
L5bfabe:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f82cu;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cc1c8u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bfaf4)g_esp=esp;eax=f_127bfd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40cc1ccu,0)=eax;
eax=M32(0x40cc194u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bfb15;}
L5bfb08:;
ecx=M32(0x40cc1c8u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bfb1a;
L5bfb15:;
ecx=0x40cc194u;
L5bfb1a:;
{u32 t=eax;CP(0x5bfb1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfb27;}
L5bfb20:;
{u32 t=(0x40cc1b4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bfb27:;
eax=M32(0x40cc194u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bfb43;}
L5bfb36:;
ecx=M32(0x40cc1c8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bfb48;
L5bfb43:;
ecx=0x40cc194u;
L5bfb48:;
{u32 t=eax;CP(0x5bfb4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfb55;}
L5bfb4e:;
{u32 t=(0x40cc1b4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bfb55:;
esp-=4;M32(esp,0)=0x286f040u;
CP(0x5bfb5f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bfb71:;
ecx=(ebp-0x34u);
CP(0x5bfb79)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bfb87)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bfb87);
}
u32 f_5bfb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5bfb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277974eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x5bfbc7)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x384123cu;
M32(ecx,8)=0x0u;
ecx=0x40cc1d0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x5bfbee)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40cc1d0u,0)=0x38404d8u;
M32(0x40cc210u,0)=0x126d1a0u;
M32(0x40cc214u,0)=0x0u;
M32(0x40cc218u,0)=0x0u;
M32(0x40cc21cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bfc30)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40cc1f0u;
CP(0x5bfc3d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40cc21cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bfc71;}
L5bfc47:;
SG(ebx);CP(0x5bfc4c)g_esp=esp;eax=f_127bfd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x5cu,0)=eax;
CP(0x5bfc60)g_esp=esp;eax=f_1282f90(0,edx);esp+=4;edx=RG(edx);
M32(ebp-0x60u,0)=eax;
esi=(ebp-0x64u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L5bfc98;
L5bfc71:;
SG(ebx);CP(0x5bfc76)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa8u,0)=0x0u;
esi=(ebp-0xacu);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L5bfc98:;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x5bfca0)g_esp=esp;eax=f_127bfd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5bfcb0;}
L5bfcab:;
SG(ebx);CP(0x5bfcb0)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5bfcb0:;
esp-=4;M32(esp,0)=0x377b130u;
ecx=eax;
SG(ebx);CP(0x5bfcbc)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40cc1f0u;
CP(0x5bfccb)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfcfb;}
L5bfcd2:;
eax=eax&0xfffffffdu;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xa8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bfcfb;}
L5bfce9:;
eax=M32(ecx,8);
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bfcf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
L5bfcfb:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfd1d;}
L5bfd06:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bfd1d;}
L5bfd11:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5bfd1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L5bfd1d:;
esp-=4;M32(esp,0)=0x286f060u;
CP(0x5bfd27)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bfd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bfd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779779u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x126d290u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1269e70u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5bfd96)g_esp=esp;eax=f_127bda0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5bfd9d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x3841214u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cc220u;
SG(ebx);CP(0x5bfdc5)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cc250u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cc220u,0)=0x38401a0u;
SG(ebx);CP(0x5bfde3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5bfea1;}
L5bfdee:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f880u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cc254u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5bfe24)g_esp=esp;eax=f_127bda0(0,edx);esp+=4;edx=RG(edx);
M32(0x40cc258u,0)=eax;
eax=M32(0x40cc220u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bfe45;}
L5bfe38:;
ecx=M32(0x40cc254u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5bfe4a;
L5bfe45:;
ecx=0x40cc220u;
L5bfe4a:;
{u32 t=eax;CP(0x5bfe4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfe57;}
L5bfe50:;
{u32 t=(0x40cc240u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5bfe57:;
eax=M32(0x40cc220u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5bfe73;}
L5bfe66:;
ecx=M32(0x40cc254u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5bfe78;
L5bfe73:;
ecx=0x40cc220u;
L5bfe78:;
{u32 t=eax;CP(0x5bfe7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5bfe85;}
L5bfe7e:;
{u32 t=(0x40cc240u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5bfe85:;
esp-=4;M32(esp,0)=0x286f0d0u;
CP(0x5bfe8f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5bfea1:;
ecx=(ebp-0x34u);
CP(0x5bfea9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5bfeb7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5bfeb7);
}
u32 f_5bfec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bfec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x126d2c0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1269e80u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x3u;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x384126cu;
ecx=0x40cc25cu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bff39)g_esp=esp;eax=f_127f420(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286f0f0u;
CP(0x5bff43)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5bff50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x126d2c0u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0x1269e80u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x384125cu;
ecx=0x40cc298u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x5bffc9)g_esp=esp;eax=f_127f420(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x286f110u;
CP(0x5bffd3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5bfff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L5bfff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27797a9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x126d000u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=0x7a00f0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
SG(ebx);CP(0x5c0046)g_esp=esp;eax=f_127b0a0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x5c004d)g_esp=esp;eax=f_127a0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x44u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x377b584u;
esp-=4;M32(esp,0)=0x3841288u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40cc2d4u;
SG(ebx);CP(0x5c0075)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40cc304u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(0x40cc2d4u,0)=0x38400f0u;
SG(ebx);CP(0x5c0093)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5c0151;}
L5c009e:;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
M64(eax,24)=v_lo64(x0);
M32(eax,0)=0x383f8b8u;
M32(eax,16)=0x0u;
M32(eax,32)=0x0u;
M32(0x40cc308u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x5c00d4)g_esp=esp;eax=f_127b0a0(0,edx);esp+=4;edx=RG(edx);
M32(0x40cc30cu,0)=eax;
eax=M32(0x40cc2d4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c00f5;}
L5c00e8:;
ecx=M32(0x40cc308u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L5c00fa;
L5c00f5:;
ecx=0x40cc2d4u;
L5c00fa:;
{u32 t=eax;CP(0x5c00fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5c0107;}
L5c0100:;
{u32 t=(0x40cc2f4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L5c0107:;
eax=M32(0x40cc2d4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c0123;}
L5c0116:;
ecx=M32(0x40cc308u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L5c0128;
L5c0123:;
ecx=0x40cc2d4u;
L5c0128:;
{u32 t=eax;CP(0x5c012a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5c0135;}
L5c012e:;
{u32 t=(0x40cc2f4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L5c0135:;
esp-=4;M32(esp,0)=0x286f130u;
CP(0x5c013f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L5c0151:;
ecx=(ebp-0x34u);
CP(0x5c0159)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x5c0167)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x5c0167);
}
