#include "web.h"
u32 f_bed890(u32,u32);
u32 f_1d8c7d0(u32,u32);
u32 f_1d8c800(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1da3580(u32,u32);
u32 f_1daa7f0(u32,u32);
u32 f_1daa970(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dabac0(u32,u32);
u32 f_1dabb80(u32,u32);
u32 f_1dabde0(u32,u32);
u32 f_1dabe40(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dad580(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafd60(u32,u32);
u32 f_1daff80(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1db2090(u32,u32);
u32 f_1db4850(u32,u32);
u32 f_1dbc330(u32,u32);
u32 f_1dd0d60(u32,u32);
u32 f_1dd0ef0(u32,u32);
u32 f_1dd0f30(u32,u32);
u32 f_1dd0f70(u32,u32);
u32 f_1dd11b0(u32,u32);
u32 f_1dd11f0(u32,u32);
u32 f_1dd13b0(u32,u32);
u32 f_1dd14d0(u32,u32);
u32 f_1dd15e0(u32,u32);
u32 f_1dd1890(u32,u32);
u32 f_1dd1cc0(u32,u32);
u32 f_1dd1e40(u32,u32);
u32 f_1dd37b0(u32,u32);
u32 f_1dd4160(u32,u32);
u32 f_1dd4230(u32,u32);
u32 f_1dd4470(u32,u32);
u32 f_1dd4550(u32,u32);
u32 f_1dd4590(u32,u32);
u32 f_1dd4950(u32,u32);
u32 f_1dd5450(u32,u32);
u32 f_1dd5a10(u32,u32);
u32 f_1dd60e0(u32,u32);
u32 f_1dd6530(u32,u32);
u32 f_1dd6a30(u32,u32);
u32 f_1dd6be0(u32,u32);
u32 f_1dd6c80(u32,u32);
u32 f_1dd8430(u32,u32);
u32 f_1dd85d0(u32,u32);
u32 f_1ddf3a0(u32,u32);
u32 f_1deca30(u32,u32);
u32 f_1ded700(u32,u32);
u32 f_1ded7f0(u32,u32);
u32 f_1ded900(u32,u32);
u32 f_1dee380(u32,u32);
u32 f_1dee5e0(u32,u32);
u32 f_1dee950(u32,u32);
u32 f_1deefa0(u32,u32);
u32 f_1def310(u32,u32);
u32 f_1df7c70(u32,u32);
u32 f_1df7f30(u32,u32);
u32 f_1e096b0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26b0f4f(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26bad7d(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 imp_msacm32_acmFormatSuggest(u32,u32);
u32 imp_msacm32_acmStreamConvert(u32,u32);
u32 imp_msacm32_acmStreamOpen(u32,u32);
u32 imp_msacm32_acmStreamPrepareHeader(u32,u32);
u32 imp_msacm32_acmStreamUnprepareHeader(u32,u32);
u32 f_1dd0010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dd0010:;
{u8 a=M8(0x3ef73bdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd0d59;}
L1dd001d:;
x0=(V){0,0,0,0};
M32(0x3f148d0u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3933448u;
M64(0x3f148d4u,0)=v_lo64(x0);
ecx=0x3f148d4u;
M64(0x3f148dcu,0)=v_lo64(x0);
M64(0x3f148e4u,0)=v_lo64(x0);
M64(0x3f148ecu,0)=v_lo64(x0);
M64(0x3f148f4u,0)=v_lo64(x0);
M64(0x3f148fcu,0)=v_lo64(x0);
M64(0x3f14904u,0)=v_lo64(x0);
M64(0x3f1490cu,0)=v_lo64(x0);
CP(0x1dd007b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f148e4u;
CP(0x1dd008c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ce0u,0);
edx=0x39333fcu;
MV(0x3f148f8u,0)=x0;
M32(0x3f148f4u,0)=0x3933434u;
ecx=0x3f14becu;
x0=(V){0,0,0,0};
M32(0x3f14908u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f14becu,0)=v_lo64(x0);
M64(0x3f14bf4u,0)=v_lo64(x0);
M64(0x3f14bfcu,0)=v_lo64(x0);
M64(0x3f14c04u,0)=v_lo64(x0);
M64(0x3f14c0cu,0)=v_lo64(x0);
M64(0x3f14c14u,0)=v_lo64(x0);
M64(0x3f14c1cu,0)=v_lo64(x0);
M64(0x3f14c24u,0)=v_lo64(x0);
M32(0x3f14be8u,0)=0x0u;
CP(0x1dd010c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14bfcu;
CP(0x1dd011d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933424u;
M32(0x3f14c0cu,0)=0x39333e8u;
ecx=0x3f14964u;
M32(0x3f14c10u,0)=0xc2c80000u;
M32(0x3f14c14u,0)=0x42c80000u;
M32(0x3f14c18u,0)=0x0u;
M32(0x3f14c1cu,0)=0x1u;
M64(0x3f14964u,0)=v_lo64(x0);
M64(0x3f1496cu,0)=v_lo64(x0);
M64(0x3f14974u,0)=v_lo64(x0);
M64(0x3f1497cu,0)=v_lo64(x0);
M64(0x3f14984u,0)=v_lo64(x0);
M64(0x3f1498cu,0)=v_lo64(x0);
M64(0x3f14994u,0)=v_lo64(x0);
M64(0x3f1499cu,0)=v_lo64(x0);
M32(0x3f14960u,0)=0x0u;
CP(0x1dd01aa)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f14974u;
CP(0x1dd01bb)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39332e4u;
M32(0x3f14984u,0)=0x393340cu;
ecx=0x3f147b4u;
M32(0x3f14988u,0)=0xc3340000u;
M32(0x3f1498cu,0)=0x43340000u;
M32(0x3f14990u,0)=0x0u;
M32(0x3f14994u,0)=0x1u;
M64(0x3f147b4u,0)=v_lo64(x0);
M64(0x3f147bcu,0)=v_lo64(x0);
M64(0x3f147c4u,0)=v_lo64(x0);
M64(0x3f147ccu,0)=v_lo64(x0);
M64(0x3f147d4u,0)=v_lo64(x0);
M64(0x3f147dcu,0)=v_lo64(x0);
M64(0x3f147e4u,0)=v_lo64(x0);
M64(0x3f147ecu,0)=v_lo64(x0);
M32(0x3f147b0u,0)=0x0u;
CP(0x1dd0248)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f147c4u;
CP(0x1dd0259)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393330cu;
M32(0x3f147d4u,0)=0x39332d0u;
ecx=0x3f1488cu;
M32(0x3f147d8u,0)=0x0u;
M32(0x3f147dcu,0)=0x43b40000u;
M32(0x3f147e0u,0)=0x43b40000u;
M32(0x3f147e4u,0)=0x1u;
M64(0x3f1488cu,0)=v_lo64(x0);
M64(0x3f14894u,0)=v_lo64(x0);
M64(0x3f1489cu,0)=v_lo64(x0);
M64(0x3f148a4u,0)=v_lo64(x0);
M64(0x3f148acu,0)=v_lo64(x0);
M64(0x3f148b4u,0)=v_lo64(x0);
M64(0x3f148bcu,0)=v_lo64(x0);
M64(0x3f148c4u,0)=v_lo64(x0);
M32(0x3f14888u,0)=0x0u;
CP(0x1dd02e6)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f1489cu;
CP(0x1dd02f7)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933290u;
M32(0x3f148acu,0)=0x39332f4u;
ecx=0x3f14a3cu;
M32(0x3f148b0u,0)=0xc3340000u;
M32(0x3f148b4u,0)=0x43340000u;
M32(0x3f148b8u,0)=0x0u;
M32(0x3f148bcu,0)=0x1u;
M64(0x3f14a3cu,0)=v_lo64(x0);
M64(0x3f14a44u,0)=v_lo64(x0);
M64(0x3f14a4cu,0)=v_lo64(x0);
M64(0x3f14a54u,0)=v_lo64(x0);
M64(0x3f14a5cu,0)=v_lo64(x0);
M64(0x3f14a64u,0)=v_lo64(x0);
M64(0x3f14a6cu,0)=v_lo64(x0);
M64(0x3f14a74u,0)=v_lo64(x0);
M32(0x3f14a38u,0)=0x0u;
CP(0x1dd0384)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f14a4cu;
CP(0x1dd0395)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39332b8u;
M32(0x3f14a5cu,0)=0x3933278u;
ecx=0x3f147fcu;
M32(0x3f14a60u,0)=0xc2a00000u;
M32(0x3f14a64u,0)=0x41a00000u;
M32(0x3f14a68u,0)=0x0u;
M32(0x3f14a6cu,0)=0x1u;
M64(0x3f147fcu,0)=v_lo64(x0);
M64(0x3f14804u,0)=v_lo64(x0);
M64(0x3f1480cu,0)=v_lo64(x0);
M64(0x3f14814u,0)=v_lo64(x0);
M64(0x3f1481cu,0)=v_lo64(x0);
M64(0x3f14824u,0)=v_lo64(x0);
M64(0x3f1482cu,0)=v_lo64(x0);
M64(0x3f14834u,0)=v_lo64(x0);
M32(0x3f147f8u,0)=0x1u;
CP(0x1dd0422)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1480cu;
CP(0x1dd0433)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993c90u,0);
MV(0x3f14820u,0)=x0;
M32(0x3f1481cu,0)=0x39332a0u;
x0=(V){0,0,0,0};
M32(0x3f14830u,0)=0x0u;
M64(0x3f14accu,0)=v_lo64(x0);
M64(0x3f14ad4u,0)=v_lo64(x0);
M64(0x3f14adcu,0)=v_lo64(x0);
M64(0x3f14ae4u,0)=v_lo64(x0);
M64(0x3f14aecu,0)=v_lo64(x0);
M64(0x3f14af4u,0)=v_lo64(x0);
M64(0x3f14afcu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x393322cu;
M64(0x3f14b04u,0)=v_lo64(x0);
ecx=0x3f14accu;
M32(0x3f14ac8u,0)=0x0u;
CP(0x1dd04b3)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f14adcu;
CP(0x1dd04c4)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3f14aecu,0)=0x3933204u;
edx=0x3933264u;
M32(0x3f14af0u,0)=0xc3340000u;
ecx=0x3f1476cu;
M32(0x3f14af4u,0)=0x43340000u;
M32(0x3f14af8u,0)=0x42700000u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f14afcu,0)=0x1u;
M64(0x3f1476cu,0)=v_lo64(x0);
M64(0x3f14774u,0)=v_lo64(x0);
M64(0x3f1477cu,0)=v_lo64(x0);
M64(0x3f14784u,0)=v_lo64(x0);
M64(0x3f1478cu,0)=v_lo64(x0);
M64(0x3f14794u,0)=v_lo64(x0);
M64(0x3f1479cu,0)=v_lo64(x0);
M64(0x3f147a4u,0)=v_lo64(x0);
M32(0x3f14768u,0)=0x0u;
CP(0x1dd0554)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f1477cu;
CP(0x1dd0565)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39331c8u;
M32(0x3f1478cu,0)=0x3933244u;
ecx=0x3f14b5cu;
M32(0x3f14790u,0)=0xc3340000u;
M32(0x3f14794u,0)=0x43340000u;
M32(0x3f14798u,0)=0x0u;
M32(0x3f1479cu,0)=0x1u;
M64(0x3f14b5cu,0)=v_lo64(x0);
M64(0x3f14b64u,0)=v_lo64(x0);
M64(0x3f14b6cu,0)=v_lo64(x0);
M64(0x3f14b74u,0)=v_lo64(x0);
M64(0x3f14b7cu,0)=v_lo64(x0);
M64(0x3f14b84u,0)=v_lo64(x0);
M64(0x3f14b8cu,0)=v_lo64(x0);
M64(0x3f14b94u,0)=v_lo64(x0);
M32(0x3f14b58u,0)=0x1u;
CP(0x1dd05f2)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14b6cu;
CP(0x1dd0603)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x39945d0u,0);
edx=0x3932b7cu;
MV(0x3f14b80u,0)=x0;
M32(0x3f14b7cu,0)=0x39331acu;
ecx=0x3f149acu;
x0=(V){0,0,0,0};
M32(0x3f14b90u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f149acu,0)=v_lo64(x0);
M64(0x3f149b4u,0)=v_lo64(x0);
M64(0x3f149bcu,0)=v_lo64(x0);
M64(0x3f149c4u,0)=v_lo64(x0);
M64(0x3f149ccu,0)=v_lo64(x0);
M64(0x3f149d4u,0)=v_lo64(x0);
M64(0x3f149dcu,0)=v_lo64(x0);
M64(0x3f149e4u,0)=v_lo64(x0);
M32(0x3f149a8u,0)=0x3u;
CP(0x1dd0683)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f149bcu;
CP(0x1dd0694)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f149ccu,0)=0x3932b7cu;
M32(0x3f149d0u,0)=0xfffffffbu;
M64(0x3f14694u,0)=v_lo64(x0);
M64(0x3f1469cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b98u;
M64(0x3f146a4u,0)=v_lo64(x0);
ecx=0x3f14694u;
M64(0x3f146acu,0)=v_lo64(x0);
M64(0x3f146b4u,0)=v_lo64(x0);
M64(0x3f146bcu,0)=v_lo64(x0);
M64(0x3f146c4u,0)=v_lo64(x0);
M64(0x3f146ccu,0)=v_lo64(x0);
M32(0x3f14690u,0)=0x1u;
CP(0x1dd0703)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f146a4u;
CP(0x1dd0714)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ac0u,0);
edx=0x3932b88u;
MV(0x3f146b8u,0)=x0;
M32(0x3f146b4u,0)=0x3932b98u;
ecx=0x3f146dcu;
x0=(V){0,0,0,0};
M32(0x3f146c8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f146dcu,0)=v_lo64(x0);
M64(0x3f146e4u,0)=v_lo64(x0);
M64(0x3f146ecu,0)=v_lo64(x0);
M64(0x3f146f4u,0)=v_lo64(x0);
M64(0x3f146fcu,0)=v_lo64(x0);
M64(0x3f14704u,0)=v_lo64(x0);
M64(0x3f1470cu,0)=v_lo64(x0);
M64(0x3f14714u,0)=v_lo64(x0);
M32(0x3f146d8u,0)=0x0u;
CP(0x1dd0794)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f146ecu;
CP(0x1dd07a5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b44u;
M32(0x3f146fcu,0)=0x3932b88u;
ecx=0x3f14a84u;
M32(0x3f14700u,0)=0x0u;
M32(0x3f14704u,0)=0x5d5e0b6bu;
M32(0x3f14708u,0)=0x3f800000u;
M32(0x3f1470cu,0)=0x1u;
M64(0x3f14a84u,0)=v_lo64(x0);
M64(0x3f14a8cu,0)=v_lo64(x0);
M64(0x3f14a94u,0)=v_lo64(x0);
M64(0x3f14a9cu,0)=v_lo64(x0);
M64(0x3f14aa4u,0)=v_lo64(x0);
M64(0x3f14aacu,0)=v_lo64(x0);
M64(0x3f14ab4u,0)=v_lo64(x0);
M64(0x3f14abcu,0)=v_lo64(x0);
M32(0x3f14a80u,0)=0x0u;
CP(0x1dd0832)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14a94u;
CP(0x1dd0843)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b34u;
M32(0x3f14aa4u,0)=0x3932b44u;
ecx=0x3f14c7cu;
M32(0x3f14aa8u,0)=0x0u;
M32(0x3f14aacu,0)=0x5d5e0b6bu;
M32(0x3f14ab0u,0)=0x41a00000u;
M32(0x3f14ab4u,0)=0x1u;
M64(0x3f14c7cu,0)=v_lo64(x0);
M64(0x3f14c84u,0)=v_lo64(x0);
M64(0x3f14c8cu,0)=v_lo64(x0);
M64(0x3f14c94u,0)=v_lo64(x0);
M64(0x3f14c9cu,0)=v_lo64(x0);
M64(0x3f14ca4u,0)=v_lo64(x0);
M64(0x3f14cacu,0)=v_lo64(x0);
M64(0x3f14cb4u,0)=v_lo64(x0);
M32(0x3f14c78u,0)=0x1u;
CP(0x1dd08d0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14c8cu;
CP(0x1dd08e1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ab0u,0);
edx=0x3932b64u;
MV(0x3f14ca0u,0)=x0;
M32(0x3f14c9cu,0)=0x3932b34u;
ecx=0x3f14c34u;
x0=(V){0,0,0,0};
M32(0x3f14cb0u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f14c34u,0)=v_lo64(x0);
M64(0x3f14c3cu,0)=v_lo64(x0);
M64(0x3f14c44u,0)=v_lo64(x0);
M64(0x3f14c4cu,0)=v_lo64(x0);
M64(0x3f14c54u,0)=v_lo64(x0);
M64(0x3f14c5cu,0)=v_lo64(x0);
M64(0x3f14c64u,0)=v_lo64(x0);
M64(0x3f14c6cu,0)=v_lo64(x0);
M32(0x3f14c30u,0)=0x0u;
CP(0x1dd0961)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14c44u;
CP(0x1dd0972)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3f14c54u,0)=0x3932b64u;
edx=0x3932b54u;
M32(0x3f14c58u,0)=0x0u;
ecx=0x3f14844u;
M32(0x3f14c5cu,0)=0x5d5e0b6bu;
M32(0x3f14c60u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(0x3f14c64u,0)=0x1u;
M64(0x3f14844u,0)=v_lo64(x0);
M64(0x3f1484cu,0)=v_lo64(x0);
M64(0x3f14854u,0)=v_lo64(x0);
M64(0x3f1485cu,0)=v_lo64(x0);
M64(0x3f14864u,0)=v_lo64(x0);
M64(0x3f1486cu,0)=v_lo64(x0);
M64(0x3f14874u,0)=v_lo64(x0);
M64(0x3f1487cu,0)=v_lo64(x0);
M32(0x3f14840u,0)=0x0u;
CP(0x1dd0a02)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14854u;
CP(0x1dd0a13)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39331f4u;
M32(0x3f14864u,0)=0x3932b54u;
ecx=0x3f14724u;
M32(0x3f14868u,0)=0x0u;
M32(0x3f1486cu,0)=0x43b40000u;
M32(0x3f14870u,0)=0x0u;
M32(0x3f14874u,0)=0x1u;
M64(0x3f14724u,0)=v_lo64(x0);
M64(0x3f1472cu,0)=v_lo64(x0);
M64(0x3f14734u,0)=v_lo64(x0);
M64(0x3f1473cu,0)=v_lo64(x0);
M64(0x3f14744u,0)=v_lo64(x0);
M64(0x3f1474cu,0)=v_lo64(x0);
M64(0x3f14754u,0)=v_lo64(x0);
M64(0x3f1475cu,0)=v_lo64(x0);
M32(0x3f14720u,0)=0x0u;
CP(0x1dd0aa0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14734u;
CP(0x1dd0ab1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f14744u,0)=0x39331f4u;
M32(0x3f14748u,0)=0x0u;
M32(0x3f1474cu,0)=0x3f800000u;
M32(0x3f14750u,0)=0x0u;
M32(0x3f14754u,0)=0x1u;
M64(0x3f1491cu,0)=v_lo64(x0);
M64(0x3f14924u,0)=v_lo64(x0);
M64(0x3f1492cu,0)=v_lo64(x0);
M64(0x3f14934u,0)=v_lo64(x0);
M64(0x3f1493cu,0)=v_lo64(x0);
M64(0x3f14944u,0)=v_lo64(x0);
M64(0x3f1494cu,0)=v_lo64(x0);
M64(0x3f14954u,0)=v_lo64(x0);
M32(0x3f14918u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
edx=0x39331e0u;
ecx=0x3f1491cu;
CP(0x1dd0b3e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1492cu;
CP(0x1dd0b4f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993aa0u,0);
edx=0x393204cu;
MV(0x3f14940u,0)=x0;
M32(0x3f1493cu,0)=0x39331e0u;
ecx=0x3f14ba4u;
x0=(V){0,0,0,0};
M32(0x3f14950u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f14ba4u,0)=v_lo64(x0);
M64(0x3f14bacu,0)=v_lo64(x0);
M64(0x3f14bb4u,0)=v_lo64(x0);
M64(0x3f14bbcu,0)=v_lo64(x0);
M64(0x3f14bc4u,0)=v_lo64(x0);
M64(0x3f14bccu,0)=v_lo64(x0);
M64(0x3f14bd4u,0)=v_lo64(x0);
M64(0x3f14bdcu,0)=v_lo64(x0);
M32(0x3f14ba0u,0)=0x3u;
CP(0x1dd0bcf)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14bb4u;
CP(0x1dd0be0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39333a8u;
M32(0x3f14bc4u,0)=0x393204cu;
ecx=0x3f149f4u;
M32(0x3f14bc8u,0)=0xffffffffu;
M64(0x3f149f4u,0)=v_lo64(x0);
M64(0x3f149fcu,0)=v_lo64(x0);
M64(0x3f14a04u,0)=v_lo64(x0);
M64(0x3f14a0cu,0)=v_lo64(x0);
M64(0x3f14a14u,0)=v_lo64(x0);
M64(0x3f14a1cu,0)=v_lo64(x0);
M64(0x3f14a24u,0)=v_lo64(x0);
M64(0x3f14a2cu,0)=v_lo64(x0);
M32(0x3f149f0u,0)=0x1u;
CP(0x1dd0c4f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14a04u;
CP(0x1dd0c60)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993af0u,0);
edx=0x39333d8u;
MV(0x3f14a18u,0)=x0;
M32(0x3f14a14u,0)=0x393337cu;
ecx=0x3f14b14u;
x0=(V){0,0,0,0};
M32(0x3f14a28u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f14b14u,0)=v_lo64(x0);
M64(0x3f14b1cu,0)=v_lo64(x0);
M64(0x3f14b24u,0)=v_lo64(x0);
M64(0x3f14b2cu,0)=v_lo64(x0);
M64(0x3f14b34u,0)=v_lo64(x0);
M64(0x3f14b3cu,0)=v_lo64(x0);
M64(0x3f14b44u,0)=v_lo64(x0);
M64(0x3f14b4cu,0)=v_lo64(x0);
M32(0x3f14b10u,0)=0x0u;
CP(0x1dd0ce0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14b24u;
CP(0x1dd0cf1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
M32(0x3f14b34u,0)=0x39333bcu;
M32(0x3f14b38u,0)=0xbf800000u;
M32(0x3f14b3cu,0)=0x3f800000u;
M32(0x3f14b40u,0)=0x0u;
M32(0x3f14b44u,0)=0x1u;
M32(0x41e4f10u,0)=0x3d19eb0u;
M32(0x41e4f20u,0)=0x1bu;
M32(0x41e4f18u,0)=0x380u;
M32(0x41e4f30u,0)=0x1dd31b0u;
eax=0x43u;
M16(0x41e4f2eu,0)=(u16)eax;
L1dd0d59:;
eax=0x41e4f10u;
esp+=4;SG(edx);return eax;
}
u32 f_1dd0d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd0d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1d4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi,128);
esi=(edi+344);
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=esi;
CP(0x1dd0d87)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0ec8;}
L1dd0d8f:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1dd0d9a)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,128);
edx=(edi+380);
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx+0x11120u,0);
if((fa!=fb)){goto L1dd0dbd;}
L1dd0db2:;
edi=M32(esp,0);esp+=4;
eax=0x43u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dd0dbd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd0ec3;}
L1dd0dc5:;
eax=(esi-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd0ec3;}
L1dd0dd1:;
eax=esi*0x84u;
ecx=ecx+0x11310u;
eax=eax+ecx;
ecx=0x10u;
M32(edx,0)=eax;
eax=(edi+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=(edi+640);
esi=0;
M32(eax,8)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(edi,648)=edi;
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd0e51;}
L1dd0e11:;
eax=M32(eax,76);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd0e30;}
L1dd0e1e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd0e45;}
L1dd0e23:;
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1dd0e2e)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
goto L1dd0e3d;
L1dd0e30:;
x2=v_d(M32(ecx,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1dd0e3d)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dd0e3d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0ec8;}
L1dd0e45:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd0e11;}
L1dd0e51:;
esp-=4;M32(esp,0)=0x1d0u;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd0e64)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x1d4u,0)=0x1u;
eax=(edi+736);
M32(edi,732)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
CP(0x1dd0e8e)g_esp=esp;eax=f_1dd1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0ec8;}
L1dd0e92:;
eax=M32(edi,128);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax+0x11120u,0);
M32(edi,376)=eax;
eax=(edi+652);
esp-=4;M32(esp,0)=eax;
M8(edi,348)=0x0u;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd0ebd)g_esp=esp;eax=f_1dd1e40(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dd0ec3:;
eax=0x1fu;
L1dd0ec8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dd0ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd0ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M8(eax,349)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dd0ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dd0ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd0f22;}
L1dd0efd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd0f19;}
L1dd0f02:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0f27;}
L1dd0f09:;
eax=M32(ecx,128);
eax=M32(eax+0x11120u,0);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dd0f19:;
eax=0x3u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dd0f22:;
eax=0x2u;
L1dd0f27:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1dd0f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd0f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,128);
ecx=M32(ecx,372);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0f4a;}
L1dd0f44:;
ecx=M32(edx+0x11120u,0);
L1dd0f4a:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd0f69;}
L1dd0f50:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd0f69;}
L1dd0f58:;
eax=ecx*0x84u;
eax=eax+0x11310u;
eax=eax+edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dd0f69:;
eax=M32(ebp-0x4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dd0f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd0f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto L1dd1122;}
L1dd0f82:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd0f94;}
L1dd0f88:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xbu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd0f94:;
edi=M32(ebp,8);
eax=M32(esi,344);
M32(ebp,24)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd0fb4;}
L1dd0fa4:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd0fac)g_esp=esp;eax=f_1dd1cc0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd10e7;}
L1dd0fb4:;
eax=(esi+396);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1dd0fc2)g_esp=esp;eax=f_1dd0ef0(ecx,0);esp+=8;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1dd0fca)g_esp=esp;eax=f_1dd11b0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd0fd9;}
L1dd0fd1:;
M32(ecx,16)=ebx;
ecx=M32(ecx,4);
M32(ecx,0)=eax;
L1dd0fd9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd10e5;}
L1dd0fe1:;
x0=v_d(M32(esi,460));
x1=(V){0,0,0,0};
eax=M32(ebp,12);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=M32(eax,16);
M32(ebp,12)=ecx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd10e5;}
L1dd1002:;
eax=M32(esi,396);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd10fd;}
L1dd1011:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd10ee;}
L1dd101a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd10e5;}
L1dd1023:;
ebx=M32(esi,400);
eax=M32(esi,472);
edx=eax;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1041;}
L1dd1036:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0xcu;
eax=eax&0x3u;
goto L1dd104e;
L1dd1041:;
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1050;}
L1dd1046:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x18u;
eax=eax&0x7u;
L1dd104e:;
edx=edx|eax;
L1dd1050:;
ecx=0;
L1dd1052:;
eax=M32(esi,128);
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd1066;}
L1dd105e:;
edi=M32(eax,1188);
goto L1dd108d;
L1dd1066:;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd108d;}
L1dd106c:;
eax=(ebx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd1087;}
L1dd1074:;
edi=M32(esi,128);
eax=ebx*0x84u;
edi=M32(eax+edi+0x11310u,0);
L1dd1087:;
eax=M32(esi,128);
L1dd108d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dd109f;}
L1dd1091:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd10e5;}
L1dd109c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1dd1052;
L1dd109f:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd10ae;}
L1dd10a6:;
{u32 a=ecx,b=M32(eax+0x11120u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd10e5;}
L1dd10ae:;
x0=v_d(M32(esi,412));
{double a=v_f(x0),b=MF(0x3990ca8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd10e5;}
L1dd10c3:;
x0=v_d(M32(esi,416));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd10e5;}
L1dd10d4:;
x0=v_d(M32(esi,420));
L1dd10dc:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd1102;}
L1dd10e5:;
eax=0;
L1dd10e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd10ee:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd10e5;}
L1dd10f3:;
x0=v_d(M32(esi,404));
goto L1dd10dc;
L1dd10fd:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd10e5;}
L1dd1102:;
eax=M32(ebp,24);
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd10e5;}
L1dd110b:;
ecx=eax;
CP(0x1dd1112)g_esp=esp;eax=f_1d8c7d0(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd10e5;}
L1dd1116:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd1122:;
ecx=M32(ebp,12);
edi=M32(ebp,16);
eax=M32(ecx,4);
eax=M32(eax,0);
M32(ebp,24)=eax;
eax=M32(edi,4);
ebx=M32(eax,0);
eax=M32(ecx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd1148;}
L1dd113c:;
eax=M32(esi,128);
eax=M32(eax+0x11120u,0);
L1dd1148:;
M32(esi,376)=eax;
{u32 a=M32(edi,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,12);
edx=M32(eax,0);
eax=M32(ecx,12);
if((fa==fb)){goto L1dd1166;}
L1dd115c:;
{u32 a=M32(ecx,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,12)=0x0u;
if((fa!=fb)){goto L1dd116a;}
L1dd1166:;
M8(ebp,12)=0x1u;
L1dd116a:;
ecx=M32(esi,344);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1dd1184)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd10e7;}
L1dd118c:;
eax=M32(edi,4);
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd10e5;}
L1dd1197:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dd11b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd11b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(ecx,128);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd11ca;}
L1dd11c0:;
eax=M32(ecx,1188);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dd11ca:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd11e9;}
L1dd11d0:;
eax=(edx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd11e9;}
L1dd11d8:;
eax=edx*0x84u;
eax=M32(eax+ecx+0x11310u,0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dd11e9:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dd11f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L1dd11f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,372);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1251;}
L1dd1201:;
edi=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(0x1u);
esi=M32(ebp,8);
ecx=esi;
x3=v_d(M32(ebp,48));
x2=v_d(M32(ebp,24));
x1=v_d(M32(ebp,20));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xcu;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd1222)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=M32(esi,108);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd13a4;}
L1dd1231:;
x0=v_d(M32(ebp,44));
eax=(eax+eax*2);
x0=S_mulss(x0,v_d(M32(ebp,48)));
eax=eax+eax;
x0=S_addss(x0,v_d(M32(edi+eax*8,0)));
M32(edi+eax*8,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);g_x7=x7;return eax;
L1dd1251:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd135e;}
L1dd125a:;
{u32 a=M32(ebp,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd131d;}
L1dd1264:;
x0=v_d(M32(ebp,32));
edx=(edx&0xffffff00u)|(u8)(0x1u);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=(V){0,0,0,0};
esi=M32(ebp,12);
x1=v_d(M32(ebp,36));
edi=M32(ebp,8);
ecx=edi;
x3=v_d(M32(ebp,48));
x1=S_subss(x1,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
M32(ebp,32)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd1299)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=M32(edi,108);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd12c5;}
L1dd12a4:;
x0=v_d(M32(ebp,44));
eax=(eax+eax*2);
x0=S_divss(x0,v_d(M32(0x3990084u,0)));
eax=eax+eax;
x0=S_mulss(x0,v_d(M32(ebp,48)));
x0=S_addss(x0,v_d(M32(esi+eax*8,0)));
M32(esi+eax*8,0)=x0[0];
L1dd12c5:;
x1=v_d(M32(ebp,32));
esi=esi+0x4u;
x1=S_addss(x1,v_d(M32(ebp,36)));
x3=v_d(M32(ebp,48));
edx=(edx&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xcu;
x2=(V){0,0,0,0};
ecx=edi;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd12e6)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=M32(edi,108);
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd13a4;}
L1dd12f5:;
x0=v_d(M32(ebp,44));
eax=(eax+eax*2);
x0=S_divss(x0,v_d(M32(0x3990084u,0)));
eax=eax+eax;
x0=S_mulss(x0,v_d(M32(ebp,48)));
x0=S_addss(x0,v_d(M32(esi+eax*8,0)));
M32(esi+eax*8,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);g_x7=x7;return eax;
L1dd131d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,48));
edx=0xcu;
x3=v_d(M32(ebp,28));
esp=esp-0x8u;
x2=v_d(M32(ebp,24));
x1=v_d(M32(ebp,20));
ecx=M32(ebp,8);
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,44));
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1dd1354)g_esp=esp;eax=f_1dee5e0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);g_x7=x7;return eax;
L1dd135e:;
x0=v_d(M32(ebp,48));
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp=esp-0xcu;
M32(esp,8)=x0[0];
x0=v_d(M32(ebp,44));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,28));
M32(esp,0)=x0[0];
CP(0x1dd138d)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
x3=v_d(M32(ebp,24));
ecx=eax;
x2=v_d(M32(ebp,20));
edx=M32(ebp,8);
g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd13a1)g_esp=esp;eax=f_1dee950(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x18u;
L1dd13a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);g_x7=x7;return eax;
}
u32 f_1dd13b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd13b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x4=v_d(M32(ecx,444));
x0=x1;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
edx=M32(ecx,440);
x2=v_d(M32(ecx,448));
if((da>=db)){goto L1dd149e;}
L1dd13d6:;
eax=M32(ecx,128);
x1=(V){0,0,0,0};
x3=v_d(M32(eax+0x10dacu,0));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>=db)){goto L1dd149e;}
L1dd13f0:;
x5=v_d(M32(0x398fe6cu,0));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd140d;}
L1dd1401:;
x0=S_subss(x0,x4);
x0=S_mulss(x0,x3);
x0=S_addss(x0,x4);
L1dd140d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dd14a6;}
L1dd1416:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd1492;}
L1dd141b:;
switch(edx){case 0:case 1:goto L1dd1422;case 2:goto L1dd1448;case 3:goto L1dd145a;case 4:goto L1dd1488;default:BADJMP(0x1dd141b,edx);}
L1dd1422:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dd14a6;}
L1dd1427:;
x1=x2;
x2=S_subss(x2,x4);
x1=S_subss(x1,x0);
x1=S_divss(x1,x2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd14a6;}
L1dd143a:;
x0=x1;
x1=S_mulss(x1,x0);
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dd1448:;
x0=S_minss(x0,x2);
x1=x4;
x1=S_divss(x1,x0);
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dd145a:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dd14a6;}
L1dd145f:;
x3=x2;
x1=x4;
x3=S_subss(x3,x0);
x2=S_subss(x2,x4);
x1=S_divss(x1,x0);
x3=S_divss(x3,x2);
x3=S_mulss(x3,x3);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd14a6;}
L1dd147e:;
x1=x3;
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dd1488:;
x1=x5;
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dd1492:;
x1=v_d(M32(ebp-0x4u,0));
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dd149e:;
x1=v_d(M32(0x398fe6cu,0));
L1dd14a6:;
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1dd14d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1dd14d0:;
eax=M32(ecx,452);
x2=x1;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1588;}
L1dd14e2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd15d5;}
L1dd14eb:;
x3=v_d(M32(ecx,456));
x4=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
x7=v_d(M32(0x39908ecu,0));
x5=v_d(M32(0x3990ca8u,0));
x6=v_d(M32(0x3990948u,0));
if((!(da>db))){goto L1dd1543;}
L1dd1513:;
x0=x3;
x0=S_mulss(x0,x6);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dd1543;}
L1dd151f:;
x0=x3;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x3);
x1=S_divss(x1,x0);
x0=x5;
x1=S_mulss(x1,x7);
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_divss(x0,x1);
goto L1dd1546;
L1dd1543:;
x0=(V){0,0,0,0};
L1dd1546:;
x1=v_d(M32(ecx,464));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dd1557;}
L1dd1553:;
x0=x1;
esp+=4;g_x0=x0;g_x7=x7;return eax;
L1dd1557:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dd15d5;}
L1dd155c:;
x0=x3;
x0=S_mulss(x0,x6);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dd15d5;}
L1dd1568:;
x2=S_mulss(x2,x2);
x3=S_mulss(x3,x3);
x2=S_divss(x2,x3);
x2=S_mulss(x2,x7);
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x5=S_divss(x5,x2);
x0=x5;
esp+=4;g_x0=x0;g_x7=x7;return eax;
L1dd1588:;
x1=v_d(M32(ecx,444));
x3=(V){0,0,0,0};
x1=S_addss(x1,x1);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dd15d5;}
L1dd159c:;
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dd15d5;}
L1dd15ac:;
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=v_d(M32(0x3990ca8u,0));
x2=S_divss(x2,x1);
x2=S_mulss(x2,v_d(M32(0x39908ecu,0)));
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
x0=S_divss(x0,x2);
esp+=4;g_x0=x0;g_x7=x7;return eax;
L1dd15d5:;
x0=(V){0,0,0,0};
esp+=4;g_x0=x0;g_x7=x7;return eax;
}
u32 f_1dd15e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd15e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd1826;}
L1dd15f3:;
switch(eax){case 0:goto L1dd15fa;case 1:goto L1dd161c;case 2:goto L1dd163e;case 3:goto L1dd1660;case 4:goto L1dd1682;case 5:goto L1dd1826;case 6:goto L1dd16a4;case 7:goto L1dd16c6;case 8:case 9:case 10:goto L1dd1826;case 11:goto L1dd16e8;case 12:goto L1dd170a;case 13:goto L1dd1826;case 14:goto L1dd1729;case 15:goto L1dd1748;case 16:goto L1dd1767;case 17:case 18:case 19:goto L1dd1826;case 20:goto L1dd1786;default:BADJMP(0x1dd15f3,eax);}
L1dd15fa:;
x0=v_d(M32(esi,660));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd160f:;
M32(esi,660)=x2[0];
goto L1dd17a3;
L1dd161c:;
x0=v_d(M32(esi,664));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd1631:;
M32(esi,664)=x2[0];
goto L1dd17a3;
L1dd163e:;
x0=v_d(M32(esi,668));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd1653:;
M32(esi,668)=x2[0];
goto L1dd17a3;
L1dd1660:;
x0=v_d(M32(esi,672));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd1675:;
M32(esi,672)=x2[0];
goto L1dd17a3;
L1dd1682:;
x0=v_d(M32(esi,676));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd1697:;
M32(esi,676)=x2[0];
goto L1dd17a3;
L1dd16a4:;
x0=v_d(M32(esi,684));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd16b9:;
M32(esi,684)=x2[0];
goto L1dd17a3;
L1dd16c6:;
x0=v_d(M32(esi,688));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd16db:;
M32(esi,688)=x2[0];
goto L1dd17a3;
L1dd16e8:;
x0=v_d(M32(esi,700));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd16fd:;
M32(esi,700)=x2[0];
goto L1dd17a3;
L1dd170a:;
x0=v_d(M32(esi,704));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd171f:;
M32(esi,704)=x2[0];
goto L1dd17a3;
L1dd1729:;
x0=v_d(M32(esi,712));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd173e:;
M32(esi,712)=x2[0];
goto L1dd17a3;
L1dd1748:;
x0=v_d(M32(esi,720));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd175d:;
M32(esi,720)=x2[0];
goto L1dd17a3;
L1dd1767:;
x0=v_d(M32(esi,716));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd177c:;
M32(esi,716)=x2[0];
goto L1dd17a3;
L1dd1786:;
x0=v_d(M32(esi,692));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd181f;}
L1dd179b:;
M32(esi,692)=x2[0];
L1dd17a3:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,128);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd17c4;}
L1dd17b1:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd17c2;}
L1dd17bb:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dd17c2:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1dd17c4:;
ecx=M32(esi,644);
edx=(esi+640);
eax=M32(edx,0);
M8(esi,348)=0x1u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(esi,128);
ecx=ecx+0x109a0u;
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd181d;}
L1dd1808:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd181d;}
L1dd180c:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd181d;}
L1dd1816:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dd181d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dd181f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dd1826:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dd1890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd1890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xa0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1dd18ac)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0xcu;
eax=M32(edi,0);
M32(esp,16)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1a3a;}
L1dd18c1:;
x0=v_d(M32(edi,8));
x1=v_d(M32(edi,4));
x2=v_d(M32(edi,12));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
M32(esp,16)=x2[0];
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd18ff;}
L1dd18f9:;
x0=S_sqrtsd(x0,x0);
goto L1dd1904;
L1dd18ff:;
g_x0=x0;CP(0x1dd1904)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd1904:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,12)=x0[0];
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1933;}
L1dd191f:;
x2=v_d(M32(edi,12));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd19bb;}
L1dd1931:;
goto L1dd1939;
L1dd1933:;
x2=v_d(M32(esp,16));
L1dd1939:;
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0x1dd1958)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
x2=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(ebx,4)=x0[0];
x1=v_d(M32(edi,4));
x0=v_d(M32(edi,12));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd19aa;}
L1dd19a4:;
x0=S_sqrtsd(x0,x0);
goto L1dd19af;
L1dd19aa:;
g_x0=x0;CP(0x1dd19af)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd19af:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(ebx,16)=x0[0];
L1dd19bb:;
x2=v_d(M32(edi,28));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd19d7;}
L1dd19c9:;
x0=v_d(M32(edi,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd1a1e;}
L1dd19d7:;
x0=S_cvtps2pd(x0,x2);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi,36));
fp_push(MD(esp,16));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0x1dd19fb)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(ebx,8)=x0[0];
L1dd1a1e:;
x0=v_d(M32(esp,12));
eax=0;
M32(ebx,12)=x0[0];
M32(ebx,0)=0x3f800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1dd1a3a:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd1cb2;}
L1dd1a44:;
ebx=(edi+4);
edi=eax;

L1dd1a50:;
x0=v_d(M32(ebx,0));
x2=v_d(M32(ebx,4));
x1=v_d(M32(ebx,8));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd1a84;}
L1dd1a7e:;
x0=S_sqrtsd(x0,x0);
goto L1dd1a89;
L1dd1a84:;
g_x0=x0;CP(0x1dd1a89)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd1a89:;
x1=(V){0,0,0,0};
ecx=0;
x1=S_cvtsd2ss(x1,x0);
M32(esp+esi*4,64)=x1[0];
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd1af2;}
L1dd1a9d:;

L1dd1aa0:;
eax=M32(esp+ecx*4,32);
x0=v_d(M32(esp+eax*4,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd1b14;}
L1dd1aaf:;
eax=M32(esp+ecx*4,36);
x0=v_d(M32(esp+eax*4,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd1c04;}
L1dd1ac2:;
eax=M32(esp+ecx*4,40);
x0=v_d(M32(esp+eax*4,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd1bfc;}
L1dd1ad5:;
eax=M32(esp+ecx*4,44);
x0=v_d(M32(esp+eax*4,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd1bf4;}
L1dd1ae8:;
ecx=ecx+0x4u;
eax=(esi-0x3u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd1aa0;}
L1dd1af2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dd1b14;}
L1dd1af6:;

L1dd1b00:;
eax=M32(esp+ecx*4,32);
x0=v_d(M32(esp+eax*4,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd1b14;}
L1dd1b0f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd1b00;}
L1dd1b14:;
edx=(esi-0x1u);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd1b2d;}
L1dd1b1b:;

L1dd1b20:;
eax=M32(esp+edx*4,32);
M32(esp+edx*4,36)=eax;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dd1b20;}
L1dd1b2d:;
M32(esp+ecx*4,32)=esi;
ebx=ebx+0x30u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd1a50;}
L1dd1b3d:;
ebx=M32(ebp,12);
x1=(V){0,0,0,0};
edi=M32(ebp,8);
ebx=ebx+0x10u;
edx=0;
M32(esp,12)=edx;

L1dd1b50:;
eax=M32(esp+edx*4,32);
esi=(eax+eax*2);
esi=esi+esi;
x2=v_d(M32(edi+esi*8,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1b7b;}
L1dd1b68:;
x0=v_d(M32(edi+esi*8,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd1c1e;}
L1dd1b7b:;
x0=S_cvtps2pd(x0,x2);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi+esi*8,12));
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1dd1ba0)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x2=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(ebx-0xcu,0)=x0[0];
x1=v_d(M32(edi+esi*8,4));
x0=v_d(M32(edi+esi*8,12));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd1c0a;}
L1dd1bee:;
x0=S_sqrtsd(x0,x0);
goto L1dd1c0f;
L1dd1bf4:;
ecx=ecx+0x3u;
goto L1dd1b14;
L1dd1bfc:;
ecx=ecx+0x2u;
goto L1dd1b14;
L1dd1c04:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1dd1b14;
L1dd1c0a:;
g_x0=x0;CP(0x1dd1c0f)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd1c0f:;
edx=M32(esp,12);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(ebx,0)=x0[0];
L1dd1c1e:;
x2=v_d(M32(edi+esi*8,28));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1c3c;}
L1dd1c2d:;
x0=v_d(M32(edi+esi*8,36));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd1c8b;}
L1dd1c3c:;
x0=S_cvtps2pd(x0,x2);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi+esi*8,36));
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1dd1c61)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x1=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
edx=M32(esp,12);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(ebx-0x8u,0)=x0[0];
L1dd1c8b:;
ecx=M32(esp+edx*4,32);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=edx;
eax=M32(esp+ecx*4,64);
M32(ebx-0x4u,0)=eax;
eax=M32(edi+ecx*4,388);
M32(ebx-0x10u,0)=eax;
ebx=ebx+0x14u;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd1b50;}
L1dd1cb2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1dd1cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dd1cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1d64;}
L1dd1cd2:;
eax=M16(ebx,192);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dd1d02;}
L1dd1cde:;
ecx=eax;
CP(0x1dd1ce5)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
M32(ebx,376)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1d02;}
L1dd1cf0:;
eax=M32(ebx,128);
eax=M32(eax+0x11120u,0);
M32(ebx,376)=eax;
L1dd1d02:;
eax=M32(ebx,372);
{u32 a=eax,b=M32(ebx,376);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1d1d;}
L1dd1d10:;
{u8 a=M8(ebx,349),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1e38;}
L1dd1d1d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+396);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd1d2f)g_esp=esp;eax=f_1dd1e40(ecx,edx);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd1e3a;}
L1dd1d37:;
{u8 a=M8(ebx,349),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1e38;}
L1dd1d43:;
ecx=M32(ebx,344);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd1d51)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd1e3a;}
L1dd1d59:;
M8(ebx,349)=(u8)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd1d64:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1db8;}
L1dd1d69:;
edx=M32(ebp,12);
eax=M16(ebx,192);
edx=edx+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dd1d9f;}
L1dd1d7b:;
ecx=eax;
CP(0x1dd1d82)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
M32(ebx,376)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1d9f;}
L1dd1d8d:;
eax=M32(ebx,128);
eax=M32(eax+0x11120u,0);
M32(ebx,376)=eax;
L1dd1d9f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd1dab)g_esp=esp;eax=f_1dd1e40(ecx,edx);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd1e38;}
L1dd1db3:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd1db8:;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1e38;}
L1dd1dbd:;
{u8 a=M8(ebx,348),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1e38;}
L1dd1dc6:;
ecx=M32(ebx,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xfcu;
esp-=4;M32(esp,0)=eax;
CP(0x1dd1ddc)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd1e3a;}
L1dd1de0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=(ebx+652);
ecx=0x3du;
M8(edi,0)=0x7u;
M32(edi,4)=ebx;
edi=edi+0x8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(ebx,128);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd1e14;}
L1dd1e0d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dd1e14:;
ecx=M32(ebx,644);
edx=(ebx+640);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M8(ebx,348)=0x0u;
L1dd1e38:;
eax=0;
L1dd1e3a:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dd1e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dd1e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x288u;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x1u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esp,16)=esi;
eax=(esi+396);
M32(esp,40)=edx;
M8(esp,15)=(u8)edx;
M8(esp,22)=(u8)edx;
M8(esp,23)=(u8)edx;
M32(esp,24)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1fc6;}
L1dd1e7f:;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1e90;}
L1dd1e85:;
eax=M32(esi,400);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1e95;}
L1dd1e90:;
M8(esp,15)=0x1u;
L1dd1e95:;
x0=v_d(M32(esi,420));
{double a=v_f(x0),b=MF(ecx,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd1eac;}
L1dd1ea7:;
M8(esp,22)=0x1u;
L1dd1eac:;
edx=M32(esi,476);
{u32 a=edx,b=M32(ecx,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1ebb:;
x0=v_d(M32(esi,444));
{double a=v_f(x0),b=MF(ecx,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1f8c;}
L1dd1ed1:;
x0=v_d(M32(esi,448));
{double a=v_f(x0),b=MF(ecx,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1f8c;}
L1dd1ee7:;
eax=M32(esi,452);
{u32 a=eax,b=M32(ecx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1ef6:;
x0=v_d(M32(esi,456));
{double a=v_f(x0),b=MF(ecx,60);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1f8c;}
L1dd1f0c:;
x0=v_d(M32(esi,464));
{double a=v_f(x0),b=MF(ecx,68);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd1f8c;}
L1dd1f1e:;
eax=M32(esi,440);
{u32 a=eax,b=M32(ecx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1f29:;
edi=(edx+edx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=(ecx+84);
ecx=(esi+480);
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd1f51;}
L1dd1f3d:;

L1dd1f40:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f56;}
L1dd1f46:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd1f40;}
L1dd1f51:;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1f83;}
L1dd1f56:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1f5c:;
{u32 a=edi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1f83;}
L1dd1f61:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1f69:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1f83;}
L1dd1f6e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1f76:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1f83;}
L1dd1f7b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1f8c;}
L1dd1f83:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
M8(esp,14)=(u8)ecx;
goto L1dd1f91;
L1dd1f8c:;
M8(esp,14)=0x1u;
L1dd1f91:;
edx=M32(ebp,8);
eax=M32(esi,472);
{u32 a=eax,b=M32(edx,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd1faa;}
L1dd1f9f:;
eax=M32(esi,400);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1faf;}
L1dd1faa:;
M8(esp,23)=0x1u;
L1dd1faf:;
edi=M32(esp,24);
esi=edx;
edx=M32(esp,40);
ecx=0x3du;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,16);
goto L1dd1fcd;
L1dd1fc6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(esp,14)=(u8)eax;
L1dd1fcd:;
ecx=M32(esi,372);
eax=M32(esi,376);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd1fe7;}
L1dd1fdd:;
M32(esi,372)=eax;
ecx=eax;
goto L1dd1fef;
L1dd1fe7:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd20c8;}
L1dd1fef:;
edx=M32(esi,128);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2003;}
L1dd1ffb:;
edi=M32(edx,1188);
goto L1dd201e;
L1dd2003:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd201e;}
L1dd2009:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd201e;}
L1dd2011:;
eax=ecx*0x84u;
edi=M32(eax+edx+0x11310u,0);
L1dd201e:;
ecx=M32(esi,392);
M32(esi,364)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd203b;}
L1dd202e:;
CP(0x1dd2033)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd203b:;
ecx=M32(esi,372);
edx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2051;}
L1dd204b:;
ecx=M32(edx+0x11120u,0);
L1dd2051:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd206f;}
L1dd2057:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd206f;}
L1dd205f:;
eax=ecx*0x84u;
edi=(edx+0x11310u);
edi=edi+eax;
goto L1dd2073;
L1dd206f:;
edi=M32(esp,44);
L1dd2073:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd20c8;}
L1dd2079:;
eax=M32(esi,392);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd20b4;}
L1dd2083:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x572u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3933320u;
esp-=4;M32(esp,0)=0x84u;
CP(0x1dd20a6)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,392)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd236a;}
L1dd20b4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x1dd20c0)g_esp=esp;eax=f_1deca30(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd20c8:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd213e;}
L1dd20cf:;
eax=M32(esi,396);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd210e;}
L1dd20da:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2107;}
L1dd20df:;
ecx=M32(esi,400);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd20f5;}
L1dd20e9:;
eax=M32(esi,128);
ecx=M32(eax+0x11120u,0);
L1dd20f5:;
edx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2119;}
L1dd20ff:;
eax=M32(edx,1188);
goto L1dd2138;
L1dd2107:;
ecx=0x3u;
goto L1dd2113;
L1dd210e:;
ecx=0x2u;
L1dd2113:;
edx=M32(esi,128);
L1dd2119:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2136;}
L1dd211f:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd2136;}
L1dd2127:;
eax=ecx*0x84u;
eax=M32(eax+edx+0x11310u,0);
goto L1dd2138;
L1dd2136:;
eax=0;
L1dd2138:;
M32(esi,368)=eax;
L1dd213e:;
{u8 a=M8(esp,22),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=(V){0,0,0,0};
if((fa==fb)){goto L1dd2184;}
L1dd2148:;
x2=v_d(M32(esi,420));
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dd217c;}
L1dd215d:;
x2=S_divss(x2,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd2175)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
L1dd217c:;
M32(esi,352)=x1[0];
L1dd2184:;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2304;}
L1dd218f:;
ecx=M32(esi,400);
edx=M32(esi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd21a7;}
L1dd219f:;
edi=M32(edx+0x11120u,0);
goto L1dd21a9;
L1dd21a7:;
edi=ecx;
L1dd21a9:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd21bc;}
L1dd21af:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd21bc:;
eax=(edi-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd2377;}
L1dd21c8:;
eax=edi*0x84u;
eax=eax+0x11310u;
eax=eax+edx;
M32(esp,28)=eax;
eax=M32(esi,472);
edi=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd21f1;}
L1dd21e6:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0xcu;
eax=eax&0x3u;
goto L1dd21fe;
L1dd21f1:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd2200;}
L1dd21f6:;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi&0x18u;
eax=eax&0x7u;
L1dd21fe:;
edi=edi|eax;
L1dd2200:;
ecx=M32(esp,28);
edx=0x1u;
eax=edi;
ecx=M32(ecx,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd221c;}
L1dd2216:;
eax=M32(esp,28);
goto L1dd2288;
L1dd221c:;
ecx=M32(esi,384);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2237;}
L1dd2226:;
CP(0x1dd222b)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2268;}
L1dd222f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd2237:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x597u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3933320u;
esp-=4;M32(esp,0)=0x84u;
CP(0x1dd225a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,384)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd236a;}
L1dd2268:;
ecx=M32(esi,384);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x1dd227a)g_esp=esp;eax=f_1deca30(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd2282:;
eax=M32(esi,384);
L1dd2288:;
M32(esi,380)=eax;
ecx=M32(esi,388);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd22a5;}
L1dd2298:;
CP(0x1dd229d)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd22a5:;
eax=M32(esi,380);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2304;}
L1dd22b1:;
eax=M32(esi,388);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd22ec;}
L1dd22bb:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5a7u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3933320u;
esp-=4;M32(esp,0)=0x84u;
CP(0x1dd22de)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,388)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd236a;}
L1dd22ec:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x1dd22fc)g_esp=esp;eax=f_1deca30(ecx,edx);esp+=16;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd2304:;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2a74;}
L1dd230f:;
eax=(esp+80);
M32(esp,36)=eax;
eax=M32(esi,396);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd29c9;}
L1dd2326:;
ecx=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd292f;}
L1dd2331:;
x2=v_d(M32(esi,352));
M32(esp,28)=x2[0];
CP(0x1dd2344)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(eax,108),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd238c;}
L1dd234a:;
eax=M32(esi,380);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd238c;}
L1dd2356:;
{u8 a=M8(esi,468),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=(V){0,0,0,0};
if((fa==fb)){goto L1dd2384;}
L1dd2362:;
M32(esp,28)=x2[0];
goto L1dd238f;
L1dd236a:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd2377:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd2384:;
M32(esp,28)=x1[0];
goto L1dd238f;
L1dd238c:;
x1=(V){0,0,0,0};
L1dd238f:;
x0=v_d(M32(esi,460));
edi=(esp+80);
eax=0;
ecx=0x90u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
if((!(da>db))){goto L1dd267e;}
L1dd23ad:;
ecx=M32(esi,476);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd245b;}
L1dd23bc:;
x1=v_d(M32(esi,492));
ecx=esi;
g_x1=x1;CP(0x1dd23cb)g_esp=esp;eax=f_1dd13b0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(esi,496));
M32(esp,24)=x0[0];
g_x1=x1;CP(0x1dd23de)g_esp=esp;eax=f_1dd14d0(ecx,0);esp+=4;x0=g_x0;x7=g_x7;
x1=x0;
eax=(esp+80);
x0=v_d(M32(esi,460));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(esp,32)));
M32(esp,4)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,0)=x0[0];
x0=v_d(M32(esi,432));
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,428));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,488));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,484));
M32(esp,8)=x1[0];
M32(esp,4)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
g_x7=x7;CP(0x1dd2456)g_esp=esp;eax=f_1dd11f0(ecx,edx);esp+=48;edx=RG(edx);x7=g_x7;
goto L1dd267b;
L1dd245b:;
x0=(V){0,0,0,0};
M32(esp,32)=x1[0];
eax=0;
MV(esp,48)=x0;
MV(esp,64)=x0;
x6=(V){0,0,0,0};
M32(esp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd267e;}
L1dd247f:;
edi=(esi+492);
L1dd2485:;
x7=v_d(M32(edi-0xcu,0));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dd24e3;}
L1dd248f:;
x1=v_d(M32(edi,0));
ecx=esi;
g_x1=x1;CP(0x1dd249a)g_esp=esp;eax=f_1dd13b0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x1=v_d(M32(0x398fe6cu,0));
x3=x7;
x1=S_subss(x1,v_d(M32(esp,32)));
eax=M32(esp,16);
x2=x0;
ecx=M32(esi,476);
x3=S_minss(x3,x1);
x1=x2;
x1=S_mulss(x1,x7);
x0=x3;
M32(esp+eax*4,48)=x1[0];
x3=S_addss(x3,v_d(M32(esp,32)));
x0=S_mulss(x0,x2);
x1=(V){0,0,0,0};
x6=S_addss(x6,x0);
M32(esp,32)=x3[0];
L1dd24e3:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x14u;
M32(esp,16)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd2485;}
L1dd24ef:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
M32(esp,32)=x6[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd267e;}
L1dd2502:;
edx=(esi+488);
edi=0;
M32(esp,16)=edx;

L1dd2510:;
x0=v_d(M32(esp+edi*4,48));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd259f;}
L1dd2523:;
x1=v_d(M32(edx,8));
ecx=esi;
g_x1=x1;CP(0x1dd252f)g_esp=esp;eax=f_1dd14d0(ecx,0);esp+=4;x0=g_x0;x7=g_x7;
esp=esp-0x8u;
eax=(esp+88);
x1=x0;
x0=v_d(M32(esp+edi*4,56));
M32(esp,4)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,0)=x0[0];
x0=v_d(M32(esi,432));
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,428));
M32(esp,16)=x0[0];
x0=v_d(M32(edx,0));
M32(esp,12)=x0[0];
x0=v_d(M32(edx-0x4u,0));
M32(esp,8)=x1[0];
M32(esp,4)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
g_x7=x7;CP(0x1dd2598)g_esp=esp;eax=f_1dd11f0(ecx,edx);esp+=48;edx=RG(edx);x7=g_x7;
edx=M32(esp,16);
x1=(V){0,0,0,0};
L1dd259f:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x14u;
M32(esp,16)=edx;
{u32 a=edi,b=M32(esi,476);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd2510;}
L1dd25b3:;
eax=M32(esi,368);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd267b;}
L1dd25c5:;
edi=M32(esi,364);
edx=(esp+80);
M32(esp,16)=eax;
L1dd25d3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd25f8;}
L1dd25d7:;
eax=edx;
ecx=edi;

L1dd25e0:;
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd25e0;}
L1dd25f4:;
eax=M32(esp,16);
L1dd25f8:;
edx=edx+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L1dd25d3;}
L1dd2604:;
x0=(V){0,0,0,0};
edi=(esp+80);
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd261e;}
L1dd2618:;
x0=S_sqrtsd(x0,x0);
goto L1dd2623;
L1dd261e:;
g_x0=x0;CP(0x1dd2623)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd2623:;
x1=v_d(M32(esp,32));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(esi,364);
eax=M32(esi,368);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(esi,460)));
L1dd2645:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd266f;}
L1dd2649:;
eax=edi;

L1dd2650:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd2650;}
L1dd2665:;
ecx=M32(esi,364);
eax=M32(esp,24);
L1dd266f:;
edi=edi+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L1dd2645;}
L1dd267b:;
x1=(V){0,0,0,0};
L1dd267e:;
x3=v_d(M32(esi,460));
x5=v_d(M32(0x398fe6cu,0));
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dd2a44;}
L1dd2697:;
eax=M32(esi,392);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd26aa;}
L1dd26a1:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd26aa;}
L1dd26a6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1dd26ac;
L1dd26aa:;
eax=(eax&0xffffff00u)|(u8)(0);
L1dd26ac:;
ecx=M32(esi,388);
M8(esp,14)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd26c3;}
L1dd26ba:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd26c3;}
L1dd26bf:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1dd26c5;
L1dd26c3:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1dd26c5:;
M8(esp,15)=(u8)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd26e3;}
L1dd26cd:;
x2=v_d(M32(esi,436));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dd26e3;}
L1dd26da:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1dd26e6;
L1dd26e3:;
x2=x1;
L1dd26e6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd26f7;}
L1dd26ea:;
x4=v_d(M32(esi,436));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dd26fa;}
L1dd26f7:;
x4=x1;
L1dd26fa:;
x0=x5;
x0=S_subss(x0,x3);
x3=x5;
x3=S_subss(x3,x2);
x5=S_subss(x5,x4);
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
M32(esp,32)=x3[0];
x3=x0;
x3=S_mulss(x3,x2);
x2=x0;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
x2=S_mulss(x2,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esp,16)=x3[0];
M32(esp,24)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd27c3;}
L1dd2741:;
x0=v_d(M32(esp,28));
eax=(esp+80);
esp=esp-0x8u;
ecx=esi;
M32(esp,4)=x5[0];
M32(esp,0)=x0[0];
{u32 t=M32(esi,424);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esi,432));
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,428));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,416));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,412));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,408));
M32(esp,4)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
g_x7=x7;CP(0x1dd27b6)g_esp=esp;eax=f_1dd11f0(ecx,edx);esp+=48;edx=RG(edx);x7=g_x7;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
L1dd27c3:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd2850;}
L1dd27d0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd2850;}
L1dd27d8:;
x0=v_d(M32(esp,28));
eax=(esp+80);
esp=esp-0x8u;
ecx=esi;
M32(esp,4)=x2[0];
M32(esp,0)=x0[0];
{u32 t=M32(esi,424);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esi,432));
esp=esp-0x18u;
M32(esp,20)=x0[0];
x0=v_d(M32(esi,428));
M32(esp,16)=x0[0];
x0=v_d(M32(esi,416));
M32(esp,12)=x0[0];
x0=v_d(M32(esi,412));
M32(esp,8)=x0[0];
x0=v_d(M32(esi,408));
M32(esp,4)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,388);esp-=4;M32(esp,0)=t;}
g_x7=x7;CP(0x1dd284d)g_esp=esp;eax=f_1dd11f0(ecx,edx);esp+=48;edx=RG(edx);x7=g_x7;
x1=(V){0,0,0,0};
L1dd2850:;
x0=v_d(M32(esp,16));
eax=(eax&0xffffff00u)|(u8)(M8(esp,14));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd28b9;}
L1dd2863:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd28b9;}
L1dd2867:;
x3=v_d(M32(esi,412));
eax=(esp+80);
x2=v_d(M32(esi,408));
edx=M32(esi,380);
ecx=M32(esi,392);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp=esp-0xcu;
M32(esp,8)=x0[0];
x0=v_d(M32(esi,416));
M32(esp,4)=0x0u;
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd28af)g_esp=esp;eax=f_1dee950(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,38));
esp=esp+0x18u;
x1=(V){0,0,0,0};
L1dd28b9:;
x0=v_d(M32(esp,32));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd2a44;}
L1dd28cc:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2a44;}
L1dd28d7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd2a44;}
L1dd28df:;
x3=v_d(M32(esi,412));
eax=(esp+80);
x2=v_d(M32(esi,408));
edx=M32(esi,388);
ecx=M32(esi,392);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp=esp-0xcu;
M32(esp,8)=x0[0];
x0=v_d(M32(esi,416));
M32(esp,4)=0x0u;
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dd2927)g_esp=esp;eax=f_1dee950(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x18u;
goto L1dd2a44;
L1dd292f:;
CP(0x1dd2934)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd2960;}
L1dd293a:;
x0=v_q(M64(0x39902e0u,0));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd2955;}
L1dd294b:;
x0=S_sqrtsd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
goto L1dd2963;
L1dd2955:;
g_x0=x0;CP(0x1dd295a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
goto L1dd2963;
L1dd2960:;
x0=(V){0,0,0,0};
L1dd2963:;
ecx=M32(esi,364);
edx=(esp+80);
eax=0x2u;
M32(esp,24)=eax;
L1dd2976:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd298a;}
L1dd297a:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(esp,24);
ecx=M32(esi,364);
L1dd298a:;
edx=edx+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,24)=eax;
if((fa!=fb)){goto L1dd2976;}
L1dd2996:;
ecx=esi;
CP(0x1dd299d)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
x3=v_d(M32(0x398fe6cu,0));
ecx=(esp+80);
x1=v_d(M32(esi,404));
edx=0xcu;
esp-=4;M32(esp,0)=ecx;
x2=x0;
ecx=eax;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd29c1)g_esp=esp;eax=f_1dee380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L1dd2a44;
L1dd29c9:;
eax=M32(esi,372);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2a3c;}
L1dd29d4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2a3c;}
L1dd29d9:;
ecx=esi;
CP(0x1dd29e0)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
x1=(V){0,0,0,0};
x0=v_d(M32(eax,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd29fa;}
L1dd29f4:;
x0=S_sqrtsd(x0,x0);
goto L1dd29ff;
L1dd29fa:;
g_x0=x0;CP(0x1dd29ff)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd29ff:;
x2=v_d(M32(0x398fe6cu,0));
ecx=M32(esi,364);
x1=x2;
x0=S_cvtsd2ss(x0,x0);
x0=S_maxss(x0,x2);
x1=S_divss(x1,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd2a28;}
L1dd2a20:;
eax=0;
edi=(esp+80);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1dd2a28:;
ecx=esi;
CP(0x1dd2a2f)g_esp=esp;eax=f_1dd0f30(ecx,0);esp+=4;edx=RG(edx);
edx=(esp+80);
ecx=eax;
g_x1=x1;g_x2=x2;CP(0x1dd2a3a)g_esp=esp;eax=f_1ded7f0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
goto L1dd2a44;
L1dd2a3c:;
M32(esp,36)=0x0u;
L1dd2a44:;
ecx=M32(esi,344);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,32);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(esi,364);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,368);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
CP(0x1dd2a70)g_esp=esp;eax=f_1dad580(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2a76;}
L1dd2a74:;
eax=0;
L1dd2a76:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dd2a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd2a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dd2a8d)g_esp=esp;eax=f_1dd0d60(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dd2aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=M32(esi,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2aca;}
L1dd2ab7:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2ac8;}
L1dd2ac1:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dd2ac8:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1dd2aca:;
ecx=M32(esi,644);
edx=(esi+640);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd2b00;}
L1dd2aeb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2b00;}
L1dd2aef:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2b00;}
L1dd2af9:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dd2b00:;
ecx=M32(esi,384);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2b3b;}
L1dd2b0a:;
CP(0x1dd2b0f)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2bd7;}
L1dd2b17:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,384);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dd2b31)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,384)=0x0u;
L1dd2b3b:;
ecx=M32(esi,388);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2b76;}
L1dd2b45:;
CP(0x1dd2b4a)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2bd7;}
L1dd2b52:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,388);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dd2b6c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,388)=0x0u;
L1dd2b76:;
ecx=M32(esi,392);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2bad;}
L1dd2b80:;
CP(0x1dd2b85)g_esp=esp;eax=f_1ded700(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2bd7;}
L1dd2b89:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,392);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dd2ba3)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,392)=0x0u;
L1dd2bad:;
eax=M32(esi,344);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2bd5;}
L1dd2bb7:;
ecx=M32(esi,128);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1dd2bcb)g_esp=esp;eax=f_1daa970(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd2bd7;}
L1dd2bcf:;
M32(esi,344)=eax;
L1dd2bd5:;
eax=0;
L1dd2bd7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1dd2be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd2bfc)g_esp=esp;eax=f_1dd0f70(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};
L1dd2c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp,16));
ecx=M32(eax,0);
g_x2=x2;CP(0x1dd2c15)g_esp=esp;eax=f_1dd15e0(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd2c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2cdb;}
L1dd2c33:;
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd2cdb;}
L1dd2c40:;
switch(eax){case 0:goto L1dd2c47;case 1:goto L1dd2c51;case 2:goto L1dd2c5b;case 3:goto L1dd2c65;case 4:goto L1dd2c6f;case 5:goto L1dd2cdb;case 6:goto L1dd2c79;case 7:goto L1dd2c83;case 8:case 9:case 10:goto L1dd2cdb;case 11:goto L1dd2c8d;case 12:goto L1dd2c97;case 13:goto L1dd2cdb;case 14:goto L1dd2ca1;case 15:goto L1dd2cab;case 16:goto L1dd2cb5;case 17:case 18:case 19:goto L1dd2cdb;case 20:goto L1dd2cbf;default:BADJMP(0x1dd2c40,eax);}
L1dd2c47:;
x0=v_d(M32(ecx,660));
goto L1dd2cc7;
L1dd2c51:;
x0=v_d(M32(ecx,664));
goto L1dd2cc7;
L1dd2c5b:;
x0=v_d(M32(ecx,668));
goto L1dd2cc7;
L1dd2c65:;
x0=v_d(M32(ecx,672));
goto L1dd2cc7;
L1dd2c6f:;
x0=v_d(M32(ecx,676));
goto L1dd2cc7;
L1dd2c79:;
x0=v_d(M32(ecx,684));
goto L1dd2cc7;
L1dd2c83:;
x0=v_d(M32(ecx,688));
goto L1dd2cc7;
L1dd2c8d:;
x0=v_d(M32(ecx,700));
goto L1dd2cc7;
L1dd2c97:;
x0=v_d(M32(ecx,704));
goto L1dd2cc7;
L1dd2ca1:;
x0=v_d(M32(ecx,712));
goto L1dd2cc7;
L1dd2cab:;
x0=v_d(M32(ecx,720));
goto L1dd2cc7;
L1dd2cb5:;
x0=v_d(M32(ecx,716));
goto L1dd2cc7;
L1dd2cbf:;
x0=v_d(M32(ecx,692));
L1dd2cc7:;
eax=M32(ebp,20);
M32(edx,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2cd5;}
L1dd2cd2:;
M8(eax,0)=0x0u;
L1dd2cd5:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dd2cdb:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd2d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd2e9a;}
L1dd2d55:;
eax=M8(eax+0x1dd2ec4u,0);
switch(eax){case 0:goto L1dd2d63;case 1:goto L1dd2d7d;case 2:goto L1dd2dc5;case 3:goto L1dd2d97;case 4:goto L1dd2dae;case 5:goto L1dd2ddc;case 6:goto L1dd2e02;case 7:goto L1dd2e9a;default:BADJMP(0x1dd2d5c,eax);}
L1dd2d63:;
eax=M32(ebp,16);
{u32 a=M32(esi,652),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2d72:;
M32(esi,652)=eax;
goto L1dd2e17;
L1dd2d7d:;
eax=M32(ebp,16);
{u32 a=M32(esi,680),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2d8c:;
M32(esi,680)=eax;
goto L1dd2e17;
L1dd2d97:;
eax=M32(ebp,16);
{u32 a=M32(esi,696),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2da6:;
M32(esi,696)=eax;
goto L1dd2e17;
L1dd2dae:;
eax=M32(ebp,16);
{u32 a=M32(esi,708),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2dbd:;
M32(esi,708)=eax;
goto L1dd2e17;
L1dd2dc5:;
eax=M32(ebp,16);
{u32 a=M32(esi,728),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2dd4:;
M32(esi,728)=eax;
goto L1dd2e17;
L1dd2ddc:;
edx=M32(ebp,16);
ecx=0;
eax=M8(esi,724);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2df5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(esi,724)=(u8)eax;
goto L1dd2e17;
L1dd2e02:;
eax=M32(ebp,16);
{u32 a=M32(esi,656),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2e93;}
L1dd2e11:;
M32(esi,656)=eax;
L1dd2e17:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,128);
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2e38;}
L1dd2e25:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2e36;}
L1dd2e2f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dd2e36:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1dd2e38:;
ecx=M32(esi,644);
edx=(esi+640);
eax=M32(edx,0);
M8(esi,348)=0x1u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(esi,128);
ecx=ecx+0x109a0u;
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd2e91;}
L1dd2e7c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2e91;}
L1dd2e80:;
eax=M32(edi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2e91;}
L1dd2e8a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dd2e91:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dd2e93:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dd2e9a:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd2ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2f4e;}
L1dd2eef:;
eax=M32(ebp,12);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd2f4e;}
L1dd2ef7:;
eax=M8(eax+0x1dd2f78u,0);
switch(eax){case 0:goto L1dd2f05;case 1:goto L1dd2f0d;case 2:goto L1dd2f25;case 3:goto L1dd2f15;case 4:goto L1dd2f1d;case 5:goto L1dd2f2d;case 6:goto L1dd2f36;case 7:goto L1dd2f4e;default:BADJMP(0x1dd2efe,eax);}
L1dd2f05:;
eax=M32(ecx,652);
goto L1dd2f3c;
L1dd2f0d:;
eax=M32(ecx,680);
goto L1dd2f3c;
L1dd2f15:;
eax=M32(ecx,696);
goto L1dd2f3c;
L1dd2f1d:;
eax=M32(ecx,708);
goto L1dd2f3c;
L1dd2f25:;
eax=M32(ecx,728);
goto L1dd2f3c;
L1dd2f2d:;
eax=M8(ecx,724);
goto L1dd2f3c;
L1dd2f36:;
eax=M32(ecx,656);
L1dd2f3c:;
M32(edx,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd2f48;}
L1dd2f45:;
M8(eax,0)=0x0u;
L1dd2f48:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dd2f4e:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd2f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd2f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xa0u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2fbb;}
L1dd2fa7:;
eax=0;
edx=0x1fu;
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa!=fb)){eax=edx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dd2fbb:;
{u32 a=M32(ebp,20),b=0x1d4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd2fd0;}
L1dd2fc4:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dd2fd0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1dd2fe1)g_esp=esp;eax=f_1dd1890(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd3107;}
L1dd2fe9:;
eax=M32(edi,732);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3061;}
L1dd2ff4:;
ecx=(eax+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(edi+736);
edx=(ebp-0xa0u);
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd3021;}
L1dd300b:;

L1dd3010:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3026;}
L1dd3016:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd3010;}
L1dd3021:;
{u32 a=ecx,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3057;}
L1dd3026:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3053;}
L1dd302c:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3057;}
L1dd3031:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3053;}
L1dd3039:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3057;}
L1dd303e:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(esi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3053;}
L1dd3046:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3057;}
L1dd304b:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3057;}
L1dd3053:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1dd3059;
L1dd3057:;
eax=(eax&0xffffff00u)|(u8)(0);
L1dd3059:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd3104;}
L1dd3061:;
esi=M32(edi,128);
M8(ebp,11)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3084;}
L1dd306f:;
eax=M32(esi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3080;}
L1dd3079:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dd3080:;
M8(ebp,11)=0x1u;
L1dd3084:;
eax=M32(ebx,0);
M32(edi,732)=eax;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=(edi+736);
esp-=4;M32(esp,0)=eax;
CP(0x1dd30a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,644);
edx=(edi+640);
eax=M32(edx,0);
esp=esp+0xcu;
M8(edi,348)=0x1u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(edi,128);
ecx=ecx+0x109a0u;
M32(edx,4)=edx;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,0)=edx;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
if((fa==fb)){goto L1dd3104;}
L1dd30ef:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3104;}
L1dd30f3:;
eax=M32(esi+0x10ee0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3104;}
L1dd30fd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dd3104:;
eax=0;
esi=M32(esp,0);esp+=4;
L1dd3107:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd3110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd3110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3122;}
L1dd3119:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dd3122:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esi=M32(eax,0);
eax=M32(esi,128);
edx=(esi+356);
x3=v_d(M32(esi,704));
x2=v_d(M32(esi,700));
x1=v_d(M32(esi,748));
x0=v_d(M32(eax+0x10dacu,0));
ecx=M32(esi,696);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1dd3165)g_esp=esp;eax=f_1deefa0(ecx,edx);esp+=4;
x1=v_d(M32(esi,716));
esp=esp+0x4u;
x0=v_d(M32(0x398fe6cu,0));
x2=x1;
x2=S_mulss(x2,v_d(M32(edx,0)));
x0=S_subss(x0,x1);
eax=M32(ebp,16);
esi=M32(esp,0);esp+=4;
x2=S_addss(x2,x0);
M32(edx,0)=x2[0];
M32(eax,0)=edx;
eax=M32(ebp,20);
M32(eax,0)=0x8u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd31a4;}
L1dd31a1:;
M8(eax,0)=0x0u;
L1dd31a4:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd31b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1dd31b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd31c3)g_esp=esp;eax=f_1dd1cc0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd31d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd31d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf55u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,320);
esi=M32(eax,0);
ecx=(esi+0x11b28u);
CP(0x1dd3203)g_esp=esp;eax=f_1daff80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x7=g_x7;
M8(esi+0x11b60u,0)=0x1u;
esi=0;
edi=M32(ebx,316);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd321d;}
L1dd3216:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
L1dd321d:;
ecx=M32(ebx,304);
eax=(ebx+304);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3232;}
L1dd322d:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd3248;}
L1dd3232:;
esi=ecx;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
L1dd3248:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3253;}
L1dd324c:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
L1dd3253:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3474;}
L1dd325b:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3474;}
L1dd3265:;
edx=M32(ebx,320);
eax=(esi+36);
M32(ebp-0x10u,0)=edx;
ecx=(esi+32);
edi=M32(edx,0);
edi=edi+0x10a24u;
{u32 a=M32(edx,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
if((fa==fb)){goto L1dd3346;}
L1dd328c:;
edi=M32(edx,332);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd32a3;}
L1dd3299:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
L1dd32a3:;
M8(ebp-0x18u,0)=0x1u;
ecx=edx;
M32(ebp-0x4u,0)=0x0u;
CP(0x1dd32b5)g_esp=esp;eax=f_1dd37b0(ecx,0);esp+=4;
ecx=M32(ebp-0x14u,0);
edx=(esi+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x40u,0)=0x3f800000u;
eax=M32(ecx,8);
x0=v_q(M64(ecx,0));
ecx=M32(ebp-0x10u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x58u);
ecx=M32(ecx,340);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1dd34c0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=0x0u;
CP(0x1dd3307)g_esp=esp;eax=f_1df7f30(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esi+32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3322;}
L1dd3316:;
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0x40u,0)));
M32(eax,0)=x0[0];
L1dd3322:;
eax=(esi+36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3332;}
L1dd3329:;
x1=S_subss(x1,v_d(M32(ebp-0x3cu,0)));
M32(eax,0)=x1[0];
L1dd3332:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd335a;}
L1dd333d:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
goto L1dd335a;
L1dd3346:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3350;}
L1dd334a:;
M32(ecx,0)=0x0u;
L1dd3350:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd335a;}
L1dd3354:;
M32(eax,0)=0x0u;
L1dd335a:;
ecx=M32(ebx,320);
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ecx,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
x0=v_q(M64(eax+0x10a24u,0));
eax=M32(eax+0x10a2cu,0);
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=eax;
if((fa==fb)){goto L1dd3431;}
L1dd3390:;
edi=M32(ecx,332);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd33a7;}
L1dd339d:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
L1dd33a7:;
M8(ebp-0x18u,0)=0x1u;
M32(ebp-0x4u,0)=0x1u;
CP(0x1dd33b7)g_esp=esp;eax=f_1dd37b0(ecx,0);esp+=4;
eax=M32(esi,28);
ecx=(esi+20);
x0=v_q(M64(ecx,0));
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x58u);
M64(ebp-0x58u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,340);
esp-=4;M32(esp,0)=0x1dd34c0u;
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x40u,0)=0x3f800000u;
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=0x0u;
CP(0x1dd340a)g_esp=esp;eax=f_1df7f30(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(0x398fe6cu,0));
x1=x0;
x1=S_subss(x1,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x14u,0)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd343c;}
L1dd3423:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
x1=v_d(M32(ebp-0x14u,0));
goto L1dd3434;
L1dd3431:;
x1=(V){0,0,0,0};
L1dd3434:;
x0=v_d(M32(0x398fe6cu,0));
L1dd343c:;
x0=S_subss(x0,x1);
M32(esi,12)=0x1u;
esp-=4;M32(esp,0)=0x5fu;
M32(esi,40)=x0[0];
eax=M32(ebx,320);
ecx=M32(eax,0);
ecx=ecx+0x11b28u;
CP(0x1dd3461)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1dd3474:;
eax=M32(ebx,320);
esp-=4;M32(esp,0)=0x5fu;
ecx=M32(eax,0);
ecx=ecx+0x11b28u;
CP(0x1dd3489)g_esp=esp;eax=f_1ddf3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0xau;
time_sleep(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd34c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1dd34c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,12);
ecx=M32(ebp,8);
ebx=(edx+12);
x0=v_q(M64(edx,0));
eax=M32(ecx,120);
M32(edx,32)=eax;
ecx=M32(ecx,120);
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(ebx,0));
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(edx,0));
M64(ebp-0x1cu,0)=v_lo64(x0);
x6=v_d(M32(ebp-0x1cu,0));
x6=S_subss(x6,v_d(M32(ecx,104)));
x5=v_d(M32(ebp-0x18u,0));
x5=S_subss(x5,v_d(M32(ecx,108)));
x0=v_q(M64(ebx,0));
M64(ebp-0x1cu,0)=v_lo64(x0);
x7=v_d(M32(ebp-0x1cu,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx,176)));
esi=M32(ebx,8);
x1=x5;
x1=S_mulss(x1,v_d(M32(ecx,180)));
edi=M32(edx,8);
eax=edi;
x7=S_subss(x7,v_d(M32(ecx,104)));
x1=S_addss(x1,x0);
x3=v_d(M32(ebp-0x18u,0));
x3=S_subss(x3,v_d(M32(ecx,108)));
M32(ebp-0x14u,0)=eax;
eax=esi;
x4=v_d(M32(ebp-0x14u,0));
x4=S_subss(x4,v_d(M32(ecx,112)));
M32(ebp-0x14u,0)=eax;
x2=v_d(M32(ebp-0x14u,0));
x2=S_subss(x2,v_d(M32(ecx,112)));
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,184)));
x1=S_addss(x1,x0);
x0=x6;
M32(edx,0)=x1[0];
x1=x5;
x0=S_mulss(x0,v_d(M32(ecx,192)));
x1=S_mulss(x1,v_d(M32(ecx,196)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,200)));
x1=S_addss(x1,x0);
x0=x7;
M32(edx,4)=x1[0];
x1=x3;
x5=S_mulss(x5,v_d(M32(ecx,212)));
x6=S_mulss(x6,v_d(M32(ecx,208)));
x4=S_mulss(x4,v_d(M32(ecx,216)));
x5=S_addss(x5,x6);
x5=S_addss(x5,x4);
M32(edx,8)=x5[0];
x0=S_mulss(x0,v_d(M32(ecx,176)));
x1=S_mulss(x1,v_d(M32(ecx,180)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,184)));
x1=S_addss(x1,x0);
x0=x3;
M32(ebx,0)=x1[0];
x1=x7;
x0=S_mulss(x0,v_d(M32(ecx,196)));
x1=S_mulss(x1,v_d(M32(ecx,192)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,200)));
x1=S_addss(x1,x0);
M32(ebx,4)=x1[0];
x7=S_mulss(x7,v_d(M32(ecx,208)));
x3=S_mulss(x3,v_d(M32(ecx,212)));
x2=S_mulss(x2,v_d(M32(ecx,216)));
x7=S_addss(x7,x3);
esp-=4;M32(esp,0)=ebx;
x7=S_addss(x7,x2);
ecx=ecx+0xe4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1db4c10u;
M32(ebx,8)=x7[0];
CP(0x1dd365e)g_esp=esp;eax=f_1df7f30(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
x0=v_q(M64(ebp-0x8u,0));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x10u,0));
M32(ecx,8)=edi;
M64(ebx,0)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
M32(ebx,8)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,32)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd3690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd3690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd377b;}
L1dd36bc:;
esi=M32(edi,332);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd36d0;}
L1dd36c9:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1dd36d0:;
M8(ebp-0x10u,0)=0x1u;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1dd36e2)g_esp=esp;eax=f_1dd37b0(ecx,0);esp+=4;
edx=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
eax=M32(edx,8);
x0=v_q(M64(edx,0));
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x38u);
M64(ebp-0x38u,0)=v_lo64(x0);
x0=v_q(M64(ecx,0));
ecx=M32(edi,340);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1dd34c0u;
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x3f800000u;
M32(ebp-0x1cu,0)=0x3f800000u;
M32(ebp-0x18u,0)=0x0u;
CP(0x1dd3731)g_esp=esp;eax=f_1df7f30(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,16);
x1=v_d(M32(0x398fe6cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd374c;}
L1dd3740:;
x0=x1;
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
M32(eax,0)=x0[0];
L1dd374c:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd375c;}
L1dd3753:;
x1=S_subss(x1,v_d(M32(ebp-0x1cu,0)));
M32(eax,0)=x1[0];
L1dd375c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3795;}
L1dd3760:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dd377b:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3788;}
L1dd3782:;
M32(eax,0)=0x0u;
L1dd3788:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3795;}
L1dd378f:;
M32(eax,0)=0x0u;
L1dd3795:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1dd37b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd37b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,348);
M32(ecx,348)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3c2f;}
L1dd37d4:;


L1dd37e0:;
esi=M32(edi,48);
ebx=M32(edi,252);
M32(esp,44)=ebx;
M32(edi,252)=0x0u;
M8(edi,256)=0x0u;
M32(edi,48)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3b68;}
L1dd380d:;

L1dd3810:;
ebx=M32(esi,144);
x2=(V){0,0,0,0};
eax=M32(esi,56);
x0=(V){0,0,0,0};
edx=(u16)ebx;
x3=(V){0,0,0,0};
edx=edx+0xfffffffeu;
M32(esp,40)=eax;
M32(esi,56)=0x0u;
M32(esp,16)=x2[0];
M32(esp,20)=x0[0];
M32(esp,24)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd393a;}
L1dd384d:;
x2=v_d(M32(esi,148));
ecx=(esi+164);
x0=v_d(M32(esi,152));
x1=v_d(M32(ecx,0));
M32(esp,36)=x2[0];
M32(esp,28)=x0[0];
goto L1dd3886;
L1dd3880:;
x0=v_d(M32(esp,28));
L1dd3886:;
x5=v_d(M32(ecx,8));
x1=S_subss(x1,x0);
x4=v_d(M32(ecx,12));
x5=S_subss(x5,x2);
x7=v_d(M32(ecx-0x4u,0));
x3=v_d(M32(ecx,4));
x7=S_subss(x7,x2);
x2=v_d(M32(ecx,16));
ecx=ecx+0xcu;
M32(esp,32)=x4[0];
x4=S_subss(x4,x0);
x6=x1;
x2=S_subss(x2,v_d(M32(esi,156)));
x3=S_subss(x3,v_d(M32(esi,156)));
x0=x4;
x4=S_mulss(x4,x7);
x1=x2;
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x6);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x0=S_subss(x0,x2);
x2=v_d(M32(esp,36));
x1=S_addss(x1,v_d(M32(esp,16)));
x4=S_subss(x4,x5);
x0=S_addss(x0,v_d(M32(esp,20)));
M32(esp,16)=x1[0];
x1=v_d(M32(esp,32));
x4=S_addss(x4,v_d(M32(esp,24)));
M32(esp,20)=x0[0];
x3=x4;
M32(esp,24)=x3[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd3880;}
L1dd3934:;
x2=v_d(M32(esp,16));
L1dd393a:;
x1=x0;
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dd3969;}
L1dd3963:;
x0=S_sqrtsd(x0,x0);
goto L1dd396e;
L1dd3969:;
g_x0=x0;CP(0x1dd396e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dd396e:;
x1=v_d(M32(esp,16));
x3=(V){0,0,0,0};
x2=v_d(M32(esp,24));
x3=S_cvtsd2ss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(esp,20));
if((!(da>db))){goto L1dd39a3;}
L1dd398f:;
x1=S_divss(x1,x3);
ebx=ebx&0xfffdffffu;
x0=S_divss(x0,x3);
x2=S_divss(x2,x3);
goto L1dd39a9;
L1dd39a3:;
ebx=ebx|0x20000u;
L1dd39a9:;
M32(esi,128)=x0[0];
ecx=(esi+60);
M32(esi,144)=ebx;
M32(esi,124)=x1[0];
M32(esi,132)=x2[0];
x0=S_mulss(x0,v_d(M32(esi,152)));
x1=S_mulss(x1,v_d(M32(esi,148)));
x2=S_mulss(x2,v_d(M32(esi,156)));
x0=S_addss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,120)=x0[0];
eax=M32(ecx,24);
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd3a22;}
L1dd39f6:;
eax=eax|0x400u;
M32(ecx,24)=eax;
eax=M32(edi,248);
M32(ecx,56)=eax;
M32(edi,248)=ecx;
eax=M32(ecx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3a17;}
L1dd3a14:;
M32(eax,44)=ecx;
L1dd3a17:;
{u32 t=(ecx+24),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ecx,44)=0x0u;
L1dd3a22:;
x2=v_d(M32(esi,148));
ecx=0x1u;
M32(esi,0)=x2[0];
x5=x2;
M32(esi,4)=x2[0];
x3=v_d(M32(esi,152));
M32(esi,8)=x3[0];
x6=x3;
M32(esi,12)=x3[0];
x1=v_d(M32(esi,156));
M32(esi,16)=x1[0];
x4=x1;
M32(esi,20)=x1[0];
ebx=M32(esi,144);
edx=(u16)ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd3ae0;}
L1dd3a72:;
eax=(esi+168);

L1dd3a80:;
x2=v_d(M32(esi,4));
eax=(eax+12);
x2=S_maxss(x2,v_d(M32(eax-0x14u,0)));
x5=v_d(M32(esi,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=v_d(M32(esi,12));
x6=v_d(M32(esi,8));
x1=v_d(M32(esi,20));
x4=v_d(M32(esi,16));
M32(esi,4)=x2[0];
x5=S_minss(x5,v_d(M32(eax-0x14u,0)));
M32(esi,0)=x5[0];
x3=S_maxss(x3,v_d(M32(eax-0x10u,0)));
M32(esi,12)=x3[0];
x6=S_minss(x6,v_d(M32(eax-0x10u,0)));
M32(esi,8)=x6[0];
x1=S_maxss(x1,v_d(M32(eax-0xcu,0)));
M32(esi,20)=x1[0];
x4=S_minss(x4,v_d(M32(eax-0xcu,0)));
M32(esi,16)=x4[0];
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd3a80;}
L1dd3ae0:;
x0=x2;
x7=x3;
x0=S_subss(x0,x5);
x7=S_subss(x7,x6);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1dd3af6;}
L1dd3af3:;
x0=x7;
L1dd3af6:;
x7=x1;
x7=S_subss(x7,x4);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L1dd3b05;}
L1dd3b02:;
x0=x7;
L1dd3b05:;
x0=S_mulss(x0,v_d(M32(0x398f8a4u,0)));
x5=S_subss(x5,x0);
x2=S_addss(x2,x0);
x6=S_subss(x6,x0);
x3=S_addss(x3,x0);
x4=S_subss(x4,x0);
M32(esi,0)=x5[0];
x1=S_addss(x1,x0);
M32(esi,4)=x2[0];
M32(esi,8)=x6[0];
M32(esi,12)=x3[0];
M32(esi,16)=x4[0];
M32(esi,20)=x1[0];
{u32 a=ebx,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd3b56;}
L1dd3b4a:;
ecx=(edi+228);
esp-=4;M32(esp,0)=esi;
CP(0x1dd3b56)g_esp=esp;eax=f_1df7c70(ecx,0);esp+=8;
L1dd3b56:;
eax=M32(esp,40);
esi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd3810;}
L1dd3b64:;
ebx=M32(esp,44);
L1dd3b68:;
eax=M32(edi,228);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3bf4;}
L1dd3b76:;
x0=MV(eax,0);
MV(edi,52)=x0;
x0=v_q(M64(eax,16));
M64(edi,68)=v_lo64(x0);
eax=M32(eax,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd3c1e;}
L1dd3b92:;
x0=v_d(M32(eax,0));
x0=S_minss(x0,v_d(M32(edi,52)));
M32(edi,52)=x0[0];
x0=v_d(M32(eax,4));
x0=S_maxss(x0,v_d(M32(edi,56)));
M32(edi,56)=x0[0];
x0=v_d(M32(eax,8));
x0=S_minss(x0,v_d(M32(edi,60)));
M32(edi,60)=x0[0];
x0=v_d(M32(eax,12));
x0=S_maxss(x0,v_d(M32(edi,64)));
M32(edi,64)=x0[0];
x0=v_d(M32(eax,16));
x0=S_minss(x0,v_d(M32(edi,68)));
M32(edi,68)=x0[0];
x0=v_d(M32(eax,20));
x0=S_maxss(x0,v_d(M32(edi,72)));
M32(edi,72)=x0[0];
eax=M32(eax,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd3b92;}
L1dd3bf2:;
goto L1dd3c1e;
L1dd3bf4:;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
L1dd3c1e:;
ecx=edi;
CP(0x1dd3c25)g_esp=esp;eax=f_1db4850(ecx,0);esp+=4;
edi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd37e0;}
L1dd3c2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dd3c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dd3c40:;
x0=(V){0,0,0,0};
M32(0x3f14d50u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3833fb8u;
M64(0x3f14d54u,0)=v_lo64(x0);
ecx=0x3f14d54u;
M64(0x3f14d5cu,0)=v_lo64(x0);
M64(0x3f14d64u,0)=v_lo64(x0);
M64(0x3f14d6cu,0)=v_lo64(x0);
M64(0x3f14d74u,0)=v_lo64(x0);
M64(0x3f14d7cu,0)=v_lo64(x0);
M64(0x3f14d84u,0)=v_lo64(x0);
M64(0x3f14d8cu,0)=v_lo64(x0);
CP(0x1dd3c9e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f14d64u;
CP(0x1dd3caf)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3784adcu;
M32(0x3f14d74u,0)=0x39335d8u;
ecx=0x3f14cc4u;
M32(0x3f14d78u,0)=0x3c23d70au;
M32(0x3f14d7cu,0)=0x41a00000u;
M32(0x3f14d80u,0)=0x40a00000u;
M32(0x3f14d84u,0)=0x1u;
M64(0x3f14cc4u,0)=v_lo64(x0);
M64(0x3f14cccu,0)=v_lo64(x0);
M64(0x3f14cd4u,0)=v_lo64(x0);
M64(0x3f14cdcu,0)=v_lo64(x0);
M64(0x3f14ce4u,0)=v_lo64(x0);
M64(0x3f14cecu,0)=v_lo64(x0);
M64(0x3f14cf4u,0)=v_lo64(x0);
M64(0x3f14cfcu,0)=v_lo64(x0);
M32(0x3f14cc0u,0)=0x0u;
CP(0x1dd3d3c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14cd4u;
CP(0x1dd3d4d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x386a9acu;
M32(0x3f14ce4u,0)=0x3933574u;
ecx=0x3f14e74u;
M32(0x3f14ce8u,0)=0x0u;
M32(0x3f14cecu,0)=0x3f800000u;
M32(0x3f14cf0u,0)=0x3f800000u;
M32(0x3f14cf4u,0)=0x1u;
M64(0x3f14e74u,0)=v_lo64(x0);
M64(0x3f14e7cu,0)=v_lo64(x0);
M64(0x3f14e84u,0)=v_lo64(x0);
M64(0x3f14e8cu,0)=v_lo64(x0);
M64(0x3f14e94u,0)=v_lo64(x0);
M64(0x3f14e9cu,0)=v_lo64(x0);
M64(0x3f14ea4u,0)=v_lo64(x0);
M64(0x3f14eacu,0)=v_lo64(x0);
M32(0x3f14e70u,0)=0x0u;
CP(0x1dd3dda)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14e84u;
CP(0x1dd3deb)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39335d0u;
M32(0x3f14e94u,0)=0x3933530u;
ecx=0x3f14e2cu;
M32(0x3f14e98u,0)=0x0u;
M32(0x3f14e9cu,0)=0x3f800000u;
M32(0x3f14ea0u,0)=0x0u;
M32(0x3f14ea4u,0)=0x1u;
M64(0x3f14e2cu,0)=v_lo64(x0);
M64(0x3f14e34u,0)=v_lo64(x0);
M64(0x3f14e3cu,0)=v_lo64(x0);
M64(0x3f14e44u,0)=v_lo64(x0);
M64(0x3f14e4cu,0)=v_lo64(x0);
M64(0x3f14e54u,0)=v_lo64(x0);
M64(0x3f14e5cu,0)=v_lo64(x0);
M64(0x3f14e64u,0)=v_lo64(x0);
M32(0x3f14e28u,0)=0x0u;
CP(0x1dd3e78)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14e3cu;
CP(0x1dd3e89)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3833fc4u;
M32(0x3f14e4cu,0)=0x393359cu;
ecx=0x3f14ebcu;
M32(0x3f14e50u,0)=0xbf800000u;
M32(0x3f14e54u,0)=0x3f800000u;
M32(0x3f14e58u,0)=0x0u;
M32(0x3f14e5cu,0)=0x1u;
M64(0x3f14ebcu,0)=v_lo64(x0);
M64(0x3f14ec4u,0)=v_lo64(x0);
M64(0x3f14eccu,0)=v_lo64(x0);
M64(0x3f14ed4u,0)=v_lo64(x0);
M64(0x3f14edcu,0)=v_lo64(x0);
M64(0x3f14ee4u,0)=v_lo64(x0);
M64(0x3f14eecu,0)=v_lo64(x0);
M64(0x3f14ef4u,0)=v_lo64(x0);
M32(0x3f14eb8u,0)=0x0u;
CP(0x1dd3f16)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14eccu;
CP(0x1dd3f27)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39316a0u;
M32(0x3f14edcu,0)=0x39334ccu;
ecx=0x3f14d0cu;
M32(0x3f14ee0u,0)=0x0u;
M32(0x3f14ee4u,0)=0x3f800000u;
M32(0x3f14ee8u,0)=0x3f000000u;
M32(0x3f14eecu,0)=0x1u;
M64(0x3f14d0cu,0)=v_lo64(x0);
M64(0x3f14d14u,0)=v_lo64(x0);
M64(0x3f14d1cu,0)=v_lo64(x0);
M64(0x3f14d24u,0)=v_lo64(x0);
M64(0x3f14d2cu,0)=v_lo64(x0);
M64(0x3f14d34u,0)=v_lo64(x0);
M64(0x3f14d3cu,0)=v_lo64(x0);
M64(0x3f14d44u,0)=v_lo64(x0);
M32(0x3f14d08u,0)=0x0u;
CP(0x1dd3fb4)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14d1cu;
CP(0x1dd3fc5)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933524u;
M32(0x3f14d2cu,0)=0x3933498u;
ecx=0x3f14d9cu;
M32(0x3f14d30u,0)=0x0u;
M32(0x3f14d34u,0)=0x3f800000u;
M32(0x3f14d38u,0)=0x0u;
M32(0x3f14d3cu,0)=0x1u;
M64(0x3f14d9cu,0)=v_lo64(x0);
M64(0x3f14da4u,0)=v_lo64(x0);
M64(0x3f14dacu,0)=v_lo64(x0);
M64(0x3f14db4u,0)=v_lo64(x0);
M64(0x3f14dbcu,0)=v_lo64(x0);
M64(0x3f14dc4u,0)=v_lo64(x0);
M64(0x3f14dccu,0)=v_lo64(x0);
M64(0x3f14dd4u,0)=v_lo64(x0);
M32(0x3f14d98u,0)=0x0u;
CP(0x1dd4052)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14dacu;
CP(0x1dd4063)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f14dbcu,0)=0x39334f4u;
M32(0x3f14dc0u,0)=0x0u;
M32(0x3f14dc4u,0)=0x3f800000u;
M32(0x3f14dc8u,0)=0x0u;
M32(0x3f14dccu,0)=0x1u;
M64(0x3f14de4u,0)=v_lo64(x0);
M64(0x3f14decu,0)=v_lo64(x0);
M64(0x3f14df4u,0)=v_lo64(x0);
M64(0x3f14dfcu,0)=v_lo64(x0);
M64(0x3f14e04u,0)=v_lo64(x0);
M64(0x3f14e0cu,0)=v_lo64(x0);
M64(0x3f14e14u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
edx=0x386cd24u;
M64(0x3f14e1cu,0)=v_lo64(x0);
ecx=0x3f14de4u;
M32(0x3f14de0u,0)=0x0u;
CP(0x1dd40f0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f14df4u;
CP(0x1dd4101)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3f14e04u,0)=0x3933464u;
M32(0x3f14e08u,0)=0xbf800000u;
eax=0x41e4f34u;
M32(0x3f14e0cu,0)=0x3f800000u;
M32(0x3f14e10u,0)=0x0u;
M32(0x3f14e14u,0)=0x1u;
M32(0x41e4f34u,0)=0x3d19f38u;
M32(0x41e4f44u,0)=0x16u;
M32(0x41e4f3cu,0)=0x340u;
esp+=4;SG(edx);return eax;
}
u32 f_1dd4160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L1dd4160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x1=v_d(M32(0x3990f7cu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=x1[0];
ebx=0x11u;
x0=v_d(M32(edi,460));
esi=(edi+720);
M32(esp,28)=x0[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,24)=x0[0];
x0=(V){0,0,0,0};
M32(esp,20)=x0[0];

L1dd41b0:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd41b8)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x2=v_d(M32(esp,20));
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,v_d(M32(edi,352)));
M32(esi,0)=x1[0];
x0=S_subss(x0,v_d(M32(edi,352)));
x0=S_mulss(x0,x2);
x2=S_addss(x2,v_d(M32(esp,28)));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,16));
x1=S_addss(x1,v_d(M32(esp,24)));
M32(esp,20)=x2[0];
M32(esi,0)=x0[0];
esi=esi+0x4u;
M32(esp,16)=x1[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd41b0;}
L1dd4223:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dd4230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd4230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xb4u;
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,792);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd4292;}
L1dd424d:;
x1=v_d(M32(esi,456));
ecx=(esi+656);

L1dd4260:;
x0=v_d(M32(ecx-0xc0u,0));
ecx=(ecx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esp+eax*4,64)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esp+eax*4,128)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4260;}
L1dd4292:;
x1=v_d(M32(esi,788));
esp=esp-0x8u;
x1=S_cvtdq2ps(x1,x1);
x0=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,v_d(M32(esi,344)));
x0=S_divss(x0,x1);
M32(esp,60)=x1[0];
M32(esi,456)=x0[0];
x0=S_cvtps2pd(x0,x1);
M32(esi,412)=x1[0];
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1dd42df)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,60));
esp=esp+0x8u;
x4=v_d(M32(esi,384));
x0=x2;
x4=S_subss(x4,v_d(M32(esi,380)));
x3=v_d(M32(esi,392));
x3=S_subss(x3,v_d(M32(esi,388)));
MD(esp,56)=ST(0);fp_pop();
x1=v_q(M64(esp,56));
x1=S_cvtpd2ps(x1,x1);
M32(esi,424)=0x0u;
M32(esi,428)=0x0u;
x4=S_mulss(x4,x2);
x0=S_subss(x0,x1);
x3=S_mulss(x3,x2);
eax=S_tt(v_f(x1));
M32(esi,420)=x0[0];
x1=(V){0,0,0,0};
x0=v_d(M32(esi,460));
x4=S_mulss(x4,x0);
M32(esi,416)=eax;
x3=S_mulss(x3,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
M32(esi,432)=x4[0];
M32(esi,436)=x3[0];
if((!(da>=db))){goto L1dd4382;}
L1dd4373:;
M32(esi,432)=0x0u;
x0=(V){0,0,0,0};
goto L1dd438e;
L1dd4382:;
x0=v_d(M32(esi,348));
x0=S_divss(x0,x4);
L1dd438e:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(esi,440)=x0[0];
if((!(da>=db))){goto L1dd43a7;}
L1dd439b:;
M32(esi,436)=0x0u;
goto L1dd43b3;
L1dd43a7:;
x1=v_d(M32(esi,348));
x1=S_divss(x1,x3);
L1dd43b3:;
M32(esi,444)=x1[0];
ecx=(esi+396);
edx=0x4u;

L1dd43d0:;
x0=v_d(M32(ecx-0x10u,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(esi,412)));
eax=S_tt(v_f(x0));
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd43d0;}
L1dd43ec:;
edi=0;
{u32 a=M32(esi,792),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd4465;}
L1dd43f6:;
edx=(esi+656);

L1dd4400:;
x0=v_d(M32(esp+edi*4,64));
edx=(edx+4);
x0=S_mulss(x0,v_d(M32(esi,412)));
ecx=0;
eax=S_tt(v_f(x0));
M32(edx-0xc4u,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=MF(esi,412);da=a;db=b;}
x0=v_d(M32(esp+edi*4,128));
if((da>=db)){eax=ecx;}
ebx=0;
M32(edx-0xc4u,0)=eax;
x0=S_mulss(x0,v_d(M32(esi,412)));
ecx=S_tt(v_f(x0));
M32(edx-0x4u,0)=ecx;
eax=ecx;
{u32 a=ecx,b=M32(esi,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ebx;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx-0x4u,0)=eax;
{u32 a=edi,b=M32(esi,792);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4400;}
L1dd4465:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dd4470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd4470:;
eax=M32(ecx,792);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4480;}
L1dd447c:;
esi=0;
goto L1dd44b3;
L1dd4480:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd448a;}
L1dd4485:;
esi=(eax-0x3u);
goto L1dd44b3;
L1dd448a:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4494;}
L1dd448f:;
esi=(eax-0x3u);
goto L1dd44b3;
L1dd4494:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd449e;}
L1dd4499:;
esi=(eax-0x3u);
goto L1dd44b3;
L1dd449e:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd44a8;}
L1dd44a3:;
esi=(eax-0x4u);
goto L1dd44b3;
L1dd44a8:;
esi=esi|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd4546;}
L1dd44b3:;
x3=v_d(M32(0x3990948u,0));
edx=(ecx+464);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0;

L1dd44d0:;
x2=v_d(M32(ecx,368));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dd44f8;}
L1dd44dc:;
eax=(ebx+esi*8);
eax=eax+esi;
x0=v_d(M32(eax*4+0x2a4fdf4u,0));
x0=S_mulss(x0,v_d(M32(ecx,376)));
x2=S_subss(x2,x0);
goto L1dd4512;
L1dd44f8:;
x0=v_d(eax);
x1=x3;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(ecx,376)));
x2=S_subss(x2,x1);
L1dd4512:;
x2=S_mulss(x2,v_d(M32(ecx,412)));
eax=S_tt(v_f(x2));
M32(edx,0)=eax;
edi=M32(ecx,416);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd452e;}
L1dd452a:;
eax=eax-edi;
goto L1dd4534;
L1dd452e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dd4536;}
L1dd4532:;
eax=eax+edi;
L1dd4534:;
M32(edx,0)=eax;
L1dd4536:;
eax=M32(ecx,792);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd44d0;}
L1dd4544:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dd4546:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dd4550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dd4550:;
eax=(ecx+528);
edx=0x10u;

L1dd4560:;
M32(eax-0x40u,0)=0x0u;
eax=(eax+4);
M32(eax-0x4u,0)=0x0u;
M32(eax,60)=0x0u;
M32(eax,124)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4560;}
L1dd4584:;
M8(ecx,372)=0x1u;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_1dd4590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd4590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,408);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dd490a;}
L1dd45ae:;
esi=M32(ecx,404);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4756;}
L1dd45bc:;
eax=eax-esi;
x4=v_d(M32(0x398fc00u,0));
M32(ebp,16)=eax;
eax=ebx;
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dd45d1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,8)=eax;
edx=(eax+1);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd45e4;}
L1dd45df:;
edx=M32(ebp-0x4u,0);
goto L1dd462b;
L1dd45e4:;
x1=v_d(M32(ebp,16));
x1=S_cvtdq2ps(x1,x1);
x0=v_d(edx);
edx=(ebx+1);
x2=x1;
x1=S_mulss(x1,v_d(M32(0x398f9b4u,0)));
x2=S_subss(x2,x4);
x0=S_cvtdq2ps(x0,x0);
x2=S_mulss(x2,v_d(M32(0x398f9b4u,0)));
x0=S_mulss(x0,v_d(M32(ecx,436)));
x2=S_divss(x2,x1);
x2=S_addss(x2,x0);
eax=S_tt(v_f(x2));
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(ebp,8);
L1dd462b:;
esi=M32(ebp,20);
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
M32(esi,0)=edx;
edx=0x10u;
edx=edx-eax;
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,436)));
x0=S_addss(x0,x4);
eax=S_tt(v_f(x0));
eax=eax+M32(ecx,404);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd46d5;}
L1dd465b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd4664;}
L1dd465f:;
x0=(V){0,0,0,0};
goto L1dd467e;
L1dd4664:;
x0=v_d(M32(ecx+edx*4,716));
x0=S_subss(x0,v_d(M32(ecx+edx*4,720)));
x0=S_mulss(x0,v_d(M32(ecx,444)));
L1dd467e:;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
M32(edi,0)=x0[0];
x0=(V){0,0,0,0};
x2=v_d(M32(ecx+edx*4,720));
x2=S_mulss(x2,v_d(M32(ecx,348)));
x1=S_cvtsi2ss(x1,(i32)ebx);
x2=S_addss(x2,v_d(M32(ecx,452)));
M32(eax,0)=x2[0];
x0=S_cvtsi2ss(x0,(i32)M32(ecx,404));
x3=S_mulss(x3,v_d(M32(ecx,436)));
x3=S_addss(x3,x0);
x1=S_subss(x1,x3);
x1=S_mulss(x1,v_d(M32(edi,0)));
x1=S_addss(x1,x2);
M32(eax,0)=x1[0];
goto L1dd4932;
L1dd46d5:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4728;}
L1dd46db:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd46e5;}
L1dd46e0:;
x0=(V){0,0,0,0};
goto L1dd46ff;
L1dd46e5:;
x0=v_d(M32(ecx+edx*4,724));
x0=S_subss(x0,v_d(M32(ecx+edx*4,720)));
x0=S_mulss(x0,v_d(M32(ecx,440)));
L1dd46ff:;
eax=M32(ebp,12);
M32(edi,0)=x0[0];
x0=v_d(M32(ecx+edx*4,720));
x0=S_mulss(x0,v_d(M32(ecx,348)));
x0=S_addss(x0,v_d(M32(ecx,452)));
M32(eax,0)=x0[0];
goto L1dd4932;
L1dd4728:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd4733;}
L1dd472c:;
M32(edi,0)=edx;
goto L1dd4932;
L1dd4733:;
x0=v_d(M32(ecx+edx*4,716));
x0=S_subss(x0,v_d(M32(ecx+edx*4,720)));
x0=S_mulss(x0,v_d(M32(ecx,444)));
M32(edi,0)=x0[0];
goto L1dd4932;
L1dd4756:;
eax=M32(ecx,400);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd477d;}
L1dd4763:;
eax=M32(ebp,12);
M32(eax,0)=0x3f800000u;
M32(edi,0)=0x0u;
eax=M32(ecx,404);
goto L1dd492d;
L1dd477d:;
esi=M32(ecx,396);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd490a;}
L1dd478b:;
eax=eax-esi;
x4=v_d(M32(0x398fc00u,0));
M32(ebp,16)=eax;
eax=ebx;
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dd47a0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=(edx+1);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd47f4;}
L1dd47ad:;
x1=v_d(M32(ebp,16));
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x2=x1;
x1=S_mulss(x1,v_d(M32(0x398f9b4u,0)));
x2=S_subss(x2,x4);
x0=S_cvtdq2ps(x0,x0);
x2=S_mulss(x2,v_d(M32(0x398f9b4u,0)));
x0=S_mulss(x0,v_d(M32(ecx,432)));
x2=S_divss(x2,x1);
x2=S_addss(x2,x0);
eax=S_tt(v_f(x2));
eax=eax+esi;
esi=(ebx+1);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(ebp,8)=esi;
L1dd47f4:;
esi=M32(ebp,20);
eax=M32(ebp,8);
x3=v_d(edx);
x3=S_cvtdq2ps(x3,x3);
M32(esi,0)=eax;
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,432)));
x0=S_addss(x0,x4);
eax=S_tt(v_f(x0));
eax=eax+M32(ecx,396);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd489b;}
L1dd4820:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd482a;}
L1dd4825:;
x0=(V){0,0,0,0};
goto L1dd4844;
L1dd482a:;
x0=v_d(M32(ecx+edx*4,724));
x0=S_subss(x0,v_d(M32(ecx+edx*4,720)));
x0=S_mulss(x0,v_d(M32(ecx,440)));
L1dd4844:;
eax=M32(ebp,12);
x1=(V){0,0,0,0};
M32(edi,0)=x0[0];
x0=(V){0,0,0,0};
x2=v_d(M32(ecx+edx*4,720));
x2=S_mulss(x2,v_d(M32(ecx,348)));
x1=S_cvtsi2ss(x1,(i32)ebx);
x2=S_addss(x2,v_d(M32(ecx,452)));
M32(eax,0)=x2[0];
x0=S_cvtsi2ss(x0,(i32)M32(ecx,396));
x3=S_mulss(x3,v_d(M32(ecx,432)));
x3=S_addss(x3,x0);
x1=S_subss(x1,x3);
x1=S_mulss(x1,v_d(M32(edi,0)));
x1=S_addss(x1,x2);
M32(eax,0)=x1[0];
goto L1dd4932;
L1dd489b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd48dc;}
L1dd489f:;
x0=v_d(M32(ecx,724));
x0=S_subss(x0,v_d(M32(ecx,720)));
eax=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(ecx,440)));
M32(edi,0)=x0[0];
x0=v_d(M32(ecx,348));
x0=S_mulss(x0,v_d(M32(ecx,720)));
x0=S_addss(x0,v_d(M32(ecx,452)));
M32(eax,0)=x0[0];
goto L1dd4932;
L1dd48dc:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd48ea;}
L1dd48e1:;
x0=(V){0,0,0,0};
M32(edi,0)=x0[0];
goto L1dd4932;
L1dd48ea:;
x0=v_d(M32(ecx+edx*4,724));
x0=S_subss(x0,v_d(M32(ecx+edx*4,720)));
x0=S_mulss(x0,v_d(M32(ecx,440)));
M32(edi,0)=x0[0];
goto L1dd4932;
L1dd490a:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,v_d(M32(ecx,348)));
eax=M32(ebp,12);
M32(eax,0)=x0[0];
M32(edi,0)=0x0u;
eax=M32(ecx,396);
L1dd492d:;
esi=M32(ebp,20);
M32(esi,0)=eax;
L1dd4932:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4942;}
L1dd493c:;
M32(esi,0)=0x0u;
L1dd4942:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1dd4950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd4950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0)<<8);
ecx=(ecx&0xffffff00u)|(u8)(0);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=(u8)ecx;
M8(ebp-0x2u,0)=(u8)(ecx>>8);
M8(ebp-0x3u,0)=(u8)(ecx>>8);
M8(ebp-0x1u,0)=(u8)(ecx>>8);
if((fa==fb)){goto L1dd4fdc;}
L1dd4973:;
eax=M32(esi,128);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=M32(eax,1184);
{u32 a=M32(esi,792),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd4995;}
L1dd498b:;
M32(esi,792)=ebx;
M8(ebp-0x3u,0)=0x1u;
L1dd4995:;
{u32 a=M32(esi,788),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd49a8;}
L1dd499d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M32(esi,788)=eax;
M8(ebp-0x4u,0)=(u8)ecx;
L1dd49a8:;
x1=v_d(M32(esi,796));
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd49ce;}
L1dd49c1:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M32(esi,344)=x1[0];
M8(ebp-0x4u,0)=(u8)ecx;
L1dd49ce:;
x1=v_d(M32(esi,348));
x0=v_d(M32(esi,800));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd49f4;}
L1dd49e7:;
M32(esi,348)=x0[0];
edx=(edx&0xffffff00u)|(u8)(0x1u);
x1=x0;
L1dd49f4:;
x2=v_d(M32(esi,804));
x0=v_d(M32(esi,352));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd4a17;}
L1dd4a0d:;
M32(esi,352)=x2[0];
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
L1dd4a17:;
x2=v_d(M32(esi,808));
x0=v_d(M32(esi,356));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd4a3c;}
L1dd4a30:;
M32(esi,356)=x2[0];
M8(ebp-0x2u,0)=0x1u;
L1dd4a3c:;
x2=v_d(M32(esi,812));
x0=v_d(M32(esi,360));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd4a61;}
L1dd4a55:;
M32(esi,360)=x2[0];
M8(ebp-0x2u,0)=0x1u;
L1dd4a61:;
x2=v_d(M32(esi,816));
x0=v_d(M32(esi,364));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd4a86;}
L1dd4a7a:;
M32(esi,364)=x2[0];
M8(ebp-0x2u,0)=0x1u;
L1dd4a86:;
{u8 a=M8(esi,372),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd4aa6;}
L1dd4a8f:;
eax=M32(esi,820);
M8(esi,372)=0x0u;
M32(esi,368)=eax;
M8(ebp-0x3u,0)=0x1u;
L1dd4aa6:;
x2=v_d(M32(esi,824));
x0=v_d(M32(esi,376));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd4acb;}
L1dd4abf:;
M32(esi,376)=x2[0];
M8(ebp-0x3u,0)=0x1u;
L1dd4acb:;
x7=v_d(M32(0x398fe6cu,0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd4b0d;}
L1dd4ad7:;
x0=x7;
M8(ebp-0x1u,0)=0x1u;
x0=S_subss(x0,x1);
M32(esi,452)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(esi,432)));
x1=S_divss(x1,v_d(M32(esi,436)));
M32(esi,440)=x0[0];
M32(esi,444)=x1[0];
L1dd4b0d:;
{u8 a=(u8)(ecx>>8),b=(u8)(ecx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd4b27;}
L1dd4b11:;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd4b18)g_esp=esp;eax=f_1dd4160(ecx,0);esp+=4;
x7=v_d(M32(0x398fe6cu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
M8(ebp-0x1u,0)=0x1u;
L1dd4b27:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd4bd2;}
L1dd4b31:;
x4=v_d(M32(esi,356));
x5=x7;
x0=v_d(M32(esi,360));
x4=S_addss(x4,x7);
x5=S_subss(x5,x0);
x6=x7;
x1=x7;
x1=S_subss(x1,v_d(M32(esi,364)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x4);
x5=S_mulss(x5,x4);
x2=x5;
x6=S_mulss(x6,x0);
x0=x4;
x0=S_subss(x0,x5);
x6=S_addss(x6,x4);
x2=S_minss(x2,x0);
x0=x7;
x0=S_subss(x0,x6);
x3=x6;
x3=S_subss(x3,x4);
x2=S_mulss(x2,x1);
x3=S_minss(x3,x0);
x0=x5;
x0=S_subss(x0,x2);
x2=S_addss(x2,x5);
x3=S_mulss(x3,x1);
M32(esi,380)=x0[0];
x0=x6;
M32(esi,384)=x2[0];
x0=S_subss(x0,x3);
x3=S_addss(x3,x6);
M32(esi,388)=x0[0];
M32(esi,392)=x3[0];
goto L1dd4bd6;
L1dd4bd2:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd4be1;}
L1dd4bd6:;
ecx=esi;
CP(0x1dd4bdd)g_esp=esp;eax=f_1dd4230(ecx,0);esp+=4;
M8(ebp-0x1u,0)=0x1u;
L1dd4be1:;
{u8 a=M8(ebp-0x3u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd4bf2;}
L1dd4be7:;
ecx=esi;
CP(0x1dd4bee)g_esp=esp;eax=f_1dd4470(ecx,0);esp+=4;edx=RG(edx);
M8(ebp-0x1u,0)=0x1u;
L1dd4bf2:;
ecx=M32(ebp,16);
eax=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,16)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd4ea2;}
L1dd4c04:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd4e91;}
L1dd4c0e:;
x5=v_d(M32(0x398fe6cu,0));
L1dd4c16:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(esi+656);
ecx=M32(esi+edi*4,464);
edx=(edx+edi*4);
if((fa==fb)){goto L1dd4db6;}
L1dd4c30:;
eax=(ecx+128);
ecx=0;
M32(edx,0)=eax;
{u32 a=eax,b=M32(esi,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(edx,0)=ecx;
eax=M32(esi,408);
M32(ebp,20)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dd4d8f;}
L1dd4c56:;
edx=M32(esi,404);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4ce9;}
L1dd4c64:;
{u32 t=(ebp+20),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dd4c6f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0x10u;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4c80;}
L1dd4c7b:;
x3=(V){0,0,0,0};
goto L1dd4c9a;
L1dd4c80:;
x3=v_d(M32(esi+edx*4,716));
x3=S_subss(x3,v_d(M32(esi+edx*4,720)));
x3=S_mulss(x3,v_d(M32(esi,444)));
L1dd4c9a:;
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esi,404));
x1=S_cvtsi2ss(x1,(i32)eax);
x2=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(esi,436)));
x2=S_cvtsi2ss(x2,(i32)ecx);
x1=S_addss(x1,x0);
x0=v_d(M32(esi+edx*4,720));
x0=S_mulss(x0,v_d(M32(esi,348)));
x0=S_addss(x0,v_d(M32(esi,452)));
x2=S_subss(x2,x1);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x0);
goto L1dd4d9a;
L1dd4ce9:;
edx=M32(esi,400);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4cfb;}
L1dd4cf3:;
x2=x5;
goto L1dd4d9a;
L1dd4cfb:;
{u32 a=ecx,b=M32(esi,396);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4d8f;}
L1dd4d07:;
edx=edx-M32(esi,396);
eax=ecx;
eax=eax-M32(esi,396);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dd4d1c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd4d29;}
L1dd4d24:;
x3=(V){0,0,0,0};
goto L1dd4d43;
L1dd4d29:;
x3=v_d(M32(esi+eax*4,724));
x3=S_subss(x3,v_d(M32(esi+eax*4,720)));
x3=S_mulss(x3,v_d(M32(esi,440)));
L1dd4d43:;
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(esi,396));
x1=S_cvtsi2ss(x1,(i32)eax);
x2=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(esi,432)));
x2=S_cvtsi2ss(x2,(i32)ecx);
x1=S_addss(x1,x0);
x0=v_d(M32(esi+eax*4,720));
x0=S_mulss(x0,v_d(M32(esi,348)));
x0=S_addss(x0,v_d(M32(esi,452)));
x2=S_subss(x2,x1);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x0);
goto L1dd4d9a;
L1dd4d8f:;
x2=x5;
x2=S_subss(x2,v_d(M32(esi,348)));
L1dd4d9a:;
x2=S_subss(x2,v_d(M32(esi+edi*4,528)));
x2=S_mulss(x2,v_d(M32(esi,448)));
M32(esi+edi*4,592)=x2[0];
goto L1dd4dd3;
L1dd4db6:;
esp-=4;M32(esp,0)=edx;
eax=(esi+592);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esi+528);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dd4dd3)g_esp=esp;eax=f_1dd4590(ecx,0);esp+=20;
L1dd4dd3:;
edx=M32(ebp,8);
eax=M32(ebp,12);
x0=v_d(M32(edx+edi*4,0));
x0=S_mulss(x0,v_d(M32(esi+edi*4,528)));
M32(eax+edi*4,0)=x0[0];
x0=v_d(M32(esi+edi*4,592));
x0=S_addss(x0,v_d(M32(esi+edi*4,528)));
{u32 t=(esi+edi*4+464);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi+edi*4,464);
M32(esi+edi*4,528)=x0[0];
{u32 a=eax,b=M32(esi,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4e77;}
L1dd4e1d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd4e50;}
L1dd4e21:;
x0=v_d(M32(esi,420));
x0=S_addss(x0,v_d(M32(esi,424)));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
M32(esi,424)=x0[0];
if((!(da>=db))){goto L1dd4e50;}
L1dd4e3e:;
x0=S_subss(x0,x5);
M32(esi,428)=ebx;
M32(esi,424)=x0[0];
L1dd4e50:;
{u32 a=M32(esi,428),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd4e6c;}
L1dd4e59:;
M32(esi+edi*4,464)=0xffffffffu;
{u32 t=(esi+428);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dd4e77;
L1dd4e6c:;
M32(esi+edi*4,464)=0x0u;
L1dd4e77:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4c16;}
L1dd4e80:;
eax=M32(ebp,12);
edx=(edx+ebx*4);
ecx=M32(ebp,16);
M32(ebp,8)=edx;
eax=(eax+ebx*4);
goto L1dd4ea8;
L1dd4e91:;
edx=M32(ebp,8);
eax=M32(ebp,12);
edx=(edx+ebx*4);
M32(ebp,8)=edx;
eax=(eax+ebx*4);
goto L1dd4ea8;
L1dd4ea2:;
edx=M32(ebp,8);
eax=M32(ebp,12);
L1dd4ea8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd4fd1;}
L1dd4eb0:;
eax=eax-edx;
M32(ebp,12)=eax;
eax=(ebx*4);

L1dd4ec0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=0;
M32(ebp,16)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd4fc4;}
L1dd4ece:;

L1dd4ed0:;
ecx=M32(esi+edi*4,464);
eax=(esi+656);
{u32 a=ecx,b=M32(eax+edi*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+edi*4);
if(((i32)fa<(i32)fb)){goto L1dd4f05;}
L1dd4ee5:;
esp-=4;M32(esp,0)=eax;
eax=(esi+592);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
eax=(esi+528);
eax=(eax+edi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dd4f02)g_esp=esp;eax=f_1dd4590(ecx,0);esp+=20;
edx=M32(ebp,8);
L1dd4f05:;
x0=v_d(M32(edx+edi*4,0));
x0=S_mulss(x0,v_d(M32(esi+edi*4,528)));
eax=M32(ebp,12);
eax=(eax+edi*4);
M32(eax+edx,0)=x0[0];
x0=v_d(M32(esi+edi*4,592));
x0=S_addss(x0,v_d(M32(esi+edi*4,528)));
{u32 t=(esi+edi*4+464);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi+edi*4,464);
M32(esi+edi*4,528)=x0[0];
{u32 a=eax,b=M32(esi,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4fb1;}
L1dd4f4f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd4f8a;}
L1dd4f53:;
x0=v_d(M32(esi,420));
x0=S_addss(x0,v_d(M32(esi,424)));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,424)=x0[0];
if((!(da>=db))){goto L1dd4f8a;}
L1dd4f78:;
x0=S_subss(x0,x1);
M32(esi,428)=ebx;
M32(esi,424)=x0[0];
L1dd4f8a:;
{u32 a=M32(esi,428),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd4fa6;}
L1dd4f93:;
M32(esi+edi*4,464)=0xffffffffu;
{u32 t=(esi+428);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L1dd4fb1;
L1dd4fa6:;
M32(esi+edi*4,464)=0x0u;
L1dd4fb1:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd4ed0;}
L1dd4fba:;
ecx=M32(ebp,16);
eax=(ebx*4);
L1dd4fc4:;
edx=edx+eax;
M32(ebp,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd4ec0;}
L1dd4fd1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd4fdc:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dd4ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dd4ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
M32(edi,792)=0x0u;
eax=M32(edi,164);
ebx=(edi+792);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd503f;}
L1dd5018:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dd502b)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd51af;}
L1dd5033:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd5018;}
L1dd503f:;
ecx=M32(edi,128);
edx=(edi+788);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5057;}
L1dd504f:;
eax=M32(ecx,1184);
M32(edx,0)=eax;
L1dd5057:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5063;}
L1dd505b:;
eax=M32(ecx,1188);
M32(ebx,0)=eax;
L1dd5063:;
eax=M32(edi,796);
ecx=edi;
x1=v_d(M32(edi,800));
x0=v_d(M32(0x398fe6cu,0));
M32(edi,344)=eax;
x0=S_subss(x0,x1);
eax=M32(edi,804);
M32(edi,352)=eax;
eax=M32(edi,808);
M32(edi,356)=eax;
eax=M32(edi,812);
M32(edi,360)=eax;
eax=M32(edi,816);
M32(edi,364)=eax;
eax=M32(edi,820);
M32(edi,368)=eax;
eax=M32(edi,824);
M32(edi,448)=0x3c000000u;
M32(edi,460)=0x3d800000u;
M32(edi,348)=x1[0];
M32(edi,376)=eax;
M32(edi,452)=x0[0];
CP(0x1dd50f6)g_esp=esp;eax=f_1dd4550(ecx,0);esp+=4;edx=RG(edx);
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd50fb)g_esp=esp;eax=f_1dd4160(ecx,0);esp+=4;
x7=v_d(M32(0x398fe6cu,0));
ecx=edi;
x4=v_d(M32(edi,356));
x5=x7;
x0=v_d(M32(edi,360));
x4=S_addss(x4,x7);
x5=S_subss(x5,x0);
x6=x7;
x1=x7;
x1=S_subss(x1,v_d(M32(edi,364)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x6=S_subss(x6,x4);
x5=S_mulss(x5,x4);
x2=x5;
x6=S_mulss(x6,x0);
x0=x4;
x0=S_subss(x0,x5);
x6=S_addss(x6,x4);
x2=S_minss(x2,x0);
x0=x5;
x3=x6;
x7=S_subss(x7,x6);
x3=S_subss(x3,x4);
x2=S_mulss(x2,x1);
x3=S_minss(x3,x7);
x0=S_subss(x0,x2);
x2=S_addss(x2,x5);
x3=S_mulss(x3,x1);
M32(edi,380)=x0[0];
x0=x6;
M32(edi,384)=x2[0];
x0=S_subss(x0,x3);
x3=S_addss(x3,x6);
M32(edi,388)=x0[0];
M32(edi,392)=x3[0];
CP(0x1dd51a6)g_esp=esp;eax=f_1dd4230(ecx,0);esp+=4;
ecx=edi;
CP(0x1dd51ad)g_esp=esp;eax=f_1dd4470(ecx,0);esp+=4;edx=RG(edx);
eax=0;
L1dd51af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd51c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd51c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dd51cd)g_esp=esp;eax=f_1dd4550(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd51e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3=g_x3;V x4=g_x4;
L1dd51e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x3=x3;g_x4=x4;CP(0x1dd51fa)g_esp=esp;eax=f_1dd4950(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1dd5200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd52bd;}
L1dd5214:;
switch(eax){case 0:goto L1dd521b;case 1:goto L1dd522e;case 2:goto L1dd5241;case 3:goto L1dd5254;case 4:goto L1dd5267;case 5:goto L1dd527a;case 6:goto L1dd528d;case 7:goto L1dd52b0;default:BADJMP(0x1dd5214,eax);}
L1dd521b:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,796)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd522e:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,800)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd5241:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,804)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd5254:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,808)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd5267:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,812)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd527a:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,816)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd528d:;
x0=v_d(M32(ebp,16));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
M32(ecx,820)=x0[0];
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M8(ecx,372)=(u8)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dd52b0:;
x0=v_d(M32(ebp,16));
M32(ecx,824)=x0[0];
L1dd52bd:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dd52f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd52f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd541e;}
L1dd5307:;
switch(eax){case 0:goto L1dd530e;case 1:goto L1dd5331;case 2:goto L1dd5354;case 3:goto L1dd5377;case 4:goto L1dd5397;case 5:goto L1dd53b3;case 6:goto L1dd53cf;case 7:goto L1dd53eb;default:BADJMP(0x1dd5307,eax);}
L1dd530e:;
eax=M32(ebp,16);
ecx=M32(edx,796);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd5324:;
x0=v_d(M32(edx,796));
goto L1dd5405;
L1dd5331:;
eax=M32(ebp,16);
ecx=M32(edx,800);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd5347:;
x0=v_d(M32(edx,800));
goto L1dd5405;
L1dd5354:;
eax=M32(ebp,16);
ecx=M32(edx,804);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd536a:;
x0=v_d(M32(edx,804));
goto L1dd5405;
L1dd5377:;
eax=M32(ebp,16);
ecx=M32(edx,808);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd538d:;
x0=v_d(M32(edx,808));
goto L1dd5405;
L1dd5397:;
eax=M32(ebp,16);
ecx=M32(edx,812);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd53a9:;
x0=v_d(M32(edx,812));
goto L1dd5405;
L1dd53b3:;
eax=M32(ebp,16);
ecx=M32(edx,816);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd53c5:;
x0=v_d(M32(edx,816));
goto L1dd5405;
L1dd53cf:;
eax=M32(ebp,16);
ecx=M32(edx,820);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd53e1:;
x0=v_d(M32(edx,820));
goto L1dd5405;
L1dd53eb:;
eax=M32(ebp,16);
ecx=M32(edx,824);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd541e;}
L1dd53fd:;
x0=v_d(M32(edx,824));
L1dd5405:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dd541b)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dd541e:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd5450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd54f8;}
L1dd5463:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd54f8;}
L1dd546e:;
{u32 a=M32(edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd54e0;}
L1dd5474:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd54e0;}
L1dd547a:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd54d7;}
L1dd547f:;
x2=MV(0x399aa20u,0);
ecx=(esi+32);
ebx=edx;
ebx=ebx&0xffffffc0u;

L1dd5490:;
x0=MV(ecx-0x20u,0);
ecx=(ecx+64);
eax=eax+0x40u;
x1=x2;
x0=S_pxor(x0,x2);
MV(ecx-0x60u,0)=x0;
x0=MV(ecx-0x50u,0);
x1=S_pxor(x1,x0);
MV(ecx-0x50u,0)=x1;
x1=x2;
x0=MV(ecx-0x40u,0);
x1=S_pxor(x1,x0);
MV(ecx-0x40u,0)=x1;
x1=x2;
x0=MV(ecx-0x30u,0);
x1=S_pxor(x1,x0);
MV(ecx-0x30u,0)=x1;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd5490;}
L1dd54d3:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd54e0;}
L1dd54d7:;
{u32 t=(eax+esi),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd54d7;}
L1dd54e0:;
{u32 t=M32(edi,1104);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1dd54ef)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 t=(edi+1100),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1dd54f8:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5598;}
L1dd5503:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5598;}
L1dd550e:;
{u32 a=M32(edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5580;}
L1dd5514:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5580;}
L1dd551a:;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd5577;}
L1dd551f:;
x2=MV(0x399aa20u,0);
edx=(esi+32);
ebx=ecx;
ebx=ebx&0xffffffc0u;

L1dd5530:;
x0=MV(edx-0x20u,0);
edx=(edx+64);
eax=eax+0x40u;
x1=x2;
x0=S_pxor(x0,x2);
MV(edx-0x60u,0)=x0;
x0=MV(edx-0x50u,0);
x1=S_pxor(x1,x0);
MV(edx-0x50u,0)=x1;
x1=x2;
x0=MV(edx-0x40u,0);
x1=S_pxor(x1,x0);
MV(edx-0x40u,0)=x1;
x1=x2;
x0=MV(edx-0x30u,0);
x1=S_pxor(x1,x0);
MV(edx-0x30u,0)=x1;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd5530;}
L1dd5573:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd5580;}
L1dd5577:;
{u32 t=(eax+esi),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd5577;}
L1dd5580:;
{u32 t=M32(edi,1104);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1dd558f)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 t=(edi+1100),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1dd5598:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1dd55b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd55b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd55f6;}
L1dd55be:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd55f6;}
L1dd55c3:;
switch(esi){case 0:goto L1dd55ca;case 1:goto L1dd55d1;case 2:goto L1dd55d8;case 3:goto L1dd55df;case 4:goto L1dd55e6;default:BADJMP(0x1dd55c3,esi);}
L1dd55ca:;
edx=0x3931ee8u;
goto L1dd55eb;
L1dd55d1:;
edx=0x3931ea0u;
goto L1dd55eb;
L1dd55d8:;
edx=0x3931f78u;
goto L1dd55eb;
L1dd55df:;
edx=0x3931f30u;
goto L1dd55eb;
L1dd55e6:;
edx=0x3931e48u;
L1dd55eb:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1dd55f3)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dd55f6:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd55ff;}
L1dd55fd:;
M32(eax,0)=esi;
L1dd55ff:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd5620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x34u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+48);
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,32);
M32(eax,0)=0x1u;
eax=M32(ebp,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5673;}
L1dd5646:;
switch(eax){case 0:goto L1dd564d;case 1:goto L1dd5655;case 2:goto L1dd565d;case 3:goto L1dd5665;case 4:goto L1dd566d;case 5:goto L1dd56af;case 6:goto L1dd56b7;case 7:goto L1dd56bf;case 8:case 9:goto L1dd56c7;case 10:goto L1dd56f5;case 11:goto L1dd56fc;case 12:goto L1dd5703;case 13:case 14:goto L1dd570a;default:BADJMP(0x1dd5646,eax);}
L1dd564d:;
M32(ecx,0)=0x2u;
goto L1dd5673;
L1dd5655:;
M32(ecx,0)=0x1u;
goto L1dd5673;
L1dd565d:;
M32(ecx,0)=0x3u;
goto L1dd5673;
L1dd5665:;
M32(ecx,0)=0x4u;
goto L1dd5673;
L1dd566d:;
M32(ecx,0)=0x5u;
L1dd5673:;
eax=M32(ebp,24);
esi=M32(ebp,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd568a;}
L1dd567e:;
M32(eax,0)=0x3u;
M32(esi,0)=0x2u;
L1dd568a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(edi+1092);
eax=0x448u;
if(((i32)fr==0)){edx=eax;}
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd56cd;}
L1dd56a8:;
switch(eax){case 0:goto L1dd56af;case 1:goto L1dd56b7;case 2:goto L1dd56bf;case 3:case 4:goto L1dd56c7;case 5:goto L1dd56f5;case 6:goto L1dd56fc;case 7:goto L1dd5703;case 8:case 9:goto L1dd570a;default:BADJMP(0x1dd56a8,eax);}
L1dd56af:;
M32(edx,0)=0x8u;
goto L1dd56cd;
L1dd56b7:;
M32(edx,0)=0x10u;
goto L1dd56cd;
L1dd56bf:;
M32(edx,0)=0x18u;
goto L1dd56cd;
L1dd56c7:;
M32(edx,0)=0x20u;
L1dd56cd:;
eax=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=eax;
edx=0x444u;
eax=(edi+1088);
if(((i32)fr==0)){eax=edx;}
M32(ebp,12)=eax;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5725;}
L1dd56ee:;
switch(eax){case 0:goto L1dd56f5;case 1:goto L1dd56fc;case 2:goto L1dd5703;case 3:case 4:goto L1dd570a;default:BADJMP(0x1dd56ee,eax);}
L1dd56f5:;
ebx=0x8u;
goto L1dd570f;
L1dd56fc:;
ebx=0x10u;
goto L1dd570f;
L1dd5703:;
ebx=0x18u;
goto L1dd570f;
L1dd570a:;
ebx=0x20u;
L1dd570f:;
eax=0;
{u64 r=(u64)eax*M32(ebp,36);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=ebx;
{u64 r=(u64)eax*M32(ebp,36);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi+edx;
ecx=eax;
{u32 n=3,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
goto L1dd5728;
L1dd5725:;
ecx=M32(ebp,36);
L1dd5728:;
ecx=ecx*M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x93u;
M32(eax,0)=ecx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x3933608u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dd5750)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+1084);
edx=0x440u;
if(((i32)fr==0)){ecx=edx;}
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5772;}
L1dd5767:;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1dd5772:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esi=(edi+828);
eax=0x340u;
edx=0x3931e8cu;
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
esp-=4;M32(esp,0)=0x100u;
if(!((i32)fr==0)){edx=eax;}
CP(0x1dd579b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37ac494u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1dd57a6)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(edi+1100);
esi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=0x450u;
if(((i32)fr==0)){ecx=eax;}
M32(ecx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd57ca;}
L1dd57c1:;
edi=M32(esp,0);esp+=4;
eax=(esi+18);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1dd57ca:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+1096);
ecx=0x44cu;
edx=(edi+36);
if(((i32)fr==0)){eax=ecx;}
ecx=0x24u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(edi+32);
if(((i32)fr==0)){eax=ecx;}
ecx=0x30u;
eax=M32(eax,0);
{u32 t=M32(eax,1184);esp-=4;M32(esp,0)=t;}
eax=(edi+44);
if(((i32)fr==0)){eax=ecx;}
ecx=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=0x28u;
if(((i32)fr==0)){edx=eax;}
edx=M32(edx,0);
CP(0x1dd5810)g_esp=esp;eax=f_1dd6a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dd5860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x450u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=0x44cu;
esi=(edi+1100);
if(((i32)fr==0)){esi=eax;}
edx=(edi+36);
eax=(edi+1096);
if(((i32)fr==0)){eax=ecx;}
ecx=0x24u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(edi+32);
if(((i32)fr==0)){eax=ecx;}
ecx=0x30u;
eax=M32(eax,0);
{u32 t=M32(eax,1184);esp-=4;M32(esp,0)=t;}
eax=(edi+44);
if(((i32)fr==0)){eax=ecx;}
ecx=M32(esi,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=0x28u;
if(((i32)fr==0)){edx=eax;}
edx=M32(edx,0);
CP(0x1dd58bc)g_esp=esp;eax=f_1dd6a30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd58d4;}
L1dd58c5:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dd58cb)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1dd58d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
esi=(edi+1084);
eax=0x440u;
if(((i32)fr==0)){esi=eax;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5905;}
L1dd58ea:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dd58ff)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1dd5905:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dd5910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x24u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
ecx=(eax+32);
if(((i32)fr==0)){ecx=edx;}
eax=M32(ecx,0);
esi=M32(eax,1184);
eax=time_ms();
ecx=eax;
eax=0x10624dd3u;
ecx=ecx*esi;
esi=M32(esp,0);esp+=4;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp,12);
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd5950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x444u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x440u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(ecx+1088);
esi=M32(ebp,16);
if(((i32)fr==0)){ebx=eax;}
eax=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd597a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=(ecx+1084);
esi=esi+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp,8);}
M32(ebp,8)=eax;
ecx=M32(eax,0);
eax=M32(ebp,20);
ecx=ecx+edx;
M32(eax,0)=ecx;
eax=M32(ebp,24);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd59c0;}
L1dd599d:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=M32(ebx,0);
eax=M32(ebp,28);
ecx=ecx-edx;
M32(eax,0)=ecx;
edx=edx-M32(ebx,0);
eax=M32(ebp,32);
edx=edx+M32(ebp,16);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1dd59c0:;
ecx=M32(ebp,16);
M32(eax,0)=0x0u;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=M32(ebp,32);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd59e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dd59e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ecx-0x4u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
SG(ebx);CP(0x1dd5a00)g_esp=esp;eax=f_1dd5450(ecx,0);esp+=20;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd5a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd5a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xfu;
ebx=ecx;
CP(0x1dd5a25)g_esp=esp;eax=f_1dbc330(ecx,0);esp+=8;
ecx=M32(ebx,236);
eax=(esp+32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd5a3b)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b26;}
L1dd5a43:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp+eax,32));
edx=(edx&0xffffff00u)|(u8)(M8(eax+0x393181cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dd5a5b;}
L1dd5a52:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5a5b;}
L1dd5a56:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd5a43;}
L1dd5a5b:;
ecx=(u32)(i32)(i8)(u8)ecx;
eax=(u32)(i32)(i8)(u8)edx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5b21;}
L1dd5a69:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,236);
eax=(esp+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd5a7e)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b26;}
L1dd5a86:;
esp-=4;M32(esp,0)=0x4u;
edx=0x37c36d0u;
ecx=(esp+24);
CP(0x1dd5a96)g_esp=esp;eax=f_1dafd60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b21;}
L1dd5aa1:;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=eax;
esi=(ebx+284);
esp-=4;M32(esp,0)=esi;
CP(0x1dd5ab0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,4)=esi;
ecx=ebx;
M32(ebx,168)=0xffffffffu;
M32(ebx,340)=0x0u;
M32(ebx,336)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0x1dd5ae1)g_esp=esp;eax=f_1e096b0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b26;}
L1dd5ae5:;
eax=M32(ebx,400);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5b21;}
L1dd5aef:;
{u32 a=M32(ebx,168),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5b2f;}
L1dd5af8:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dd5b0d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,400)=0x0u;
M32(ebx,168)=0x0u;
L1dd5b21:;
eax=0x13u;
L1dd5b26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd5b2f:;
esi=(ebx+244);
x0=(V){0,0,0,0};
MV(esi,0)=x0;
eax=0x1u;
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
edx=M32(ebx,400);
M16(esi,0)=(u16)eax;
eax=M16(edx,0);
ecx=eax;
M32(esp,24)=eax;
{u32 a=ecx,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5b21;}
L1dd5b60:;
{u32 a=ecx,b=0x55u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5b21;}
L1dd5b65:;
eax=0xfffeu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5cb5;}
L1dd5b73:;
ecx=(edx+24);
esi=0x2a4feb4u;
edx=ecx;
edi=0xcu;
L1dd5b82:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5b95;}
L1dd5b88:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd5b82;}
L1dd5b93:;
goto L1dd5bb5;
L1dd5b95:;
edx=0x2a4fea4u;
esi=0xcu;

L1dd5ba0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5b21;}
L1dd5baa:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd5ba0;}
L1dd5bb5:;
eax=M32(ebx,400);
ecx=0x8u;
edi=M32(ebx,4);
x0=MV(eax,0);
MV(ebx,244)=x0;
x0=MV(eax,16);
MV(ebx,260)=x0;
x0=v_q(M64(eax,32));
M64(ebx,276)=v_lo64(x0);
eax=M32(edi,16);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
ecx=edx;
eax=M16(ebx,258);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1dd5bff)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M16(ebx,246);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1dd5c14)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(edi,20)=eax;
edx=0x2a4fea4u;
ecx=M32(ebx,400);
esi=0xcu;
ecx=ecx+0x18u;

L1dd5c30:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5c45;}
L1dd5c36:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd5c30;}
L1dd5c41:;
eax=0;
goto L1dd5c6a;
L1dd5c45:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5c65;}
L1dd5c49:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5c65;}
L1dd5c51:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5c65;}
L1dd5c59:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1dd5c65;}
L1dd5c61:;
eax=0;
goto L1dd5c6a;
L1dd5c65:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1dd5c6a:;
ecx=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5c92;}
L1dd5c71:;
eax=M16(ebx,258);
eax=eax+0xfffffff8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5b21;}
L1dd5c84:;
eax=M8(eax+0x1dd6020u,0);
switch(eax){case 0:goto L1dd5f1e;case 1:goto L1dd5f27;case 2:goto L1dd5f30;case 3:goto L1dd5f39;case 4:goto L1dd5b21;default:BADJMP(0x1dd5c8b,eax);}
L1dd5c92:;
M32(ecx,4)=0x5u;
{u16 a=M16(ebx,258),b=0x20u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5f40;}
L1dd5ca7:;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd5cb5:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5ea6;}
L1dd5cbe:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5ea6;}
L1dd5cc7:;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
CP(0x1dd5cd8)g_esp=esp;eax=imp_msacm32_acmFormatSuggest(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b21;}
L1dd5ce0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,400);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1dd5cf8)g_esp=esp;eax=imp_msacm32_acmStreamOpen(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5b21;}
L1dd5d00:;
eax=M32(esp,12);
ecx=M32(ebx,4);
M32(ebx,240)=eax;
eax=M16(ebx,258);
eax=eax+0xfffffff8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5b21;}
L1dd5d20:;
eax=M8(eax+0x1dd6050u,0);
switch(eax){case 0:goto L1dd5d2e;case 1:goto L1dd5d37;case 2:goto L1dd5d40;case 3:goto L1dd5d49;case 4:goto L1dd5b21;default:BADJMP(0x1dd5d27,eax);}
L1dd5d2e:;
M32(ecx,4)=0x1u;
goto L1dd5d50;
L1dd5d37:;
M32(ecx,4)=0x2u;
goto L1dd5d50;
L1dd5d40:;
M32(ecx,4)=0x3u;
goto L1dd5d50;
L1dd5d49:;
M32(ecx,4)=0x4u;
L1dd5d50:;
eax=M32(ebx,4);
ecx=M16(ebx,246);
edi=M32(0x28b65b4u,0);
esp-=4;M32(esp,0)=0x0u;
M32(eax,8)=ecx;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x1dd5d76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,4);
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd5ded;}
L1dd5d7f:;
eax=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5de6;}
L1dd5d88:;
switch(eax){case 0:goto L1dd5d8f;case 1:goto L1dd5d96;case 2:goto L1dd5d9d;case 3:case 4:goto L1dd5da4;case 5:goto L1dd5e46;case 6:goto L1dd5e4d;case 7:goto L1dd5e54;case 8:case 9:goto L1dd5e5b;case 10:goto L1dd5f1e;case 11:goto L1dd5f27;case 12:goto L1dd5f30;case 13:goto L1dd5f39;case 14:goto L1dd5b21;default:BADJMP(0x1dd5d88,eax);}
L1dd5d8f:;
edx=0x8u;
goto L1dd5da9;
L1dd5d96:;
edx=0x10u;
goto L1dd5da9;
L1dd5d9d:;
edx=0x18u;
goto L1dd5da9;
L1dd5da4:;
edx=0x20u;
L1dd5da9:;
eax=M32(esp,16);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,24)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
M32(esp,48)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+48);
M32(esp,36)=0x0u;
CP(0x1dd5ddd)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=M32(esi,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd5de1);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L1dd5dea;
L1dd5de6:;
eax=M32(esp,16);
L1dd5dea:;
M32(esi,20)=eax;
L1dd5ded:;
eax=M32(ebx,400);
eax=M16(eax,12);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dd5f40;}
L1dd5e00:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esp+28);
M32(ebx,352)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x1dd5e14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5e28;}
L1dd5e1c:;
eax=(ecx+49);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd5e28:;
esi=M32(ebx,4);
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5f40;}
L1dd5e36:;
eax=M32(esi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5e9e;}
L1dd5e3f:;
switch(eax){case 0:goto L1dd5e46;case 1:goto L1dd5e4d;case 2:goto L1dd5e54;case 3:case 4:goto L1dd5e5b;case 5:goto L1dd5f1e;case 6:goto L1dd5f27;case 7:goto L1dd5f30;case 8:goto L1dd5f39;case 9:goto L1dd5b21;default:BADJMP(0x1dd5e3f,eax);}
L1dd5e46:;
edx=0x8u;
goto L1dd5e60;
L1dd5e4d:;
edx=0x10u;
goto L1dd5e60;
L1dd5e54:;
edx=0x18u;
goto L1dd5e60;
L1dd5e5b:;
edx=0x20u;
L1dd5e60:;
eax=0;
M32(esp,40)=edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(esp,44)=0x0u;
M32(esp,52)=eax;
eax=(esp+40);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
M32(esp,52)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+56);
CP(0x1dd5e90)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd5e94);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,24)=eax;
goto L1dd5f40;
L1dd5e9e:;
M32(esi,24)=ecx;
goto L1dd5f40;
L1dd5ea6:;
x0=MV(edx,0);
edi=M32(ebx,4);
ecx=0x8u;
MV(esi,0)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(edx,16));
M16(esi,16)=(u16)eax;
eax=M32(edi,16);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
ecx=edx;
eax=M16(ebx,258);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1dd5ed6)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M16(ebx,246);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1dd5eeb)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u16 a=M16(esp,24),b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,20)=eax;
ecx=M32(ebx,4);
if((fa==fb)){goto L1dd5c92;}
L1dd5efd:;
eax=M16(ebx,258);
eax=eax+0xfffffff8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5b21;}
L1dd5f10:;
eax=M8(eax+0x1dd60a8u,0);
switch(eax){case 0:goto L1dd5f1e;case 1:goto L1dd5f27;case 2:goto L1dd5f30;case 3:goto L1dd5f39;case 4:goto L1dd5b21;default:BADJMP(0x1dd5f17,eax);}
L1dd5f1e:;
M32(ecx,4)=0x1u;
goto L1dd5f40;
L1dd5f27:;
M32(ecx,4)=0x2u;
goto L1dd5f40;
L1dd5f30:;
M32(ecx,4)=0x3u;
goto L1dd5f40;
L1dd5f39:;
M32(ecx,4)=0x4u;
L1dd5f40:;
eax=M32(ebx,4);
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd5b21;}
L1dd5f50:;
switch(eax){case 0:case 1:case 2:case 3:case 4:goto L1dd5f57;default:BADJMP(0x1dd5f50,eax);}
L1dd5f57:;
ecx=M32(ebx,352);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd5f98;}
L1dd5f61:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x177u;
esp-=4;M32(esp,0)=0x3933698u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dd5f80)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,348)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd5f98;}
L1dd5f8a:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd5f98:;
eax=M32(ebx,400);
ecx=M16(eax,2);
eax=M32(ebx,4);
M32(eax,8)=ecx;
eax=M32(ebx,400);
ecx=M32(ebx,4);
eax=M32(eax,4);
M32(ecx,12)=eax;
ecx=M32(ebx,172);
{u32 a=M32(ebx,176),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd5ff2;}
L1dd5fc5:;
eax=M32(ebx,4);
M32(eax,28)=ecx;
ecx=M32(ebx,4);
eax=M32(ebx,176);
M32(ecx,32)=eax;
eax=M32(ebx,4);
M32(eax,36)=0x2u;
eax=0;
M32(ebx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dd5ff2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,112)=0x0u;
eax=0;
M32(ebx,0)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dd60e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd60e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
ebx=M32(eax,8);
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd6138;}
L1dd60fa:;
switch(eax){case 0:goto L1dd6101;case 1:goto L1dd610a;case 2:goto L1dd6113;case 3:case 4:goto L1dd611c;case 5:goto L1dd6222;case 6:goto L1dd6229;case 7:goto L1dd6230;case 8:case 9:goto L1dd6237;case 10:goto L1dd6379;case 11:goto L1dd6380;case 12:goto L1dd6387;case 13:case 14:goto L1dd638e;case 15:goto L1dd643f;case 16:goto L1dd6446;case 17:goto L1dd644d;case 18:case 19:goto L1dd6454;default:BADJMP(0x1dd60fa,eax);}
L1dd6101:;
M32(ebp-0x4u,0)=0x8u;
goto L1dd6123;
L1dd610a:;
M32(ebp-0x4u,0)=0x10u;
goto L1dd6123;
L1dd6113:;
M32(ebp-0x4u,0)=0x18u;
goto L1dd6123;
L1dd611c:;
M32(ebp-0x4u,0)=0x20u;
L1dd6123:;
eax=0;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=M32(ebp-0x4u,0);
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi+edx;
{u32 n=3,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
goto L1dd613b;
L1dd6138:;
eax=M32(ebp,12);
L1dd613b:;
ebx=ebx*eax;
eax=M32(edi,400);
eax=M16(eax,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd62b8;}
L1dd6150:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd62b8;}
L1dd6159:;
ecx=0xfffeu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd62b8;}
L1dd6167:;
{u32 a=M32(edi,240),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd62aa;}
L1dd6174:;
ecx=M32(edi,236);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,352);esp-=4;M32(esp,0)=t;}
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,348);esp-=4;M32(esp,0)=t;}
CP(0x1dd6198)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd61a5;}
L1dd619c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd64ca;}
L1dd61a5:;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd61b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,348);
esp=esp+0xcu;
M32(ebp-0x70u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,240);esp-=4;M32(esp,0)=t;}
M32(ebp-0x7cu,0)=0x54u;
M32(ebp-0x5cu,0)=ebx;
CP(0x1dd61e6)g_esp=esp;eax=imp_msacm32_acmStreamPrepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd629c;}
L1dd61ee:;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,240);esp-=4;M32(esp,0)=t;}
CP(0x1dd6200)g_esp=esp;eax=imp_msacm32_acmStreamConvert(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd629c;}
L1dd6208:;
eax=M32(edi,4);
esi=M32(eax,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd627f;}
L1dd6212:;
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd6275;}
L1dd621b:;
switch(eax){case 0:goto L1dd6222;case 1:goto L1dd6229;case 2:goto L1dd6230;case 3:case 4:goto L1dd6237;case 5:goto L1dd6379;case 6:goto L1dd6380;case 7:goto L1dd6387;case 8:case 9:goto L1dd638e;case 10:goto L1dd643f;case 11:goto L1dd6446;case 12:goto L1dd644d;case 13:case 14:goto L1dd6454;default:BADJMP(0x1dd621b,eax);}
L1dd6222:;
edx=0x8u;
goto L1dd623c;
L1dd6229:;
edx=0x10u;
goto L1dd623c;
L1dd6230:;
edx=0x18u;
goto L1dd623c;
L1dd6237:;
edx=0x20u;
L1dd623c:;
eax=M32(ebp-0x58u,0);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0x10u,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8u);
M32(ebp-0xcu,0)=0x0u;
CP(0x1dd6268)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd626c);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ebp,16);
M32(esi,0)=eax;
goto L1dd6282;
L1dd6275:;
esi=M32(ebp,16);
eax=M32(ebp-0x58u,0);
M32(esi,0)=eax;
goto L1dd6282;
L1dd627f:;
esi=M32(ebp,16);
L1dd6282:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,240);esp-=4;M32(esp,0)=t;}
CP(0x1dd6294)g_esp=esp;eax=imp_msacm32_acmStreamUnprepareHeader(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd64c0;}
L1dd629c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd62aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x36u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd62b8:;
eax=M32(edi,236);
edx=M32(eax,332);
edx=edx-M32(eax,344);
M8(eax,36)=0x0u;
esi=M32(edi,4);
eax=M32(edi,168);
eax=eax+M32(esi,16);
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd62ef;}
L1dd62e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x10u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd62ef:;
ecx=(edx+ebx);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd62fd;}
L1dd62f9:;
ebx=eax;
ebx=ebx-edx;
L1dd62fd:;
eax=M32(esi,4);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd63d6;}
L1dd6309:;
esi=M32(ebp,8);
eax=(ebp+8);
ecx=M32(edi,236);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x1dd631f)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp,8);
ebx=eax;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6347;}
L1dd632d:;

L1dd6330:;
{u32 t=(esi),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi+1),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi+2),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi+3),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
esi=esi+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6330;}
L1dd6347:;
eax=edx;
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1dd635b;}
L1dd634e:;

L1dd6350:;
{u32 t=(esi),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
esi=(esi+1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6350;}
L1dd635b:;
eax=M32(edi,4);
esi=M32(eax,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6496;}
L1dd6369:;
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd63cc;}
L1dd6372:;
switch(eax){case 0:goto L1dd6379;case 1:goto L1dd6380;case 2:goto L1dd6387;case 3:case 4:goto L1dd638e;case 5:goto L1dd643f;case 6:goto L1dd6446;case 7:goto L1dd644d;case 8:case 9:goto L1dd6454;default:BADJMP(0x1dd6372,eax);}
L1dd6379:;
ecx=0x8u;
goto L1dd6393;
L1dd6380:;
ecx=0x10u;
goto L1dd6393;
L1dd6387:;
ecx=0x18u;
goto L1dd6393;
L1dd638e:;
ecx=0x20u;
L1dd6393:;
eax=0;
M32(ebp-0x18u,0)=ecx;
{u32 n=3,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x14u,0)=0x0u;
ecx=(ebp-0x20u);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x18u);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L1dd63af:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1dd63bc)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd63c0);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ebp,16);
M32(esi,0)=eax;
goto L1dd6499;
L1dd63cc:;
esi=M32(ebp,16);
M32(esi,0)=edx;
goto L1dd6499;
L1dd63d6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6404;}
L1dd63db:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
L1dd63e3:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,236);
CP(0x1dd63f1)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,4);
ebx=eax;
eax=M32(esi,0);
edx=0;
{u32 d=M32(ecx,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd63fa);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,0)=eax;
goto L1dd6499;
L1dd6404:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6487;}
L1dd6409:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6487;}
L1dd640e:;
ecx=M32(edi,236);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dd6423)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
eax=M32(edi,4);
esi=M32(eax,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6496;}
L1dd642f:;
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd647d;}
L1dd6438:;
switch(eax){case 0:goto L1dd643f;case 1:goto L1dd6446;case 2:goto L1dd644d;case 3:case 4:goto L1dd6454;default:BADJMP(0x1dd6438,eax);}
L1dd643f:;
edx=0x8u;
goto L1dd6459;
L1dd6446:;
edx=0x10u;
goto L1dd6459;
L1dd644d:;
edx=0x18u;
goto L1dd6459;
L1dd6454:;
edx=0x20u;
L1dd6459:;
eax=M32(ebp,12);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0x1cu,0)=0x0u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x18u);
goto L1dd63af;
L1dd647d:;
esi=M32(ebp,16);
eax=M32(ebp,12);
M32(esi,0)=eax;
goto L1dd6499;
L1dd6487:;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4u;
goto L1dd63e3;
L1dd6496:;
esi=M32(ebp,16);
L1dd6499:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd64b1;}
L1dd64a1:;
edi=M32(esp,0);esp+=4;
ebx=0x10u;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd64b1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd64c0;}
L1dd64b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd64c0:;
eax=M32(esi,0);
{u32 t=(edi+356),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
L1dd64ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dd6530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd6530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1008u;
esp=esp-0x1008u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=0;
{u32 a=M32(ebp,16),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,356)=esi;
if((fa!=fb)){goto L1dd6571;}
L1dd6553:;
eax=M32(edi,168);
ecx=M32(edi,236);
eax=eax+esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1dd6568)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dd6571:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd663c;}
L1dd6579:;
eax=M32(edi,4);
ecx=M32(eax,16);
ebx=M32(eax,8);
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd65aa;}
L1dd658e:;
switch(eax){case 0:goto L1dd65aa;case 1:goto L1dd6595;case 2:goto L1dd659c;case 3:case 4:goto L1dd65a3;default:BADJMP(0x1dd658e,eax);}
L1dd6595:;
eax=0x2u;
goto L1dd65af;
L1dd659c:;
eax=0x3u;
goto L1dd65af;
L1dd65a3:;
eax=0x4u;
goto L1dd65af;
L1dd65aa:;
eax=0x1u;
L1dd65af:;
ebx=ebx*eax;
eax=M32(edi,400);
eax=M16(eax,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp,16)=eax;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd65cb;}
L1dd65c6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd65cf;}
L1dd65cb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd65d9;}
L1dd65cf:;
ebx=M32(edi,352);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd65e4;}
L1dd65d9:;
eax=ecx;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd65dd);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=ecx-edx;
M32(ebp,12)=ecx;
L1dd65e4:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
ebx=M32(eax,20);
eax=ecx;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ebx;
CP(0x1dd65fb)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
eax=M32(ebp,16);
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd660c;}
L1dd6606:;
{u16 a=(u16)eax,b=0x3u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6613;}
L1dd660c:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd661d;}
L1dd6613:;
ecx=M32(edi,352);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6625;}
L1dd661d:;
eax=ebx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dd6621);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=ebx-edx;
L1dd6625:;
eax=ebx;
{u64 r=(u64)eax*M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1dd6636)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(edi,356)=eax;
L1dd663c:;
eax=M32(edi,168);
ecx=M32(edi,236);
eax=eax+ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dd6652)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd66b1;}
L1dd6656:;
{u32 a=M32(edi,200),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd66af;}
L1dd665e:;
{u32 b=M32(edi,356),a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L1dd66af;}
L1dd6666:;

L1dd6670:;
eax=0x3e8u;
M32(ebp,12)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
if((ca<cb)){eax=esi;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1008u);
esp-=4;M32(esp,0)=eax;
CP(0x1dd6694)g_esp=esp;eax=f_1def310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 t=(edi+356),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd66b1;}
L1dd66a1:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dd66a9;}
L1dd66a5:;
esi=esi-ecx;
goto L1dd66ab;
L1dd66a9:;
esi=0;
L1dd66ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd6670;}
L1dd66af:;
eax=0;
L1dd66b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dd66d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd66d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dd66e1)g_esp=esp;eax=f_1dd5a10(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd66f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd66f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,400);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd672a;}
L1dd6701:;
eax=(esi+360);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd672a;}
L1dd670b:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1dd6720)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,400)=0x0u;
L1dd672a:;
eax=M32(esi,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6753;}
L1dd6734:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dd6749)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,348)=0x0u;
L1dd6753:;
eax=M32(esi,340);
M32(esi,352)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6786;}
L1dd6767:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dd677c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,340)=0x0u;
L1dd6786:;
eax=0;
M32(esi,336)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd67a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dd67a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6829;}
L1dd67b1:;
{u32 a=M32(esi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6829;}
L1dd67ba:;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd680b;}
L1dd67c9:;
esp-=4;M32(esp,0)=ebx;
ebx=0;

L1dd67d0:;
ecx=M32(esi,340);
edx=(ebp+16);
eax=M32(edi,0);
ecx=ecx+ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp,16)=ecx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ecx,24);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,132);CP(0x1dd67f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebx=ebx+0x124u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(esi,336);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd67d0;}
L1dd680a:;
ebx=M32(esp,0);esp+=4;
L1dd680b:;
ecx=edi;
CP(0x1dd6812)g_esp=esp;eax=f_1da3580(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,340);
M32(edi,180)=eax;
M32(esi,340)=0x0u;
edi=M32(esp,0);esp+=4;
L1dd6829:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd6830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd6830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,400);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd684b;}
L1dd6841:;
eax=0x27u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dd684b:;
{u32 a=M32(eax,240),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6841;}
L1dd6854:;
eax=M16(ebx,0);
ecx=0xfffeu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd68b6;}
L1dd6863:;
edx=(ebx+24);
esi=0x2a4feb4u;
ecx=edx;
edi=0xcu;
L1dd6872:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6899;}
L1dd6878:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd6872;}
L1dd6883:;
eax=0;
ecx=0x27u;
{u16 a=M16(ebx,14),b=0x8u;u16 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dd6899:;
ecx=0x2a4fea4u;
esi=0xcu;
L1dd68a3:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd68c0;}
L1dd68a9:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dd68a3;}
L1dd68b4:;
goto L1dd6883;
L1dd68b6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6883;}
L1dd68bb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6883;}
L1dd68c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x27u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd68d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd68d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1dd68e4)g_esp=esp;eax=f_1dd60e0(ecx,edx);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd68f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd68f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1dd6902)g_esp=esp;eax=f_1dd6530(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd6910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd6910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,356);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dd6930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dd6930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6991;}
L1dd693a:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6947;}
L1dd6941:;
M32(ecx,0)=0x0u;
L1dd6947:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6978;}
L1dd694e:;
M32(ecx,0)=0x40u;
edx=M32(eax,400);
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd697e;}
L1dd695f:;
esi=M16(edx,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd697e;}
L1dd6967:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd697e;}
L1dd696c:;
eax=M16(edx,18);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dd6977;}
L1dd6975:;
M32(ecx,0)=eax;
L1dd6977:;
esi=M32(esp,0);esp+=4;
L1dd6978:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1dd697e:;
{u32 a=M32(eax,112),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6977;}
L1dd6984:;
M32(ecx,0)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1dd6991:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd699e;}
L1dd6998:;
M32(eax,0)=0x0u;
L1dd699e:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6978;}
L1dd69a5:;
M32(eax,0)=0x40u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd69c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dd69c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,28);
{u32 a=M32(eax,40),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6a06;}
L1dd69cc:;
eax=M32(eax,400);
ecx=M32(ebp,8);
M32(ecx,400)=eax;
eax=M16(eax,0);
edx=eax;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6a06;}
L1dd69e5:;
{u32 a=eax,b=0x69u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6a06;}
L1dd69ea:;
{u32 a=M32(ecx,224),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6a00;}
L1dd69f6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6a00;}
L1dd69fb:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6a06;}
L1dd6a00:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1dd6a06:;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd6a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd6a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,400)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1dd6a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dd6a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=edx;
M32(esp,12)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd6a52;}
L1dd6a48:;
eax=(ecx+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1dd6a52:;
eax=(esi-0x1u);
edi=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dd6a7d;}
L1dd6a5c:;
switch(eax){case 0:goto L1dd6a63;case 1:goto L1dd6a6a;case 2:goto L1dd6a71;case 3:case 4:goto L1dd6a78;default:BADJMP(0x1dd6a5c,eax);}
L1dd6a63:;
edi=0x8u;
goto L1dd6a7d;
L1dd6a6a:;
edi=0x10u;
goto L1dd6a7d;
L1dd6a71:;
edi=0x18u;
goto L1dd6a7d;
L1dd6a78:;
edi=0x20u;
L1dd6a7d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1dd6a87)g_esp=esp;eax=f_26b0f4f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
esp=esp+0xcu;
M32(esp,24)=0x20746d66u;
M32(esp,28)=0x28u;
M8(esp,15)=(u8)ecx;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd6ab2;}
L1dd6aa8:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dd6ab2;}
L1dd6aad:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dd6ab8;}
L1dd6ab2:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(esp,15)=(u8)ecx;
L1dd6ab8:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M16(esp,42)=(u16)edx;
ecx=M32(ebp,12);
esi=0xfffeu;
eax=0x1u;
M32(esp,44)=ecx;
if(!((i8)fr==0)){eax=esi;}
x0=(V){0,0,0,0};
M16(esp,40)=(u16)eax;
esi=edi;
esi=esi*edx;
M64(esp,56)=v_lo64(x0);
M64(esp,64)=v_lo64(x0);
M64(esp,72)=v_lo64(x0);
eax=esi;
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,48)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M16(esp,52)=(u16)eax;
eax=(u16)edi;
M16(esp,54)=(u16)eax;
if((fa==fb)){goto L1dd6b4c;}
L1dd6b23:;
{u32 a=M32(esp,16),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x16u;
M16(esp,58)=(u16)eax;
eax=0x2a4fea4u;
M16(esp,56)=(u16)ecx;
ecx=0x2a4feb4u;
if((fa!=fb)){eax=ecx;}
x0=MV(eax,0);
MV(esp,64)=x0;
L1dd6b4c:;
eax=M32(ebp,16);
M32(esp,36)=eax;
eax=eax+0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
M32(esp,28)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
M32(esp,48)=0x61746164u;
M32(esp,32)=0x46464952u;
SG(ebx);CP(0x1dd6b79)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37c36d0u;
SG(ebx);CP(0x1dd6b88)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+64);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dd6b97)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+96);
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dd6ba6)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
eax=(esp+32);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dd6bb8)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dd6be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};double da=0,db=0;
L1dd6be0:;
eax=M32(ecx,128);
x3=x1;
x2=v_d(M32(0x3990d8cu,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(eax,1184));
x4=S_cvtdq2ps(x4,x4);
if((!(da>=db))){goto L1dd6c14;}
L1dd6c01:;
x1=v_d(M32(0x398fe6cu,0));
eax=0;
M32(ecx,604)=x1[0];
esp+=4;return eax;
L1dd6c14:;
x0=x4;
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1dd6c52;}
L1dd6c24:;
x0=v_d(M32(0x398fe6cu,0));
eax=0;
x3=S_mulss(x3,v_d(M32(0x3990980u,0)));
x1=x0;
x1=S_divss(x1,x4);
x0=S_divss(x0,x3);
x0=S_addss(x0,x1);
x1=S_divss(x1,x0);
M32(ecx,604)=x1[0];
esp+=4;return eax;
L1dd6c52:;
x2=S_subss(x2,x0);
eax=0;
x1=S_subss(x1,x0);
x2=S_mulss(x2,v_d(M32(0x39907a8u,0)));
x1=S_divss(x1,x2);
x1=S_addss(x1,v_d(M32(0x398fc80u,0)));
M32(ecx,604)=x1[0];
esp+=4;return eax;
}
u32 f_1dd6c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd6c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd7648;}
L1dd6c97:;
x1=v_d(M32(esi,608));
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd6cbd;}
L1dd6cb0:;
M32(esi,344)=x1[0];
g_x1=x1;CP(0x1dd6cbd)g_esp=esp;eax=f_1dd6be0(ecx,0);esp+=4;
L1dd6cbd:;
x1=v_d(M32(esi,604));
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd6cf2;}
L1dd6cd2:;
eax=M32(ebp,16);
eax=eax*M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dd6ce6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd6cf2:;
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dd6d50;}
L1dd6cff:;
eax=M32(ebp,16);
edi=M32(ebp,20);
eax=eax*edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dd6d16)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd7647;}
L1dd6d21:;
esi=esi+0x15cu;

L1dd6d30:;
M32(esi,4)=0x0u;
esi=(esi+8);
M32(esi-0x8u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6d30;}
L1dd6d46:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd6d50:;
ecx=M32(ebp,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6de8;}
L1dd6d5c:;
eax=M32(ebp,16);
x4=v_d(M32(esi,348));
x5=v_d(M32(esi,352));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6dce;}
L1dd6d73:;
ecx=M32(ebp,12);
x6=v_d(M32(0x399a9d0u,0));
ecx=ecx-edx;
L1dd6d80:;
x1=v_d(M32(edx,0));
x3=v_d(M32(0x3d1c754u,0));
x2=v_d(M32(esi,604));
x1=S_addss(x1,x3);
x0=x2;
x3=S_xorps(x3,x6);
M32(0x3d1c754u,0)=x3[0];
x1=S_subss(x1,x4);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=x4;
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x5=S_addss(x5,x0);
M32(ecx+edx,0)=x5[0];
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6d80;}
L1dd6dce:;
edi=M32(esp,0);esp+=4;
M32(esi,348)=x4[0];
eax=0;
M32(esi,352)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd6de8:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6ee3;}
L1dd6df1:;
edi=M32(ebp,16);
x4=v_d(M32(esi,348));
x5=v_d(M32(esi,352));
x6=v_d(M32(esi,356));
x7=v_d(M32(esi,360));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd6eb9;}
L1dd6e1c:;
ecx=M32(ebp,12);
eax=(edx+4);
M32(ebp,16)=ecx;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp,16);

L1dd6e30:;
x0=v_d(M32(eax-0x4u,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x1=v_d(M32(eax,0));
x3=v_d(M32(0x3d1c754u,0));
x2=v_d(M32(esi,604));
x1=S_addss(x1,x3);
x3=S_xorps(x3,MV(0x399a9d0u,0));
x0=S_subss(x0,x4);
M32(0x3d1c754u,0)=x3[0];
x1=S_subss(x1,x6);
x0=S_mulss(x0,v_d(M32(esi,604)));
x4=S_addss(x4,x0);
x0=x2;
x0=S_mulss(x0,x1);
x6=S_addss(x6,x0);
x0=x4;
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x5=S_addss(x5,x0);
x0=x6;
x0=S_subss(x0,x7);
M32(ecx,0)=x5[0];
ecx=ecx+0x8u;
x0=S_mulss(x0,x2);
x7=S_addss(x7,x0);
M32(eax+edx,0)=x7[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6e30;}
L1dd6eb9:;
edi=M32(esp,0);esp+=4;
M32(esi,348)=x4[0];
eax=0;
M32(esi,352)=x5[0];
M32(esi,356)=x6[0];
M32(esi,360)=x7[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd6ee3:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd71bb;}
L1dd6eec:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,368));
x3=v_d(M32(esi,376));
x4=v_d(M32(esi,348));
x5=v_d(M32(esi,352));
x6=v_d(M32(esi,356));
x7=v_d(M32(esi,360));
x1=v_d(M32(esi,364));
x2=v_d(M32(esi,372));
M32(ebp,20)=x0[0];
x0=v_d(M32(esi,380));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,384));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,388));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,392));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(ebp,8)=x3[0];
if((fa==fb)){goto L1dd713d;}
L1dd6f79:;
eax=M32(ebp,12);
edi=(edx+12);
edx=edx-eax;
ecx=(eax+8);
eax=M32(ebp,16);

L1dd6f90:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(esi,604)));
x4=S_addss(x4,x0);
x0=v_d(M32(edi-0x8u,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x6);
x0=S_mulss(x0,v_d(M32(esi,604)));
x6=S_addss(x6,x0);
x0=v_d(M32(edx+ecx,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp,12)=x1[0];
x0=S_subss(x0,x2);
x1=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(esi,604)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp,16)=x2[0];
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(edi,8));
edi=edi+0x18u;
x3=v_d(M32(0x3d1c754u,0));
x2=v_d(M32(esi,604));
x1=S_addss(x1,x3);
x0=x2;
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(0x3d1c754u,0)=x3[0];
x1=S_subss(x1,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp,12));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x8u,0)=x0[0];
x0=x4;
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x5=S_addss(x5,x0);
x0=x6;
x0=S_subss(x0,x7);
M32(ecx-0x8u,0)=x5[0];
x0=S_mulss(x0,x2);
x7=S_addss(x7,x0);
x0=x1;
x0=S_subss(x0,v_d(M32(ebp,20)));
M32(ecx-0x4u,0)=x7[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp,20)));
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_subss(x0,v_d(M32(ebp,8)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp,8)));
M32(ebp,8)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp,8));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(ecx,0)=x0[0];
M32(ecx,4)=x2[0];
x2=v_d(M32(ebp-0x4u,0));
M32(ecx,8)=x2[0];
x2=v_d(M32(ebp-0xcu,0));
M32(ecx,12)=x2[0];
ecx=ecx+0x18u;
x2=v_d(M32(ebp,16));
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd6f90;}
L1dd7138:;
x3=v_d(M32(ebp,8));
L1dd713d:;
M32(esi,368)=x0[0];
eax=0;
x0=v_d(M32(ebp-0x14u,0));
M32(esi,380)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(esi,384)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi,388)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
edi=M32(esp,0);esp+=4;
M32(esi,348)=x4[0];
M32(esi,352)=x5[0];
M32(esi,356)=x6[0];
M32(esi,360)=x7[0];
M32(esi,364)=x1[0];
M32(esi,372)=x2[0];
M32(esi,376)=x3[0];
M32(esi,392)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd71bb:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd7584;}
L1dd71c4:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esi,368));
x3=v_d(M32(esi,376));
M32(ebp,20)=x0[0];
x0=v_d(M32(esi,380));
x4=v_d(M32(esi,348));
x5=v_d(M32(esi,352));
x6=v_d(M32(esi,356));
x7=v_d(M32(esi,360));
x1=v_d(M32(esi,364));
x2=v_d(M32(esi,372));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,384));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,388));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,392));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,396));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,400));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,404));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,408));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(ebp,8)=x3[0];
if((fa==fb)){goto L1dd74d2;}
L1dd7285:;
eax=M32(ebp,12);
edi=(edx+12);
edx=edx-eax;
ecx=(eax+8);
eax=M32(ebp,16);
L1dd7293:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(esi,604)));
x4=S_addss(x4,x0);
x0=v_d(M32(edi-0x8u,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x6);
x0=S_mulss(x0,v_d(M32(esi,604)));
x6=S_addss(x6,x0);
x0=v_d(M32(ecx+edx,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp,12)=x1[0];
x0=S_subss(x0,x2);
x1=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,v_d(M32(esi,604)));
x2=S_addss(x2,x0);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp,16)=x2[0];
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp-0x18u,0)=x1[0];
x1=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,12));
x0=S_addss(x0,v_d(M32(0x3d1c754u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(M32(ebp-0x20u,0));
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,604)));
x1=S_addss(x1,x0);
M32(ebp-0x20u,0)=x1[0];
x1=v_d(M32(edi,16));
x3=v_d(M32(0x3d1c754u,0));
x2=v_d(M32(esi,604));
x1=S_addss(x1,x3);
x0=x2;
x1=S_subss(x1,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp,12));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x10u,0)=x0[0];
x0=x4;
x0=S_subss(x0,x5);
x0=S_mulss(x0,x2);
x5=S_addss(x5,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_mulss(x0,x2);
x7=S_addss(x7,x0);
x0=x1;
x0=S_subss(x0,v_d(M32(ebp,20)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp,20)));
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_subss(x0,v_d(M32(ebp,8)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp,8)));
M32(ebp,8)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
edi=edi+0x20u;
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(ecx-0x8u,0)=x5[0];
M32(ecx-0x4u,0)=x7[0];
M32(0x3d1c754u,0)=x3[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp,8));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp,20));
M32(ecx,0)=x0[0];
M32(ecx,4)=x2[0];
x2=v_d(M32(ebp-0xcu,0));
M32(ecx,8)=x2[0];
x2=v_d(M32(ebp-0x8u,0));
M32(ecx,12)=x2[0];
x2=v_d(M32(ebp-0x4u,0));
M32(ecx,16)=x2[0];
x2=v_d(M32(ebp-0x14u,0));
M32(ecx,20)=x2[0];
ecx=ecx+0x20u;
x2=v_d(M32(ebp,16));
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd7293;}
L1dd74cd:;
x3=v_d(M32(ebp,8));
L1dd74d2:;
M32(esi,368)=x0[0];
eax=0;
x0=v_d(M32(ebp-0x18u,0));
M32(esi,380)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(esi,384)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esi,388)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi,392)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(esi,396)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
M32(esi,400)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(esi,404)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
edi=M32(esp,0);esp+=4;
M32(esi,348)=x4[0];
M32(esi,352)=x5[0];
M32(esi,356)=x6[0];
M32(esi,360)=x7[0];
M32(esi,364)=x1[0];
M32(esi,372)=x2[0];
M32(esi,376)=x3[0];
M32(esi,408)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dd7584:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dd7647;}
L1dd758c:;
eax=M32(ebp,12);
edi=(esi+352);
x5=v_d(M32(0x399a9d0u,0));
eax=eax-edx;
x2=v_d(M32(0x3d1c754u,0));
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp,12)=ecx;
L1dd75b0:;
ecx=M32(ebp,16);
eax=edx;
x3=v_d(M32(edi-0x4u,0));
x4=v_d(M32(edi,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd7628;}
L1dd75c2:;
edx=M32(ebp,20);
edi=M32(ebp-0x18u,0);
esi=(edx*4);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x1cu,0);

L1dd75e0:;
x1=v_d(M32(esi,604));
x0=x2;
x0=S_addss(x0,v_d(M32(eax,0)));
x2=S_xorps(x2,x5);
x0=S_subss(x0,x3);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=x3;
x0=S_subss(x0,x4);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
M32(edi+eax,0)=x4[0];
eax=eax+M32(ebp-0x14u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd75e0;}
L1dd761a:;
edx=M32(ebp,8);
edi=M32(ebp-0x20u,0);
M32(0x3d1c754u,0)=x2[0];
L1dd7628:;
M32(edi-0x4u,0)=x3[0];
edx=edx+0x4u;
M32(edi,0)=x4[0];
edi=edi+0x8u;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=edx;
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L1dd75b0;}
L1dd7647:;
edi=M32(esp,0);esp+=4;
L1dd7648:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dd7660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd7660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,0);
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd769e;}
L1dd7677:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dd768a)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd7778;}
L1dd7692:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd7677;}
L1dd769e:;
eax=(edi+348);
ecx=0x20u;

L1dd76b0:;
M32(eax,4)=0x0u;
eax=(eax+8);
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd76b0;}
L1dd76c6:;
eax=M32(edi,128);
x3=v_d(M32(edi,608));
x2=v_d(M32(0x3990d8cu,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(edi,344)=x3[0];
x4=v_d(M32(eax,1184));
x4=S_cvtdq2ps(x4,x4);
if((!(da>=db))){goto L1dd770c;}
L1dd76f4:;
x1=v_d(M32(0x398fe6cu,0));
eax=0;
M32(edi,604)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dd770c:;
x0=x4;
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1dd774f;}
L1dd771c:;
x0=v_d(M32(0x398fe6cu,0));
eax=0;
x3=S_mulss(x3,v_d(M32(0x3990980u,0)));
x1=x0;
x1=S_divss(x1,x4);
x0=S_divss(x0,x3);
x0=S_addss(x0,x1);
x1=S_divss(x1,x0);
M32(edi,604)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dd774f:;
x2=S_subss(x2,x0);
x1=x3;
x1=S_subss(x1,x0);
eax=0;
x2=S_mulss(x2,v_d(M32(0x39907a8u,0)));
x1=S_divss(x1,x2);
x1=S_addss(x1,v_d(M32(0x398fc80u,0)));
M32(edi,604)=x1[0];
L1dd7778:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd7780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dd7780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x20u;
eax=M32(eax,0);
eax=eax+0x15cu;
L1dd7792:;
M32(eax,4)=0x0u;
eax=(eax+8);
M32(eax-0x8u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd7792;}
L1dd77a8:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dd77b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dd77b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dd77cc)g_esp=esp;eax=f_1dd6c80(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd77d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dd77d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd77eb;}
L1dd77d9:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,16));
eax=M32(eax,0);
M32(eax,608)=x0[0];
L1dd77eb:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dd7800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dd7800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd7841;}
L1dd7809:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(edx,608);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dd7841;}
L1dd7820:;
x0=v_d(M32(edx,608));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dd783e)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dd7841:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd7850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd7850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1004u;
esp=esp-0x1004u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1000u;
eax=(ebp-0x1004u);
edi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=edi;
CP(0x1dd7878)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0xcu;
{u32 a=M32(ebp,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,120)=ecx;
if((fa==fb)){goto L1dd7891;}
L1dd7887:;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dd7891;}
L1dd788d:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1dd7893;
L1dd7891:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1dd7893:;
x2=v_d(M32(0x398fe6cu,0));
ebx=(edi+16);
M8(edi,12)=(u8)eax;
eax=M32(ebp,24);
M32(edi,4)=eax;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(edi,8)=eax;
g_x2=x2;CP(0x1dd78b5)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esi=M32(edi,4);
edi=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(eax,12));
ecx=(ebp-0x1004u);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1dd78d6)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x1004u);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dd78ef)g_esp=esp;eax=f_1dad580(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=MF(ebx,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd7920;}
L1dd7901:;
M32(ebx,52)=0x3f800000u;
M32(ebx,80)=0x0u;
{double a=v_f(x1),b=MF(ebx,76);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dd7920;}
L1dd7919:;
ecx=ebx;
CP(0x1dd7920)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dd7920:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd7930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1dd7930:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+16);
CP(0x1dd793b)g_esp=esp;eax=f_1dabac0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1dd7950)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd7960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1dd7960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ecx,12);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dd7981)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dd7990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1dd7990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=v_d(M32(0x3990a34u,0));
x4=x1;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=x3[0];
if((da>db)){goto L1dd79b5;}
L1dd79b2:;
x2=x0;
L1dd79b5:;
x3=v_d(M32(0x3990d8cu,0));
x0=x2;
x1=S_mulss(x1,v_d(M32(0x398fbf8u,0)));
x0=S_minss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dd79db;}
L1dd79d1:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dd79de;}
L1dd79d6:;
x2=x3;
goto L1dd79de;
L1dd79db:;
x2=x1;
L1dd79de:;
x2=S_mulss(x2,v_d(M32(0x3990980u,0)));
x0=(V){0,0,0,0};
x2=S_divss(x2,x4);
x0=S_cvtss2sd(x0,x2);
M32(esp,12)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd79fc)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,8));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x1);
x0=S_divss(x0,x1);
x1=v_d(M32(esp,12));
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd7a22)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(esp,8));
x1=x3;
x0=S_addss(x0,x3);
x1=S_divss(x1,x0);
x0=x3;
x3=S_subss(x3,v_d(M32(esp,8)));
x0=S_subss(x0,x2);
x2=S_mulss(x2,v_d(M32(0x3991018u,0)));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
M32(esi,56)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esi,60)=x0[0];
M32(esi,52)=x0[0];
M32(esi,64)=x2[0];
M32(esi,68)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x7=x7;return eax;
}
u32 f_1dd7a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L1dd7a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=v_d(M32(0x3990a34u,0));
x4=x1;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=x3[0];
if((da>db)){goto L1dd7ab5;}
L1dd7ab2:;
x2=x0;
L1dd7ab5:;
x3=v_d(M32(0x3990d8cu,0));
x0=x2;
x1=S_mulss(x1,v_d(M32(0x398fbf8u,0)));
x0=S_minss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dd7adb;}
L1dd7ad1:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1dd7ade;}
L1dd7ad6:;
x2=x3;
goto L1dd7ade;
L1dd7adb:;
x2=x1;
L1dd7ade:;
x2=S_mulss(x2,v_d(M32(0x3990980u,0)));
x0=(V){0,0,0,0};
x2=S_divss(x2,x4);
x0=S_cvtss2sd(x0,x2);
M32(esp,12)=x2[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd7afc)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,8));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x1);
x0=S_divss(x0,x1);
x1=v_d(M32(esp,12));
M32(esp,8)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dd7b22)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(esp,8));
x2=x4;
x0=S_addss(x0,x4);
x1=x3;
x3=S_mulss(x3,v_d(M32(0x3991018u,0)));
x1=S_addss(x1,x4);
x4=S_subss(x4,v_d(M32(esp,8)));
x2=S_divss(x2,x0);
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,x2);
x3=S_mulss(x3,x2);
M32(esi,56)=x1[0];
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x4=S_mulss(x4,x2);
M32(esi,60)=x1[0];
M32(esi,52)=x1[0];
M32(esi,64)=x3[0];
M32(esi,68)=x4[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x7=x7;return eax;
}
u32 f_1dd7ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dd7ba0:;
x0=(V){0,0,0,0};
M32(0x3f15068u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3933910u;
M64(0x3f1506cu,0)=v_lo64(x0);
ecx=0x3f1506cu;
M64(0x3f15074u,0)=v_lo64(x0);
M64(0x3f1507cu,0)=v_lo64(x0);
M64(0x3f15084u,0)=v_lo64(x0);
M64(0x3f1508cu,0)=v_lo64(x0);
M64(0x3f15094u,0)=v_lo64(x0);
M64(0x3f1509cu,0)=v_lo64(x0);
M64(0x3f150a4u,0)=v_lo64(x0);
CP(0x1dd7bfe)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f1507cu;
CP(0x1dd7c0f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933958u;
M32(0x3f1508cu,0)=0x39338d4u;
ecx=0x3f14fdcu;
M32(0x3f15090u,0)=0xc2a00000u;
M32(0x3f15094u,0)=0x41200000u;
M32(0x3f15098u,0)=0x0u;
M32(0x3f1509cu,0)=0x1u;
M64(0x3f14fdcu,0)=v_lo64(x0);
M64(0x3f14fe4u,0)=v_lo64(x0);
M64(0x3f14fecu,0)=v_lo64(x0);
M64(0x3f14ff4u,0)=v_lo64(x0);
M64(0x3f14ffcu,0)=v_lo64(x0);
M64(0x3f15004u,0)=v_lo64(x0);
M64(0x3f1500cu,0)=v_lo64(x0);
M64(0x3f15014u,0)=v_lo64(x0);
M32(0x3f14fd8u,0)=0x0u;
CP(0x1dd7c9c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f14fecu;
CP(0x1dd7cad)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933868u;
M32(0x3f14ffcu,0)=0x393391cu;
ecx=0x3f150fcu;
M32(0x3f15000u,0)=0xc2a00000u;
M32(0x3f15004u,0)=0x41200000u;
M32(0x3f15008u,0)=0x0u;
M32(0x3f1500cu,0)=0x1u;
M64(0x3f150fcu,0)=v_lo64(x0);
M64(0x3f15104u,0)=v_lo64(x0);
M64(0x3f1510cu,0)=v_lo64(x0);
M64(0x3f15114u,0)=v_lo64(x0);
M64(0x3f1511cu,0)=v_lo64(x0);
M64(0x3f15124u,0)=v_lo64(x0);
M64(0x3f1512cu,0)=v_lo64(x0);
M64(0x3f15134u,0)=v_lo64(x0);
M32(0x3f150f8u,0)=0x0u;
CP(0x1dd7d3a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3f1510cu;
CP(0x1dd7d4b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39338c4u;
M32(0x3f1511cu,0)=0x393382cu;
ecx=0x3f15024u;
M32(0x3f15120u,0)=0xc2a00000u;
M32(0x3f15124u,0)=0x41200000u;
M32(0x3f15128u,0)=0x0u;
M32(0x3f1512cu,0)=0x1u;
M64(0x3f15024u,0)=v_lo64(x0);
M64(0x3f1502cu,0)=v_lo64(x0);
M64(0x3f15034u,0)=v_lo64(x0);
M64(0x3f1503cu,0)=v_lo64(x0);
M64(0x3f15044u,0)=v_lo64(x0);
M64(0x3f1504cu,0)=v_lo64(x0);
M64(0x3f15054u,0)=v_lo64(x0);
M64(0x3f1505cu,0)=v_lo64(x0);
M32(0x3f15020u,0)=0x0u;
CP(0x1dd7dd8)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f15034u;
CP(0x1dd7de9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393380cu;
M32(0x3f15044u,0)=0x3933878u;
ecx=0x3f150b4u;
M32(0x3f15048u,0)=0x41200000u;
M32(0x3f1504cu,0)=0x46abe000u;
M32(0x3f15050u,0)=0x43c80000u;
M32(0x3f15054u,0)=0x1u;
M64(0x3f150b4u,0)=v_lo64(x0);
M64(0x3f150bcu,0)=v_lo64(x0);
M64(0x3f150c4u,0)=v_lo64(x0);
M64(0x3f150ccu,0)=v_lo64(x0);
M64(0x3f150d4u,0)=v_lo64(x0);
M64(0x3f150dcu,0)=v_lo64(x0);
M64(0x3f150e4u,0)=v_lo64(x0);
M64(0x3f150ecu,0)=v_lo64(x0);
M32(0x3f150b0u,0)=0x0u;
CP(0x1dd7e76)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f150c4u;
CP(0x1dd7e87)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3933824u;
M32(0x3f150d4u,0)=0x39337c0u;
ecx=0x3f15144u;
M32(0x3f150d8u,0)=0x41200000u;
M32(0x3f150dcu,0)=0x46abe000u;
M32(0x3f150e0u,0)=0x457a0000u;
M32(0x3f150e4u,0)=0x1u;
M64(0x3f15144u,0)=v_lo64(x0);
M64(0x3f1514cu,0)=v_lo64(x0);
M64(0x3f15154u,0)=v_lo64(x0);
M64(0x3f1515cu,0)=v_lo64(x0);
M64(0x3f15164u,0)=v_lo64(x0);
M64(0x3f1516cu,0)=v_lo64(x0);
M64(0x3f15174u,0)=v_lo64(x0);
M64(0x3f1517cu,0)=v_lo64(x0);
M32(0x3f15140u,0)=0x1u;
CP(0x1dd7f14)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393381cu;
ecx=0x3f15154u;
CP(0x1dd7f25)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993cc0u,0);
esp=esp+0x30u;
M32(0x3f15164u,0)=0x3933748u;
eax=0x41e4f7cu;
MV(0x3f15168u,0)=x0;
M32(0x3f15178u,0)=0x0u;
M32(0x41e4f7cu,0)=0x3d1a048u;
M32(0x41e4f8cu,0)=0x1cu;
M32(0x41e4f84u,0)=0x2550u;
esp+=4;SG(edx);return eax;
}
u32 f_1dd7f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dd7f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=esi;
eax=M32(esi,128);
x0=v_d(M32(eax,1184));
eax=M32(esi,164);
x0=S_cvtdq2ps(x0,x0);
M32(esi,9508)=x0[0];
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dd7fdf;}
L1dd7fa8:;
eax=M32(eax,76);
ecx=esi;
eax=M32(eax+edi*4,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd7fc2;}
L1dd7fb5:;
x2=v_d(M32(eax,48));
esp-=4;M32(esp,0)=edi;
g_x2=x2;CP(0x1dd7fc0)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dd7fcb;
L1dd7fc2:;
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1dd7fcb)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
L1dd7fcb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dd819e;}
L1dd7fd3:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd7fa8;}
L1dd7fdf:;
x1=v_d(M32(esi,9520));
x0=v_d(M32(0x399110cu,0));
x3=v_q(M64(0x3990710u,0));
x4=v_d(M32(0x3990ab8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi,9440)=x1[0];
x0=(V){0,0,0,0};
if((!(da>=db))){goto L1dd8014;}
L1dd800f:;
x1=(V){0,0,0,0};
goto L1dd803d;
L1dd8014:;
x1=S_divss(x1,x4);
x0=x3;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd8023)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_q(M64(0x3990710u,0));
x1=(V){0,0,0,0};
x4=v_d(M32(0x3990ab8u,0));
x1=S_cvtsd2ss(x1,x0);
x0=(V){0,0,0,0};
L1dd803d:;
x2=v_d(M32(0x399110cu,0));
M32(esi,9444)=x1[0];
x1=v_d(M32(esi,9524));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esi,9456)=0x0u;
M32(esi,9460)=x1[0];
if((!(da>=db))){goto L1dd8071;}
L1dd806c:;
x1=(V){0,0,0,0};
goto L1dd8092;
L1dd8071:;
x1=S_divss(x1,x4);
x0=x3;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd8080)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x399110cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=(V){0,0,0,0};
L1dd8092:;
M32(esi,9464)=x1[0];
x1=v_d(M32(esi,9528));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(esi,9476)=0x0u;
M32(esi,9480)=x1[0];
if((da>=db)){goto L1dd80d5;}
L1dd80b9:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dd80d1)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1dd80d5:;
eax=M32(esi,9532);
ecx=(esi+3304);
M32(esi,9500)=eax;
eax=M32(esi,9536);
M32(esi,9504)=eax;
eax=M32(esi,9540);
M32(esi,9516)=eax;
eax=0;
M32(esi,9484)=x0[0];
M32(esi,9496)=0x0u;
M32(esp,12)=eax;

L1dd8120:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(esi+352);
eax=eax*0x70u;
edi=(esi+576);
ebx=(esi+800);
esi=esi+0x400u;
edx=edx+eax;
edi=edi+eax;
ebx=ebx+eax;
eax=eax+esi;
M32(esp,16)=eax;
eax=0x20u;
esi=M32(esp,16);
L1dd8152:;
M32(ecx-0x800u,0)=edx;
M32(ecx,0)=edi;
M32(ecx,2048)=ebx;
M32(ecx,4096)=esi;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dd8152;}
L1dd816e:;
eax=M32(esp,12);
esi=M32(esp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dd8120;}
L1dd8180:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
g_x7=x7;CP(0x1dd8189)g_esp=esp;eax=f_1dd8430(ecx,0);esp+=8;edx=RG(edx);x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
g_x7=x7;CP(0x1dd8192)g_esp=esp;eax=f_1dd85d0(ecx,0);esp+=8;edx=RG(edx);x7=g_x7;
M32(esi,9512)=0x0u;
eax=0;
L1dd819e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
