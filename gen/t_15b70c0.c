#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_704b60(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_709420(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c810(u32,u32);
u32 f_7da390(u32,u32);
u32 f_7eb0b0(u32,u32);
u32 f_7ec960(u32,u32);
u32 f_7ed340(u32,u32);
u32 f_7f2450(u32,u32);
u32 f_7f24c0(u32,u32);
u32 f_800630(u32,u32);
u32 f_801200(u32,u32);
u32 f_802a40(u32,u32);
u32 f_81b5f0(u32,u32);
u32 f_81d8b0(u32,u32);
u32 f_8a0bb0(u32,u32);
u32 f_955760(u32,u32);
u32 f_95e910(u32,u32);
u32 f_9b2be0(u32,u32);
u32 f_9b2f30(u32,u32);
u32 f_f23be0(u32,u32);
u32 f_118f2a0(u32,u32);
u32 f_134caa0(u32,u32);
u32 f_15b84a0(u32,u32);
u32 f_18936d0(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_15b70c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L15b70c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d4afccu;
esp-=4;M32(esp,0)=eax;
CP(0x15b70d7)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L15b70e6;}
L15b70de:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L15b70e6:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_15b70f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L15b70f0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d0e94cu;
esp-=4;M32(esp,0)=0x389c2d0u;
SG(edi);CP(0x15b7108)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_15b7110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L15b7110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x389c3a4u;
if((fa==fb)){goto L15b7166;}
L15b7142:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7166;}
L15b714b:;
CP(0x15b7150)g_esp=esp;eax=f_15b84a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x15b7157)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x15b715f)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x15b7166)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L15b7166:;
ecx=edi;
SG(ebx);CP(0x15b716d)g_esp=esp;eax=f_18936d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L15b718a;}
L15b717a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x15b7187)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L15b718a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_15b71b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L15b71b0:;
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
esp-=4;M32(esp,0)=0x27b586cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b78e8;}
L15b71f3:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b720a;}
L15b71fa:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b720c;}
L15b7201:;
CP(0x15b7206)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L15b720c;
L15b720a:;
edi=ecx;
L15b720c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b78e8;}
L15b7214:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x15b721c)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b78e8;}
L15b723b:;
ecx=edi;
SG(ebx);CP(0x15b7242)g_esp=esp;eax=f_95e910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(ebp-0x84u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b78e8;}
L15b7252:;
eax=M32(ebx,8);
ecx=M32(eax,0);
edx=M32(eax,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7274;}
L15b725e:;

L15b7260:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,29));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L15b7335;}
L15b726d:;
ecx=ecx+0x48u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15b7260;}
L15b7274:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x15b727b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7a03;}
L15b7288:;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x15b72a2)g_esp=esp;eax=f_801200(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x40u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x15b72af)g_esp=esp;eax=f_955760(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x379b4f4u,0);
M32(ebp-0x68u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x379b4f8u,0));
M16(ebp-0x64u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x379b4fau,0));
M32(ebp-0x54u,0)=0xfu;
M32(ebp-0x58u,0)=0x7u;
M8(ebp-0x62u,0)=(u8)eax;
M8(ebp-0x61u,0)=0x0u;
M8(ebp-0x4u,0)=0xau;
eax=(ebp-0x68u);
edi=M32(ebp-0x40u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edi;
CP(0x15b72f0)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
SG(ebx);CP(0x15b72f7)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=eax;
ecx=(esi+4);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0x15b7305)g_esp=esp;eax=f_f23be0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b73a2;}
L15b7315:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7391;}
L15b7322:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b79d4;}
L15b7333:;
goto L15b7391;
L15b7335:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x15b7355)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=0x4eu;
ecx=0x13u;
M32(ebp-0x3cu,0)=0x4fu;
esi=0x389c1c8u;
edi=eax;
esp=esp+0x4u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
M8(eax,78)=0x0u;
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79d9;}
L15b738c:;
goto L15b7942;
L15b7391:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x15b739b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
L15b73a2:;
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
SG(ebx);CP(0x15b73c2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x379b4fcu,0);
M32(ebp-0x28u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x24u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x379b50cu,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x15b73fe)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
SG(ebx);CP(0x15b7405)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
CP(0x15b740c)g_esp=esp;eax=f_709420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M32(esi,4);
edi=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7428;}
L15b7415:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7425;}
L15b7419:;
edx=M32(edx,8);
ecx=(esi+8);
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x15b7422)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L15b7425:;
M32(esi,4)=edi;
L15b7428:;
M8(ebp-0x4u,0)=0x8u;
M8(esi,8)=0x1u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7467;}
L15b7438:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7456;}
L15b7445:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b79de;}
L15b7456:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x15b7460)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
L15b7467:;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0x15b746f)g_esp=esp;eax=f_118f2a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7493;}
L15b748f:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
L15b7493:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=edi;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x15b74a5)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xd8u,0)=eax;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=esi;
M32(ebp-0xccu,0)=edi;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
CP(0x15b74d4)g_esp=esp;eax=f_800630(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0xd4u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x68u);
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0xd8u);
CP(0x15b74ee)g_esp=esp;eax=f_9b2be0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x15u,0)=(((i8)fr==0)?1:0);
M8(ebp-0x4u,0)=0x13u;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7514;}
L15b7505:;
eax=M32(eax,8);
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x15b7511)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L15b7514:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x10u;
if((fa==fb)){goto L15b7648;}
L15b7522:;
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
SG(ebx);CP(0x15b7542)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x389c198u,0);
ecx=eax;
M32(ebp-0x28u,0)=0x29u;
M32(ebp-0x24u,0)=0x2fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x389c1a8u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x389c1b8u,0));
M64(ecx,32)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(0x389c1c0u,0));
M8(ecx,40)=(u8)eax;
M8(ecx,41)=0x0u;
M32(ebp-0x38u,0)=ecx;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79e3;}
L15b7595:;
eax=M32(ecx,0);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x15b759e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b75b3;}
L15b75a6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x15b75b3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L15b75b3:;
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b75ea;}
L15b75bf:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b75dd;}
L15b75cc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b79e8;}
L15b75dd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0x15b75e7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L15b75ea:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b75ff;}
L15b75f2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x15b75ff)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L15b75ff:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7960;}
L15b7619:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b7960;}
L15b7629:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x15b762f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b7960;}
L15b763c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x15b7643)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L15b7960;
L15b7648:;
esp=esp-0x28u;
M32(ebp-0x94u,0)=0x0u;
esi=esp;
M32(ebp-0x88u,0)=esp;
eax=(ebp-0xb8u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7687;}
L15b7674:;
eax=M32(ecx,0);
edx=(ebp-0xb8u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x15b7681)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x94u,0)=eax;
L15b7687:;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x15b7699)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79ed;}
L15b76a6:;
eax=(ebp-0xb8u);
M32(esi,0)=0x389c494u;
ecx=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x15b76bb)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(eax,36)=esi;
ecx=M32(ebp-0x94u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b76e8;}
L15b76cb:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0xb8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x15b76de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x94u,0)=0x0u;
L15b76e8:;
esp=esp-0x28u;
M32(ebp-0x104u,0)=0x0u;
eax=(ebp-0x128u);
M32(ebp-0x8cu,0)=esp;
esi=esp;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0x1cu;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b772a;}
L15b7717:;
eax=M32(ecx,0);
edx=(ebp-0x128u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x15b7724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x104u,0)=eax;
L15b772a:;
eax=(ebp-0x100u);
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b775b;}
L15b7748:;
eax=M32(ecx,0);
edx=(ebp-0x100u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x15b7755)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0xdcu,0)=eax;
L15b775b:;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x58u;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0x15b776d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79ed;}
L15b777b:;
esi=(eax+8);
M32(eax,0)=0x389c478u;
eax=(ebp-0x128u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x15b7792)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x100u);
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
CP(0x15b77a1)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
M32(ecx,36)=eax;
ecx=M32(ebp-0xdcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b77d1;}
L15b77b4:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x100u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x15b77c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0xdcu,0)=0x0u;
L15b77d1:;
ecx=M32(ebp-0x104u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b77f8;}
L15b77db:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x128u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x15b77ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x104u,0)=0x0u;
L15b77f8:;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x22u;
eax=(ebp-0x68u);
M32(ebp-0x24u,0)=esp;
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x15b780d)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x23u;
eax=(ebp-0x80u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x15b781f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x84u,0);
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x10u;
CP(0x15b7834)g_esp=esp;eax=f_134caa0(ecx,edx);esp+=144;edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b786b;}
L15b7840:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b785e;}
L15b784d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b79e8;}
L15b785e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x24u;
SG(ebx);CP(0x15b7868)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L15b786b:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b78a2;}
L15b7877:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7895;}
L15b7884:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b79e8;}
L15b7895:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x25u;
SG(ebx);CP(0x15b789f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L15b78a2:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7960;}
L15b78bc:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b7960;}
L15b78cc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x15b78d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b7960;}
L15b78df:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x15b78e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L15b7960;
L15b78e8:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x15b790b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=0x72u;
ecx=0x1cu;
M32(ebp-0x3cu,0)=0x7fu;
esi=0x389c218u;
edi=eax;
esp=esp+0x4u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
M8(eax,114)=0x0u;
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7a19;}
L15b7942:;
eax=M32(ecx,0);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x15b794b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7960;}
L15b7953:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x15b7960)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L15b7960:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7988;}
L15b7967:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b7988;}
L15b7973:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15b7979)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L15b7988;}
L15b7981:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15b7988)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b7988:;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79a7;}
L15b798f:;
edx=M32(ecx,0);
eax=(ebx+16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x15b79a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,52)=0x0u;
L15b79a7:;
ecx=M32(ebx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b79bf;}
L15b79ae:;
edx=M32(ecx,0);
eax=(ebx+56);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x15b79bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b79bf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;g_esp=esp;SG(edx);return eax;
L15b79d4:;
SG(ebx);SG(edi);CP(0x15b79d9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b79d9);
L15b79d9:;
CP(0x15b79de)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b79de);
L15b79de:;
SG(ebx);SG(edi);CP(0x15b79e3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b79e3);
L15b79e3:;
CP(0x15b79e8)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b79e8);
L15b79e8:;
SG(ebx);SG(edi);CP(0x15b79ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b79ed);
L15b79ed:;
ecx=(ebp-0x2cu);
CP(0x15b79f5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x15b7a03)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L15b7a03:;
ecx=(ebp-0x44u);
CP(0x15b7a0b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x15b7a19)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L15b7a19:;
CP(0x15b7a1e)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b7a1e);
}
u32 f_15b7a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L15b7a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27b58f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L15b7ad2;}
L15b7a4f:;
M32(ebp-0x74u,0)=edx;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=(u8)edx;
SG(ebx);CP(0x15b7a66)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x389c36cu,0);
M32(ebp-0x64u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x389c37cu,0);
MV(eax,16)=x0;
ecx=M32(0x389c38cu,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(ebp-0x74u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b82fc;}
L15b7aab:;
eax=M32(ecx,0);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x15b7ab4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b828e;}
L15b7ac0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x15b7acd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L15b828e;
L15b7ad2:;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp+8);
esp=esp-0x8u;
{u32 a=M32(ebp,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca>=cb)){eax=M32(ebp,8);}
M32(ecx,4)=edx;
edx=0;
M32(ecx,0)=eax;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x15b7b03)g_esp=esp;eax=f_9b2f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L15b7b6b;}
L15b7b0a:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x30u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x15b7b2a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x26u;
edx=eax;
M32(esi,20)=0x2fu;
x0=MV(0x389c344u,0);
MV(edx,0)=x0;
x0=MV(0x389c354u,0);
MV(edx,16)=x0;
ecx=M32(0x389c364u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x389c368u,0));
M16(edx,36)=(u16)eax;
M8(edx,38)=0x0u;
goto L15b8259;
L15b7b6b:;
M32(ebp-0x60u,0)=0xfu;
edx=0x811c9dc5u;
M32(ebp-0x64u,0)=0x4u;
ecx=0;
M32(ebp-0x74u,0)=0x61746164u;
M8(ebp-0x70u,0)=0x0u;

L15b7b90:;
eax=M8(ebp+ecx-0x74u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7b90;}
L15b7ba3:;
esi=M32(ebp-0x3cu,0);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x15b7bb6)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L15b7bc0;}
L15b7bbd:;
eax=M32(esi,4);
L15b7bc0:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b81ff;}
L15b7bc9:;
esi=M32(eax,32);
edi=(eax+32);
SG(ebx);CP(0x15b7bd4)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15b81ff;}
L15b7bdc:;
ecx=edi;
SG(ebx);CP(0x15b7be3)g_esp=esp;eax=f_81b5f0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x15b7bec)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x15b7bf8)g_esp=esp;eax=f_7f2450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
eax=0x38e38e39u;
esi=M32(ebp-0x44u,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x15b7c1e)g_esp=esp;eax=f_7ed340(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,0);
eax=M32(esi,4);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b8155;}
L15b7c31:;
esi=M32(edi,0);
SG(ebx);CP(0x15b7c38)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15b8170;}
L15b7c40:;
esi=M32(edi,0);
SG(ebx);CP(0x15b7c47)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15b8306;}
L15b7c4f:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7c65;}
L15b7c61:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L15b7c65:;
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x48u,0)=eax;
ecx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xdu;
CP(0x15b7c7f)g_esp=esp;eax=f_7f24c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
eax=0x6469u;
M32(ebp-0x74u,0)=0x0u;
edx=0x811c9dc5u;
M32(ebp-0x60u,0)=0xfu;
ecx=0;
M32(ebp-0x64u,0)=0x2u;
M16(ebp-0x74u,0)=(u16)eax;
M8(ebp-0x72u,0)=0x0u;

L15b7cb0:;
eax=M8(ebp+ecx-0x74u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7cb0;}
L15b7cc3:;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x74u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x15b7cd3)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L15b7cdd;}
L15b7cda:;
esi=M32(edi,4);
L15b7cdd:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7d9c;}
L15b7ce6:;
M32(ebp-0x74u,0)=0x0u;
eax=0x6449u;
M32(ebp-0x60u,0)=0xfu;
M32(ebp-0x64u,0)=0x2u;
M16(ebp-0x74u,0)=(u16)eax;
M8(ebp-0x72u,0)=0x0u;
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x15b7d18)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,32);
edx=(esi+36);
M32(ebp-0x10u,0)=edx;
esi=(eax+4);
M32(eax,0)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7d61;}
L15b7d2a:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7d45;}
L15b7d30:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x15b7d39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(esi,0)=0x0u;
L15b7d45:;
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b7d61;}
L15b7d4b:;
ecx=M32(ecx,0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x15b7d57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(esi,0)=eax;
L15b7d61:;
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7d9c;}
L15b7d6d:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7d8b;}
L15b7d7a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b7d8b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x15b7d95)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b7d9c:;
M32(ebp-0x60u,0)=0xfu;
edx=0x811c9dc5u;
M32(ebp-0x64u,0)=0x4u;
ecx=0;
M32(ebp-0x74u,0)=0x656d616eu;
M8(ebp-0x70u,0)=0x0u;

L15b7dc0:;
eax=M8(ebp+ecx-0x74u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7dc0;}
L15b7dd3:;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x74u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x15b7de3)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L15b7ded;}
L15b7dea:;
eax=M32(edi,4);
L15b7ded:;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7eef;}
L15b7df6:;
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x74u,0)=0x0u;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x37ab248u;
esi=(eax+32);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
CP(0x15b7e21)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x15b7e32)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x15b7e39)g_esp=esp;eax=f_81d8b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7e74;}
L15b7e45:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7e63;}
L15b7e52:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b7e63:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0x15b7e6d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b7e74:;
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x74u,0)=0x0u;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x377ecb0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
CP(0x15b7e9c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x18u;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x15b7ead)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x15b7eb4)g_esp=esp;eax=f_81d8b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7eef;}
L15b7ec0:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7ede;}
L15b7ecd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b7ede:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x15b7ee8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b7eef:;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=0x37a04d0u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
CP(0x15b7f13)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x74u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x15b7f22)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7f59;}
L15b7f2a:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7f48;}
L15b7f37:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b7f48:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0x15b7f52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b7f59:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b7fe3;}
L15b7f65:;
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x74u,0)=0x0u;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x377ecb0u;
esi=(eax+32);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
CP(0x15b7f90)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x15b7fa1)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x15b7fa8)g_esp=esp;eax=f_81d8b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7fe3;}
L15b7fb4:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b7fd2;}
L15b7fc1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b7fd2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x15b7fdc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b7fe3:;
{u8 a=M8(0x3d0e94cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b80e4;}
L15b7ff0:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x3783f44u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
CP(0x15b8014)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x74u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x15b8023)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b805a;}
L15b802b:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b8049;}
L15b8038:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b8049:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0x15b8053)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b805a:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15b80e4;}
L15b8066:;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x74u,0)=0x0u;
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x37e1a48u;
esi=(eax+32);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
CP(0x15b8091)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x15b80a2)g_esp=esp;eax=f_8a0bb0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x15b80a9)g_esp=esp;eax=f_81d8b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b80e4;}
L15b80b5:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b80d3;}
L15b80c2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L15b8301;}
L15b80d3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1fu;
SG(ebx);CP(0x15b80dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L15b80e4:;
ecx=M32(ebp-0x34u,0);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x15b80f0)g_esp=esp;eax=f_7da390(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b8119;}
L15b80fa:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b8119;}
L15b8103:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15b8109)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b8119;}
L15b8112:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15b8119)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b8119:;
M8(ebp-0x4u,0)=0xbu;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b8143;}
L15b8124:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b8143;}
L15b812d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15b8133)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b8143;}
L15b813c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15b8143)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b8143:;
edi=M32(ebp-0x14u,0);
edi=edi+0x48u;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15b7c31;}
L15b8155:;
esp=esp-0x8u;
eax=(ebp-0x34u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x15b8163)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp+32);
CP(0x15b816b)g_esp=esp;eax=f_7ec960(ecx,edx);esp+=12;edx=RG(edx);
goto L15b81ed;
L15b8170:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x30u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x15b8190)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x2fu;
ecx=eax;
M32(esi,20)=0x2fu;
esp=esp+0x4u;
x0=MV(0x389c2ecu,0);
MV(ecx,0)=x0;
x0=MV(0x389c2fcu,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x389c30cu,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x389c314u,0);
M32(ecx,40)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x389c318u,0));
M16(ecx,44)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x389c31au,0));
M8(ecx,46)=(u8)eax;
M8(ecx,47)=0x0u;
M32(esi,0)=ecx;
ecx=(ebp+72);
SG(ebx);SG(edi);CP(0x15b81ed)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
L15b81ed:;
ecx=(ebp-0x34u);
CP(0x15b81f5)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x44u);
CP(0x15b81fd)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L15b8266;
L15b81ff:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x30u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x15b821f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x25u;
edx=eax;
M32(esi,20)=0x2fu;
x0=MV(0x389c31cu,0);
MV(edx,0)=x0;
x0=MV(0x389c32cu,0);
MV(edx,16)=x0;
ecx=M32(0x389c33cu,0);
M32(edx,32)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x389c340u,0));
M8(edx,36)=(u8)eax;
M8(edx,37)=0x0u;
L15b8259:;
esp=esp+0x4u;
M32(esi,0)=edx;
ecx=(ebp+72);
SG(ebx);SG(edi);CP(0x15b8266)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
L15b8266:;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b828e;}
L15b826d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L15b828e;}
L15b8279:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x15b827f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L15b828e;}
L15b8287:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x15b828e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b828e:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L15b82a3;}
L15b8296:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x15b82a3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L15b82a3:;
ecx=M32(ebp,68);
M32(ebp,24)=0x0u;
M32(ebp,28)=0xfu;
M8(ebp,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b82d4;}
L15b82bc:;
edx=M32(ecx,0);
eax=(ebp+32);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x15b82cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,68)=0x0u;
L15b82d4:;
ecx=M32(ebp,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15b82ec;}
L15b82db:;
edx=M32(ecx,0);
eax=(ebp+72);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x15b82ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L15b82ec:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L15b82fc:;
CP(0x15b8301)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b8301);
L15b8301:;
SG(ebx);SG(edi);CP(0x15b8306)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x15b8306);
L15b8306:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x15b8310)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x15b8310);
}
