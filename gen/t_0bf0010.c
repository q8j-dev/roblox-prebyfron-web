#include "web.h"
u32 f_6f8980(u32,u32);
u32 f_6f8fe0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_6fb9b0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fdaf0(u32,u32);
u32 f_704d80(u32,u32);
u32 f_705b60(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_7185f0(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718f60(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c1b0(u32,u32);
u32 f_72c550(u32,u32);
u32 f_72ca20(u32,u32);
u32 f_763850(u32,u32);
u32 f_76f500(u32,u32);
u32 f_76f520(u32,u32);
u32 f_79f110(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_802130(u32,u32);
u32 f_87bee0(u32,u32);
u32 f_87c0d0(u32,u32);
u32 f_a4afe0(u32,u32);
u32 f_a73730(u32,u32);
u32 f_ad5cf0(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bcff90(u32,u32);
u32 f_bd6080(u32,u32);
u32 f_bd61b0(u32,u32);
u32 f_bd6370(u32,u32);
u32 f_bd6490(u32,u32);
u32 f_bd67d0(u32,u32);
u32 f_bdae80(u32,u32);
u32 f_bdb4e0(u32,u32);
u32 f_beb650(u32,u32);
u32 f_bef860(u32,u32);
u32 f_bef910(u32,u32);
u32 f_bef960(u32,u32);
u32 f_befc20(u32,u32);
u32 f_befe10(u32,u32);
u32 f_bf0010(u32,u32);
u32 f_bf00f0(u32,u32);
u32 f_bf03a0(u32,u32);
u32 f_bf06e0(u32,u32);
u32 f_bf0830(u32,u32);
u32 f_bf14a0(u32,u32);
u32 f_bf18f0(u32,u32);
u32 f_bf2620(u32,u32);
u32 f_bf2660(u32,u32);
u32 f_bf26d0(u32,u32);
u32 f_bf2750(u32,u32);
u32 f_bf29b0(u32,u32);
u32 f_bf3991(u32,u32);
u32 f_bf4300(u32,u32);
u32 f_bf4500(u32,u32);
u32 f_bf45a0(u32,u32);
u32 f_bf46d0(u32,u32);
u32 f_bf4780(u32,u32);
u32 f_bf5990(u32,u32);
u32 f_bf6ab0(u32,u32);
u32 f_bf7370(u32,u32);
u32 f_bf7890(u32,u32);
u32 f_bfc750(u32,u32);
u32 f_bfc890(u32,u32);
u32 f_bfc9d0(u32,u32);
u32 f_bfde80(u32,u32);
u32 f_e16090(u32,u32);
u32 f_1a54a70(u32,u32);
u32 f_1a54dc0(u32,u32);
u32 f_1a54ea0(u32,u32);
u32 f_1a55a90(u32,u32);
u32 f_1a55ce0(u32,u32);
u32 f_1a56720(u32,u32);
u32 f_1a569a0(u32,u32);
u32 f_1a56dc0(u32,u32);
u32 f_1a56fc0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1fb0(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_2688c1e(u32,u32);
u32 f_2688d39(u32,u32);
u32 f_2688d91(u32,u32);
u32 f_2689625(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26aef66(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26bb687(u32,u32);
u32 imp_advapi32_GetSidSubAuthority(u32,u32);
u32 imp_advapi32_GetSidSubAuthorityCount(u32,u32);
u32 imp_advapi32_GetTokenInformation(u32,u32);
u32 imp_advapi32_OpenProcessToken(u32,u32);
u32 imp_advapi32_RegCloseKey(u32,u32);
u32 imp_advapi32_RegGetValueW(u32,u32);
u32 imp_advapi32_RegOpenKeyExW(u32,u32);
u32 imp_kernel32_LoadLibraryExW(u32,u32);
u32 f_bf0010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbf0010:;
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
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x22cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;M32(ebp,-0x14)=esi;path_user(ebp-0x238,0);goto Lbf0099;
TRAP(0xbf0049);
Lbf0099:;
edx=(ebp-0x238u);
ecx=(ebp-0x2cu);
CP(0xbf00a7)g_esp=esp;eax=f_befe10(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x2cu,0);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(esi,16)=v_lo64(x0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf00f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbf00f0:;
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
esp-=4;M32(esp,0)=0x2729d95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
SG(ebx);SG(ebp);SG(esi);CP(0xbf012e)g_esp=esp;eax=f_bf0010(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf01a2;}
Lbf013b:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
M32(esi,16)=0x0u;
M8(esi,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0378;}
Lbf016f:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf018d;}
Lbf017c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf038d;}
Lbf018d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbf019a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbf0378;
Lbf01a2:;
eax=M32(0x37c2d48u,0);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37c2d4cu,0));
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x6u;
M16(ebp-0x34u,0)=(u16)eax;
M8(ebp-0x32u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x50u);
ecx=(ebp-0x68u);
SG(ebx);CP(0xbf01da)g_esp=esp;eax=f_bef960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
eax=(ebp-0x50u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf0240;}
Lbf01e6:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf021e;}
Lbf01ee:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf020d;}
Lbf01fc:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0392;}
Lbf020d:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbf0217)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
Lbf021e:;
x0=MV(edi,0);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x40u,0)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
Lbf0240:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0273;}
Lbf0248:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0266;}
Lbf0255:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0392;}
Lbf0266:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xbf0270)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0273:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf02c0;}
Lbf0291:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf02af;}
Lbf029e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0392;}
Lbf02af:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbf02b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbf02c0:;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x50u);
ecx=(ebp-0x68u);
CP(0xbf02cc)g_esp=esp;eax=f_bef910(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=(ebp-0x50u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf032c;}
Lbf02d8:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf030c;}
Lbf02e0:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf02ff;}
Lbf02ee:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0397;}
Lbf02ff:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xbf0309)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf030c:;
x1=v_q(M64(edi,16));
x0=MV(edi,0);
M32(edi,16)=0x0u;
M64(ebp-0x20u,0)=v_lo64(x1);
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
goto Lbf033a;
Lbf032c:;
x0=v_q(M64(ebp-0x40u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=MV(ebp-0x50u,0);
Lbf033a:;
eax=M32(ebp-0x54u,0);
MV(ebp-0x30u,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0353;}
Lbf0346:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf0353)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf0353:;
x0=MV(ebp-0x30u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(esi,16)=v_lo64(x0);
Lbf0378:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf038d:;
SG(ebx);SG(edi);CP(0xbf0392)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf0392);
Lbf0392:;
SG(ebx);SG(edi);CP(0xbf0397)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf0397);
Lbf0397:;
SG(ebx);SG(edi);CP(0xbf039c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf039c);
}
u32 f_bf03a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbf03a0:;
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
esp-=4;M32(esp,0)=0x2729dcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0x37c2d34u;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x68u);
M32(ebp-0x14u,0)=esi;
SG(esi);CP(0xbf03e3)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x58u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf041a;}
Lbf03f0:;
x0=MV(ebp-0x68u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x58u,0));
M64(esi,16)=v_lo64(x0);
goto Lbf06ba;
Lbf041a:;
ecx=(ebp-0x50u);
SG(edi);CP(0xbf0422)g_esp=esp;eax=f_bf00f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf049f;}
Lbf042c:;
eax=M32(ebp-0x3cu,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(esi,16)=0x0u;
M8(esi,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0462;}
Lbf0455:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf0462)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf0462:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf06ba;}
Lbf0475:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0493;}
Lbf0482:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06d9;}
Lbf0493:;
M32(ebp-0x4u,0)=0x4u;
goto Lbf06b1;
Lbf049f:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xbf04a6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c2cc0u,0);
M32(ebp-0x70u,0)=0x12u;
M32(ebp-0x6cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c2cd0u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x50u);
ecx=(ebp-0x38u);
SG(ebx);CP(0xbf04e3)g_esp=esp;eax=f_bef960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
eax=(ebp-0x50u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf0549;}
Lbf04ef:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0527;}
Lbf04f7:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0516;}
Lbf0505:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06cf;}
Lbf0516:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbf0520)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
Lbf0527:;
x0=MV(edi,0);
MV(ebp-0x50u,0)=x0;
x0=v_q(M64(edi,16));
M64(ebp-0x40u,0)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
Lbf0549:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf057c;}
Lbf0551:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf056f;}
Lbf055e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06cf;}
Lbf056f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xbf0579)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf057c:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf05c9;}
Lbf059a:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf05b8;}
Lbf05a7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06cf;}
Lbf05b8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xbf05c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
Lbf05c9:;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x50u);
ecx=(ebp-0x80u);
CP(0xbf05d5)g_esp=esp;eax=f_bef910(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=(ebp-0x50u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf0635;}
Lbf05e1:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0615;}
Lbf05e9:;
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0608;}
Lbf05f7:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06d4;}
Lbf0608:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xbf0612)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0615:;
x1=v_q(M64(edi,16));
x0=MV(edi,0);
M32(edi,16)=0x0u;
M64(ebp-0x20u,0)=v_lo64(x1);
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
goto Lbf0643;
Lbf0635:;
x0=v_q(M64(ebp-0x40u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=MV(ebp-0x50u,0);
Lbf0643:;
eax=M32(ebp-0x6cu,0);
MV(ebp-0x30u,0)=x0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf065c;}
Lbf064f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf065c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf065c:;
x0=MV(ebp-0x30u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x54u,0);
M64(esi,16)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf06ba;}
Lbf0690:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf06aa;}
Lbf069d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf06d9;}
Lbf06aa:;
M32(ebp-0x4u,0)=0xcu;
Lbf06b1:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf06b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf06ba:;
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
Lbf06cf:;
SG(ebx);SG(edi);CP(0xbf06d4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf06d4);
Lbf06d4:;
SG(ebx);SG(edi);CP(0xbf06d9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf06d9);
Lbf06d9:;
SG(ebx);SG(edi);CP(0xbf06de)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf06de);
}
u32 f_bf06e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf06e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x26f002du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=edi;
ebx=edx;
edx=(ecx+1);

Lbf0710:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf0710;}
Lbf0717:;
ecx=ecx-edx;
eax=(ecx+edi);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xbf0725)g_esp=esp;eax=f_1a56fc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0816;}
Lbf072d:;
ecx=edi;
edx=(ecx+1);
Lbf0732:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf0732;}
Lbf0739:;
ecx=ecx-edx;
eax=(ecx+edi);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xbf0747)g_esp=esp;eax=f_1a56fc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf0754;}
Lbf074d:;
CP(0xbf0752)g_esp=esp;eax=f_1a54ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
Lbf0754:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf0784;}
Lbf075a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37c2c94u;
esp-=4;M32(esp,0)=0x2u;
CP(0xbf0767)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf0770)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf0784:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
SG(ebx);CP(0xbf078f)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x4u;
ecx=ebx;
M32(esi,4)=eax;
CP(0xbf079e)g_esp=esp;eax=f_1a56720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xbf07a6)g_esp=esp;eax=f_a73730(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
edi=0;
CP(0xbf07af)g_esp=esp;eax=f_1a56720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0816;}
Lbf07b3:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
SG(ebx);CP(0xbf07bb)g_esp=esp;eax=f_1a569a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0xbf07c6)g_esp=esp;eax=f_1a55ce0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf07e6;}
Lbf07d9:;
ecx=eax;
CP(0xbf07e0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbf07ee;
Lbf07e6:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xbf07ee)g_esp=esp;eax=f_72ca20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbf07ee:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf080a;}
Lbf07fd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf080a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf080a:;
ecx=ebx;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0xbf0812)g_esp=esp;eax=f_1a56720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf07b3;}
Lbf0816:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
static u32 b_bf0830(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xbf0e10:ebp=RG(ebp);goto Lbf0e10;}
Lbf0830:;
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
esp-=4;M32(esp,0)=0x2729e47u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x180u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=esp;
ecx=(ebp-0x30u);
SG(edi);CP(0xbf0873)g_esp=esp;eax=f_bf03a0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf08b1;}
Lbf0880:;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0893;}
Lbf0887:;
esp-=4;M32(esp,0)=0x2du;
esp-=4;M32(esp,0)=0x37c2cfcu;
CP(0xbf0893)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbf0893:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ef3;}
Lbf089f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf08ac)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lbf0ef3;
Lbf08b1:;
edx=(ebp-0x30u);
ecx=(ebp-0x80u);
CP(0xbf08bc)g_esp=esp;eax=f_befc20(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf0985;}
Lbf08ca:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0933;}
Lbf08d1:;
ecx=M32(ebp-0x20u,0);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0f0b;}
Lbf08e4:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25u;
esp-=4;M32(esp,0)=0x37c2cd4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb8u);
CP(0xbf0907)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf0915)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0933;}
Lbf0920:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf0933)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf0933:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0948;}
Lbf093b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf0948)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf0948:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ef3;}
Lbf095b:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0979;}
Lbf0968:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0979:;
M32(ebp-0x4u,0)=0x2u;
goto Lbf0eea;
Lbf0985:;
{u32 t=(ebp-0x60u),b=0xfffffe00u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M8(ebp-0x90u,0)=0x0u;
{u32 t=(ebp-0x90u),b=0xfffffeffu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0xa0u,0)=0x38ff320u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
ecx=(ebp-0x98u);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xbf09e9)g_esp=esp;eax=f_1a54a70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x80u);
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf09ff)g_esp=esp;eax=f_87c0d0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x190u);
ecx=(ebp-0xa0u);
SG(ebx);CP(0xbf0a35)g_esp=esp;eax=f_1a54dc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf0c22;}
Lbf0a40:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0b3d;}
Lbf0a4b:;
ecx=M32(ebp-0x20u,0);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0f10;}
Lbf0a5e:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x37c2d7cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd0u);
CP(0xbf0a81)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3766da0u;
edx=(ebp-0xd0u);
M8(ebp-0x4u,0)=0xbu;
ecx=(ebp-0xe8u);
CP(0xbf0a9b)g_esp=esp;eax=f_705b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0x48u);
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=M32(ebp-0x48u,0);}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xbf0ab8)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=esi;
x0=MV(eax,0);
MV(ebp-0xb8u,0)=x0;
x0=v_q(M64(eax,16));
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa8u,0)=v_lo64(x0);
SG(ebx);CP(0xbf0aee)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0b27;}
Lbf0af9:;
ecx=M32(ebp-0xb8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0b1a;}
Lbf0b09:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f15;}
Lbf0b1a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xbf0b24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0b27:;
ecx=(ebp-0xe8u);
SG(ebx);SG(edi);CP(0xbf0b32)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xd0u);
SG(ebx);SG(edi);CP(0xbf0b3d)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf0b3d:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0b74;}
Lbf0b49:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0b67;}
Lbf0b56:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f1a;}
Lbf0b67:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xbf0b71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0b74:;
ecx=(ebp-0x190u);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);SG(edi);CP(0xbf0b91)g_esp=esp;eax=f_87bee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x98u);
M32(ebp-0xa0u,0)=0x38ff320u;
SG(ebx);CP(0xbf0ba6)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x68u);
SG(ebx);CP(0xbf0bae)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0be5;}
Lbf0bba:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0bd8;}
Lbf0bc7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f1a;}
Lbf0bd8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xbf0be2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0be5:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ef3;}
Lbf0bf8:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0c16;}
Lbf0c05:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f1a;}
Lbf0c16:;
M32(ebp-0x4u,0)=0x10u;
goto Lbf0eea;
Lbf0c22:;
esp-=4;M32(esp,0)=0x37c2d74u;
edx=(ebp-0x68u);
ecx=esi;
CP(0xbf0c31)g_esp=esp;eax=f_bf06e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+24);
edx=(ebp-0x68u);
esp-=4;M32(esp,0)=0x295ed00u;
CP(0xbf0c44)g_esp=esp;eax=f_bf06e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+12);
edx=(ebp-0x68u);
esp-=4;M32(esp,0)=0x37c2380u;
CP(0xbf0c57)g_esp=esp;eax=f_bf06e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=0x37c2dc4u;
esp-=4;M32(esp,0)=0x37c2db4u;
SG(ebx);CP(0xbf0c6c)g_esp=esp;eax=f_1a56fc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0c9b;}
Lbf0c70:;
esp-=4;M32(esp,0)=0x37c2dc4u;
esp-=4;M32(esp,0)=0x37c2db4u;
ecx=(ebp-0x68u);
CP(0xbf0c82)g_esp=esp;eax=f_1a56dc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,8),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf0c9b;}
Lbf0c88:;
esp-=4;M32(esp,0)=0x37c2db4u;
ecx=(esi+36);
edx=(ebp-0x68u);
CP(0xbf0c98)g_esp=esp;eax=f_bf06e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
Lbf0c9b:;
M32(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0cd5;}
Lbf0caa:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0cc8;}
Lbf0cb7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0cc8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xbf0cd2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0cd5:;
ecx=(ebp-0x190u);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);SG(edi);CP(0xbf0cf2)g_esp=esp;eax=f_87bee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x98u);
M32(ebp-0xa0u,0)=0x38ff320u;
SG(ebx);CP(0xbf0d07)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x68u);
SG(ebx);CP(0xbf0d0f)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0d46;}
Lbf0d1b:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0d39;}
Lbf0d28:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0d39:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0xbf0d43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0d46:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0d83;}
Lbf0d55:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0d73;}
Lbf0d62:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0d73:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0xbf0d80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0d83:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbf0ef5;
Lbf0e10:;
ebx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0e4d;}
Lbf0e22:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0e40;}
Lbf0e2f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0e40:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0xbf0e4a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0e4d:;
ecx=(ebp-0x190u);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);SG(edi);CP(0xbf0e6a)g_esp=esp;eax=f_87bee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x98u);
M32(ebp-0xa0u,0)=0x38ff320u;
SG(ebx);CP(0xbf0e7f)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x68u);
SG(ebx);CP(0xbf0e87)g_esp=esp;eax=f_1a55a90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0eba;}
Lbf0e93:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ead;}
Lbf0ea0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0ead:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xbf0eb7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0eba:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ef3;}
Lbf0ec9:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0ee3;}
Lbf0ed6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf0f24;}
Lbf0ee3:;
M32(ebp-0x4u,0)=0x15u;
Lbf0eea:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf0ef0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf0ef3:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbf0ef5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
Lbf0f0b:;
CP(0xbf0f10)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbf0f10);
Lbf0f10:;
CP(0xbf0f15)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbf0f15);
Lbf0f15:;
SG(ebx);SG(edi);CP(0xbf0f1a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf0f1a);
Lbf0f1a:;
SG(ebx);SG(edi);CP(0xbf0f1f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf0f1f);
Lbf0f24:;
SG(ebx);SG(edi);CP(0xbf0f29)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf0f29);
}
static const u32 e_bf0830[]={0xbf0e10,0};
u32 f_bf0830(u32 ecx,u32 edx){return eh_run(b_bf0830,e_bf0830,0,ecx,edx);}
u32 f_bf0d8a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf0d8a:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf0e0a;}
Lbf0d94:;
edx=M32(ebp-0x20u,0);
eax=0x7fffffffu;
eax=eax-edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0f1f;}
Lbf0da7:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x37c2d7cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd0u);
CP(0xbf0dcf)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37c2d90u;
edx=(ebp-0xd0u);
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0xe8u);
CP(0xbf0de9)g_esp=esp;eax=f_705b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf0df4)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0xe8u);
SG(ebx);SG(edi);CP(0xbf0dff)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xd0u);
SG(ebx);SG(edi);CP(0xbf0e0a)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf0e0a:;
eax=0xbf0e10u;
esp+=4;g_esp=esp;SG(edx);return eax;
Lbf0f1f:;
CP(0xbf0f24)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbf0f24);
}
u32 f_bf0f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf0f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729e75u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
MV(ebp-0x80u,0)=x0;
MV(ebp-0x70u,0)=x0;
MV(ebp-0x60u,0)=x0;
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
SG(edi);CP(0xbf0f95)g_esp=esp;eax=f_bf0830(ecx,0);esp+=8;
M8(ebp-0xdu,0)=(u8)eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1121;}
Lbf0fa8:;
edx=0x37c2c88u;
M32(ebp-0x14u,0)=0x1u;
ecx=(ebp-0x50u);
SG(esi);CP(0xbf0fbc)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esi=M32(eax,16);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf0fd4;}
Lbf0fc7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf0fd4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf0fd4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1011;}
Lbf0fd8:;
edx=0x37c2c88u;
ecx=(ebp-0x50u);
SG(esi);CP(0xbf0fe5)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0xbf0fed)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1002;}
Lbf0ff5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf1002)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf1002:;
ebx=0x1u;
M32(ebp-0x18u,0)=ebx;
eax=ebx;
goto Lbf1123;
Lbf1011:;
esi=M32(ebp-0x80u,0);
{u32 a=esi,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1110;}
Lbf101d:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
edi=edx;
if((ca<cb)){goto Lbf1029;}
Lbf1027:;
edx=M32(esi,0);
Lbf1029:;
ecx=edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
ebx=(ecx+1);
Lbf1043:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf1043;}
Lbf104a:;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xbf1056)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf108d;}
Lbf105e:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf107c;}
Lbf106b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf107c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xbf1086)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf108d:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf110d;}
Lbf1093:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf109b;}
Lbf1099:;
edi=M32(esi,0);
Lbf109b:;
ecx=edi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
edx=(ecx+1);
Lbf10b5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf10b5;}
Lbf10bc:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x50u);
CP(0xbf10c8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf10d4)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf111e;}
Lbf10dc:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf10fa;}
Lbf10e9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf10fa:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbf1104)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lbf111e;
Lbf110d:;
ebx=M32(ebp-0x20u,0);
Lbf1110:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=ebx;
CP(0xbf111e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbf111e:;
eax=M32(ebp-0x14u,0);
Lbf1121:;
ebx=0;
Lbf1123:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf129b;}
Lbf112e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
edx=0x37c2c78u;
M32(ebp-0x14u,0)=eax;
SG(esi);CP(0xbf113f)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esi=M32(eax,16);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1157;}
Lbf114a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf1157)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf1157:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf118e;}
Lbf115b:;
edx=0x37c2c78u;
ecx=(ebp-0x50u);
SG(esi);CP(0xbf1168)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0xbf1170)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1185;}
Lbf1178:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf1185)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf1185:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
goto Lbf129b;
Lbf118e:;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf128d;}
Lbf119a:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto Lbf11a4;}
Lbf11a2:;
edx=M32(esi,0);
Lbf11a4:;
ecx=edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
edi=(ecx+1);

Lbf11c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf11c0;}
Lbf11c7:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xbf11d3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf120a;}
Lbf11db:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf11f9;}
Lbf11e8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf11f9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbf1203)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf120a:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf128a;}
Lbf1210:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1218;}
Lbf1216:;
esi=M32(esi,0);
Lbf1218:;
ecx=esi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
edx=(ecx+1);
Lbf1232:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf1232;}
Lbf1239:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x50u);
CP(0xbf1245)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf1251)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf129b;}
Lbf1259:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1277;}
Lbf1266:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf1277:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xbf1281)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lbf129b;
Lbf128a:;
edi=M32(ebp-0x1cu,0);
Lbf128d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=edi;
CP(0xbf129b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbf129b:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1408;}
Lbf12a6:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=(ebp-0x50u);
edx=0x37c2c34u;
SG(esi);CP(0xbf12b6)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esi=M32(eax,16);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf12ce;}
Lbf12c1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf12ce)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf12ce:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1305;}
Lbf12d2:;
edx=0x37c2c34u;
ecx=(ebp-0x50u);
SG(esi);CP(0xbf12df)g_esp=esp;eax=f_bef860(ecx,edx);esp+=4;edx=RG(edx);esi=RG(esi);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0xbf12e7)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf12fc;}
Lbf12ef:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf12fc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf12fc:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
goto Lbf1408;
Lbf1305:;
esi=M32(ebp-0x74u,0);
{u32 a=esi,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf13fa;}
Lbf1311:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto Lbf131b;}
Lbf1319:;
edx=M32(esi,0);
Lbf131b:;
ecx=edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
ebx=(ecx+1);
Lbf1335:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf1335;}
Lbf133c:;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x50u);
CP(0xbf1348)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf137f;}
Lbf1350:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf136e;}
Lbf135d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf136e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xbf1378)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf137f:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf13fa;}
Lbf1385:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf138d;}
Lbf138b:;
esi=M32(esi,0);
Lbf138d:;
ecx=esi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
edx=(ecx+1);
Lbf13a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf13a7;}
Lbf13ae:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x50u);
CP(0xbf13ba)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x50u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf13c5)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1408;}
Lbf13cd:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf13eb;}
Lbf13da:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf13eb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xbf13f5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbf1408;
Lbf13fa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=edi;
CP(0xbf1408)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbf1408:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1414;}
Lbf1410:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto Lbf143f;
Lbf1414:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf143f;}
Lbf141b:;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebp-0x38u);
esp-=4;M32(esp,0)=0x2u;
if((ca>=cb)){esi=M32(ebp-0x38u,0);}
CP(0xbf142d)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37ac9a4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf143c)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lbf143f:;
ecx=(ebp-0x80u);
SG(ebx);CP(0xbf1447)g_esp=esp;eax=f_bf14a0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1480;}
Lbf1456:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1470;}
Lbf1463:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1493;}
Lbf1470:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xbf147d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf1480:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf1493:;
SG(ebx);SG(edi);CP(0xbf1498)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf1498);
}
u32 f_bf14a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf14a0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf14ed;}
Lbf14ac:;
edx=M32(edi,40);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf14b5)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,36);
eax=0x2aaaaaabu;
ecx=M32(edi,44);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf14d8)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
Lbf14ed:;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1535;}
Lbf14f4:;
edx=M32(edi,28);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf14fd)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,24);
eax=0x2aaaaaabu;
ecx=M32(edi,32);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf1520)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
Lbf1535:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf157d;}
Lbf153c:;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf1545)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,12);
eax=0x2aaaaaabu;
ecx=M32(edi,20);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf1568)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
Lbf157d:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf15c2;}
Lbf1583:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf158c)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf15ae)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Lbf15c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bf15d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf15d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,12);
eax=M32(ebp,20);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf16ed;}
Lbf15ed:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

Lbf15f0:;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf16e8;}
Lbf15fb:;
esi=ebx;
ebx=(ebp+20);
Lbf1600:;
eax=(ebp+22);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf16b5;}
Lbf160b:;
ecx=M8(esi,0);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf161b;}
Lbf1616:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=ecx;
goto Lbf1693;
Lbf161b:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf16e5;}
Lbf1627:;
eax=ecx;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf163b;}
Lbf1631:;
eax=eax&0x1fu;
edi=0x1u;
goto Lbf166d;
Lbf163b:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf164d;}
Lbf1643:;
eax=eax&0xfu;
edi=0x2u;
goto Lbf166d;
Lbf164d:;
{u32 a=ecx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf165f;}
Lbf1655:;
eax=eax&0x7u;
edi=0x3u;
goto Lbf166d;
Lbf165f:;
eax=eax&0x3u;
{u32 a=ecx,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi+0x5u;
Lbf166d:;
edx=edx-esi;
ecx=(edi+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbf16b2;}
Lbf1676:;
{u32 a=esi;u32 r=a+1;esi=r;}
Lbf1677:;
edx=M8(esi,0);
ecx=(edx-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf16e5;}
Lbf1682:;
edx=edx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax|edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lbf1677;}
Lbf1690:;
edx=M32(ebp,16);
Lbf1693:;
ecx=M32(ebp,8);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf169e;}
Lbf169b:;
M8(ecx,0)=0x1u;
Lbf169e:;
{u32 a=eax,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf16e5;}
Lbf16a5:;
ebx=ebx+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1600;}
Lbf16b0:;
goto Lbf16b5;
Lbf16b2:;
edx=M32(ebp,16);
Lbf16b5:;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf16e5;}
Lbf16ba:;
ecx=M32(ebp-0x8u,0);
edi=(ebp+22);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
ebx=esi;
eax=(ecx-0x1u);
if((fa!=fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf15f0;}
Lbf16d5:;
ecx=M32(ebp,12);
ebx=ebx-ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Lbf16e5:;
ebx=M32(ebp-0x4u,0);
Lbf16e8:;
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
Lbf16ed:;
ebx=ebx-ecx;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_bf1700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf1700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
edx=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ecx,0)=ebx;
M32(edi,0)=esi;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf17c9;}
Lbf1724:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf17c6;}
Lbf172c:;
ebx=M16(eax,0);
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf173e;}
Lbf1737:;
M8(ebp,24)=(u8)ebx;
eax=0;
goto Lbf1767;
Lbf173e:;
{u32 a=ebx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1758;}
Lbf1746:;
ecx=ebx;
eax=0x1u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|0xffffffc0u;
M32(ebp,24)=ecx;
goto Lbf1767;
Lbf1758:;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xe0u);
M8(ebp,24)=(u8)eax;
eax=0x2u;
Lbf1767:;
ecx=M32(ebp,8);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1772;}
Lbf176f:;
M8(ecx,0)=0x1u;
Lbf1772:;
edx=edx-M32(edi,0);
ecx=(eax+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,20);
if(((i32)fa<(i32)fb)){goto Lbf17c6;}
Lbf177e:;
{u32 t=(ecx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,0);
edx=M32(ebp,24);
M8(ecx,0)=(u8)edx;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf17b5;}
Lbf1790:;
edi=(eax+eax*2);
edi=edi+edi;
Lbf1795:;
edi=edi-0x6u;
edx=ebx;
ecx=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x3fu);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x80u);
M8(esi,0)=(u8)edx;
edx=M32(ebp,32);
esi=M32(edx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lbf1795;}
Lbf17b3:;
edi=edx;
Lbf17b5:;
ecx=M32(ebp,20);
edx=M32(ebp,28);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1724;}
Lbf17c6:;
ebx=M32(ebp,12);
Lbf17c9:;
eax=0;
{u32 a=ebx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_bf17e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf17e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,32);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebx,0)=eax;
eax=M32(ebp,24);
M32(edx,0)=eax;
esi=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf18cb;}
Lbf1803:;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf18cb;}
Lbf180c:;
ecx=M8(esi,0);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1823;}
Lbf1817:;
eax=(esi+1);
M32(ebx,0)=eax;
eax=ecx;
goto Lbf18a5;
Lbf1823:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf18da;}
Lbf182f:;
eax=ecx;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1843;}
Lbf1839:;
eax=eax&0x1fu;
edi=0x1u;
goto Lbf1875;
Lbf1843:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1855;}
Lbf184b:;
eax=eax&0xfu;
edi=0x2u;
goto Lbf1875;
Lbf1855:;
{u32 a=ecx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1867;}
Lbf185d:;
eax=eax&0x7u;
edi=0x3u;
goto Lbf1875;
Lbf1867:;
eax=eax&0x3u;
{u32 a=ecx,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi+0x5u;
Lbf1875:;
edx=M32(ebp,16);
ecx=(edi+1);
edx=edx-esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lbf18cb;}
Lbf1881:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebx,0)=esi;
Lbf1884:;
edx=M8(esi,0);
ecx=(edx-0x80u);
{u32 a=ecx,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf18df;}
Lbf188f:;
edx=edx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax|edx;
M32(ebx,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lbf1884;}
Lbf189f:;
edx=M32(ebp,32);
edi=M32(ebp,16);
Lbf18a5:;
ecx=M32(ebp,8);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf18b0;}
Lbf18ad:;
M8(ecx,0)=0x1u;
Lbf18b0:;
{u32 a=eax,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf18df;}
Lbf18b7:;
ecx=M32(edx,0);
M16(ecx,0)=(u16)eax;
{u32 t=(edx),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,0);
eax=M32(edx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1803;}
Lbf18cb:;
eax=0;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
Lbf18da:;
eax=(esi+1);
M32(ebx,0)=eax;
Lbf18df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_bf18f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf18f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x37c2dccu;
eax=M32(edi,60);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1910;}
Lbf1903:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf1910)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf1910:;
eax=0;
M32(edi,56)=0x0u;
M32(edi,60)=0x7u;
M16(edi,40)=(u16)eax;
eax=M32(edi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1939;}
Lbf192c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf1939)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf1939:;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1963;}
Lbf1952:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xbf1957)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1963;}
Lbf195b:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xbf1963)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf1963:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf1970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf1970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecf25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(edi,0)=0x37c2dccu;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0xbf19a7)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(edi,12)=eax;
M32(ebp-0x4u,0)=0x1u;
M32(edi,16)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
eax=0;
M32(edi,40)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x7u;
M16(edi,40)=(u16)eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x34u;
M16(edi,72)=(u16)eax;
M8(edi,74)=(u8)eax;
SG(ebx);CP(0xbf19fa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1b2b;}
Lbf1a07:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xbf1a16)g_esp=esp;eax=f_76f520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x37c2dd4u;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,4)=esi;
SG(ebx);SG(ebp);CP(0xbf1a39)g_esp=esp;eax=f_2688c1e(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x3edfba4u,0);
esp=esp+0x4u;
ebx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf1a78;}
Lbf1a48:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
CP(0xbf1a51)g_esp=esp;eax=f_2688d39(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x3edfba4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1a6a;}
Lbf1a5a:;
eax=M32(0x3edfb98u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3edfb98u,0)=eax;
M32(0x3edfba4u,0)=eax;
Lbf1a6a:;
ecx=(ebp-0x10u);
CP(0xbf1a72)g_esp=esp;eax=f_2688d91(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3edfba4u,0);
Lbf1a78:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebp);CP(0xbf1a80)g_esp=esp;eax=f_2689625(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,16)=0x0u;
esp=esp+0xcu;
eax=M32(ebx,24);
{u32 a=eax,b=0x295f2d8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1adc;}
Lbf1a94:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1aa1;}
Lbf1a98:;
esp-=4;M32(esp,0)=eax;
CP(0xbf1a9e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf1aa1:;
M32(ebx,24)=0x0u;
esi=0x295f2d8u;

Lbf1ab0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1ab0;}
Lbf1ab6:;
esi=esi-0x295f2d8u;
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=esi;
CP(0xbf1ac3)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebx,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1adc;}
Lbf1acd:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x295f2d8u;
esp-=4;M32(esp,0)=eax;
CP(0xbf1ad9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lbf1adc:;
ecx=M32(edi,12);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1afe;}
Lbf1ae3:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xbf1ae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1af4;}
Lbf1aec:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xbf1af4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf1af4:;
M32(edi,12)=ebx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0xbf1afe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf1afe:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0xbf1b05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf1b11;}
Lbf1b09:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xbf1b11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf1b11:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(edi,76)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf1b2b:;
ecx=(ebp-0x20u);
CP(0xbf1b33)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xbf1b41)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf1b41);
}
u32 f_bf1b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf1b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0xbf1b70)g_esp=esp;eax=f_bf18f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf1b86;}
Lbf1b76:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbf1b83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf1b86:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf1ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbf1ba0:;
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
esp-=4;M32(esp,0)=0x2729ea5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=0;
edi=0xfu;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=edi;
M8(ebp-0x54u,0)=(u8)eax;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x42b9d70u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,12);
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto Lbf1c29;}
Lbf1c1e:;
x0=(V){0,0,0,0};
M64(0x42b9d68u,0)=v_lo64(x0);
Lbf1c29:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x6cu);
CP(0xbf1c35)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(ebx,16);
M32(0x42b9d74u,0)=0x0u;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1f7b;}
Lbf1c4b:;
esi=M32(ebp-0x54u,0);

Lbf1c50:;
{u32 a=M32(ebp-0x58u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
edx=M32(ebp-0x5cu,0);
if((ca>=cb)){ecx=M32(ebp-0x6cu,0);}
M32(ebp-0x1cu,0)=ecx;
edx=edx+ecx;
ecx=M32(0x42b9d2cu,0);
eax=M32(ecx,0);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,28);
ecx=(ebx+12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(0x42b9d2cu,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x42b9d68u;
{u32 t=eax;CP(0xbf1c8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1dee;}
Lbf1c96:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1dee;}
Lbf1c9f:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1fdd;}
Lbf1ca8:;
ecx=M32(ebx,12);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf1f66;}
Lbf1cb4:;
edx=M32(ebp-0x18u,0);
Lbf1cb7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1ce8;}
Lbf1cc0:;
eax=(edx+1);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
M8(eax+edx,0)=(u8)ecx;
M8(eax+edx,1)=0x0u;
edx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=edx;
goto Lbf1dd7;
Lbf1ce8:;
eax=0x7fffffffu;
M32(ebp-0x34u,0)=edx;
eax=eax-edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf211e;}
Lbf1cfb:;
eax=(edx+1);
ecx=edi;
edi=eax;
M32(ebp-0x18u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf1d1a;}
Lbf1d13:;
edi=0x7fffffffu;
goto Lbf1d38;
Lbf1d1a:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf1d30;}
Lbf1d29:;
edi=0x7fffffffu;
goto Lbf1d38;
Lbf1d30:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lbf1d38:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf1d41)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
M32(ebp-0x40u,0)=edi;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(eax+ecx);
M32(ebp-0x20u,0)=edx;
edx=(eax+1);
edx=edx+ecx;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((ca<cb)){goto Lbf1db3;}
Lbf1d6a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0xbf1d71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
ecx=esi;
eax=M32(ebp-0x1cu,0);
M8(eax,0)=0x0u;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1da0;}
Lbf1d8f:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf1da0:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbf1daa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lbf1dce;
Lbf1db3:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xbf1dbd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M8(eax,0)=0x0u;
Lbf1dce:;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x54u,0)=esi;
Lbf1dd7:;
ecx=M32(ebx,12);
ecx=ecx+0x2u;
M32(ebx,12)=ecx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1cb7;}
Lbf1de9:;
goto Lbf1f66;
Lbf1dee:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf1f4d;}
Lbf1dfc:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edi;
M32(ebp-0x20u,0)=edx;
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf1e43;}
Lbf1e0c:;
eax=(ecx+edx);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=(eax+ecx);
esp-=4;M32(esp,0)=esi;
CP(0xbf1e28)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(esi+eax,0)=0x0u;
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=eax;
goto Lbf1f63;
Lbf1e43:;
eax=0x7fffffffu;
M32(ebp-0x24u,0)=ecx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf211e;}
Lbf1e55:;
eax=(ecx+edx);
ecx=edi;
edi=eax;
M32(ebp-0x18u,0)=eax;
edi=edi|0xfu;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf1e74;}
Lbf1e6d:;
edi=0x7fffffffu;
goto Lbf1e92;
Lbf1e74:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf1e8a;}
Lbf1e83:;
edi=0x7fffffffu;
goto Lbf1e92;
Lbf1e8a:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lbf1e92:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf1e9b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x40u,0)=edi;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(eax+edx);
M32(ebp-0x2cu,0)=ecx;
ecx=(edx+eax);
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((ca<cb)){goto Lbf1f21;}
Lbf1ec9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0xbf1ed0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xbf1ee1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
ecx=esi;
M8(eax,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf1f08;}
Lbf1ef7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf1f08:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbf1f12)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x34u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x54u,0)=esi;
goto Lbf1f63;
Lbf1f21:;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xbf1f2b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xbf1f3c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=esi;
M8(eax,0)=0x0u;
goto Lbf1f63;
Lbf1f4d:;
{u32 a=M32(ebp-0x5cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf2081;}
Lbf1f57:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x6cu);
CP(0xbf1f63)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lbf1f63:;
ecx=M32(ebx,12);
Lbf1f66:;
eax=ecx;
eax=eax-M32(ebp-0x3cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(0x42b9d74u,0)=eax;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf1c50;}
Lbf1f7b:;
esi=M32(ebx,8);
x0=MV(ebp-0x54u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x44u,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
M64(esi,16)=v_lo64(x0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf206a;}
Lbf1fb6:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf20ff;}
Lbf1fc7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2114;}
Lbf1fd8:;
goto Lbf20ff;
Lbf1fdd:;
{u8 a=M8(0x42b9d71u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf2119;}
Lbf1fea:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x42b9d38u;
CP(0xbf1ff7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf202a;}
Lbf2000:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf201d;}
Lbf200c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf201d:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xbf2027)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf202a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2067;}
Lbf2039:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2057;}
Lbf2046:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf2057:;
M32(ebp-0x4u,0)=0x7u;
Lbf205e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbf2064)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf2067:;
esi=M32(ebx,8);
Lbf206a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbf2081:;
{u8 a=M8(0x42b9d71u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf2119;}
Lbf208e:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x42b9d38u;
CP(0xbf209b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf20ca;}
Lbf20a4:;
eax=(edi+1);
ecx=esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf20bd;}
Lbf20b0:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf20bd:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xbf20c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf20ca:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2067;}
Lbf20d9:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf20f3;}
Lbf20e6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2123;}
Lbf20f3:;
M32(ebp-0x4u,0)=0x4u;
goto Lbf205e;
Lbf20ff:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xbf210c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbf206a;
Lbf2114:;
SG(ebx);SG(edi);CP(0xbf2119)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf2119);
Lbf2119:;
CP(0xbf211e)g_esp=esp;eax=f_76f500(ecx,0);esp=RG(esp);
TRAP(0xbf211e);
Lbf211e:;
CP(0xbf2123)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbf2123);
Lbf2123:;
SG(ebx);SG(edi);CP(0xbf2128)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf2128);
}
u32 f_bf2130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbf2130:;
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
esp-=4;M32(esp,0)=0x2729ed5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x7u;
M16(ebp-0x6cu,0)=(u16)eax;
M32(ebp-0x4u,0)=eax;
ecx=0;
edi=0x7u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x40u,0)=edi;
M16(ebp-0x54u,0)=(u16)eax;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,12);
M32(ebp-0x3cu,0)=eax;
{u8 a=M8(0x42b9dc8u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf21b6;}
Lbf21ab:;
x0=(V){0,0,0,0};
M64(0x42b9dc0u,0)=v_lo64(x0);
Lbf21b6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x6cu);
CP(0xbf21c2)g_esp=esp;eax=f_6fb9b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,16);
M32(0x42b9dccu,0)=0x0u;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf2541;}
Lbf21d8:;
esi=M32(ebp-0x54u,0);

Lbf21e0:;
{u32 a=M32(ebp-0x58u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x6cu);
eax=M32(ebp-0x5cu,0);
if((ca>=cb)){ecx=M32(ebp-0x6cu,0);}
M32(ebp-0x1cu,0)=ecx;
edx=(ecx+eax*2);
ecx=M32(0x42b9d84u,0);
eax=M32(ecx,0);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,24);
ecx=(ebx+12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(0x42b9d84u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x42b9dc0u;
{u32 t=eax;CP(0xbf221e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf23a3;}
Lbf2227:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf23a3;}
Lbf2230:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf259a;}
Lbf2239:;
ecx=M32(ebx,12);
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf252e;}
Lbf2245:;
edx=M32(ebp-0x14u,0);
Lbf2248:;
ecx=M8(ecx,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf2280;}
Lbf2252:;
eax=(edx+1);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x54u);
if((ca>=cb)){eax=esi;}
M16(eax+edx*2,0)=(u16)ecx;
ecx=0;
M16(eax+edx*2,2)=(u16)ecx;
edi=M32(ebp-0x40u,0);
edx=M32(ebp-0x44u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edx;
goto Lbf238e;
Lbf2280:;
ecx=edx;
eax=0x7ffffffeu;
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2612;}
Lbf2295:;
eax=(ecx+1);
ecx=edi;
edi=eax;
M32(ebp-0x14u,0)=eax;
edi=edi|0x7u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf22ba;}
Lbf22ad:;
edi=0x7ffffffeu;
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
goto Lbf22ef;
Lbf22ba:;
edx=ecx;
eax=0x7ffffffeu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf22d6;}
Lbf22c9:;
edi=0x7ffffffeu;
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
goto Lbf22ef;
Lbf22d6:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf260d;}
Lbf22ef:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf22f7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x40u,0)=edi;
edx=(ecx+ecx);
ecx=(eax+edx);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edx;
if((ca<cb)){goto Lbf2369;}
Lbf2319:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xbf2320)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x24u,0);
M16(eax,0)=(u16)ecx;
ecx=0;
M16(eax,2)=(u16)ecx;
ecx=esi;
eax=M32(ebp-0x1cu,0);
eax=(eax*2+2);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2356;}
Lbf2345:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2603;}
Lbf2356:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbf2360)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
goto Lbf2385;
Lbf2369:;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xbf2373)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x24u,0);
M16(eax,0)=(u16)ecx;
ecx=0;
M16(eax,2)=(u16)ecx;
Lbf2385:;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x54u,0)=esi;
Lbf238e:;
ecx=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,12)=ecx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf2248;}
Lbf239e:;
goto Lbf252e;
Lbf23a3:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf2519;}
Lbf23b1:;
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2406;}
Lbf23c3:;
{u32 a=M32(ebp-0x18u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+edx);
M32(ebp-0x44u,0)=eax;
edi=(ebp-0x54u);
if((ca>=cb)){edi=esi;}
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+ecx*2);
esp-=4;M32(esp,0)=ecx;
CP(0xbf23e3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esi=0;
esp=esp+0xcu;
eax=eax+M32(ebp-0x28u,0);
M16(edi+eax*2,0)=(u16)esi;
edi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ecx;
goto Lbf252b;
Lbf2406:;
eax=0x7ffffffeu;
M32(ebp-0x30u,0)=ecx;
eax=eax-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2612;}
Lbf2418:;
eax=(edx+ecx);
edx=edi;
edi=eax;
M32(ebp-0x14u,0)=eax;
edi=edi|0x7u;
M32(ebp-0x24u,0)=edx;
{u32 a=edi,b=0x7ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf243d;}
Lbf2430:;
edi=0x7ffffffeu;
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
goto Lbf2472;
Lbf243d:;
ecx=edx;
eax=0x7ffffffeu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf2459;}
Lbf244c:;
edi=0x7ffffffeu;
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
goto Lbf2472;
Lbf2459:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
M32(ebp-0x18u,0)=edi;
eax=(edi+1);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf260d;}
Lbf2472:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf247a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
edx=edx+edx;
{u32 a=M32(ebp-0x24u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x20u,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(edx+eax);
M32(ebp-0x34u,0)=eax;
edx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x40u,0)=edi;
ecx=(edx+edx);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=(eax+ecx*2);
M32(ebp-0x30u,0)=ecx;
if((ca<cb)){goto Lbf24eb;}
Lbf24b2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xbf24b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xbf24ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
ecx=0;
esp=esp+0xcu;
M16(eax,0)=(u16)ecx;
ecx=(ebp-0x54u);
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf24e3)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=esi;
goto Lbf252b;
Lbf24eb:;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xbf24f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xbf2506)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
esp=esp+0xcu;
esi=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x54u,0)=esi;
M16(eax,0)=(u16)ecx;
goto Lbf252b;
Lbf2519:;
{u32 a=M32(ebp-0x5cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf259a;}
Lbf251f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x6cu);
CP(0xbf252b)g_esp=esp;eax=f_6fb9b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbf252b:;
ecx=M32(ebx,12);
Lbf252e:;
eax=ecx;
eax=eax-M32(ebp-0x3cu,0);
M32(0x42b9dccu,0)=eax;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf21e0;}
Lbf2541:;
esi=M32(ebx,8);
x0=MV(ebp-0x54u,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x44u,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
M64(esi,16)=v_lo64(x0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf25da;}
Lbf2578:;
ecx=M32(ebp-0x6cu,0);
eax=(eax*2+2);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf25f1;}
Lbf258b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2603;}
Lbf2598:;
goto Lbf25f1;
Lbf259a:;
{u8 a=M8(0x42b9dcau,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf2608;}
Lbf25a3:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x42b9da8u;
CP(0xbf25b0)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf25c2;}
Lbf25b5:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);CP(0xbf25c2)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf25c2:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf25d7;}
Lbf25ca:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf25d7)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf25d7:;
esi=M32(ebx,8);
Lbf25da:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbf25f1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xbf25fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbf25da;
Lbf2603:;
SG(ebx);SG(edi);CP(0xbf2608)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf2608);
Lbf2608:;
CP(0xbf260d)g_esp=esp;eax=f_76f500(ecx,0);esp=RG(esp);
TRAP(0xbf260d);
Lbf260d:;
CP(0xbf2612)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xbf2612);
Lbf2612:;
CP(0xbf2617)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbf2617);
}
u32 f_bf2620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbf2620:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=0x1ffu;

Lbf2630:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=(ecx+1);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ecx-0x1u,0)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf264c;}
Lbf263d:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf2630;}
Lbf2642:;
M8(ecx,0)=0x0u;
Lbf2645:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf2645;}
Lbf264c:;
eax=eax-edx;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_bf2660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf2660:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+1);

Lbf2670:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf2670;}
Lbf2677:;
esi=esi-ecx;
ecx=edx;
edi=(ecx+1);

Lbf2680:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf2680;}
Lbf2687:;
ecx=ecx-edi;
edi=(ecx+esi);
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf26a9;}
Lbf2694:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esi+ebx);
esp-=4;M32(esp,0)=ecx;
CP(0xbf26a0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf26a9:;
eax=0x1ffu;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
CP(0xbf26bb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebx,511)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf26d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf26d0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);

Lbf26e0:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=esi+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbf26e0;}
Lbf26eb:;
esi=esi-ecx;
ecx=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=(ecx+2);
Lbf26f4:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbf26f4;}
Lbf26ff:;
ecx=ecx-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=(ecx+esi);
{u32 a=edi,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf2729;}
Lbf270e:;
ecx=(ecx*2+2);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebx+esi*2);
esp-=4;M32(esp,0)=ecx;
CP(0xbf2720)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf2729:;
eax=0x103u;
eax=eax-esi;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebx+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0xbf273d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
M16(ebx,518)=(u16)eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf2750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lbf2750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x468u;
eax=(ebp-0x464u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x208u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbf276f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=0x208u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbf2785)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ebx=M32(ebp,16);
ecx=0;
edi=0;
esi=0x3000u;
M16(eax,0)=(u16)ecx;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x18u;
M32(ebx,0)=0xfffff447u;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0xbf27b3)g_esp=esp;eax=imp_advapi32_OpenProcessToken(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf27fa;}
Lbf27b7:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x48u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x19u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0xbf27cc)g_esp=esp;eax=imp_advapi32_GetTokenInformation(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf27e9;}
Lbf27d0:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
CP(0xbf27d9)g_esp=esp;eax=imp_advapi32_GetSidSubAuthorityCount(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M8(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
CP(0xbf27e7)g_esp=esp;eax=imp_advapi32_GetSidSubAuthority(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(eax,0);
Lbf27e9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf284e;}
Lbf27fa:;
esp-=4;M32(esp,0)=0x37c2eb8u;
esp-=4;M32(esp,0)=0x104u;
eax=(ebp-0x464u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0xbf2814)g_esp=esp;eax=f_26bb687(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf284e;}
Lbf281b:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf284e;}
Lbf2822:;
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf284e;}
Lbf2829:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+eax*2-0x468u,0));
{u16 a=(u16)eax,b=M16(0x37b79f8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf284e;}
Lbf283a:;
esp-=4;M32(esp,0)=ecx;
edx=0x37b79f8u;
ecx=(ebp-0x464u);
CP(0xbf284b)g_esp=esp;eax=f_bf26d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lbf284e:;
eax=(ebp+16);
M32(ebp-0x8u,0)=0x104u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20219u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37c2ed8u;
esp-=4;M32(esp,0)=0x80000002u;
M32(ebp,16)=edi;
CP(0xbf2873)g_esp=esp;eax=imp_advapi32_RegOpenKeyExW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2917;}
Lbf287b:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x25cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20000002u;
esp-=4;M32(esp,0)=0x37c2e7cu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0xbf289d)g_esp=esp;eax=imp_advapi32_RegGetValueW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=eax;
CP(0xbf28a8)g_esp=esp;eax=imp_advapi32_RegCloseKey(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2917;}
Lbf28ac:;
ecx=(ebp-0x25cu);
edx=(ecx+2);
Lbf28b5:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbf28b5;}
Lbf28c0:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;zf=((i32)r==0);}
if(zf){goto Lbf2917;}
Lbf28c6:;
{u32 a=ecx,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf28f9;}
Lbf28ce:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*2-0x25eu,0));
{u16 a=(u16)eax,b=M16(0x37b79f8u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf28f9;}
Lbf28df:;
esp-=4;M32(esp,0)=ecx;
edx=0x37b79f8u;
ecx=(ebp-0x25cu);
CP(0xbf28f0)g_esp=esp;eax=f_bf26d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf2917;}
Lbf28f9:;
eax=(ecx+24);
{u32 a=eax,b=0x104u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbf2917;}
Lbf2903:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e88u;
ecx=(ebp-0x25cu);
CP(0xbf2914)g_esp=esp;eax=f_bf26d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lbf2917:;
ecx=0;
eax=(ebp-0x464u);
{u16 a=M16(ebp-0x464u,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
esi=0;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x25cu);
M32(ebp-0x8u,0)=eax;
Lbf2937:;
eax=M32(ebp+esi*4-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf2982;}
Lbf293f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37c2e78u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37c2e18u;
esp-=4;M32(esp,0)=0x104u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf2959)g_esp=esp;eax=f_bf4500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=0x103u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf2982;}
Lbf2963:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=0x0u;
CP(0xbf2976)g_esp=esp;eax=imp_kernel32_LoadLibraryExW(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2988;}
Lbf297c:;
M32(ebx,0)=0xfffff447u;
Lbf2982:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf2937;}
Lbf2988:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf29b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf29b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x214u;
{u32 a=M32(0x41bbe1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
if((fa==fb)){goto Lbf29d1;}
Lbf29ca:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf29d1:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0xbf29e2)g_esp=esp;eax=f_bf2750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0xcu;
M32(0x41bbe1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2a14;}
Lbf29f1:;
esi=M32(ebp-0x4u,0);
edx=0x37c2dfcu;
esp-=4;M32(esp,0)=ecx;
ecx=0x3cfc904u;
M32(0x3cfc900u,0)=esi;
CP(0xbf2a0a)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf2a14:;
esp-=4;M32(esp,0)=0x170u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41bd108u;
CP(0xbf2a25)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x37c2e68u;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b61f8u,0);
eax=0;esp+=8;
M32(0x41bd108u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2a63;}
Lbf2a3f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2a59)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2e68u;
goto Lbf3ef6;
Lbf2a63:;
esp-=4;M32(esp,0)=0x37c3044u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd10cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2a9d;}
Lbf2a79:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2a93)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3044u;
goto Lbf3ef6;
Lbf2a9d:;
esp-=4;M32(esp,0)=0x37c302cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd110u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2ad7;}
Lbf2ab3:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2acd)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c302cu;
goto Lbf3ef6;
Lbf2ad7:;
esp-=4;M32(esp,0)=0x37c3064u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd114u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2b11;}
Lbf2aed:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2b07)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3064u;
goto Lbf3ef6;
Lbf2b11:;
esp-=4;M32(esp,0)=0x37c3054u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd118u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2b4b;}
Lbf2b27:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2b41)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3054u;
goto Lbf3ef6;
Lbf2b4b:;
esp-=4;M32(esp,0)=0x37c3000u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd11cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2b85;}
Lbf2b61:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2b7b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3000u;
goto Lbf3ef6;
Lbf2b85:;
esp-=4;M32(esp,0)=0x37c2fecu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd120u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2bbf;}
Lbf2b9b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2bb5)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2fecu;
goto Lbf3ef6;
Lbf2bbf:;
esp-=4;M32(esp,0)=0x37c3020u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd124u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2bf9;}
Lbf2bd5:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2bef)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3020u;
goto Lbf3ef6;
Lbf2bf9:;
esp-=4;M32(esp,0)=0x37c3014u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd128u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2c33;}
Lbf2c0f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2c29)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3014u;
goto Lbf3ef6;
Lbf2c33:;
esp-=4;M32(esp,0)=0x37c2fa4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd12cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2c6d;}
Lbf2c49:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2c63)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2fa4u;
goto Lbf3ef6;
Lbf2c6d:;
esp-=4;M32(esp,0)=0x37c2f88u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd130u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2ca7;}
Lbf2c83:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2c9d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2f88u;
goto Lbf3ef6;
Lbf2ca7:;
esp-=4;M32(esp,0)=0x37c2fd8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd134u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2ce1;}
Lbf2cbd:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2cd7)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2fd8u;
goto Lbf3ef6;
Lbf2ce1:;
esp-=4;M32(esp,0)=0x37c2fbcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd138u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2d1b;}
Lbf2cf7:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2d11)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2fbcu;
goto Lbf3ef6;
Lbf2d1b:;
esp-=4;M32(esp,0)=0x37c2f34u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd13cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2d55;}
Lbf2d31:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2d4b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2f34u;
goto Lbf3ef6;
Lbf2d55:;
esp-=4;M32(esp,0)=0x37c2f18u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd140u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2d8f;}
Lbf2d6b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2d85)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2f18u;
goto Lbf3ef6;
Lbf2d8f:;
esp-=4;M32(esp,0)=0x37c2f6cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd144u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2dc9;}
Lbf2da5:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2dbf)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2f6cu;
goto Lbf3ef6;
Lbf2dc9:;
esp-=4;M32(esp,0)=0x37c2f50u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd148u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2e03;}
Lbf2ddf:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2df9)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c2f50u;
goto Lbf3ef6;
Lbf2e03:;
esp-=4;M32(esp,0)=0x37c3188u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd14cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2e3d;}
Lbf2e19:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2e33)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3188u;
goto Lbf3ef6;
Lbf2e3d:;
esp-=4;M32(esp,0)=0x37c3174u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd150u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2e77;}
Lbf2e53:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2e6d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3174u;
goto Lbf3ef6;
Lbf2e77:;
esp-=4;M32(esp,0)=0x37c31b4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd154u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2eb1;}
Lbf2e8d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2ea7)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c31b4u;
goto Lbf3ef6;
Lbf2eb1:;
esp-=4;M32(esp,0)=0x37c31a0u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd158u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2eeb;}
Lbf2ec7:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2ee1)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c31a0u;
goto Lbf3ef6;
Lbf2eeb:;
esp-=4;M32(esp,0)=0x37c3128u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd15cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2f25;}
Lbf2f01:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2f1b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3128u;
goto Lbf3ef6;
Lbf2f25:;
esp-=4;M32(esp,0)=0x37c3110u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd160u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2f5f;}
Lbf2f3b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2f55)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3110u;
goto Lbf3ef6;
Lbf2f5f:;
esp-=4;M32(esp,0)=0x37c3160u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd164u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2f99;}
Lbf2f75:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2f8f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3160u;
goto Lbf3ef6;
Lbf2f99:;
esp-=4;M32(esp,0)=0x37c3148u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd168u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf2fd3;}
Lbf2faf:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf2fc9)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3148u;
goto Lbf3ef6;
Lbf2fd3:;
esp-=4;M32(esp,0)=0x37c30d8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd16cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf300d;}
Lbf2fe9:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3003)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30d8u;
goto Lbf3ef6;
Lbf300d:;
esp-=4;M32(esp,0)=0x37c30c8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd170u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3047;}
Lbf3023:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf303d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30c8u;
goto Lbf3ef6;
Lbf3047:;
esp-=4;M32(esp,0)=0x37c30fcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd174u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3081;}
Lbf305d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3077)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30fcu;
goto Lbf3ef6;
Lbf3081:;
esp-=4;M32(esp,0)=0x37c30e8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd178u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf30bb;}
Lbf3097:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf30b1)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30e8u;
goto Lbf3ef6;
Lbf30bb:;
esp-=4;M32(esp,0)=0x37c3094u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd17cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf30f5;}
Lbf30d1:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf30eb)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3094u;
goto Lbf3ef6;
Lbf30f5:;
esp-=4;M32(esp,0)=0x37c307cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd180u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf312f;}
Lbf310b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3125)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c307cu;
goto Lbf3ef6;
Lbf312f:;
esp-=4;M32(esp,0)=0x37c30bcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd184u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3169;}
Lbf3145:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf315f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30bcu;
goto Lbf3ef6;
Lbf3169:;
esp-=4;M32(esp,0)=0x37c30b0u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd188u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf31a3;}
Lbf317f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3199)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c30b0u;
goto Lbf3ef6;
Lbf31a3:;
esp-=4;M32(esp,0)=0x37c3308u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd18cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf31dd;}
Lbf31b9:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf31d3)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3308u;
goto Lbf3ef6;
Lbf31dd:;
esp-=4;M32(esp,0)=0x37c32fcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd190u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3217;}
Lbf31f3:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf320d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c32fcu;
goto Lbf3ef6;
Lbf3217:;
esp-=4;M32(esp,0)=0x37c3324u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd194u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3251;}
Lbf322d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3247)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3324u;
goto Lbf3ef6;
Lbf3251:;
esp-=4;M32(esp,0)=0x37c3314u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd198u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf328b;}
Lbf3267:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3281)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3314u;
goto Lbf3ef6;
Lbf328b:;
esp-=4;M32(esp,0)=0x37c32c8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd19cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf32c5;}
Lbf32a1:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf32bb)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c32c8u;
goto Lbf3ef6;
Lbf32c5:;
esp-=4;M32(esp,0)=0x37c32b4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1a0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf32ff;}
Lbf32db:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf32f5)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c32b4u;
goto Lbf3ef6;
Lbf32ff:;
esp-=4;M32(esp,0)=0x37c32ecu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1a4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3339;}
Lbf3315:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf332f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c32ecu;
goto Lbf3ef6;
Lbf3339:;
esp-=4;M32(esp,0)=0x37c32dcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1a8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3373;}
Lbf334f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3369)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c32dcu;
goto Lbf3ef6;
Lbf3373:;
esp-=4;M32(esp,0)=0x37c3264u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1acu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf33ad;}
Lbf3389:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf33a3)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3264u;
goto Lbf3ef6;
Lbf33ad:;
esp-=4;M32(esp,0)=0x37c3250u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1b0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf33e7;}
Lbf33c3:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf33dd)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3250u;
goto Lbf3ef6;
Lbf33e7:;
esp-=4;M32(esp,0)=0x37c3294u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1b4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3421;}
Lbf33fd:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3417)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3294u;
goto Lbf3ef6;
Lbf3421:;
esp-=4;M32(esp,0)=0x37c3278u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1b8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf345b;}
Lbf3437:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3451)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3278u;
goto Lbf3ef6;
Lbf345b:;
esp-=4;M32(esp,0)=0x37c31e8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1bcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3495;}
Lbf3471:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf348b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c31e8u;
goto Lbf3ef6;
Lbf3495:;
esp-=4;M32(esp,0)=0x37c31c8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1c0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf34cf;}
Lbf34ab:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf34c5)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c31c8u;
goto Lbf3ef6;
Lbf34cf:;
esp-=4;M32(esp,0)=0x37c3230u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1c4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3509;}
Lbf34e5:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf34ff)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3230u;
goto Lbf3ef6;
Lbf3509:;
esp-=4;M32(esp,0)=0x37c3210u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1c8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3543;}
Lbf351f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3539)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3210u;
goto Lbf3ef6;
Lbf3543:;
esp-=4;M32(esp,0)=0x37c3488u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1ccu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf357d;}
Lbf3559:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3573)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3488u;
goto Lbf3ef6;
Lbf357d:;
esp-=4;M32(esp,0)=0x37c346cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1d0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf35b7;}
Lbf3593:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf35ad)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c346cu;
goto Lbf3ef6;
Lbf35b7:;
esp-=4;M32(esp,0)=0x37c34c8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1d4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf35f1;}
Lbf35cd:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf35e7)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c34c8u;
goto Lbf3ef6;
Lbf35f1:;
esp-=4;M32(esp,0)=0x37c34acu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1d8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf362b;}
Lbf3607:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3621)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c34acu;
goto Lbf3ef6;
Lbf362b:;
esp-=4;M32(esp,0)=0x37c341cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1dcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3665;}
Lbf3641:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf365b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c341cu;
goto Lbf3ef6;
Lbf3665:;
esp-=4;M32(esp,0)=0x37c3410u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1e0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf369f;}
Lbf367b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3695)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3410u;
goto Lbf3ef6;
Lbf369f:;
esp-=4;M32(esp,0)=0x37c3454u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1e4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf36d9;}
Lbf36b5:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf36cf)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3454u;
goto Lbf3ef6;
Lbf36d9:;
esp-=4;M32(esp,0)=0x37c3438u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1e8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3713;}
Lbf36ef:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3709)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3438u;
goto Lbf3ef6;
Lbf3713:;
esp-=4;M32(esp,0)=0x37c33c4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1ecu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf374d;}
Lbf3729:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3743)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c33c4u;
goto Lbf3ef6;
Lbf374d:;
esp-=4;M32(esp,0)=0x37c33a4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1f0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3787;}
Lbf3763:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf377d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c33a4u;
goto Lbf3ef6;
Lbf3787:;
esp-=4;M32(esp,0)=0x37c33fcu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1f4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf37c1;}
Lbf379d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf37b7)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c33fcu;
goto Lbf3ef6;
Lbf37c1:;
esp-=4;M32(esp,0)=0x37c33e4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1f8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf37fb;}
Lbf37d7:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf37f1)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c33e4u;
goto Lbf3ef6;
Lbf37fb:;
esp-=4;M32(esp,0)=0x37c3354u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd1fcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3835;}
Lbf3811:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf382b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3354u;
goto Lbf3ef6;
Lbf3835:;
esp-=4;M32(esp,0)=0x37c3334u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd200u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf386f;}
Lbf384b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3865)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3334u;
goto Lbf3ef6;
Lbf386f:;
esp-=4;M32(esp,0)=0x37c338cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd204u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf38a9;}
Lbf3885:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf389f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c338cu;
goto Lbf3ef6;
Lbf38a9:;
esp-=4;M32(esp,0)=0x37c3370u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd208u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf38e3;}
Lbf38bf:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf38d9)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3370u;
goto Lbf3ef6;
Lbf38e3:;
esp-=4;M32(esp,0)=0x37c3660u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd20cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf391d;}
Lbf38f9:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3913)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3660u;
goto Lbf3ef6;
Lbf391d:;
esp-=4;M32(esp,0)=0x37c3644u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd210u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3957;}
Lbf3933:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf394d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3644u;
goto Lbf3ef6;
Lbf3957:;
esp-=4;M32(esp,0)=0x37c368cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd214u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebp);SG(esi);g_esp=esp;eax=f_bf3991(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
Lbf396d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3987)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c368cu;
goto Lbf3ef6;
Lbf3ef6:;
ecx=0x3cfc904u;
CP(0xbf3f00)g_esp=esp;eax=f_bf2660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x170u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41bd108u;
CP(0xbf3f14)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41bbe1cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf3f27;}
Lbf3f20:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
Lbf3f27:;
M32(0x41bbe1cu,0)=0x0u;
eax=0xfffff431u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf3991(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf3991:;
esp-=4;M32(esp,0)=0x37c3678u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd218u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf39cb;}
Lbf39a7:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf39c1)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3678u;
goto Lbf3ef6;
Lbf39cb:;
esp-=4;M32(esp,0)=0x37c3600u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd21cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3a05;}
Lbf39e1:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf39fb)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3600u;
goto Lbf3ef6;
Lbf3a05:;
esp-=4;M32(esp,0)=0x37c35e0u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd220u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3a3f;}
Lbf3a1b:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3a35)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c35e0u;
goto Lbf3ef6;
Lbf3a3f:;
esp-=4;M32(esp,0)=0x37c3630u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd224u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3a79;}
Lbf3a55:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3a6f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3630u;
goto Lbf3ef6;
Lbf3a79:;
esp-=4;M32(esp,0)=0x37c3618u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd228u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3ab3;}
Lbf3a8f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3aa9)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3618u;
goto Lbf3ef6;
Lbf3ab3:;
esp-=4;M32(esp,0)=0x37c3578u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd22cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3aed;}
Lbf3ac9:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3ae3)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3578u;
goto Lbf3ef6;
Lbf3aed:;
esp-=4;M32(esp,0)=0x37c355cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd230u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3b27;}
Lbf3b03:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3b1d)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c355cu;
goto Lbf3ef6;
Lbf3b27:;
esp-=4;M32(esp,0)=0x37c35b8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd234u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3b61;}
Lbf3b3d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3b57)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c35b8u;
goto Lbf3ef6;
Lbf3b61:;
esp-=4;M32(esp,0)=0x37c3598u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd238u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3b9b;}
Lbf3b77:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3b91)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3598u;
goto Lbf3ef6;
Lbf3b9b:;
esp-=4;M32(esp,0)=0x37c3500u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd23cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3bd5;}
Lbf3bb1:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3bcb)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3500u;
goto Lbf3ef6;
Lbf3bd5:;
esp-=4;M32(esp,0)=0x37c34e4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd240u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3c0f;}
Lbf3beb:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3c05)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c34e4u;
goto Lbf3ef6;
Lbf3c0f:;
esp-=4;M32(esp,0)=0x37c3540u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd244u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3c49;}
Lbf3c25:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3c3f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3540u;
goto Lbf3ef6;
Lbf3c49:;
esp-=4;M32(esp,0)=0x37c3520u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd248u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3c83;}
Lbf3c5f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3c79)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3520u;
goto Lbf3ef6;
Lbf3c83:;
esp-=4;M32(esp,0)=0x37c37f0u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd24cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3cbd;}
Lbf3c99:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3cb3)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c37f0u;
goto Lbf3ef6;
Lbf3cbd:;
esp-=4;M32(esp,0)=0x37c37d4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd250u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3cf7;}
Lbf3cd3:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3ced)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c37d4u;
goto Lbf3ef6;
Lbf3cf7:;
esp-=4;M32(esp,0)=0x37c3828u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd254u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3d31;}
Lbf3d0d:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3d27)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3828u;
goto Lbf3ef6;
Lbf3d31:;
esp-=4;M32(esp,0)=0x37c380cu;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd258u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3d6b;}
Lbf3d47:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3d61)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c380cu;
goto Lbf3ef6;
Lbf3d6b:;
esp-=4;M32(esp,0)=0x37c3778u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd25cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3da5;}
Lbf3d81:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3d9b)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3778u;
goto Lbf3ef6;
Lbf3da5:;
esp-=4;M32(esp,0)=0x37c3758u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd260u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3ddf;}
Lbf3dbb:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3dd5)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3758u;
goto Lbf3ef6;
Lbf3ddf:;
esp-=4;M32(esp,0)=0x37c37b4u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd264u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3e19;}
Lbf3df5:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3e0f)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c37b4u;
goto Lbf3ef6;
Lbf3e19:;
esp-=4;M32(esp,0)=0x37c3794u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd268u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3e53;}
Lbf3e2f:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3e49)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3794u;
goto Lbf3ef6;
Lbf3e53:;
esp-=4;M32(esp,0)=0x37c3700u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd26cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3e8a;}
Lbf3e69:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3e83)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3700u;
goto Lbf3ef6;
Lbf3e8a:;
esp-=4;M32(esp,0)=0x37c36d8u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd270u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3ec1;}
Lbf3ea0:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3eba)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c36d8u;
goto Lbf3ef6;
Lbf3ec1:;
esp-=4;M32(esp,0)=0x37c3738u;
{u32 t=M32(0x41bbe1cu,0);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
M32(0x41bd274u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf3f3b;}
Lbf3ed7:;
esp-=4;M32(esp,0)=ecx;
edx=0x37c2e44u;
M32(0x3cfc900u,0)=0xfffff431u;
ecx=0x3cfc904u;
CP(0xbf3ef1)g_esp=esp;eax=f_bf2620(ecx,edx);esp+=4;ecx=RG(ecx);
edx=0x37c3738u;
Lbf3ef6:;
ecx=0x3cfc904u;
CP(0xbf3f00)g_esp=esp;eax=f_bf2660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x170u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41bd108u;
CP(0xbf3f14)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41bbe1cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf3f27;}
Lbf3f20:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
Lbf3f27:;
M32(0x41bbe1cu,0)=0x0u;
eax=0xfffff431u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
Lbf3f3b:;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_bf3f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf3f50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x0=MV(0x298bb14u,0);
esp=esp-0x1cu;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
x1=S_pxor(x1,x0);
x0=MV(0x298bb24u,0);
esp-=4;M32(esp,0)=esi;
x2=S_pxor(x2,x0);
x2=S_pxor(x2,x1);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_pxor(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_pxor(x2,x0);
x0=x2;
x0=S_psrldq(x0,2);
x2=S_pxor(x2,x0);
x0=x2;
x0=S_psrldq(x0,1);
x2=S_pxor(x2,x0);
eax=x2[0];
{u8 a=(u8)eax,b=0xcbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf3fcf;}
Lbf3fc2:;
eax=0xfffff448u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lbf3fcf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf4009;}
Lbf3fd3:;
x0=MV(0x298bb38u,0);
MV(ebp-0x18u,0)=x0;
x0=v_q(M64(0x298bb48u,0));
M64(ebp-0x8u,0)=v_lo64(x0);
Lbf3feb:;
eax=M32(ebp-0x18u,0);
Lbf3fee:;
eax=eax&0xffffffu;
{u32 a=M32(ebp-0x14u,0),b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((ca>=cb)){goto Lbf4031;}
Lbf3ffc:;
eax=0xfffff446u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lbf4009:;
x1=MV(ecx,0);
x0=v_q(M64(ecx,16));
eax=x1[0];
MV(ebp-0x18u,0)=x1;
M64(ebp-0x8u,0)=v_lo64(x0);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf3feb;}
Lbf4022:;
eax=M32(ebp-0x18u,0);
eax=eax|0x4u;
M32(ebp-0x14u,0)=0x40u;
goto Lbf3fee;
Lbf4031:;
edx=0x1u;
ecx=edx;
CP(0xbf403d)g_esp=esp;eax=f_bf29b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf40c0;}
Lbf4041:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x41bd108u,0);CP(0xbf404b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4095;}
Lbf4054:;
ecx=M32(0x41bd114u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4068;}
Lbf405e:;
esp-=4;M32(esp,0)=0x3cfc900u;
{u32 t=ecx;CP(0xbf4065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
Lbf4068:;
esp-=4;M32(esp,0)=0x170u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41bd108u;
CP(0xbf4079)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41bbe1cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf408c;}
Lbf4085:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
Lbf408c:;
eax=0;
M32(0x41bbe1cu,0)=eax;
goto Lbf409a;
Lbf4095:;
eax=M32(0x41bbe1cu,0);
Lbf409a:;
esp-=4;M32(esp,0)=0x37c3720u;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf40be;}
Lbf40aa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xb7fe164u;
{u32 t=eax;CP(0xbf40bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
Lbf40be:;
eax=esi;
Lbf40c0:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_bf40d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf40d0:;
eax=M32(0x41bd10cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4109;}
Lbf40d9:;
{u32 t=eax;CP(0xbf40db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x170u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41bd108u;
CP(0xbf40ec)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x41bbe1cu,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf40ff;}
Lbf40f8:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
Lbf40ff:;
M32(0x41bbe1cu,0)=0x0u;
Lbf4109:;
esp+=4;SG(edx);return eax;
}
u32 f_bf4110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;u32 df=0;
Lbf4110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x41bd118u,0);
esp=esp-0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf4147;}
Lbf4124:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0xfcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+4);
esp-=4;M32(esp,0)=ecx;
CP(0xbf4136)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf4147:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xbf4151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
esp=esp+0x8u;
eax=M32(ebp,8);
ecx=0x40u;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bf4170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
Lbf4170:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4274;}
Lbf4197:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4274;}
Lbf419f:;
x0=MV(ebx,8);
edx=M32(ebx,32);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x38u,0)=x0;
eax=(ebp-0x54u);
M32(ebp-0x20u,0)=edx;
x0=v_q(M64(ebx,24));
ecx=(ebp-0x38u);
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(esi,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x1cu,0)=x0;
x0=v_d(M32(esi,16));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x4u,0)=x0[0];
CP(0xbf41ec)g_esp=esp;eax=f_bf4300(ecx,0);esp+=12;ecx=RG(ecx);
ecx=(ebp-0x38u);
M32(ebp-0x20u,0)=edx;
x0=MV(eax,0);
x1=v_q(M64(eax,16));
eax=M32(eax,24);
MV(ebp-0x1cu,0)=x0;
x0=MV(ebp-0x1cu,0);
MV(edi,0)=x0;
x0=MV(ebx,8);
M64(edi,16)=v_lo64(x1);
MV(ebp-0x38u,0)=x0;
M32(edi,24)=eax;
eax=(ebp-0x1cu);
x0=v_q(M64(ebx,24));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=MV(esi,28);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
MV(ebp-0x1cu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,44));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,48));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,52));
M32(ebp-0x4u,0)=x0[0];
CP(0xbf4255)g_esp=esp;eax=f_bf4300(ecx,0);esp+=12;ecx=RG(ecx);
x0=MV(eax,0);
x1=v_q(M64(eax,16));
eax=M32(eax,24);
MV(ebp-0x1cu,0)=x0;
x0=MV(ebp-0x1cu,0);
MV(edi,28)=x0;
M64(edi,44)=v_lo64(x1);
M32(edi,52)=eax;
Lbf4274:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_bf4300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lbf4300:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,12);
x3=v_d(M32(ecx,8));
x5=v_d(M32(ecx,4));
x0=x3;
x2=v_d(M32(ecx,0));
x6=v_d(M32(eax,24));
x4=v_d(M32(eax,20));
x0=S_mulss(x0,x4);
x1=v_d(M32(eax,16));
x3=S_mulss(x3,x1);
x7=v_d(M32(ecx,12));
x5=S_mulss(x5,x6);
x5=S_subss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
x2=S_mulss(x2,x4);
x3=S_subss(x3,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x1);
x5=S_addss(x5,x5);
x2=S_subss(x2,x0);
x0=x7;
x0=S_mulss(x0,x5);
x3=S_addss(x3,x3);
x0=S_addss(x0,x1);
x2=S_addss(x2,x2);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(ecx,4));
x1=MV(ebp-0x30u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x5);
x1=S_addss(x1,v_d(M32(ecx,16)));
MV(ebp-0x30u,0)=x1;
x1=x7;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x4);
x4=v_d(M32(eax,8));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,20)));
M32(ebp-0x4u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x2);
x2=v_d(M32(eax,4));
x1=S_addss(x1,x6);
x6=v_d(M32(ecx,0));
x0=x6;
x0=S_mulss(x0,x3);
x3=v_d(M32(eax,0));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x5);
x5=v_d(M32(eax,12));
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(ecx,24)));
M32(ebp-0x8u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x6);
M32(ebp-0x20u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,4)));
eax=M32(ebx,8);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(ecx,4)));
x0=S_mulss(x0,x6);
M32(ebp-0x1cu,0)=x1[0];
x1=x4;
x4=S_mulss(x4,v_d(M32(ecx,8)));
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x3=S_mulss(x3,x6);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp-0x8u,0);
x5=S_mulss(x5,x7);
x1=S_addss(x1,x0);
x5=S_subss(x5,x3);
M32(ebp-0x18u,0)=x1[0];
x1=MV(ebp-0x30u,0);
x5=S_subss(x5,x2);
x5=S_subss(x5,x4);
M32(ebp-0x14u,0)=x5[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x4u,0));
x1=S_unpcklps(x1,x0);
M64(eax,16)=v_lo64(x1);
M32(eax,24)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_bf4500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lbf4500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbf451a)g_esp=esp;eax=f_718f60(0,0);esp+=4;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf4524)g_esp=esp;eax=f_26aef66(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=ecx|0xffffffffu;
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf4540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbf4540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,728),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf455c;}
Lbf4553:;
{u32 a=M32(esi,732),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf456b;}
Lbf455c:;
edx=0x3766da3u;
ecx=0x37c3848u;
SG(ebx);CP(0xbf456b)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf456b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,752);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0xbf4578)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,728)=eax;
{u32 a=M32(esi,56),b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf4591;}
Lbf4584:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,756);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,32);CP(0xbf4591)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf4591:;
edi=M32(esp,0);esp+=4;
M32(esi,732)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf45a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf45a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729f08u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(g_fs,44);
esi=M32(ebp,8);
M32(edi,0)=0x37c38bcu;
M32(edi,4)=esi;
eax=M32(eax,0);
M32(edi,8)=0x0u;
M32(edi,16)=0x0u;
eax=M32(eax,180);
M32(edi,12)=eax;
M32(edi,20)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0xfu;
M8(edi,20)=0x0u;
esi=esi+0x4u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
CP(0xbf461a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf4674;}
Lbf4621:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp,8);
M32(ebp,8)=edi;
ecx=M32(eax,56);
ebx=(eax+52);
{u32 a=ecx,b=M32(eax,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf463e;}
Lbf4636:;
M32(ecx,0)=edi;
{u32 t=(ebx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbf464a;
Lbf463e:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0xbf464a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf464a:;
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
M32(edi,8)=eax;
CP(0xbf465c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
Lbf4674:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xbf467a)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbf467a);
}
u32 f_bf4680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf4680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0xbf46a0)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf46b6;}
Lbf46a6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbf46b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf46b6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf46d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf46d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
esi=esi+0x4u;
M32(edi,0)=0x37c38bcu;
esp-=4;M32(esp,0)=esi;
CP(0xbf46ff)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf4768;}
Lbf4706:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,56);
edx=M32(eax-0x4u,0);
eax=M32(edi,8);
M32(edx,8)=eax;
eax=M32(edi,4);
ecx=M32(edi,8);
eax=M32(eax,52);
M32(eax+ecx*4,0)=edx;
eax=M32(edi,4);
{u32 t=(eax+56),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0xbf472e)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,40);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf4746;}
Lbf4739:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf4746)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf4746:;
ecx=M32(ebp-0xcu,0);
M32(edi,36)=0x0u;
M32(edi,40)=0xfu;
M8(edi,20)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf4768:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xbf476e)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbf476e);
}
u32 f_bf4780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf4780:;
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
esp-=4;M32(esp,0)=0x2729f2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
edx=M32(ebx,16);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
M32(ebp-0x40u,0)=0x0u;
ecx=(eax+1);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
Lbf47d8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf47d8;}
Lbf47df:;
eax=eax-M32(ebp-0x14u,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xbf47ec)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+972);
CP(0xbf4802)g_esp=esp;eax=f_bdb4e0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
edx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=eax;
SG(ebx);SG(edi);CP(0xbf4817)g_esp=esp;eax=f_bdae80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edx;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf4835;}
Lbf4828:;
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
{u32 t=(ecx+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lbf483f;
Lbf4835:;
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xbf483f)g_esp=esp;eax=f_ad5cf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbf483f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf4878;}
Lbf484e:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf4868;}
Lbf485b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf488b;}
Lbf4868:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbf4875)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf4878:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf488b:;
SG(ebx);SG(edi);CP(0xbf4890)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf4890);
}
u32 f_bf48a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf48a0:;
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
esp-=4;M32(esp,0)=0x2729f4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x37c3950u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(0x37be728u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4903)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3990u;
{u32 t=M32(0x37be72cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4918)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3970u;
{u32 t=M32(0x37be720u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf492d)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c38e8u;
{u32 t=M32(0x37be724u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4942)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c38c4u;
{u32 t=M32(0x37be738u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf495a)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c392cu;
{u32 t=M32(0x37be73cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf496f)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3908u;
{u32 t=M32(0x37be730u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4984)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b8cu;
{u32 t=M32(0x37be734u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4999)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c3b64u;
{u32 t=M32(0x37be6f4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf49b1)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3bd4u;
{u32 t=M32(0x37be6f8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf49c6)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3bb0u;
{u32 t=M32(0x37be6ecu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf49db)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b00u;
{u32 t=M32(0x37be6f0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf49f0)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c3ae0u;
{u32 t=M32(0x37be704u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a08)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b44u;
{u32 t=M32(0x37be708u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a1d)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b24u;
{u32 t=M32(0x37be6fcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a32)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3a70u;
{u32 t=M32(0x37be700u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a47)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c3a48u;
{u32 t=M32(0x37be714u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a5f)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3abcu;
{u32 t=M32(0x37be718u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a74)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3a98u;
{u32 t=M32(0x37be70cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a89)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c39d0u;
{u32 t=M32(0x37be710u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4a9e)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c39b0u;
{u32 t=M32(0x37be71cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4ab6)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x38u,0)=0x33u;
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=0x0u;
ecx=esi;
MV(ebp-0x34u,0)=x0;
esp-=4;M32(esp,0)=0x37c3a18u;
SG(ebx);SG(edi);CP(0xbf4ada)g_esp=esp;eax=f_bdae80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(esi,8);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xbf4afb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xbf4b05)g_esp=esp;eax=f_e16090(ecx,0);esp+=12;
ecx=eax;
SG(ebx);SG(edi);CP(0xbf4b0c)g_esp=esp;eax=f_bd67d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4b22;}
Lbf4b13:;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbf4b22)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf4b22:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bf4b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf4b40:;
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
esp-=4;M32(esp,0)=0x2729f4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x37c3950u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(0x37be728u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4ba3)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3990u;
{u32 t=M32(0x37be72cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4bb8)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c39f8u;
{u32 t=M32(0x37be720u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4bcd)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3c18u;
{u32 t=M32(0x37be724u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4be2)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c38c4u;
{u32 t=M32(0x37be738u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4bfa)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c392cu;
{u32 t=M32(0x37be73cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c0f)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3908u;
{u32 t=M32(0x37be730u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c24)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b8cu;
{u32 t=M32(0x37be734u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c39)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c3b64u;
{u32 t=M32(0x37be6f4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c51)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3bd4u;
{u32 t=M32(0x37be6f8u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c66)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
{u8 a=M8(0x3d08d54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf4c8a;}
Lbf4c72:;
esp-=4;M32(esp,0)=0x37c3bf4u;
{u32 t=M32(0x37be6ecu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c87)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
Lbf4c8a:;
esp-=4;M32(esp,0)=0x37c3b00u;
{u32 t=M32(0x37be6f0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4c9f)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3ae0u;
{u32 t=M32(0x37be704u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4cb4)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b44u;
{u32 t=M32(0x37be708u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4cc9)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3b24u;
{u32 t=M32(0x37be6fcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4cde)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c3a70u;
{u32 t=M32(0x37be700u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4cf6)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3a48u;
{u32 t=M32(0x37be714u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4d0b)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3abcu;
{u32 t=M32(0x37be718u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4d20)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c3a98u;
{u32 t=M32(0x37be70cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4d35)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x40u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c39d0u;
{u32 t=M32(0x37be710u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4d4d)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x37c39b0u;
{u32 t=M32(0x37be71cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4d62)g_esp=esp;eax=f_bf4780(0,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
M32(ebp-0x38u,0)=0x33u;
x0=(V){0,0,0,0};
M32(ebp-0x24u,0)=0x0u;
ecx=esi;
MV(ebp-0x34u,0)=x0;
esp-=4;M32(esp,0)=0x37c3c38u;
SG(ebx);SG(edi);CP(0xbf4d86)g_esp=esp;eax=f_bdae80(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(esi,8);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xbf4da7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xbf4db1)g_esp=esp;eax=f_e16090(ecx,0);esp+=12;
ecx=eax;
SG(ebx);SG(edi);CP(0xbf4db8)g_esp=esp;eax=f_bd67d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf4dce;}
Lbf4dbf:;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbf4dce)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbf4dce:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bf4de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf4de0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfcb04u;
esp-=4;M32(esp,0)=0x37c3cc4u;
SG(edi);CP(0xbf4df8)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bf4e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf4e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,36);
esi=ecx;
esi=esi&0x1u;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+edi*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax*4+0x298bb50u,0);
M32(ebp,8)=eax;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf4e4c;}
Lbf4e35:;
{u8 a=M8(edi*4+0x298b742u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x20u;
edx=0x40u;
if((fa!=fb)){eax=edx;}
esi=esi|eax;
Lbf4e4c:;
edx=esi;
eax=ecx;
edx=edx|0x80u;
{u8 b=0x20u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){edx=esi;}
eax=0;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,36)=edx;
esi=0x4u;
if((fa!=fb)){esi=eax;}
eax=ecx;
eax=eax&0x3u;
edx=esi;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf4e83;}
Lbf4e76:;
{u8 a=M8(edi*4+0x298b742u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf4e83;}
Lbf4e80:;
edx=edx|0x1u;
Lbf4e83:;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf4f45;}
Lbf4e92:;
switch(ebx){case 0:goto Lbf4e99;case 1:goto Lbf4efe;case 2:case 3:goto Lbf4e99;default:BADJMP(0xbf4e92,ebx);}
Lbf4e99:;
eax=M32(ebp,12);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=eax;
esi=0x6u;
eax=M32(ebp,16);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x2cu,0)=eax;
eax=0x1u;
if((fa==fb)){eax=esi;}
M32(ebp-0x18u,0)=edx;
eax=eax*M32(ebp,28);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=ecx;
edx=(ebp-0x40u);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
{u32 t=M32(eax,20);CP(0xbf4efc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbf4f48;
Lbf4efe:;
eax=M32(ebp,12);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x18u,0)=edx;
edx=(ebp-0x4u);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=ecx;
edx=(ebp-0x38u);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=0x0u;
{u32 t=M32(eax,24);CP(0xbf4f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbf4f48;
Lbf4f45:;
eax=M32(ebp,8);
Lbf4f48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbf4f56;}
Lbf4f4f:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf4f56:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x37c3d0cu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf4f65)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf4f76)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

edx=(u32)((i32)eax>>31);
TRAP(0xbf4f79);
}
u32 f_bf4f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf4f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(eax+eax*2);
esi=M32(eax*4+0x298bb50u,0);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf5072;}
Lbf4fb4:;
switch(edx){case 0:goto Lbf4fbb;case 1:goto Lbf502a;case 2:case 3:goto Lbf4fbb;default:BADJMP(0xbf4fb4,edx);}
Lbf4fbb:;
eax=M32(ebp,12);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x28u,0)=eax;
eax=0x1u;
M32(ebp-0x2cu,0)=esi;
esi=0x6u;
if((fa==fb)){eax=esi;}
M32(ebp-0x24u,0)=0x0u;
eax=eax*M32(ebp,28);
esi=0x4u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x20u,0)=0x3u;
M32(ebp-0x30u,0)=eax;
eax=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
if((fa==fb)){eax=esi;}
edx=(ebp-0x3cu);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,36);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0xbf5028)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbf5075;
Lbf502a:;
eax=M32(ebp,12);
edx=(ebp-0x4u);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x28u,0)=eax;
edx=(ebp-0x34u);
eax=M32(ebp,36);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=0x3u;
{u32 t=M32(eax,24);CP(0xbf5070)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lbf5075;
Lbf5072:;
eax=M32(ebp,8);
Lbf5075:;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbf5081;}
Lbf507a:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf5081:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x37c3d0cu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf5090)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf50a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

TRAP(0xbf50a4);
}
u32 f_bf50c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf50c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
MV(esp,28)=x0;
esp-=4;M32(esp,0)=esi;
M64(esp,48)=v_lo64(x0);
eax=(eax+eax*2);
eax=M32(eax*4+0x298bb54u,0);
M32(esp,32)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf5151;}
Lbf50f1:;
switch(eax){case 0:goto Lbf50f8;case 1:goto Lbf512a;case 2:goto Lbf5119;case 3:goto Lbf513b;default:BADJMP(0xbf50f1,eax);}
Lbf50f8:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf5108;}
Lbf50fe:;
M32(esp,36)=0x6u;
goto Lbf5151;
Lbf5108:;
eax=M32(ebp,16);
M32(esp,36)=0x4u;
M32(esp,44)=eax;
goto Lbf5151;
Lbf5119:;
eax=M32(ebp,16);
M32(esp,36)=0x9u;
M32(esp,44)=eax;
goto Lbf5151;
Lbf512a:;
eax=M32(ebp,16);
M32(esp,36)=0x8u;
M32(esp,44)=eax;
goto Lbf5151;
Lbf513b:;
eax=M32(ebp,16);
M32(esp,44)=eax;
eax=M32(ebp,20);
M32(esp,36)=0x5u;
M32(esp,52)=eax;
Lbf5151:;
eax=M32(ecx,0);
esi=(esp+16);
esp-=4;M32(esp,0)=esi;
esi=(esp+36);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0xbf516a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbf5177;}
Lbf516e:;
eax=M32(esp,16);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf5177:;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=0x37c3ce4u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf5187)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(esp+20);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf5199)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;


TRAP(0xbf519d);
}
u32 f_bf51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf51b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u8 a=M8(esi*4+0x298b742u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+esi*2);
eax=M32(eax*4+0x298bb58u,0);
if((fa==fb)){goto Lbf524f;}
Lbf51d4:;
MV(esp,32)=x0;
M32(esp,32)=eax;
eax=M32(ebp,16);
M32(esp,16)=0x0u;
M64(esp,48)=v_lo64(x0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf5216;}
Lbf51f3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lbf51fd;}
Lbf51f8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf5235;}
Lbf51fd:;
eax=M32(ebp,8);
M32(esp,36)=0x4u;
M32(esp,52)=0x1u;
M32(esp,48)=eax;
goto Lbf522e;
Lbf5216:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf5226;}
Lbf521c:;
M32(esp,36)=0x5u;
goto Lbf5235;
Lbf5226:;
M32(esp,36)=0x3u;
Lbf522e:;
eax=M32(ebp,12);
M32(esp,44)=eax;
Lbf5235:;
eax=M32(ecx,0);
esi=(esp+16);
esp-=4;M32(esp,0)=esi;
esi=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0xbf5246)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf5246:;
eax=M32(esp,16);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbf524f:;
M32(esp,32)=eax;
eax=M32(ebp,16);
M64(esp,36)=v_lo64(x0);
M64(esp,44)=v_lo64(x0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf52c5;}
Lbf5267:;
switch(eax){case 0:goto Lbf526e;case 1:goto Lbf52af;case 2:case 3:goto Lbf528f;default:BADJMP(0xbf5267,eax);}
Lbf526e:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbf527e;}
Lbf5274:;
M32(esp,36)=0x6u;
goto Lbf52c5;
Lbf527e:;
eax=M32(ebp,12);
M32(esp,36)=0x4u;
M32(esp,40)=eax;
goto Lbf52c5;
Lbf528f:;
eax=M32(ebp,8);
M32(esp,44)=eax;
eax=M32(ebp,12);
M32(esp,36)=0x5u;
M32(esp,48)=0x1u;
M32(esp,40)=eax;
goto Lbf52c5;
Lbf52af:;
eax=M32(ebp,12);
M32(esp,40)=eax;
eax=M32(ebp,28);
M32(esp,36)=0x8u;
M32(esp,48)=eax;
Lbf52c5:;
eax=M32(ecx,0);
esi=(esp+16);
esp-=4;M32(esp,0)=esi;
esi=(esp+36);
M32(esp,20)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0xbf52de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Lbf5246;}
Lbf52e6:;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=0x37c3c74u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf52f6)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(esp+20);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf5308)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf5308);
TRAP(0xbf5309);
}
u32 f_bf5320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf5320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,136);
M32(esi,0)=0x37c3fbcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf5379;}
Lbf5352:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbf5359)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,136);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbf5368)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
M32(esi,136)=0x0u;
Lbf5379:;
ecx=esi;
CP(0xbf5380)g_esp=esp;eax=f_bf5990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf53b4;}
Lbf5387:;
eax=M32(esi,132);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbf5399)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(esi,132)=0x0u;
Lbf53b4:;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf53df;}
Lbf53bb:;
eax=M32(esi,120);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbf53ca)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
Lbf53df:;
ecx=esi;
SG(ebx);CP(0xbf53e6)g_esp=esp;eax=f_bd61b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbf5403;}
Lbf53f3:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbf5400)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf5403:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf5420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbf5420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2729f83u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,44);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbf545e)g_esp=esp;eax=f_bd6080(ecx,edx);esp+=44;edx=RG(edx);
eax=M32(ebp,48);
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
edi=(ecx+112);
M32(ecx,0)=0x37c3fbcu;
M32(ecx,84)=eax;
M64(ecx,88)=v_lo64(x0);
M32(ecx,96)=0x0u;
M8(ecx,100)=0x1u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M8(ebp-0x4u,0)=0x2u;
M32(ecx,136)=0x0u;
edx=M32(esi,252);
M32(ebp,44)=edx;
goto Lbf5573;
TRAP(0xbf54e1);
Lbf5573:;
edi=M32(esp,0);esp+=4;
eax=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(ecx);SG(edx);return eax;
}
u32 f_bf5590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
Lbf5590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
edx=M32(esi,48);
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,44);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0xbf55ca)g_esp=esp;eax=f_bd6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf55d3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf573d;}
Lbf55e3:;
{u32 a=M32(esi,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x6u;
edi=0x1u;
edx=0xcu;
if((fa==fb)){edi=eax;}
eax=M32(esi,64);
edi=edi*M32(esi,68);
ecx=0;
eax=eax*edi;
M32(ebp-0x28u,0)=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbf561e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,136)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf5640;}
Lbf5632:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xbf5638)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbf573d;
Lbf5640:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf572c;}
Lbf564d:;

Lbf5650:;
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,56);
ecx=M32(esi,52);
M32(ebp-0x18u,0)=edx;
edx=M32(esi,60);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=0x0u;
if((fa<=fb)){goto Lbf5720;}
Lbf5673:;
edx=ecx;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=0x1u;
CP(0xbf567f)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
ecx=M32(esi,48);
ebx=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xbf5692)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,64);
edi=eax;
ecx=ecx*M32(ebp-0x20u,0);
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
ecx=ecx+M32(ebp-0x1cu,0);
edx=(ecx+ecx*2);
ecx=M32(esi,136);
M32(ecx+edx*4,0)=eax;
ecx=0;
eax=M32(esi,136);
M32(eax+edx*4,4)=ebx;
{u32 a=M32(esi,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,136);
if((fa==fb)){ecx=edi;}
edi=edi*M32(ebp-0x24u,0);
M32(eax+edx*4,8)=ecx;
ecx=0x1u;
eax=M32(ebp-0x14u,0);
edx=0x1u;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebp-0x18u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa>fb)){edx=eax;}
eax=M32(ebp-0x24u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=edx;
edx=0x1u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf5673;}
Lbf571a:;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x28u,0);
Lbf5720:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf5650;}
Lbf572c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf573d:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x37c3c9cu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf574b)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf575c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf575c);
}
u32 f_bf5970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lbf5970:;
ecx=M32(ebp-0x24u,0);
CP(0xbf5978)g_esp=esp;eax=f_bf5990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbf5981)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf5981);
}
u32 f_bf5a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf5a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,36);
esi=edx;
M32(ebp-0x14u,0)=esi;
{u8 a=M8(ecx*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf5a99;}
Lbf5a93:;
ebx=(ebx+3);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
Lbf5a99:;
edx=M32(ebp,24);
esp-=4;M32(esp,0)=0x1u;
M32(ebp,36)=ebx;
CP(0xbf5aa6)g_esp=esp;eax=f_bd6370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,20);
ecx=eax;
eax=M32(ebp,16);
esp=esp+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
esi=M32(ebp,8);
if((fa!=fb)){goto Lbf5ae2;}
Lbf5abb:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf5ae2;}
Lbf5abf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf5ac8;}
Lbf5ac3:;
ebx=ebx*eax;
goto Lbf5aca;
Lbf5ac8:;
ebx=edx;
Lbf5aca:;
ebx=ebx*M32(ebp,32);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xbf5ad8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbf5ae2:;
edx=M32(ebp,32);
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf5b3b;}
Lbf5aec:;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
Lbf5af2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf5b28;}
Lbf5af6:;
esi=edi;
edi=eax;

Lbf5b00:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0xbf5b08)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi+M32(ebp,16);
esp=esp+0xcu;
esi=esi+M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf5b00;}
Lbf5b19:;
ebx=M32(ebp,36);
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp,8);
Lbf5b28:;
eax=eax+M32(ebp,20);
edi=edi+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto Lbf5af2;}
Lbf5b3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bf5f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf5f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,56);
M32(esi,0)=0x37c3ff0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf5fee;}
Lbf5fbf:;
{u8 a=M8(0x3d15574u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf5fda;}
Lbf5fc8:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=M32(0x40bf46cu,0);
esp-=4;M32(esp,0)=eax;
CP(0xbf5fd7)g_esp=esp;eax=f_1cc1fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
Lbf5fda:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf5fee;}
Lbf5fe1:;
gfx_fetched_free(esi);
M32(esi,56)=0x0u;
Lbf5fee:;
ecx=esi;
M32(esi,0)=0x37bbe74u;
SG(ebx);CP(0xbf5ffb)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbf6018;}
Lbf6008:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbf6015)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf6018:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf6240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf6240:;
eax=M32(ecx,76);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp+=4;g_esp=esp;return eax;
}
u32 f_bf65c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf65c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf6635;}
Lbf65cf:;
{u8 a=M8(0x3cfcb04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf66d1;}
Lbf65dc:;
M32(ebp,8)=0x471c444u;
ebx=M32(ebp,8);
eax=M32(esi,60);
ebx=ebx-0xf5852cu;
ecx=M32(esi,56);
edi=0;
edx=M32(esi,52);
Lbf65f7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6603;}
Lbf65fb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6603;}
Lbf65ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf660c;}
Lbf6603:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Lbf65f7;
Lbf660c:;
eax=M16(0x3cfcb04u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbf6627)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbf6635:;
eax=M32(esi,48);
{u8 a=M8(eax*4+0x298b741u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf66dc;}
Lbf6646:;
ecx=M32(ebp,8);
edx=0x1u;
eax=M32(esi,52);
edi=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
eax=M32(esi,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ebx=eax;}
eax=M32(esi,60);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
eax=edi;
eax=eax&0x3u;
ecx=ecx&0x3u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6698;}
Lbf6681:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6698;}
Lbf6685:;
eax=edx;
M32(ebp,8)=ecx;
eax=eax&0x3u;
{u32 a=M32(esi,44),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf66dc;}
Lbf6698:;
{u8 a=M8(0x3cfcb04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf66d1;}
Lbf66a1:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=0x4765ad0u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
eax=eax-0xfa1d38u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfcb04u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbf66ce)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
Lbf66d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbf66dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf68ed(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf68ed:;
{u8 a=M8(0x3cfcb04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf6920;}
Lbf68f6:;
ecx=M32(ebp-0x3cu,0);
M32(ebp,8)=0x482592au;
esi=M32(ebp,8);
esi=esi-0x1061c02u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xbf690e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfcb04u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbf691d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
Lbf6920:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf692d;}
Lbf6927:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0xbf692d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf692d:;
eax=0xbf6933u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bf6950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf6950:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf697c;}
Lbf6959:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xbf6968)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lbf697c:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bf6980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf6980:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x1u;
M32(ecx,16)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bf69b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf69b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f100du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf69ed;}
Lbf69e9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lbf69ed:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x1u;
M32(esi,16)=0x0u;
SG(ebx);SG(edi);CP(0xbf6a18)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf6a36;}
Lbf6a1c:;
eax=M32(edi,0);
ecx=0x1u;
edx=0x6u;
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
ecx=ecx*M32(eax,68);
M32(esi,12)=ecx;
Lbf6a36:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_bf6a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf6a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37c4000u;
SG(ebx);CP(0xbf6a76)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf6a8c;}
Lbf6a7c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbf6a89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf6a8c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf6ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf6ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0xbf6ac6)g_esp=esp;eax=f_bf45a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
ecx=0;
M32(esi,0)=0x37c4000u;
ebx=0;
M32(esi,44)=0x0u;
edi=0;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x3u;
M32(ebp,8)=ecx;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
edx=(ebx+1);
if(((i32)fr==0)){goto Lbf6bab;}
Lbf6b1a:;
ecx=0;
M32(ebp-0x4u,0)=ecx;
goto Lbf6b26;
Lbf6b21:;
edx=0x1u;
Lbf6b26:;
eax=M32(esi,44);
ebx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6b70;}
Lbf6b2f:;
{u32 a=M32(esi,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf6b70;}
Lbf6b34:;
{u32 a=M32(esi,52),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf6b70;}
Lbf6b39:;
ebx=M32(ebp,12);
eax=M32(ebx,0);
ebx=edx;
edi=M32(ecx+eax,0);
ecx=M32(ecx+eax,16);
eax=M32(edi,52);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=eax;}
eax=0x1u;
M32(esi,44)=ebx;
edx=M32(edi,56);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
M32(esi,48)=eax;
eax=M32(edi,72);
M32(esi,52)=eax;
Lbf6b70:;
edi=M32(esi,56);
ecx=ecx+0x14u;
eax=M32(ebp,8);
{u32 n=eax&31,a=edi;edi=a|(1u<<n);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp,8)=eax;
eax=M32(ebp,12);
M32(esi,56)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf6b21;}
Lbf6bab:;
eax=M32(ebp,16);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf6c09;}
Lbf6bb4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbf6be3;}
Lbf6bb8:;
{u32 a=M32(esi,48),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf6be3;}
Lbf6bbd:;
{u32 a=M32(esi,52),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbf6be3;}
Lbf6bc2:;
ebx=0x1u;
ecx=ebx;
{u32 a=M32(edx,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(edx,52);}
M32(esi,44)=ecx;
{u32 a=M32(edx,56),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=M32(edx,56);}
M32(esi,48)=ebx;
eax=M32(edx,72);
M32(esi,52)=eax;
Lbf6be3:;
eax=M32(edx,48);
{u8 a=M8(eax*4+0x298b742u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf6bf6;}
Lbf6bf0:;
edi=edi|0x10u;
M32(esi,56)=edi;
Lbf6bf6:;
eax=M32(edx,48);
{u8 a=M8(eax*4+0x298b743u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf6c09;}
Lbf6c03:;
edi=edi|0x20u;
M32(esi,56)=edi;
Lbf6c09:;
ebx=M32(ebp,12);
eax=0x66666667u;
ecx=M32(ebx,4);
edi=M32(ebx,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbf6c2e;}
Lbf6c26:;
eax=M32(edi,0);
eax=M32(eax,48);
M32(esi,60)=eax;
Lbf6c2e:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_bf6c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf6c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272a063u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0xbf6c83)g_esp=esp;eax=f_bf6ab0(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+64);
esp-=4;M32(esp,0)=ebx;
M32(edi,0)=0x37c400cu;
CP(0xbf6c99)g_esp=esp;eax=f_beb650(ecx,0);esp+=8;
M32(edi,76)=0x0u;
M32(edi,80)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf6cb2;}
Lbf6cae:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lbf6cb2:;
eax=M32(esi,0);
M32(edi,76)=eax;
eax=M32(esi,4);
M32(edi,80)=eax;
eax=M32(esi,8);
M32(edi,84)=eax;
eax=M32(esi,12);
M32(edi,88)=eax;
eax=M32(esi,16);
M32(edi,92)=eax;
ecx=M32(ebp,8);
eax=0x66666667u;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,4);
edx=edx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 t=M32(eax,68);CP(0xbf6cf1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=M32(eax,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf6d0b;}
Lbf6cf6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lbf6d0b:;
ecx=ebx;
CP(0xbf6d12)g_esp=esp;eax=f_763850(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x37c24dcu;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xbf6d21)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0xbf6d32)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf6d32);
}
u32 f_bf6d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbf6d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x37c400cu;
esi=M32(edi,80);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf6d8b;}
Lbf6d6a:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbf6d8b;}
Lbf6d76:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xbf6d7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lbf6d8b;}
Lbf6d84:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xbf6d8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbf6d8b:;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf6dd3;}
Lbf6d92:;
edx=M32(edi,68);
esp-=4;M32(esp,0)=ecx;
CP(0xbf6d9b)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,64);
eax=0x66666667u;
ecx=M32(edi,72);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbf6dbe)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
Lbf6dd3:;
ecx=edi;
M32(edi,0)=0x37c4000u;
SG(ebx);CP(0xbf6de0)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbf6df6;}
Lbf6de6:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbf6df3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf6df6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf6e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf6e10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfcb18u;
esp-=4;M32(esp,0)=0x37c404cu;
SG(edi);CP(0xbf6e28)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bf70ca(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lbf70ca:;
ecx=M32(ebp-0x38u,0);
CP(0xbf70d2)g_esp=esp;eax=f_bf7370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbf70db)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0xbf70e7)g_esp=esp;eax=f_bfc750(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfed8u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0xbf70f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xacu);
SG(ebx);SG(edi);CP(0xbf7104)g_esp=esp;eax=f_bfc890(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfec8u;
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
CP(0xbf7115)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xdcu);
SG(ebx);SG(edi);CP(0xbf7122)g_esp=esp;eax=f_bfc750(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfed8u;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0xbf7133)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x10cu);
SG(ebx);SG(edi);CP(0xbf7142)g_esp=esp;eax=f_bfc890(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfec8u;
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
CP(0xbf7153)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x13cu);
SG(ebx);SG(edi);CP(0xbf7162)g_esp=esp;eax=f_bfc9d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfee8u;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
CP(0xbf7173)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbf7173);
}
u32 f_bf7180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbf7180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x37c4094u;
CP(0xbf71ad)g_esp=esp;eax=f_bf7370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);CP(0xbf71b4)g_esp=esp;eax=f_bfde80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lbf71d1;}
Lbf71c1:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbf71ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf71d1:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf71f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbf71f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xbf722d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
M32(edi,0)=0x37bf7ecu;
SG(ebx);CP(0xbf7249)g_esp=esp;eax=f_72c1b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x37bf7f8u;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=edi;
M32(edi,0)=0x37c4070u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf7270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbf7270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xbf72ad)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
M32(edi,0)=0x37bf7ecu;
SG(ebx);CP(0xbf72c9)g_esp=esp;eax=f_72c1b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x37bf7f8u;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=edi;
M32(edi,0)=0x37c407cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf72f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbf72f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x2947c64u;
M64(eax,0)=v_lo64(x0);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xbf732d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esi+12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+12);
M32(edi,0)=0x37bf7ecu;
SG(ebx);CP(0xbf7349)g_esp=esp;eax=f_72c1b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x37bf7f8u;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=edi;
M32(edi,0)=0x37c4088u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bf77c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf77c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e69adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=0x298bd48u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=0xfu;
ecx=(edx+1);
M8(ebp-0x28u,0)=0x0u;
Lbf7802:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf7802;}
Lbf7809:;
edx=edx-ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x298bd48u;
CP(0xbf7819)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbf7831)g_esp=esp;eax=f_bf7890(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf786a;}
Lbf7840:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf785a;}
Lbf784d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7883;}
Lbf785a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbf7867)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf786a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x37bf7ecu;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lbf7883:;
SG(ebx);SG(edi);CP(0xbf7888)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7888);
}
u32 f_bf7890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbf7890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272a128u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=M32(ebp,16);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf78be;}
Lbf78bc:;
eax=M32(eax,0);
Lbf78be:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x298bd28u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbf78cd)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf78d8;}
Lbf78d6:;
eax=M32(eax,0);
Lbf78d8:;
esi=(edi+4);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x1cu);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M8(ebp-0x18u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M64(esi,0)=v_lo64(x0);
CP(0xbf78f9)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x2947c88u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf791e;}
Lbf7911:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf791e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf791e:;
esp-=4;M32(esp,0)=ecx;
ebx=(edi+12);
M32(ebp-0x3cu,0)=0x0u;
eax=(ebp+16);
M32(ebp,16)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(edi,0)=0x37bf7ecu;
M32(ebp,16)=0x0u;
SG(ebx);CP(0xbf794f)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3767eb8u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x3767ec0u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x9u;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2cu,0)=(u8)eax;
M8(ebp-0x2bu,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7985)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbf79a0;}
Lbf798c:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lbf7997;}
Lbf7995:;
ecx=M32(ecx,0);
Lbf7997:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xbf79a0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lbf79a0:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf79d7;}
Lbf79ac:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf79ca;}
Lbf79b9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f1a;}
Lbf79ca:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xbf79d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf79d7:;
eax=M32(esi,0);
esi=0x3766dccu;
x0=v_q(M64(0x37c40acu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=0xfu;
if(!((i32)fr==0)){esi=eax;}
M32(ebp-0x24u,0)=0x9u;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c40b4u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2cu,0)=(u8)eax;
M8(ebp-0x2bu,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7a19)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=esi;
ecx=(edx+1);
M32(ebp,16)=ecx;
Lbf7a21:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbf7a21;}
Lbf7a28:;
edx=edx-M32(ebp,16);
ecx=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0xbf7a34)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7a6f;}
Lbf7a40:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7a5e;}
Lbf7a4d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f1f;}
Lbf7a5e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbf7a68)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf7a6f:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbf7f05;}
Lbf7a7a:;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0xbf7a86)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x37c40e4u,0);
M32(ebp-0x34u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37c40e8u,0));
M16(ebp-0x30u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c40eau,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x7u;
M8(ebp-0x2eu,0)=(u8)eax;
M8(ebp-0x2du,0)=0x0u;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xbf7ac5)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7acc)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7b03;}
Lbf7ad8:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7af6;}
Lbf7ae5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f24;}
Lbf7af6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xbf7b00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7b03:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7b2e;}
Lbf7b21:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf7b2e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf7b2e:;
eax=M32(esi,0);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,48);CP(0xbf7b39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(0x37c40d4u,0));
ecx=M32(0x37c40dcu,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=ecx;
M8(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0xeu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7b71)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7b78)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7baf;}
Lbf7b84:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7ba2;}
Lbf7b91:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f29;}
Lbf7ba2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0xbf7bac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7baf:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7bda;}
Lbf7bcd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf7bda)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf7bda:;
eax=M32(esi,0);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,52);CP(0xbf7be5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=M32(0x37c4100u,0);
x0=v_q(M64(0x37c40f8u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37c4106u,0));
M32(ebp-0x2cu,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c4104u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xfu;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x28u,0)=(u16)ecx;
M8(ebp-0x26u,0)=(u8)eax;
M8(ebp-0x25u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7c30)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7c37)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x10u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7c6e;}
Lbf7c43:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7c61;}
Lbf7c50:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f2e;}
Lbf7c61:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0xbf7c6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7c6e:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7c99;}
Lbf7c8c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf7c99)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf7c99:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,68);CP(0xbf7ca0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
ecx=(ebp-0x64u);
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,88);esp-=4;M32(esp,0)=t;}
CP(0xbf7cb0)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c40f4u,0));
x0=v_q(M64(0x37c40ecu,0));
M16(ebp-0x2cu,0)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c40f6u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xbu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2au,0)=(u8)ecx;
M8(ebp-0x29u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7cf6)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7cfd)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x14u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7d34;}
Lbf7d09:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7d27;}
Lbf7d16:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f33;}
Lbf7d27:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0xbf7d31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7d34:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7d81;}
Lbf7d52:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7d70;}
Lbf7d5f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f33;}
Lbf7d70:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0xbf7d7a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf7d81:;
{u32 t=M32(esi,100);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x64u);
{u32 t=M32(esi,96);esp-=4;M32(esp,0)=t;}
CP(0xbf7d8f)g_esp=esp;eax=f_a4afe0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
x0=v_q(M64(0x37c40c8u,0));
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c40d0u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xau;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x2cu,0)=(u16)ecx;
M8(ebp-0x2au,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1bu;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7dcc)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7dd3)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7e0a;}
Lbf7ddf:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7dfd;}
Lbf7dec:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f38;}
Lbf7dfd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0xbf7e07)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7e0a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7e57;}
Lbf7e28:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7e46;}
Lbf7e35:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f38;}
Lbf7e46:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0xbf7e50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lbf7e57:;
edx=M8(esi,104);
ecx=(ebp-0x64u);
CP(0xbf7e63)g_esp=esp;eax=f_7185f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37c40c0u,0);
x0=v_q(M64(0x37c40b8u,0));
M32(ebp-0x2cu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c40c4u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xdu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x28u,0)=(u8)ecx;
M8(ebp-0x27u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x20u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbf7ea4)g_esp=esp;eax=f_6f8980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
SG(ebx);CP(0xbf7eab)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1eu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7ede;}
Lbf7eb7:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7ed1;}
Lbf7ec4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbf7f3d;}
Lbf7ed1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0xbf7edb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbf7ede:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbf7f05;}
Lbf7ef8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbf7f05)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbf7f05:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbf7f1a:;
SG(ebx);SG(edi);CP(0xbf7f1f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f1f);
Lbf7f1f:;
SG(ebx);SG(edi);CP(0xbf7f24)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f24);
Lbf7f24:;
SG(ebx);SG(edi);CP(0xbf7f29)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f29);
Lbf7f29:;
SG(ebx);SG(edi);CP(0xbf7f2e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f2e);
Lbf7f2e:;
SG(ebx);SG(edi);CP(0xbf7f33)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f33);
Lbf7f33:;
SG(ebx);SG(edi);CP(0xbf7f38)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f38);
Lbf7f38:;
SG(ebx);SG(edi);CP(0xbf7f3d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f3d);
Lbf7f3d:;
SG(ebx);SG(edi);CP(0xbf7f42)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbf7f42);
}
u32 f_bf7f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf7f50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M8(esi,0);
edx=M8(esi,1);
edi=(eax+0x9e3779b9u);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x2c15e7f9u;
eax=eax+edx;
edi=edi^eax;
ecx=edi;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,4);
eax=eax+0x9e3779b9u;
eax=eax+ecx;
ecx=M8(esi,8);
edi=edi^eax;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x9e3779b9u;
eax=eax+ecx;
ecx=M8(esi,9);
edi=edi^eax;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x9e3779b9u;
eax=eax+ecx;
eax=eax^edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bf7fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbf7fd0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M8(esi,4);
edx=M8(esi,5);
ecx=M8(esi,6);
edi=(eax+0x9e3779b9u);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x2c15e7f9u;
eax=eax+edx;
edi=edi^eax;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x9e3779b9u;
eax=eax+ecx;
ecx=M8(esi,7);
edi=edi^eax;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x9e3779b9u;
eax=eax+ecx;
edi=edi^eax;
ecx=edi;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,0);
eax=eax+0x9e3779b9u;
eax=eax+ecx;
ecx=M8(esi,8);
edi=edi^eax;
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0x9e3779b9u;
eax=eax+ecx;
eax=eax^edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
