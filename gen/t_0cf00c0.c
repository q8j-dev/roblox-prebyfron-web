#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_701070(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_71f370(u32,u32);
u32 f_72c550(u32,u32);
u32 f_72e690(u32,u32);
u32 f_73d220(u32,u32);
u32 f_745300(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7642f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_828820(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_897930(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_a64300(u32,u32);
u32 f_aa9910(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55870(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bcecc0(u32,u32);
u32 f_bcf590(u32,u32);
u32 f_bf45a0(u32,u32);
u32 f_bf46d0(u32,u32);
u32 f_bf69b0(u32,u32);
u32 f_c17e90(u32,u32);
u32 f_c2eb70(u32,u32);
u32 f_c2ef90(u32,u32);
u32 f_c84c40(u32,u32);
u32 f_c9b5f0(u32,u32);
u32 f_c9b6c0(u32,u32);
u32 f_c9b810(u32,u32);
u32 f_cd33e0(u32,u32);
u32 f_cd3580(u32,u32);
u32 f_cd3700(u32,u32);
u32 f_cd3900(u32,u32);
u32 f_cd80f0(u32,u32);
u32 f_cd8e10(u32,u32);
u32 f_cf00c0(u32,u32);
u32 f_cf0520(u32,u32);
u32 f_cf05c0(u32,u32);
u32 f_cf08d0(u32,u32);
u32 f_cf0b30(u32,u32);
u32 f_cf1100(u32,u32);
u32 f_cf1460(u32,u32);
u32 f_cf1630(u32,u32);
u32 f_cf17f0(u32,u32);
u32 f_cf1b60(u32,u32);
u32 f_cf1c50(u32,u32);
u32 f_cf1d10(u32,u32);
u32 f_cf1f10(u32,u32);
u32 f_cf2080(u32,u32);
u32 f_cf2150(u32,u32);
u32 f_cf38d0(u32,u32);
u32 f_cf5360(u32,u32);
u32 f_cf56d0(u32,u32);
u32 f_cf6750(u32,u32);
u32 f_cf6c70(u32,u32);
u32 f_cf7270(u32,u32);
u32 f_cf7910(u32,u32);
u32 f_cf7f80(u32,u32);
u32 f_cf8110(u32,u32);
u32 f_cf82a0(u32,u32);
u32 f_cf8430(u32,u32);
u32 f_cf8480(u32,u32);
u32 f_d6e010(u32,u32);
u32 f_db3390(u32,u32);
u32 f_db3600(u32,u32);
u32 f_de8160(u32,u32);
u32 f_1204330(u32,u32);
u32 f_1204440(u32,u32);
u32 f_1759820(u32,u32);
u32 f_175b630(u32,u32);
u32 f_1770fd0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc3bf0(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc48f0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_cf00c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf00c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(edx,12)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,8)=esi;
M32(edx,0)=eax;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf00f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf00f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
eax=eax-M32(edi,0);
ebx=ebx-M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0209;}
Lcf0115:;
ecx=M32(edi,8);
edx=(eax+1);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0x8u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=0xfffffffu;
eax=eax-M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf018a;}
Lcf0136:;
ecx=0xfffffffu;
Lcf013b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
SG(ebx);CP(0xcf0147)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=eax;
ebx=ebx&0xfffffff0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=eax;
M32(ebp-0x4u,0)=eax;
CP(0xcf0162)g_esp=esp;eax=f_cf00c0(0,edx);esp+=4;
edx=M32(edi,4);
esp=esp+0x10u;
ebx=M32(ebp,8);
ecx=ebx;
eax=M32(edi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf01a0;}
Lcf0173:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf01d3;}
Lcf0177:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0177;}
Lcf0188:;
goto Lcf01d3;
Lcf018a:;
eax=M32(ebp,8);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf020e;}
Lcf019e:;
goto Lcf013b;
Lcf01a0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf01b5;}
Lcf01a4:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf01a4;}
Lcf01b5:;
ecx=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf01d3;}
Lcf01bc:;
eax=M32(ebp-0x4u,0);
eax=eax+0x10u;
Lcf01c2:;
x0=MV(esi,0);
esi=esi+0x10u;
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf01c2;}
Lcf01d3:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf01e8;}
Lcf01d9:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcf01e8)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lcf01e8:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(edi,0)=ebx;
M32(edi,4)=eax;
ecx=ecx+ebx;
eax=M32(ebp-0x4u,0);
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf0209:;
CP(0xcf020e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf020e);
Lcf020e:;
CP(0xcf0213)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcf0213);
}
u32 f_cf0220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf0220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
eax=eax-M32(edi,0);
ebx=ebx-M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0385;}
Lcf0245:;
ecx=M32(edi,8);
edx=(eax+1);
ecx=ecx-M32(edi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0x8u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=0x7ffffffu;
eax=eax-M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf02eb;}
Lcf026a:;
ecx=0x7ffffffu;
Lcf026f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
SG(ebx);CP(0xcf027b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
ebx=ebx&0xffffffe0u;
M32(ebp,8)=eax;
esp=esp+0x4u;
eax=eax+ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
edx=M32(ecx,0);
ecx=M32(ebp,12);
ecx=M32(ecx,0);
M32(eax,0)=ecx;
ecx=ebx;
M32(eax,4)=edx;
M8(eax,8)=0x0u;
M32(eax,12)=0xffffffffu;
M32(eax,16)=0x1u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
edx=M32(edi,4);
eax=M32(edi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0308;}
Lcf02c6:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf034f;}
Lcf02ce:;

Lcf02d0:;
x0=MV(eax,0);
ecx=(ecx+32);
MV(ecx-0x20u,0)=x0;
x0=MV(eax,16);
eax=eax+0x20u;
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf02d0;}
Lcf02e9:;
goto Lcf034f;
Lcf02eb:;
eax=M32(ebp,8);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf038a;}
Lcf0303:;
goto Lcf026f;
Lcf0308:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0329;}
Lcf030c:;

Lcf0310:;
x0=MV(eax,0);
ecx=(ecx+32);
MV(ecx-0x20u,0)=x0;
x0=MV(eax,16);
eax=eax+0x20u;
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0310;}
Lcf0329:;
ecx=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf034f;}
Lcf0330:;
eax=M32(ebp-0x4u,0);
eax=eax+0x20u;
Lcf0336:;
x0=MV(esi,0);
eax=(eax+32);
MV(eax-0x20u,0)=x0;
x0=MV(esi,16);
esi=esi+0x20u;
MV(eax-0x10u,0)=x0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0336;}
Lcf034f:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf0364;}
Lcf0355:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcf0364)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lcf0364:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(edi,0)=ebx;
M32(edi,4)=eax;
ecx=ecx+ebx;
eax=M32(ebp-0x4u,0);
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lcf0385:;
CP(0xcf038a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf038a);
Lcf038a:;
CP(0xcf038f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcf038f);
}
u32 f_cf0390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcf0390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,12);
eax=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0510;}
Lcf03b5:;
eax=M32(eax,0);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
ecx=M32(eax,24);
edi=M32(eax,20);
ecx=ecx-edi;
eax=0x4d4873edu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=eax;
if(((i32)fr==0)){goto Lcf0426;}
Lcf03d7:;
edx=eax;

Lcf03e0:;
eax=M32(edi,1664);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lcf0407;}
Lcf03ea:;
ecx=(u16)eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u16 a=M16(ecx+esi,296),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0407;}
Lcf03fd:;
{u8 a=M8(ecx+esi,298),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0410;}
Lcf0407:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0410;}
Lcf040c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lcf0412;
Lcf0410:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lcf0412:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&(u8)eax);
edi=edi+0x6a0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf03e0;}
Lcf041f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf0440;}
Lcf0423:;
eax=M32(ebp-0xcu,0);
Lcf0426:;
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto Lcf0446;}
Lcf0430:;
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf03b5;}
Lcf043e:;
goto Lcf0446;
Lcf0440:;
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
Lcf0446:;
ebx=M32(ebp-0x10u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0510;}
Lcf0451:;
ecx=(eax+4);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0510;}
Lcf045f:;

Lcf0460:;
eax=M32(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,24);
edi=M32(eax,20);
ecx=ecx-edi;
eax=0x4d4873edu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=eax;
if(((i32)fr==0)){goto Lcf04d6;}
Lcf0485:;
edx=eax;

Lcf0490:;
ecx=M32(edi,1664);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lcf04b7;}
Lcf049a:;
eax=(u16)ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u16 a=M16(eax+esi,296),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf04b7;}
Lcf04ad:;
{u8 a=M8(eax+esi,298),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf04c0;}
Lcf04b7:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf04c0;}
Lcf04bc:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Lcf04c2;
Lcf04c0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Lcf04c2:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&(u8)eax);
edi=edi+0x6a0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0490;}
Lcf04cf:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf04ed;}
Lcf04d3:;
eax=M32(ebp-0x14u,0);
Lcf04d6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto Lcf04f0;}
Lcf04dd:;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
eax=eax+0x4u;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
goto Lcf04f0;
Lcf04ed:;
eax=M32(ebp-0x4u,0);
Lcf04f0:;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0460;}
Lcf0502:;
ecx=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcf0510:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cf0520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcf0520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf0553;}
Lcf052e:;

Lcf0530:;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
esi=esi+0xcu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0530;}
Lcf0553:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(ebx);CP(0xcf055d)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_cf0570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcf0570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37d1060u;
if(((i8)fr==0)){goto Lcf05a7;}
Lcf0597:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xcf05a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf05a7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf05c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf05c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=edx;
eax=edx;
eax=eax-esi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf0659;}
Lcf05e0:;
edi=M32(ebp,8);
Lcf05e3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf06a3;}
Lcf05eb:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+44);
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0xcf05fa)g_esp=esp;eax=f_cf1100(ecx,edx);esp+=4;
edx=M32(esp,24);
eax=edi;
ebx=M32(esp,52);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx-ebx;
edi=edi+eax;
ecx=ecx&0xfffffffcu;
eax=M32(esp,40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0639;}
Lcf0626:;
edx=M32(esp,48);
ecx=esi;
CP(0xcf0631)g_esp=esp;eax=f_cf05c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,24);
esi=ebx;
goto Lcf0648;
Lcf0639:;
ecx=ebx;
CP(0xcf0640)g_esp=esp;eax=f_cf05c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,48);
M32(esp,24)=edx;
Lcf0648:;
eax=edx;
esp=esp+0x8u;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf05e3;}
Lcf0659:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf08c2;}
Lcf0661:;
ecx=(esi+4);
M32(esp,28)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf08c2;}
Lcf0670:;
edx=ecx;
edx=edx-esi;
M32(esp,24)=edx;
Lcf0678:;
eax=M32(esi,0);
ebx=ecx;
edi=M32(ecx,0);
x1=v_d(M32(eax,484));
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf0825;}
Lcf069b:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf0836;
Lcf06a3:;
edx=edx-esi;
eax=edx;
M32(esp,16)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=eax;
M32(esp,28)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf07d6;}
Lcf06be:;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=eax;
M32(esp,40)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(esp,20)=edi;

Lcf06d0:;
eax=M32(esi+ebx*4-0x4u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(esp,36)=ebx;
edx=ebx;
M32(esp,24)=eax;
ecx=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0750;}
Lcf06e5:;
ebx=M32(esp,20);

Lcf06f0:;
eax=(ecx+ecx);
ecx=M32(esi+eax*4,4);
edi=M32(esi+eax*4,8);
M32(esp,32)=eax;
x1=v_d(M32(ecx,484));
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf071d;}
Lcf0718:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf072c;
Lcf071d:;
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf072c:;
ecx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
eax=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^0x1u;
ecx=ecx+eax;
eax=M32(esi+ecx*4,0);
M32(esi+edx*4,0)=eax;
edx=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf06f0;}
Lcf0748:;
ebx=M32(esp,36);
edi=M32(esp,20);
Lcf0750:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0767;}
Lcf0754:;
eax=M32(esp,28);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf0767;}
Lcf075c:;
eax=M32(esi+eax*4-0x4u,0);
M32(esi+edx*4,0)=eax;
edx=M32(esp,40);
Lcf0767:;
ecx=(edx-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf07bf;}
Lcf0770:;
eax=M32(esp,24);
edi=M32(esi+ecx*4,0);
x1=v_d(M32(eax,484));
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf0795;}
Lcf0790:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf07a8;
Lcf0795:;
eax=M32(esp,24);
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(eax,580);da=a;db=b;}
Lcf07a8:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf07bb;}
Lcf07af:;
M32(esi+edx*4,0)=edi;
edx=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf0770;}
Lcf07bb:;
edi=M32(esp,20);
Lcf07bf:;
eax=M32(esp,24);
M32(esi+edx*4,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcf06d0;}
Lcf07ce:;
edx=M32(esp,16);
eax=M32(esp,28);
Lcf07d6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf08c2;}
Lcf07df:;

Lcf07e0:;
eax=M32(edx+esi-0x4u,0);
ecx=esi;
M32(esp,40)=eax;
eax=M32(esi,0);
M32(edx+esi-0x4u,0)=eax;
eax=(esp+40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(edx-0x4u);
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xcf0806)g_esp=esp;eax=f_cf1b60(ecx,edx);esp+=4;
edx=M32(esp,28);
esp=esp+0xcu;
edx=edx-0x4u;
eax=edx;
M32(esp,16)=edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf07e0;}
Lcf081e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcf0825:;
eax=M32(esi,0);
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(eax,580);da=a;db=b;}
Lcf0836:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf0853;}
Lcf083d:;
eax=ecx;
esp-=4;M32(esp,0)=edx;
eax=eax-edx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xcf084c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=edi;
goto Lcf08a2;
Lcf0853:;
edx=ecx;

Lcf0860:;
ecx=M32(edx-0x4u,0);
edx=edx-0x4u;
x0=v_d(M32(edi,484));
x1=v_d(M32(ecx,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf0884;}
Lcf087f:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf0893;
Lcf0884:;
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf0893:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf08a0;}
Lcf089a:;
M32(ebx,0)=ecx;
ebx=edx;
goto Lcf0860;
Lcf08a0:;
M32(ebx,0)=edi;
Lcf08a2:;
ecx=M32(esp,28);
edx=M32(esp,24);
ecx=ecx+0x4u;
edx=edx+0x4u;
M32(esp,28)=ecx;
M32(esp,24)=edx;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0678;}
Lcf08c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf08d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf08d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=ebx;
eax=ebx;
eax=eax-esi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf0965;}
Lcf08f2:;
edi=M32(ebp,8);
Lcf08f5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf09c4;}
Lcf08fd:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=(esp+36);
esp-=4;M32(esp,0)=ebx;
CP(0xcf090c)g_esp=esp;eax=f_cf1460(ecx,edx);esp+=4;
edx=M32(esp,40);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ebx;
ecx=ecx-M32(esp,36);
edi=edi+eax;
eax=edx;
ecx=ecx&0xfffffffcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0941;}
Lcf0934:;
ecx=esi;
CP(0xcf093b)g_esp=esp;eax=f_cf08d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,44);
goto Lcf0954;
Lcf0941:;
ecx=M32(esp,44);
edx=ebx;
CP(0xcf094c)g_esp=esp;eax=f_cf08d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,40);
M32(esp,20)=ebx;
Lcf0954:;
eax=ebx;
esp=esp+0x8u;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf08f5;}
Lcf0965:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0b28;}
Lcf096d:;
edi=(esi+4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0b28;}
Lcf0978:;
ecx=0x4u;
ecx=ecx-esi;
M32(esp,32)=ecx;
Lcf0983:;
eax=M32(edi,0);
edx=edi;
M32(esp,16)=eax;
x1=v_d(M32(eax,484));
eax=M32(esi,0);
x0=v_d(M32(eax,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lcf0add;}
Lcf09a6:;
eax=(ecx-0x4u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xcf09b6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
M32(esi,0)=eax;
goto Lcf0b19;
Lcf09c4:;
ebx=ebx-esi;
eax=ebx;
M32(esp,12)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf0a97;}
Lcf09df:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=eax;
M32(esp,32)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,16)=edx;

Lcf09f0:;
eax=M32(esi+ecx*4-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,28)=ecx;
edi=ecx;
M32(esp,20)=eax;
ebx=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0a3b;}
Lcf0a05:;
edx=(ebx+ebx);
ebx=0;
eax=M32(esi+edx*4,4);
ecx=M32(esi+edx*4,8);
x0=v_d(M32(eax,484));
{double a=v_f(x0),b=MF(ecx,484);da=a;db=b;}
ebx=(ebx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+edx;
edx=M32(esp,16);
eax=M32(esi+ebx*4,0);
M32(esi+edi*4,0)=eax;
edi=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf0a05;}
Lcf0a37:;
ecx=M32(esp,28);
Lcf0a3b:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0a52;}
Lcf0a3f:;
eax=M32(esp,24);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf0a52;}
Lcf0a47:;
eax=M32(esi+eax*4-0x4u,0);
M32(esi+edi*4,0)=eax;
edi=M32(esp,32);
Lcf0a52:;
ebx=M32(esp,20);
eax=(edi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0a84;}
Lcf0a5f:;

Lcf0a60:;
edx=M32(esi+eax*4,0);
x0=v_d(M32(ebx,484));
{double a=v_f(x0),b=MF(edx,484);da=a;db=b;}
if((!(da>db))){goto Lcf0a80;}
Lcf0a74:;
M32(esi+edi*4,0)=edx;
edi=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf0a60;}
Lcf0a80:;
edx=M32(esp,16);
Lcf0a84:;
M32(esi+edi*4,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcf09f0;}
Lcf0a8f:;
ebx=M32(esp,12);
eax=M32(esp,24);
Lcf0a97:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf0b28;}
Lcf0aa0:;
eax=M32(ebx+esi-0x4u,0);
edx=0;
M32(esp,32)=eax;
ecx=esi;
eax=M32(esi,0);
M32(ebx+esi-0x4u,0)=eax;
eax=(esp+32);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xcf0ac6)g_esp=esp;eax=f_cf1c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx-0x4u;
esp=esp+0xcu;
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0aa0;}
Lcf0ad6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcf0add:;
ecx=M32(edi-0x4u,0);
eax=(edi-0x4u);
x0=v_d(M32(ecx,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lcf0b13;}
Lcf0af0:;
ebx=M32(esp,16);
Lcf0af4:;
M32(edx,0)=ecx;
edx=eax;
ecx=M32(eax-0x4u,0);
eax=eax-0x4u;
x0=v_d(M32(ecx,484));
{double a=v_f(x0),b=MF(ebx,484);da=a;db=b;}
if((da>db)){goto Lcf0af4;}
Lcf0b0f:;
ebx=M32(esp,12);
Lcf0b13:;
eax=M32(esp,16);
M32(edx,0)=eax;
Lcf0b19:;
ecx=M32(esp,32);
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0983;}
Lcf0b28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf0b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf0b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,8)=edx;
eax=edx;
M32(esp,28)=edi;
eax=eax-edi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf0bdc;}
Lcf0b57:;
esi=M32(ebp,8);

Lcf0b60:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf0c9e;}
Lcf0b6b:;
esp-=4;M32(esp,0)=edx;
edx=edi;
ecx=(esp+64);
CP(0xcf0b77)g_esp=esp;eax=f_cf17f0(ecx,edx);esp+=4;
edx=M32(esp,16);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=edx;
ecx=ecx-M32(esp,60);
esi=esi+eax;
eax=M32(esp,56);
ecx=ecx&0xffffffe0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0bba;}
Lcf0ba1:;
edx=M32(esp,64);
ecx=edi;
CP(0xcf0bac)g_esp=esp;eax=f_cf0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,68);
edx=M32(esp,16);
M32(esp,36)=edi;
goto Lcf0bcb;
Lcf0bba:;
ecx=M32(esp,68);
CP(0xcf0bc3)g_esp=esp;eax=f_cf0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,64);
M32(esp,16)=edx;
Lcf0bcb:;
eax=edx;
esp=esp+0x8u;
eax=eax-edi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf0b60;}
Lcf0bdc:;
esi=M32(ebp,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0dd5;}
Lcf0be7:;
eax=(edi+32);
M32(esp,16)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf0dd5;}
Lcf0bf6:;
edx=eax;
edx=edx-edi;
M32(esp,20)=edx;

Lcf0c00:;
x1=MV(eax,0);
M32(esp,12)=eax;
x2=MV(eax,16);
x0=x1;
MV(esp,64)=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
MV(esp,80)=x2;
ecx=eax*0x6a0u;
eax=x1[0];
M32(esp,32)=eax;
M32(esp,56)=ecx;
eax=M32(eax,20);
eax=M16(eax+ecx,1664);
ecx=M32(edi,4)*0x6a0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
M32(esp,24)=eax;
eax=M32(edi,0);
eax=M32(eax,20);
eax=M16(eax+ecx,1664);
ecx=M32(esp,24);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=M32(eax+esi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf0d19;}
Lcf0c74:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=edx;
eax=eax-edx;
eax=eax+0x20u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcf0c85)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esp,76);
esp=esp+0xcu;
MV(edi,0)=x0;
x0=MV(esp,80);
MV(edi,16)=x0;
goto Lcf0db5;
Lcf0c9e:;
ecx=edi;
CP(0xcf0ca5)g_esp=esp;eax=f_cf1630(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,12);
esp=esp+0x4u;
eax=ecx;
eax=eax-edi;
eax=eax&0xffffffe0u;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf0dd5;}
Lcf0cbc:;
eax=(ecx-0x20u);
M32(esp,20)=eax;
Lcf0cc3:;
x0=MV(eax,0);
esi=eax;
ecx=(esp+80);
edx=0;
MV(esp,80)=x0;
x0=MV(eax,16);
MV(esp,96)=x0;
x0=MV(edi,0);
MV(eax,0)=x0;
x0=MV(edi,16);
MV(eax,16)=x0;
eax=eax-edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xcf0cfb)g_esp=esp;eax=f_cf1f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
esi=esi-edi;
eax=eax-0x20u;
esi=esi&0xffffffe0u;
esp=esp+0xcu;
M32(esp,20)=eax;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf0cc3;}
Lcf0d13:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcf0d19:;
eax=M32(esp,20);
edx=edx+0xffffffe0u;
edx=edx+edi;
ecx=M32(edi+eax-0x1cu,0)*0x6a0u;
eax=M32(edx,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
ecx=M32(esp,24);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=M32(eax+esi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf0daa;}
Lcf0d47:;
edi=M32(esp,12);

Lcf0d50:;
x0=MV(edx,0);
M32(esp,12)=edx;
MV(edi,0)=x0;
x0=MV(edx,16);
edx=edx-0x20u;
MV(edi,16)=x0;
edi=M32(esp,56);
ecx=M32(edx,4)*0x6a0u;
eax=M32(edx,0);
eax=M32(eax,20);
ecx=M16(ecx+eax,1664);
eax=M32(esp,32);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,20);
eax=M16(eax+edi,1664);
edi=M32(esp,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
{u32 a=eax,b=M32(ecx+esi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf0d50;}
Lcf0da6:;
edi=M32(esp,28);
Lcf0daa:;
eax=M32(esp,12);
MV(eax,0)=x1;
MV(eax,16)=x2;
Lcf0db5:;
eax=M32(esp,16);
edx=M32(esp,20);
eax=eax+0x20u;
edx=edx+0x20u;
M32(esp,16)=eax;
M32(esp,20)=edx;
{u32 a=eax,b=M32(esp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0c00;}
Lcf0dd5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf0de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf0de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=ecx;
ecx=M32(ebp,16);
ecx=ecx-M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp,16)=ecx;
ecx=M32(eax,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf0f8b;}
Lcf0e0f:;
edx=M32(eax,8);
eax=edx;
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf0f0e;}
Lcf0e21:;
eax=edi;
eax=eax-ecx;
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=0x3fffffffu;
eax=eax-M32(ebp-0x4u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf0f94;}
Lcf0e3e:;
eax=M32(ebp-0x4u,0);
edx=edx-ecx;
eax=eax+esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x3fffffffu;
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf0eb2;}
Lcf0e5a:;
ecx=0x3fffffffu;
M32(ebp-0x10u,0)=ecx;
Lcf0e62:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xcf0e6f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x4u,0)=eax;
ecx=ecx-M32(ebp-0x8u,0);
edx=ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=edx;
ecx=(eax+edx*4);
esp-=4;M32(esp,0)=ecx;
CP(0xcf0e92)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0ece;}
Lcf0e9a:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf0ece;}
Lcf0e9e:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0xcf0ead)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Lcf0ef4;
Lcf0eb2:;
eax=(ecx+edx);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf0f99;}
Lcf0ecc:;
goto Lcf0e62;
Lcf0ece:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf0edc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
edi=edi-ebx;
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0xcf0ef1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
Lcf0ef4:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcf0f05)g_esp=esp;eax=f_71f370(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf0f0e:;
ecx=edi;
eax=(esi*4);
ecx=ecx-ebx;
M32(ebp-0x20u,0)=eax;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf0f64;}
Lcf0f28:;
esi=edi;
esp-=4;M32(esp,0)=eax;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xcf0f34)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esi=esi-ebx;
ecx=M32(ebp-0xcu,0);
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
CP(0xcf0f4b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0xcf0f58)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf0f64:;
esp-=4;M32(esp,0)=ecx;
esi=(ebx+eax);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xcf0f6f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esi+eax*4);
M32(ecx,4)=eax;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0xcf0f88)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
Lcf0f8b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf0f94:;
CP(0xcf0f99)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf0f99);
Lcf0f99:;
CP(0xcf0f9e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcf0f9e);
}
u32 f_cf0fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf0fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf10ef;}
Lcf0fbd:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf10d1;}
Lcf0ffd:;
eax=0x15555555u;
Lcf1002:;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0xcf1011)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esi=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0xcu,0)=esi;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*2);
eax=(esi+eax*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xcf1034)g_esp=esp;eax=f_cf0520(ecx,0);esp+=16;
ecx=M32(ebx,4);
edi=esi;
eax=M32(ebx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1072;}
Lcf103f:;
ebx=ecx;
Lcf1041:;
esi=M32(eax,8);
edx=M32(eax,4);
ecx=M32(eax,0);
M32(eax,8)=0x0u;
M32(eax,4)=0x0u;
M32(eax,0)=0x0u;
eax=eax+0xcu;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
edi=edi+0xcu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1041;}
Lcf106f:;
ebx=M32(ebp-0x8u,0);
Lcf1072:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xcf107c)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf10af;}
Lcf1085:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xcf108e)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xcf10af)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf10af:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax+eax*2);
eax=(ecx+eax*4);
M32(ebx,4)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcf10d1:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf10df;}
Lcf10d8:;
eax=edi;
goto Lcf1002;
Lcf10df:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf1002;}
Lcf10ea:;
CP(0xcf10ef)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcf10ef);
Lcf10ef:;
CP(0xcf10f4)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf10f4);
}
u32 f_cf1100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf1100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
eax=eax-ebx;
M32(ebp-0x4u,0)=ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=(ebx+eax*4);
eax=ecx;
eax=eax-ebx;
M32(ebp-0xcu,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf1192;}
Lcf1133:;
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(eax*4);
edi=(eax*8);
eax=M32(ebp-0x4u,0);
edx=(esi+ebx);
eax=eax+edi;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xcf115a)g_esp=esp;eax=f_cf2080(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ecx=edx;
esp-=4;M32(esp,0)=ebx;
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0xcf116b)g_esp=esp;eax=f_cf2080(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-edi;
edx=edx-esi;
ecx=eax;
CP(0xcf117d)g_esp=esp;eax=f_cf2080(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xcu,0);
ecx=(esi+ebx);
CP(0xcf118d)g_esp=esp;eax=f_cf2080(ecx,edx);esp+=4;
esp=esp+0x20u;
goto Lcf11a0;
Lcf1192:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0xcf119d)g_esp=esp;eax=f_cf2080(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcf11a0:;
edi=(edx+4);
M32(ebp-0x8u,0)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf121a;}
Lcf11aa:;
esi=M32(edx,0);
edi=M32(ebp-0x4u,0);

Lcf11b0:;
ecx=M32(edx-0x4u,0);
x1=v_d(M32(esi,484));
x2=v_d(M32(ecx,484));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf11d1;}
Lcf11cc:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
goto Lcf11e0;
Lcf11d1:;
x0=v_d(M32(ecx,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf11e0:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1214;}
Lcf11e7:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf11f5;}
Lcf11f0:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
goto Lcf1204;
Lcf11f5:;
x0=v_d(M32(esi,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf1204:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1214;}
Lcf120b:;
edx=edx+0xfffffffcu;
esi=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf11b0;}
Lcf1214:;
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=edx;
Lcf121a:;
eax=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf1292;}
Lcf1221:;
esi=M32(edx,0);
edx=eax;
x2=v_d(M32(esi,484));

Lcf1230:;
ecx=M32(edi,0);
x1=v_d(M32(ecx,484));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf1248;}
Lcf1243:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
goto Lcf1257;
Lcf1248:;
x0=v_d(M32(ecx,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf1257:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1289;}
Lcf125e:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf126c;}
Lcf1267:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
goto Lcf127b;
Lcf126c:;
x0=v_d(M32(esi,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf127b:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1289;}
Lcf1282:;
edi=edi+0x4u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1230;}
Lcf1289:;
edx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
Lcf1292:;
esi=edi;
ebx=edx;
Lcf1296:;
M32(ebp-0xcu,0)=ebx;
Lcf1299:;
M32(ebp-0x10u,0)=esi;

Lcf12a0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf1337;}
Lcf12a8:;
ebx=M32(ebp,8);

Lcf12b0:;
eax=M32(edx,0);
ecx=M32(esi,0);
x2=v_d(M32(eax,484));
x1=v_d(M32(ecx,484));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf12d2;}
Lcf12cd:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
goto Lcf12e3;
Lcf12d2:;
eax=M32(edx,0);
x0=v_d(M32(eax,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf12e3:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1327;}
Lcf12ea:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf12f8;}
Lcf12f3:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
goto Lcf1309;
Lcf12f8:;
eax=M32(edx,0);
x0=v_d(M32(ecx,580));
{double a=v_f(x0),b=MF(eax,580);da=a;db=b;}
Lcf1309:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf132e;}
Lcf1310:;
eax=(edi+4);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1325;}
Lcf131a:;
eax=M32(edi,0);
M32(edi,0)=ecx;
edi=M32(ebp-0x10u,0);
M32(esi,0)=eax;
goto Lcf1327;
Lcf1325:;
edi=eax;
Lcf1327:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf12b0;}
Lcf132e:;
ebx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x10u,0)=esi;
Lcf1337:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf13d4;}
Lcf1342:;
ecx=(ebx-0x4u);
edi=eax;
Lcf1347:;
eax=M32(ecx,0);
esi=M32(edx,0);
M32(ebp-0xcu,0)=eax;
x2=v_d(M32(eax,484));
x1=v_d(M32(esi,484));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf136c;}
Lcf1367:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
goto Lcf137e;
Lcf136c:;
eax=M32(ebp-0xcu,0);
x0=v_d(M32(eax,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf137e:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf13bc;}
Lcf1385:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf1393;}
Lcf138e:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
goto Lcf13a5;
Lcf1393:;
eax=M32(ebp-0xcu,0);
x0=v_d(M32(esi,580));
{double a=v_f(x0),b=MF(eax,580);da=a;db=b;}
Lcf13a5:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf13c6;}
Lcf13ac:;
edx=edx-0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf13bc;}
Lcf13b3:;
eax=M32(edx,0);
esi=M32(ebp-0xcu,0);
M32(edx,0)=esi;
M32(ecx,0)=eax;
Lcf13bc:;
ebx=ebx-0x4u;
ecx=ecx-0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1347;}
Lcf13c6:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ebx;
Lcf13d4:;
if((fa!=fb)){goto Lcf1403;}
Lcf13d6:;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1447;}
Lcf13db:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf13e7;}
Lcf13df:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
Lcf13e7:;
eax=M32(esi,0);
edi=edi+0x4u;
ecx=M32(edx,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp,8);
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x8u,0)=edi;
goto Lcf1299;
Lcf1403:;
ebx=ebx+0xfffffffcu;
M32(ebp-0xcu,0)=ebx;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1434;}
Lcf140e:;
edx=edx-0x4u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf141d;}
Lcf1415:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
M32(edx,0)=ecx;
Lcf141d:;
eax=M32(edi-0x4u,0);
edi=edi-0x4u;
ecx=M32(edx,0);
M32(edx,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x8u,0)=edi;
M32(edi,0)=ecx;
goto Lcf12a0;
Lcf1434:;
ecx=M32(esi,0);
eax=M32(ebx,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ebp,8);
M32(ebx,0)=ecx;
goto Lcf1296;
Lcf1447:;
eax=M32(ebp-0x14u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf1460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
Lcf1460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=ecx;
ebx=edx;
ecx=M32(ebp,8);
eax=ecx;
eax=eax-ebx;
M32(ebp-0x10u,0)=ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*4);
eax=(ecx-0x4u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xcf148c)g_esp=esp;eax=f_cf1d10(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=(edx+4);
M32(ebp-0x4u,0)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf14c6;}
Lcf1499:;
esi=M32(edx,0);

Lcf14a0:;
ecx=M32(edx-0x4u,0);
x0=v_d(M32(esi,484));
x1=v_d(M32(ecx,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcf14c6;}
Lcf14b8:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcf14c6;}
Lcf14bd:;
edx=edx+0xfffffffcu;
esi=ecx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf14a0;}
Lcf14c6:;
ecx=M32(ebp,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf14fe;}
Lcf14cd:;
eax=M32(edx,0);
x1=v_d(M32(eax,484));

Lcf14e0:;
eax=M32(edi,0);
x0=v_d(M32(eax,484));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcf14fb;}
Lcf14ef:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcf14fb;}
Lcf14f4:;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf14e0;}
Lcf14fb:;
M32(ebp-0x4u,0)=edi;
Lcf14fe:;
esi=edi;
ebx=edx;
Lcf1502:;
M32(ebp-0x8u,0)=ebx;
Lcf1505:;
M32(ebp-0xcu,0)=esi;
Lcf1508:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf154e;}
Lcf150c:;

Lcf1510:;
ecx=M32(esi,0);
eax=M32(edx,0);
x0=v_d(M32(ecx,484));
x1=v_d(M32(eax,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcf153d;}
Lcf1529:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcf1545;}
Lcf152e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf153a;}
Lcf1532:;
eax=M32(edi,0);
ebx=ecx;
M32(edi,0)=ebx;
M32(esi,0)=eax;
Lcf153a:;
edi=edi+0x4u;
Lcf153d:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1510;}
Lcf1545:;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=esi;
Lcf154e:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf15a5;}
Lcf1555:;
ecx=(ebx-0x4u);
edi=eax;

Lcf1560:;
eax=M32(ecx,0);
x1=v_d(M32(eax,484));
eax=M32(edx,0);
x0=v_d(M32(eax,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto Lcf158d;}
Lcf1579:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lcf1597;}
Lcf157e:;
edx=edx-0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf158d;}
Lcf1585:;
eax=M32(edx,0);
esi=M32(ecx,0);
M32(edx,0)=esi;
M32(ecx,0)=eax;
Lcf158d:;
ebx=ebx-0x4u;
ecx=ecx-0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1560;}
Lcf1597:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xcu,0);
edi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ebx;
Lcf15a5:;
if((fa!=fb)){goto Lcf15d4;}
Lcf15a7:;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1617;}
Lcf15ac:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf15b8;}
Lcf15b0:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
Lcf15b8:;
ecx=M32(edx,0);
edi=edi+0x4u;
eax=M32(esi,0);
M32(edx,0)=eax;
edx=edx+0x4u;
M32(esi,0)=ecx;
esi=esi+0x4u;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=edi;
goto Lcf1505;
Lcf15d4:;
ebx=ebx+0xfffffffcu;
M32(ebp-0x8u,0)=ebx;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1604;}
Lcf15df:;
edx=edx-0x4u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf15ee;}
Lcf15e6:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
M32(edx,0)=ecx;
Lcf15ee:;
ecx=M32(edx,0);
edi=edi-0x4u;
M32(ebp-0x4u,0)=edi;
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
ecx=M32(ebp,8);
goto Lcf1508;
Lcf1604:;
ecx=M32(esi,0);
eax=M32(ebx,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebx,0)=ecx;
ecx=M32(ebp,8);
goto Lcf1502;
Lcf1617:;
eax=M32(ebp-0x14u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf1630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf1630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
eax=eax-esi;
M32(ebp-0x4u,0)=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lcf17e4;}
Lcf1654:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=edi;
edx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+esi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=edx;

Lcf1670:;
x1=MV(ecx-0x20u,0);
ecx=ecx-0x20u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x24u,0)=ecx;
ebx=edi;
M32(ebp-0x8u,0)=edi;
x2=MV(ecx,16);
ecx=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf170c;}
Lcf168e:;

Lcf1690:;
edx=(ebx+ebx);
M32(ebp-0x10u,0)=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=(edx+esi);
esi=M32(ebx,68)*0x6a0u;
edx=M32(ebx,64);
edx=M32(edx,20);
edi=M16(esi+edx,1664);
esi=M32(ebx,36)*0x6a0u;
edx=M32(ebx,32);
ebx=0;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(edx,20);
esi=M16(esi+edx,1664);
edx=M32(edi+eax,280);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edx,b=M32(esi+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+M32(ebp-0x10u,0);
edx=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x0=MV(edx+esi,0);
MV(ecx+esi,0)=x0;
x0=MV(edx+esi,16);
edx=M32(ebp-0xcu,0);
MV(ecx+esi,16)=x0;
ecx=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1690;}
Lcf1709:;
edi=M32(ebp-0x8u,0);
Lcf170c:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1734;}
Lcf1710:;
edx=M32(ebp-0x14u,0);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1734;}
Lcf1718:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=MV(edx+esi-0x20u,0);
MV(ecx+esi,0)=x0;
x0=MV(edx+esi-0x10u,0);
MV(ecx+esi,16)=x0;
ecx=M32(ebp-0x18u,0);
Lcf1734:;
ebx=(ecx-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf17ca;}
Lcf1741:;
x0=x1;
M32(ebp-0x10u,0)=x1[0];
x0=S_psrldq(x0,4);
edx=x0[0];
edx=edx*0x6a0u;
M32(ebp-0x1cu,0)=edx;

Lcf1760:;
edx=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(ebp-0x20u,0)=edx;
esi=M32(edx,4)*0x6a0u;
edx=M32(edx,0);
edx=M32(edx,20);
edi=M16(esi+edx,1664);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x1cu,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(edx,20);
esi=M16(esi+edx,1664);
edx=M32(edi+eax,280);
edi=M32(ebp-0x8u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=edx,b=M32(esi+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if(((i32)fa<=(i32)fb)){goto Lcf17ca;}
Lcf17ab:;
edx=M32(ebp-0x20u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=MV(edx,0);
MV(ecx+esi,0)=x0;
x0=MV(edx,16);
MV(ecx+esi,16)=x0;
ecx=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1760;}
Lcf17ca:;
edx=M32(ebp-0xcu,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
MV(ecx+esi,0)=x1;
MV(ecx+esi,16)=x2;
ecx=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lcf1670;}
Lcf17e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cf17f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lcf17f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x8u,0)=edx;
edi=edi-edx;
M32(ebp-0x18u,0)=ecx;
eax=(esi-0x20u);
{u32 n=6;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=M32(ebp,12);
ebx=eax;
ebx=ebx-edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=edi+edx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf1880;}
Lcf1824:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ebx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+edx);
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x14u,0)=ecx;
edx=ecx;
ecx=M32(ebp-0x8u,0);
CP(0xcf1849)g_esp=esp;eax=f_cf2150(ecx,edx);esp+=4;
eax=(ebx+edi);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-ebx;
edx=edi;
CP(0xcf1859)g_esp=esp;eax=f_cf2150(ecx,edx);esp+=4;
eax=M32(ebp-0x10u,0);
ebx=eax;
ebx=ebx-M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x4u,0);
edx=ebx;
ecx=eax;
CP(0xcf186f)g_esp=esp;eax=f_cf2150(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
edx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xcf187b)g_esp=esp;eax=f_cf2150(ecx,edx);esp+=4;
esp=esp+0x20u;
goto Lcf188e;
Lcf1880:;
ecx=M32(ebp-0x8u,0);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xcf188b)g_esp=esp;eax=f_cf2150(ecx,edx);esp+=4;
esp=esp+0x8u;
Lcf188e:;
edx=M32(ebp-0x8u,0);
ebx=(edi+32);
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf18fa;}
Lcf189b:;
ebx=M32(edi,0);

Lcf18a0:;
ecx=M32(edi-0x1cu,0)*0x6a0u;
eax=(edi-0x20u);
M32(ebp-0x10u,0)=eax;
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
ecx=M32(edi,4)*0x6a0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,20);
eax=M16(ecx+eax,1664);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+esi,280);
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf18f7;}
Lcf18eb:;
if(((i32)fa<(i32)fb)){goto Lcf18f7;}
Lcf18ed:;
edi=M32(ebp-0x10u,0);
ebx=M32(ebp-0xcu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf18a0;}
Lcf18f7:;
ebx=M32(ebp-0x4u,0);
Lcf18fa:;
ecx=M32(ebp,8);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf1951;}
Lcf1901:;
ecx=M32(edi,4)*0x6a0u;
eax=M32(edi,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=M32(eax+esi,280);

Lcf1920:;
ecx=M32(ebx,4)*0x6a0u;
eax=M32(ebx,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
ecx=M32(ebp,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf194e;}
Lcf1945:;
if(((i32)fa<(i32)fb)){goto Lcf194e;}
Lcf1947:;
ebx=ebx+0x20u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1920;}
Lcf194e:;
M32(ebp-0x4u,0)=ebx;
Lcf1951:;
edx=ebx;
eax=edi;
Lcf1955:;
M32(ebp-0xcu,0)=eax;
Lcf1958:;
M32(ebp-0x10u,0)=edx;

Lcf1960:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf19de;}
Lcf1964:;
ecx=M32(edi,4)*0x6a0u;
eax=M32(edi,0);
eax=M32(eax,20);
eax=M16(eax+ecx,1664);
ecx=M32(edx,4)*0x6a0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
M32(ebp-0x14u,0)=eax;
eax=M32(edx,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+esi,280);
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf19cd;}
Lcf19a8:;
if(((i32)fa<(i32)fb)){goto Lcf19d5;}
Lcf19aa:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf19ca;}
Lcf19ae:;
x0=MV(edx,0);
x1=MV(ebx,0);
x2=MV(ebx,16);
MV(ebx,0)=x0;
x0=MV(edx,16);
MV(ebx,16)=x0;
MV(edx,0)=x1;
MV(edx,16)=x2;
Lcf19ca:;
ebx=ebx+0x20u;
Lcf19cd:;
edx=edx+0x20u;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf1964;}
Lcf19d5:;
eax=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x10u,0)=edx;
Lcf19de:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf1a75;}
Lcf19e9:;
ebx=M32(ebp-0xcu,0);
edx=(ebx-0x20u);

Lcf19f0:;
ecx=M32(edx,4)*0x6a0u;
eax=M32(edx,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
ecx=M32(edi,4)*0x6a0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=M32(eax+esi,280);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,0);
eax=M32(eax,20);
eax=M16(ecx+eax,1664);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+esi,280);
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf1a59;}
Lcf1a34:;
if(((i32)fa<(i32)fb)){goto Lcf1a64;}
Lcf1a36:;
edi=edi-0x20u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1a59;}
Lcf1a3d:;
x0=MV(edx,0);
x1=MV(edi,0);
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(edx,16);
MV(edi,16)=x0;
MV(edx,0)=x1;
MV(edx,16)=x2;
Lcf1a59:;
ebx=ebx-0x20u;
edx=edx-0x20u;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf19f0;}
Lcf1a64:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=ebx;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
Lcf1a75:;
ecx=M32(ebp,8);
if((fa!=fb)){goto Lcf1acf;}
Lcf1a7a:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1b48;}
Lcf1a82:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1aa2;}
Lcf1a86:;
x0=MV(ebx,0);
x1=MV(edi,0);
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(ebx,16);
MV(edi,16)=x0;
MV(ebx,0)=x1;
MV(ebx,16)=x2;
Lcf1aa2:;
x0=MV(edx,0);
ebx=ebx+0x20u;
x1=MV(edi,0);
M32(ebp-0x4u,0)=ebx;
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(edx,16);
MV(edi,16)=x0;
edi=edi+0x20u;
MV(edx,0)=x1;
MV(edx,16)=x2;
edx=edx+0x20u;
goto Lcf1958;
Lcf1acf:;
eax=eax+0xffffffe0u;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1b24;}
Lcf1ad9:;
edi=edi-0x20u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf1afc;}
Lcf1ae0:;
x0=MV(edi,0);
x1=MV(eax,0);
x2=MV(eax,16);
MV(eax,0)=x0;
x0=MV(edi,16);
MV(eax,16)=x0;
MV(edi,0)=x1;
MV(edi,16)=x2;
Lcf1afc:;
x0=MV(ebx-0x20u,0);
ebx=ebx-0x20u;
x1=MV(edi,0);
M32(ebp-0x4u,0)=ebx;
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(ebx,16);
MV(edi,16)=x0;
MV(ebx,0)=x1;
MV(ebx,16)=x2;
goto Lcf1960;
Lcf1b24:;
x0=MV(eax,0);
x1=MV(edx,0);
x2=MV(edx,16);
MV(edx,0)=x0;
x0=MV(eax,16);
MV(edx,16)=x0;
edx=edx+0x20u;
MV(eax,0)=x1;
MV(eax,16)=x2;
goto Lcf1955;
Lcf1b48:;
eax=M32(ebp-0x18u,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf1b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf1b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4u,0)=ebx;
eax=edi;
M32(ebp-0xcu,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf1bdb;}
Lcf1b82:;
ebx=(esi+esi);
esi=M32(ecx+ebx*4,4);
edi=M32(ecx+ebx*4,8);
x1=v_d(M32(esi,484));
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf1bab;}
Lcf1ba6:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf1bba;
Lcf1bab:;
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf1bba:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
esi=(u8)eax;
esi=esi^0x1u;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+ebx;
eax=M32(ecx+esi*4,0);
M32(ecx+edx*4,0)=eax;
edx=esi;
eax=M32(ebp-0x8u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1b82;}
Lcf1bd5:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
Lcf1bdb:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1bef;}
Lcf1bdf:;
eax=M32(ebp,8);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1bef;}
Lcf1be6:;
eax=M32(ecx+eax*4-0x4u,0);
M32(ecx+edx*4,0)=eax;
edx=edi;
Lcf1bef:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf1c3e;}
Lcf1bf3:;
eax=M32(ebp,12);
esi=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=M32(eax,0);
edi=M32(ecx+esi*4,0);
x1=v_d(M32(ebx,484));
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf1c1e;}
Lcf1c19:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf1c2d;
Lcf1c1e:;
x0=v_d(M32(edi,580));
{double a=v_f(x0),b=MF(ebx,580);da=a;db=b;}
Lcf1c2d:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf1c3e;}
Lcf1c34:;
M32(ecx+edx*4,0)=edi;
edx=esi;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1bf3;}
Lcf1c3e:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf1c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf1c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=esi;
ecx=esi;
eax=(edx-0x1u);
M32(ebp-0x4u,0)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf1caa;}
Lcf1c73:;
edx=(ebx+ebx);
ebx=0;
eax=M32(edi+edx*4,4);
ecx=M32(edi+edx*4,8);
x0=v_d(M32(eax,484));
{double a=v_f(x0),b=MF(ecx,484);da=a;db=b;}
ebx=(ebx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+edx;
eax=M32(edi+ebx*4,0);
M32(edi+esi*4,0)=eax;
esi=ebx;
eax=M32(ebp-0x8u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1c73;}
Lcf1ca4:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
Lcf1caa:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1cbd;}
Lcf1cae:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1cbd;}
Lcf1cb3:;
eax=M32(edi+edx*4-0x4u,0);
M32(edi+esi*4,0)=eax;
esi=(edx-0x1u);
Lcf1cbd:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf1cf5;}
Lcf1cc1:;
ebx=M32(ebp,12);
Lcf1cc4:;
eax=M32(ebx,0);
ecx=(esi-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=v_d(M32(eax,484));
edx=M32(edi+ecx*4,0);
{double a=v_f(x0),b=MF(edx,484);da=a;db=b;}
if((!(da>db))){goto Lcf1cfa;}
Lcf1cdf:;
M32(edi+esi*4,0)=edx;
esi=ecx;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1cc4;}
Lcf1ce9:;
eax=M32(ebx,0);
M32(edi+esi*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lcf1cf5:;
eax=M32(ebp,12);
eax=M32(eax,0);
Lcf1cfa:;
M32(edi+esi*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf1d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Lcf1d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=edi;
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf1eb4;}
Lcf1d2e:;
edi=M32(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
x0=v_d(M32(edi,484));
ebx=(eax*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=ebx;
esi=M32(eax+ecx,0);
{double a=v_f(x0),b=MF(esi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1d60;}
Lcf1d56:;
ebx=edi;
M32(eax+ecx,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(ecx,0)=esi;
Lcf1d60:;
esi=M32(ebx+ecx,0);
ebx=M32(eax+ecx,0);
x0=v_d(M32(ebx,484));
{double a=v_f(x0),b=MF(esi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1d98;}
Lcf1d77:;
edi=M32(ebp-0x8u,0);
M32(edi+ecx,0)=ebx;
M32(eax+ecx,0)=esi;
ebx=M32(ecx,0);
x0=v_d(M32(ebx,484));
{double a=v_f(x0),b=MF(esi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1d98;}
Lcf1d93:;
M32(eax+ecx,0)=ebx;
M32(ecx,0)=esi;
Lcf1d98:;
ebx=M32(edx,0);
esi=edx;
esi=esi-eax;
edi=M32(esi,0);
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=MF(ebx,484);da=a;db=b;}
if((!(da>db))){goto Lcf1db7;}
Lcf1db1:;
ecx=edi;
M32(edx,0)=ecx;
M32(esi,0)=ebx;
Lcf1db7:;
edi=M32(edx,0);
ebx=M32(eax+edx,0);
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=MF(ebx,484);da=a;db=b;}
edi=M32(ebp,8);
if((!(da>db))){goto Lcf1dee;}
Lcf1dd0:;
ecx=M32(edx,0);
M32(eax+edx,0)=ecx;
M32(edx,0)=ebx;
ecx=M32(esi,0);
x0=v_d(M32(ecx,484));
{double a=v_f(x0),b=MF(ebx,484);da=a;db=b;}
if((!(da>db))){goto Lcf1dee;}
Lcf1dea:;
M32(edx,0)=ecx;
M32(esi,0)=ebx;
Lcf1dee:;
ebx=edi;
esi=edi;
ebx=ebx-M32(ebp-0x8u,0);
esi=esi-eax;
edi=M32(ebx,0);
ecx=M32(esi,0);
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=MF(ecx,484);da=a;db=b;}
edi=M32(ebp,8);
if((!(da>db))){goto Lcf1e1a;}
Lcf1e0f:;
edi=M32(ebx,0);
M32(esi,0)=edi;
edi=ecx;
M32(ebx,0)=edi;
edi=M32(ebp,8);
Lcf1e1a:;
ecx=M32(edi,0);
edi=M32(esi,0);
M32(ebp-0x8u,0)=ecx;
x0=v_d(M32(edi,484));
{double a=v_f(x0),b=MF(ecx,484);da=a;db=b;}
ecx=M32(ebp-0x4u,0);
edi=M32(ebp,8);
if((!(da>db))){goto Lcf1e60;}
Lcf1e38:;
ecx=M32(esi,0);
M32(edi,0)=ecx;
edi=M32(ebp-0x8u,0);
M32(esi,0)=edi;
ecx=M32(ebx,0);
x0=v_d(M32(ecx,484));
{double a=v_f(x0),b=MF(edi,484);da=a;db=b;}
ecx=M32(ebp-0x4u,0);
if((!(da>db))){goto Lcf1e60;}
Lcf1e57:;
ecx=M32(ebx,0);
M32(esi,0)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
Lcf1e60:;
ebx=M32(eax+ecx,0);
edi=M32(edx,0);
x0=v_d(M32(ebx,484));
{double a=v_f(x0),b=MF(edi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1e7b;}
Lcf1e76:;
M32(edx,0)=ebx;
M32(eax+ecx,0)=edi;
Lcf1e7b:;
ebx=M32(edx,0);
edi=M32(esi,0);
x0=v_d(M32(ebx,484));
{double a=v_f(x0),b=MF(edi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1ead;}
Lcf1e90:;
M32(esi,0)=ebx;
M32(edx,0)=edi;
esi=M32(eax+ecx,0);
x0=v_d(M32(esi,484));
{double a=v_f(x0),b=MF(edi,484);da=a;db=b;}
if((!(da>db))){goto Lcf1ead;}
Lcf1ea8:;
M32(edx,0)=esi;
M32(eax+ecx,0)=edi;
Lcf1ead:;
ebx=M32(esp,0);esp+=4;
Lcf1eae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lcf1eb4:;
esi=M32(ecx,0);
eax=M32(edx,0);
x0=v_d(M32(esi,484));
{double a=v_f(x0),b=MF(eax,484);da=a;db=b;}
if((!(da>db))){goto Lcf1ecd;}
Lcf1ec9:;
M32(edx,0)=esi;
M32(ecx,0)=eax;
Lcf1ecd:;
esi=M32(edx,0);
eax=M32(edi,0);
x0=v_d(M32(esi,484));
{double a=v_f(x0),b=MF(eax,484);da=a;db=b;}
if((!(da>db))){goto Lcf1eae;}
Lcf1ee2:;
M32(edi,0)=esi;
M32(edx,0)=eax;
esi=M32(ecx,0);
x0=v_d(M32(esi,484));
{double a=v_f(x0),b=MF(eax,484);da=a;db=b;}
if((!(da>db))){goto Lcf1eae;}
Lcf1ef9:;
M32(edx,0)=esi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf1f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf1f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=(ebx-0x1u);
M32(ebp-0x4u,0)=esi;
M32(ebp-0x14u,0)=eax;
edi=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto Lcf1fc0;}
Lcf1f3c:;

Lcf1f40:;
ecx=(edi+edi);
M32(ebp-0x10u,0)=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=(ecx+esi);
esi=M32(ebx,36)*0x6a0u;
ecx=M32(ebx,32);
ecx=M32(ecx,20);
edi=M16(esi+ecx,1664);
esi=M32(ebx,68)*0x6a0u;
ecx=M32(ebx,64);
ebx=0;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ecx,20);
ecx=M16(esi+ecx,1664);
esi=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=M32(ecx+eax,280);
{u32 a=ecx,b=M32(edi+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(ebx+1);
edi=edi+M32(ebp-0x10u,0);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=MV(ecx+esi,0);
MV(edx+esi,0)=x0;
x0=MV(ecx+esi,16);
ecx=M32(ebp-0x8u,0);
MV(edx+esi,16)=x0;
edx=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1f40;}
Lcf1fbb:;
ebx=M32(ebp,8);
goto Lcf1fc3;
Lcf1fc0:;
ecx=M32(ebp-0x8u,0);
Lcf1fc3:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf1fe8;}
Lcf1fc7:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf1fe8;}
Lcf1fcc:;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x0=MV(ebx+esi-0x20u,0);
MV(edx+esi,0)=x0;
x0=MV(ebx+esi-0x10u,0);
MV(edx+esi,16)=x0;
edx=M32(ebp-0x14u,0);
Lcf1fe8:;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lcf2060;}
Lcf1fed:;

Lcf1ff0:;
ebx=(edx-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ebx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp,8)=ecx;
esi=M32(ecx,4)*0x6a0u;
ecx=M32(ecx,0);
ecx=M32(ecx,20);
edi=M16(esi+ecx,1664);
ecx=M32(ebp,12);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=M32(ecx,4)*0x6a0u;
ecx=M32(ecx,0);
ecx=M32(ecx,20);
esi=M16(esi+ecx,1664);
ecx=M32(edi+eax,280);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx,b=M32(esi+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if(((i32)fa<=(i32)fb)){goto Lcf2060;}
Lcf2043:;
ecx=M32(ebp,8);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x0=MV(ecx,0);
MV(edx+esi,0)=x0;
x0=MV(ecx,16);
MV(edx+esi,16)=x0;
edx=ebx;
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf1ff0;}
Lcf2060:;
eax=M32(ebp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(edx+esi,0)=x0;
x0=MV(eax,16);
MV(edx+esi,16)=x0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf2080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
Lcf2080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(esi,484));
ecx=M32(edi,0);
x1=v_d(M32(ecx,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf20aa;}
Lcf20a5:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf20b9;
Lcf20aa:;
x0=v_d(M32(esi,580));
{double a=v_f(x0),b=MF(ecx,580);da=a;db=b;}
Lcf20b9:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf20c4;}
Lcf20c0:;
M32(edx,0)=ecx;
M32(edi,0)=esi;
Lcf20c4:;
ebx=M32(ebp,8);
esi=M32(edx,0);
ecx=M32(ebx,0);
x1=v_d(M32(esi,484));
x0=v_d(M32(ecx,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf20e9;}
Lcf20e4:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf20f8;
Lcf20e9:;
x0=v_d(M32(ecx,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf20f8:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf213d;}
Lcf20ff:;
M32(ebx,0)=esi;
M32(edx,0)=ecx;
esi=M32(edi,0);
x0=v_d(M32(ecx,484));
x1=v_d(M32(esi,484));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf2123;}
Lcf211e:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
goto Lcf2132;
Lcf2123:;
x0=v_d(M32(ecx,580));
{double a=v_f(x0),b=MF(esi,580);da=a;db=b;}
Lcf2132:;
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf213d;}
Lcf2139:;
M32(edx,0)=esi;
M32(edi,0)=ecx;
Lcf213d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf2150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
Lcf2150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
eax=M32(edi,0);
esi=M32(edi,4)*0x6a0u;
ecx=M32(ebx,4)*0x6a0u;
eax=M32(eax,20);
esi=M16(eax+esi,1664);
eax=M32(ebx,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax,20);
edx=M16(eax+ecx,1664);
eax=M32(ebp,12);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esi+eax,280);
{u32 a=ecx,b=M32(edx+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf21b7;}
Lcf219b:;
x0=MV(ebx,0);
x1=MV(edi,0);
x2=MV(edi,16);
MV(edi,0)=x0;
x0=MV(ebx,16);
MV(edi,16)=x0;
MV(ebx,0)=x1;
MV(ebx,16)=x2;
Lcf21b7:;
ecx=M32(ebp,8);
edx=M32(ecx,4)*0x6a0u;
ecx=M32(ecx,0);
ecx=M32(ecx,20);
esi=M16(edx+ecx,1664);
ecx=M32(edi,0);
edx=M32(edi,4)*0x6a0u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ecx,20);
edx=M16(ecx+edx,1664);
ecx=M32(esi+eax,280);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx,b=M32(edx+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf226a;}
Lcf21f8:;
ecx=M32(ebp,8);
x0=MV(edi,0);
x1=MV(ecx,0);
x2=MV(ecx,16);
MV(ecx,0)=x0;
x0=MV(edi,16);
MV(ecx,16)=x0;
MV(edi,0)=x1;
MV(edi,16)=x2;
ecx=M32(edi,0);
edx=M32(edi,4)*0x6a0u;
ecx=M32(ecx,20);
esi=M16(ecx+edx,1664);
ecx=M32(ebx,0);
edx=M32(ebx,4)*0x6a0u;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ecx,20);
edx=M16(ecx+edx,1664);
ecx=M32(esi+eax,280);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx,b=M32(edx+eax,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lcf226a;}
Lcf2255:;
x0=MV(ebx,0);
MV(edi,0)=x0;
x0=MV(ebx,16);
MV(edi,16)=x0;
MV(ebx,0)=x1;
MV(ebx,16)=x2;
Lcf226a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf2270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lcf2270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
x0=v_d(M32(ebp,8));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0xcf2286)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,4)=x0[0];
fp_push((double)MF(esp,4));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_cf22a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf22a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lcf2310;}
Lcf22b0:;
M32(ecx,48)=0xffffffffu;
eax=M32(edx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(eax-0x4u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf2300;}
Lcf22c2:;
M32(edi,48)=esi;
eax=M32(edx,0);
M32(eax+esi*4,0)=edi;
eax=M32(edx,16);
ecx=M32(edx,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax-0x1u,0));
M8(esi+ecx,0)=(u8)eax;
ecx=(esi+esi*2);
eax=M32(edx,28);
x0=MV(eax-0x18u,0);
x1=v_q(M64(eax-0x8u,0));
eax=M32(edx,24);
MV(eax+ecx*8,0)=x0;
M64(eax+ecx*8,16)=v_lo64(x1);
eax=M32(edx,40);
ecx=M32(edx,36);
eax=(eax&0xffff0000u)|(u16)(M16(eax-0x2u,0));
M16(ecx+esi*2,0)=(u16)eax;
Lcf2300:;
{u32 t=(edx+4),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edx+28),b=0xffffffe8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+40),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
Lcf2310:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_cf2320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf2320:;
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
esp-=4;M32(esp,0)=0x2735b11u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(eax,0);
eax=M32(0x42bc6c8u,0);
M32(ebp-0x54u,0)=edi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf2938;}
Lcf2372:;
ecx=M32(0x42bc6d4u,0);
eax=M32(0x42bc6d0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
CP(0xcf2390)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x4u,0)=0x1u;
esi=M32(edi,4);
esi=esi-M32(edi,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x40u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf23bb;}
Lcf23af:;
M32(edi,48)=0x7f7fffffu;
goto Lcf2908;
Lcf23bb:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf2991;}
Lcf23e0:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4cu);
SG(ebx);CP(0xcf23e9)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf2996;}
Lcf240e:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x3cu);
SG(ebx);CP(0xcf2417)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,16);
edx=0;
edi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x38u,0);
M32(ebp-0x18u,0)=edx;
x2=v_q(M64(eax,0));
x1=v_d(M32(eax,8));
x2=S_movlhps(x2,x1);
MV(ebp-0xe0u,0)=x2;
if(((i32)fr==0)){goto Lcf2678;}
Lcf2440:;
x3=MV(0x397eeb0u,0);
eax=0;
M32(ebp-0x14u,0)=eax;

Lcf2450:;
ecx=M32(ebp-0x54u,0);
ecx=M32(ecx,24);
ecx=ecx+eax;
eax=M32(ebx,12);
x1=MV(ecx,0);
x0=MV(ecx,8);
x2=x1;
x5=MV(eax,624);
x0=S_shufps(x0,x0,249);
x2=S_addps(x2,x0);
x7=MV(eax,656);
MV(ebp-0x80u,0)=x0;
x0=S_subps(x0,x1);
x1=MV(eax,608);
x2=S_mulps(x2,x3);
x0=S_mulps(x0,x3);
x3=x1;
MV(ebp-0x30u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,0);
MV(ebp-0xa0u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x3=S_mulps(x3,x0);
x2=S_shufps(x2,x2,170);
MV(ebp-0xb0u,0)=x3;
x3=x5;
x3=S_mulps(x3,x2);
MV(ebp-0xc0u,0)=x3;
x3=MV(eax,672);
x4=x3;
x4=S_mulps(x4,x0);
MV(ebp-0xd0u,0)=x4;
x4=MV(eax,688);
x6=x4;
x6=S_mulps(x6,x2);
x2=MV(ebp-0x30u,0);
x0=x2;
x0=S_shufps(x0,x2,0);
MV(ebp-0x90u,0)=x0;
x0=x2;
x0=S_shufps(x0,x2,85);
x2=MV(0x399a9d0u,0);
x2=S_andnps(x2,x1);
x1=MV(ebp-0x30u,0);
x1=S_shufps(x1,x1,170);
MV(ebp-0x30u,0)=x1;
x1=MV(0x399a9d0u,0);
x1=S_andnps(x1,x5);
x2=S_mulps(x2,x0);
x5=MV(0x399a9d0u,0);
x1=S_mulps(x1,MV(ebp-0x30u,0));
x5=S_andnps(x5,x3);
x3=MV(0x399a9d0u,0);
x5=S_mulps(x5,x0);
x3=S_andnps(x3,x4);
x0=MV(eax,592);
x4=MV(0x399a9d0u,0);
x4=S_andnps(x4,x0);
x3=S_mulps(x3,MV(ebp-0x30u,0));
x0=S_mulps(x0,MV(ebp-0xa0u,0));
x4=S_mulps(x4,MV(ebp-0x90u,0));
x0=S_addps(x0,MV(ebp-0xb0u,0));
x4=S_addps(x4,x2);
x0=S_addps(x0,MV(ebp-0xc0u,0));
x4=S_addps(x4,x1);
x1=x7;
x1=S_mulps(x1,MV(ebp-0xa0u,0));
x0=S_addps(x0,MV(eax,640));
x1=S_addps(x1,MV(ebp-0xd0u,0));
x4=S_addps(x4,x0);
x0=(V){0,0,0,0};
x1=S_addps(x1,x6);
x4=S_cmpps(x4,x0,1);
x0=MV(0x399a9d0u,0);
x1=S_addps(x1,MV(eax,704));
x0=S_andnps(x0,x7);
x0=S_mulps(x0,MV(ebp-0x90u,0));
x0=S_addps(x0,x5);
x0=S_addps(x0,x3);
x1=S_addps(x1,x0);
x0=(V){0,0,0,0};
x1=S_cmpps(x1,x0,1);
x1=S_por(x1,x4);
eax=S_movmskps(x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf265b;}
Lcf25d0:;
x1=MV(ebp-0xe0u,0);
x2=MV(ecx,0);
x0=x1;
x0=S_maxps(x0,x2);
x0=S_minps(x0,MV(ebp-0x80u,0));
x1=S_subps(x1,x0);
x1=S_mulps(x1,x1);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_addps(x0,x1);
x1=S_shufps(x1,x1,170);
x0=S_addps(x0,x1);
{double a=v_f(x0),b=MF(ebx,20);da=a;db=b;}
MV(ebp-0x80u,0)=x0;
M32(ebp-0x50u,0)=x0[0];
if((da>db)){goto Lcf265b;}
Lcf260a:;
eax=M32(ebp-0x54u,0);
eax=M32(eax,0);
eax=(eax+edx*4);
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf2623;}
Lcf2617:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x48u,0)=edi;
goto Lcf2637;
Lcf2623:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x4cu);
CP(0xcf262d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x48u,0);
x0=MV(ebp-0x80u,0);
edx=M32(ebp-0x18u,0);
Lcf2637:;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf2648;}
Lcf263c:;
M32(esi,0)=x0[0];
esi=esi+0x4u;
M32(ebp-0x38u,0)=esi;
goto Lcf265b;
Lcf2648:;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x3cu);
CP(0xcf2655)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x18u,0);
Lcf265b:;
eax=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x3=MV(0x397eeb0u,0);
eax=eax+0x18u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf2450;}
Lcf2678:;
eax=M32(ebp-0x3cu,0);
edx=0;
esi=esi-eax;
M32(ebp-0x30u,0)=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=ecx;
M8(ebp-0x24u,0)=(u8)ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf26c4;}
Lcf2697:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0xcf26a1)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x28u,0)=eax;
CP(0xcf26ac)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x28u,0);
edx=esi;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=edx;
M8(ebp-0x24u,0)=0x0u;
Lcf26c4:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2715;}
Lcf26cc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2715;}
Lcf26d0:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lcf26ff;}
Lcf26d4:;
if((fa<=fb)){goto Lcf26f8;}
Lcf26d6:;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0xcf26e0)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=eax;
CP(0xcf26ec)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x3cu,0);
Lcf26f8:;
M32(ebp-0x30u,0)=esi;
M8(ebp-0x24u,0)=0x0u;
Lcf26ff:;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf2710;}
Lcf2709:;
CP(0xcf270e)g_esp=esp;eax=f_db3600(ecx,0);esp+=12;
goto Lcf2715;
Lcf2710:;
CP(0xcf2715)g_esp=esp;eax=f_db3390(ecx,edx);esp+=12;
Lcf2715:;
ecx=M32(ebx,8);
esi=M32(ebp-0x4cu,0);
edi=edi-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x50u,0)=edi;
edx=M32(ecx,4);
eax=M32(ecx,0);
M32(ebp-0x14u,0)=edx;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcf2739;}
Lcf2734:;
eax=(eax+edi*4);
goto Lcf2774;
Lcf2739:;
if((fa<=fb)){goto Lcf2777;}
Lcf273b:;
eax=M32(ecx,8);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf2750;}
Lcf2747:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xcf274e)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto Lcf2777;
Lcf2750:;
eax=edi;
eax=eax-edx;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf2766)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
ecx=M32(ebx,8);
eax=eax+esi;
esi=M32(ebp-0x4cu,0);
Lcf2774:;
M32(ecx,4)=eax;
Lcf2777:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf27a3;}
Lcf2780:;
edx=(eax*4);
eax=M32(ebp-0x2cu,0);
eax=M32(edx+eax,0);
ecx=M32(esi+eax*4,0);
eax=M32(ebx,8);
eax=M32(eax,0);
M32(eax+edx,0)=ecx;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf2780;}
Lcf27a3:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf2827;}
Lcf27b1:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x4cu,0);
esi=(ecx+12);
ecx=ecx-eax;
edx=(eax+4);
M32(ebp-0x14u,0)=ecx;
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
edi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
Lcf27d4:;
ecx=M32(edx-0x4u,0);
edx=(edx+16);
eax=M32(esi-0xcu,0);
esi=(esi+16);
M32(ecx,20)=eax;
ecx=M32(edx-0x10u,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax+edx-0x10u,0);
M32(ecx,20)=eax;
ecx=M32(edx-0xcu,0);
eax=M32(esi-0x14u,0);
M32(ecx,20)=eax;
eax=M32(edx-0x8u,0);
x0=v_d(M32(esi-0x10u,0));
M32(eax,20)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf27d4;}
Lcf280b:;
edi=M32(ebp-0x50u,0);
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x4cu,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf282b;}
Lcf2818:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
eax=M32(eax,0);
x0=v_d(M32(edx+eax*4,0));
goto Lcf2878;
Lcf2827:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf285d;}
Lcf282b:;
edx=M32(ebp-0x3cu,0);
ecx=(esi+eax*4);
eax=edx;
M32(ebp-0x40u,0)=edi;
eax=eax-esi;
edi=edi-M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=eax;
esi=eax;
Lcf2840:;
eax=M32(ecx,0);
ecx=(ecx+4);
x0=v_d(M32(ecx+esi-0x4u,0));
M32(eax,20)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2840;}
Lcf2855:;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x4cu,0);
goto Lcf2860;
Lcf285d:;
edx=M32(ebp-0x3cu,0);
Lcf2860:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2870;}
Lcf2864:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
x0=v_d(M32(edx+eax*4,0));
goto Lcf2878;
Lcf2870:;
x0=v_d(M32(0x3990e64u,0));
Lcf2878:;
eax=M32(ebp-0x54u,0);
M32(eax,48)=x0[0];
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
CP(0xcf2889)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0xcf2894)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf28d1;}
Lcf28a2:;
eax=M32(ebp-0x34u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf28c4;}
Lcf28b3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf299b;}
Lcf28c4:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xcf28ce)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf28d1:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2908;}
Lcf28d9:;
eax=M32(ebp-0x44u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf28fb;}
Lcf28ea:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf299b;}
Lcf28fb:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xcf2905)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf2908:;
M32(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf2920)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf2938:;
esp-=4;M32(esp,0)=0x42bc6c8u;
CP(0xcf2942)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc6c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2372;}
Lcf2952:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d10b8u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf296a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc6d0u,0)=eax;
M32(0x42bc6d4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc6c8u;
CP(0xcf2989)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf2372;
Lcf2991:;
CP(0xcf2996)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf2996);
Lcf2996:;
CP(0xcf299b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf299b);
Lcf299b:;
SG(ebx);SG(edi);CP(0xcf29a0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf29a0);
}
u32 f_cf29b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf29b0:;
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
esp-=4;M32(esp,0)=0x2735b39u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=x3[0];
edx=M32(eax,0);
eax=M32(0x42bc6d8u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf2c6b;}
Lcf2a05:;
ecx=M32(0x42bc6e4u,0);
eax=M32(0x42bc6e0u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
CP(0xcf2a23)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x1u;
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2c3b;}
Lcf2a49:;
ecx=M32(ebx,12);
x1=MV(ecx,0);
ecx=0;
MV(ebp-0xb0u,0)=x1;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2c3b;}
Lcf2a60:;
esi=M32(ebx,8);
edi=0;
M32(ebp-0x18u,0)=ecx;

Lcf2a70:;
eax=M32(edx,24);
x0=x1;
x3=MV(eax+edi,0);
x2=MV(eax+edi,8);
x0=S_maxps(x0,x3);
x2=S_shufps(x2,x2,249);
x0=S_minps(x0,x2);
x1=S_subps(x1,x0);
x1=S_mulps(x1,x1);
x0=x1;
x0=S_shufps(x0,x1,85);
x0=S_addps(x0,x1);
x1=S_shufps(x1,x1,170);
x0=S_addps(x0,x1);
{double a=v_f(x0),b=MF(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto Lcf2c21;}
Lcf2aaa:;
eax=M32(ebx,12);
x5=x2;
x5=S_addps(x5,x3);
x6=MV(0x399a9d0u,0);
x2=S_subps(x2,x3);
x1=MV(eax,608);
x4=MV(eax,624);
x5=S_mulps(x5,MV(0x397eeb0u,0));
x7=x4;
x2=S_mulps(x2,MV(0x397eeb0u,0));
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x60u,0)=x0;
x0=x5;
MV(ebp-0x40u,0)=x2;
x0=S_shufps(x0,x5,85);
x2=x1;
x2=S_mulps(x2,x0);
x5=S_shufps(x5,x5,170);
x7=S_mulps(x7,x5);
MV(ebp-0x70u,0)=x2;
x2=MV(eax,672);
x3=x2;
x3=S_mulps(x3,x0);
MV(ebp-0x90u,0)=x3;
x3=MV(eax,688);
x0=x3;
x0=S_mulps(x0,x5);
x5=MV(ebp-0x40u,0);
MV(ebp-0xa0u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x80u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x5=x6;
x5=S_andnps(x5,x1);
x1=MV(ebp-0x40u,0);
x5=S_mulps(x5,x0);
x1=S_shufps(x1,x1,170);
MV(ebp-0x40u,0)=x1;
x1=x6;
x6=S_andnps(x6,x2);
x1=S_andnps(x1,x4);
x1=S_mulps(x1,MV(ebp-0x40u,0));
x2=(V){0,0,0,0};
x6=S_mulps(x6,x0);
x0=MV(0x399a9d0u,0);
x4=x0;
x0=S_andnps(x0,MV(eax,592));
x0=S_mulps(x0,MV(ebp-0x80u,0));
x4=S_andnps(x4,x3);
x3=MV(eax,592);
x3=S_mulps(x3,MV(ebp-0x60u,0));
x0=S_addps(x0,x5);
x4=S_mulps(x4,MV(ebp-0x40u,0));
x5=MV(0x399a9d0u,0);
x3=S_addps(x3,MV(ebp-0x70u,0));
x0=S_addps(x0,x1);
x1=MV(eax,656);
x5=S_andnps(x5,x1);
x5=S_mulps(x5,MV(ebp-0x80u,0));
x3=S_addps(x3,x7);
x5=S_addps(x5,x6);
x3=S_addps(x3,MV(eax,640));
x5=S_addps(x5,x4);
x3=S_addps(x3,x0);
x0=x1;
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_cmpps(x3,x2,1);
x0=S_addps(x0,MV(ebp-0x90u,0));
x0=S_addps(x0,MV(ebp-0xa0u,0));
x0=S_addps(x0,MV(eax,704));
x0=S_addps(x0,x5);
x0=S_cmpps(x0,x2,1);
x0=S_por(x0,x3);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf2c21;}
Lcf2bf4:;
eax=M32(edx,0);
M32(ebp-0x30u,0)=ecx;
edx=M32(eax+ecx*4,0);
eax=M32(esi,4);
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf2c12;}
Lcf2c07:;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf2c1e;
Lcf2c12:;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xcf2c1e)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
Lcf2c1e:;
edx=M32(ebp-0x14u,0);
Lcf2c21:;
ecx=M32(ebp-0x18u,0);
edi=edi+0x18u;
x1=MV(ebp-0xb0u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf2a70;}
Lcf2c3b:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf2c53)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lcf2c6b:;
esp-=4;M32(esp,0)=0x42bc6d8u;
CP(0xcf2c75)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc6d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2a05;}
Lcf2c85:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d10ccu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf2c9d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc6e0u,0)=eax;
M32(0x42bc6e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc6d8u;
CP(0xcf2cbc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf2a05;
}
u32 f_cf2cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf2cd0:;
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
esp-=4;M32(esp,0)=0x2735b69u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edx=M32(eax,0);
eax=M32(0x42bc6e8u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf2f30;}
Lcf2d20:;
{u32 t=M32(0x42bc6f4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bc6f0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf2d34)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2f00;}
Lcf2d51:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf2f00;}
Lcf2d5b:;
edi=M32(ebx,8);
edx=0;
M32(ebp-0x18u,0)=edx;
Lcf2d63:;
eax=M32(ecx,12);
eax=M8(eax+esi,0);
eax=eax&M32(ebx,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2ef0;}
Lcf2d76:;
eax=M32(ecx,24);
x6=MV(0x399a9d0u,0);
x1=MV(eax+edx,0);
x2=MV(eax+edx,8);
eax=M32(ebx,12);
x5=x1;
x2=S_shufps(x2,x2,249);
x5=S_addps(x5,x2);
x2=S_subps(x2,x1);
x4=MV(eax,624);
x1=MV(eax,608);
x7=x4;
x5=S_mulps(x5,MV(0x397eeb0u,0));
x2=S_mulps(x2,MV(0x397eeb0u,0));
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x50u,0)=x0;
x0=x5;
MV(ebp-0x30u,0)=x2;
x0=S_shufps(x0,x5,85);
x2=x1;
x2=S_mulps(x2,x0);
x5=S_shufps(x5,x5,170);
x7=S_mulps(x7,x5);
MV(ebp-0x60u,0)=x2;
x2=MV(eax,672);
x3=x2;
x3=S_mulps(x3,x0);
MV(ebp-0x80u,0)=x3;
x3=MV(eax,688);
x0=x3;
x0=S_mulps(x0,x5);
x5=MV(ebp-0x30u,0);
MV(ebp-0x90u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x70u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x5=x6;
x5=S_andnps(x5,x1);
x1=MV(ebp-0x30u,0);
x5=S_mulps(x5,x0);
x1=S_shufps(x1,x1,170);
MV(ebp-0x30u,0)=x1;
x1=x6;
x6=S_andnps(x6,x2);
x1=S_andnps(x1,x4);
x1=S_mulps(x1,MV(ebp-0x30u,0));
x2=(V){0,0,0,0};
x6=S_mulps(x6,x0);
x0=MV(0x399a9d0u,0);
x4=x0;
x0=S_andnps(x0,MV(eax,592));
x0=S_mulps(x0,MV(ebp-0x70u,0));
x4=S_andnps(x4,x3);
x3=MV(eax,592);
x3=S_mulps(x3,MV(ebp-0x50u,0));
x0=S_addps(x0,x5);
x4=S_mulps(x4,MV(ebp-0x30u,0));
x5=MV(0x399a9d0u,0);
x3=S_addps(x3,MV(ebp-0x60u,0));
x0=S_addps(x0,x1);
x1=MV(eax,656);
x5=S_andnps(x5,x1);
x5=S_mulps(x5,MV(ebp-0x70u,0));
x3=S_addps(x3,x7);
x5=S_addps(x5,x6);
x3=S_addps(x3,MV(eax,640));
x5=S_addps(x5,x4);
x3=S_addps(x3,x0);
x0=x1;
x0=S_mulps(x0,MV(ebp-0x50u,0));
x3=S_cmpps(x3,x2,1);
x0=S_addps(x0,MV(ebp-0x80u,0));
x0=S_addps(x0,MV(ebp-0x90u,0));
x0=S_addps(x0,MV(eax,704));
x0=S_addps(x0,x5);
x0=S_cmpps(x0,x2,1);
x0=S_por(x0,x3);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf2ef0;}
Lcf2eca:;
eax=M32(ecx,0);
ecx=M32(edi,4);
eax=(eax+esi*4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf2ee1;}
Lcf2ed7:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf2eed;
Lcf2ee1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xcf2eea)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
Lcf2eed:;
ecx=M32(ebp-0x14u,0);
Lcf2ef0:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x18u;
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf2d63;}
Lcf2f00:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf2f18)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Lcf2f30:;
esp-=4;M32(esp,0)=0x42bc6e8u;
CP(0xcf2f3a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc6e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2d20;}
Lcf2f4a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1124u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf2f62)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc6f0u,0)=eax;
M32(0x42bc6f4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc6e8u;
CP(0xcf2f81)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf2d20;
}
u32 f_cf2f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf2f90:;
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
esp-=4;M32(esp,0)=0x2735b99u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=x3[0];
edx=M32(eax,0);
eax=M32(0x42bc6f8u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf30f4;}
Lcf2fe2:;
{u32 t=M32(0x42bc704u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42bc700u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf2ff6)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x1u;
edx=M32(ecx,4);
edx=edx-M32(ecx,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf30c4;}
Lcf3013:;
eax=M32(ebx,12);
esi=0;
x3=v_d(M32(ebp-0x14u,0));
x3=S_mulss(x3,x3);
x4=v_q(M64(eax,0));
x1=v_d(M32(eax,8));
x4=S_movlhps(x4,x1);
MV(ebp-0x40u,0)=x4;
M32(ebp-0x14u,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf30c4;}
Lcf303e:;
edi=M32(ebx,8);
M32(ebp-0x1cu,0)=esi;
Lcf3044:;
eax=M32(ecx,12);
eax=M8(eax+esi,0);
eax=eax&M32(ebx,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf30bb;}
Lcf3053:;
eax=M32(ecx,24);
x1=x4;
eax=eax+M32(ebp-0x1cu,0);
x0=MV(eax,0);
x2=MV(eax,8);
x1=S_maxps(x1,x0);
x2=S_shufps(x2,x2,249);
x1=S_minps(x1,x2);
x2=x4;
x2=S_subps(x2,x1);
x2=S_mulps(x2,x2);
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_addps(x0,x2);
x2=S_shufps(x2,x2,170);
x0=S_addps(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lcf30bb;}
Lcf308c:;
eax=M32(ecx,0);
ecx=M32(edi,4);
eax=(eax+esi*4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf30a3;}
Lcf3099:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf30b8;
Lcf30a3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xcf30ac)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x14u,0));
x4=MV(ebp-0x40u,0);
edx=M32(ebp-0x20u,0);
Lcf30b8:;
ecx=M32(ebp-0x18u,0);
Lcf30bb:;
{u32 t=(ebp-0x1cu),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3044;}
Lcf30c4:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf30dc)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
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
Lcf30f4:;
esp-=4;M32(esp,0)=0x42bc6f8u;
CP(0xcf30fe)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc6f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf2fe2;}
Lcf310e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1134u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf3126)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc700u,0)=eax;
M32(0x42bc704u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc6f8u;
CP(0xcf3145)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf2fe2;
}
u32 f_cf3150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf3150:;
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
esp-=4;M32(esp,0)=0x2735bd1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edi=M32(eax,0);
eax=M32(0x42bc708u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf330c;}
Lcf31a0:;
ecx=M32(0x42bc714u,0);
eax=M32(0x42bc710u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
CP(0xcf31be)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x1u;
esi=M32(edx,4);
esi=esi-M32(edx,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf32dc;}
Lcf31e4:;
eax=M32(ebx,12);
ecx=M32(edi,180);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
x1=MV(eax,8);
x0=MV(eax,0);
eax=M32(0x40c2e74u,0);
x1=S_shufps(x1,x1,249);
MV(ebp-0x60u,0)=x0;
MV(ebp-0x50u,0)=x1;
M32(edi,180)=eax;
edi=M32(ebx,8);
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf324d;}
Lcf322e:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf3365;}
Lcf323a:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0xcf3242)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x1=MV(ebp-0x50u,0);
x0=MV(ebp-0x60u,0);
edx=M32(ebp-0x14u,0);
Lcf324d:;
eax=M32(ebp-0x18u,0);
esi=0;
ecx=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x1u;
M32(eax,180)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf32dc;}
Lcf3264:;
ecx=0;
M32(ebp-0x18u,0)=ecx;

Lcf3270:;
eax=M32(edx,12);
eax=M8(eax+esi,0);
eax=eax&M32(ebx,16);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf32c8;}
Lcf327f:;
eax=M32(edx,24);
x2=MV(eax+ecx,8);
x2=S_shufps(x2,x2,249);
x2=S_cmpps(x2,x0,1);
x0=MV(eax+ecx,0);
x1=S_cmpps(x1,x0,1);
x1=S_por(x1,x2);
eax=S_movmskps(x1);
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lcf32c8;}
Lcf32a2:;
eax=M32(edx,0);
ecx=M32(edi,4);
eax=(eax+esi*4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf32b9;}
Lcf32af:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf32c5;
Lcf32b9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xcf32c2)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
Lcf32c5:;
ecx=M32(ebp-0x18u,0);
Lcf32c8:;
x1=MV(ebp-0x50u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=MV(ebp-0x60u,0);
ecx=ecx+0x18u;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3270;}
Lcf32dc:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf32f4)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x7=x7;return eax;
Lcf330c:;
esp-=4;M32(esp,0)=0x42bc708u;
CP(0xcf3316)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc708u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf31a0;}
Lcf3326:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1114u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf333e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc710u,0)=eax;
M32(0x42bc714u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc708u;
CP(0xcf335d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf31a0;
Lcf3365:;
CP(0xcf336a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcf336a);
}
u32 f_cf3370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf3370:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec88cu;
esp-=4;M32(esp,0)=0x37d1154u;
SG(edi);CP(0xcf3388)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cf3390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf3390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735c71u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebx,0)=eax;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M32(ebx,92)=0x0u;
M32(ebx,96)=0x0u;
M8(ebp-0x4u,0)=0xbu;
esi=0;
x1=v_d(M32(0x39907e8u,0));
ebx=eax;
x2=v_d(M32(0x398f9b4u,0));
esp-=4;M32(esp,0)=edi;

Lcf3480:;
edi=0x4u;

Lcf3490:;
x0=v_d(M32(esi+0x37d1380u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
M32(ebp-0x10u,0)=x0[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xcf34ad)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xcf34cc)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
ecx=M32(ebx,132);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(ecx,0);
M32(ebp-0x10u,0)=x0[0];
{u32 t=M32(eax,68);CP(0xcf34ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp-0x14u,0)));
eax=(eax&0xffffff00u)|(u8)(M8(eax,80));
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
ecx=S_tt(v_f(x1));
x1=v_d(M32(0x398fe6cu,0));
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf3553;}
Lcf3543:;
ecx=ecx|0xffffff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
goto Lcf355e;
Lcf3553:;
edx=edx|0xffff0000u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|edx;
Lcf355e:;
x1=v_d(M32(0x39907e8u,0));
x2=v_d(M32(0x398f9b4u,0));
M32(ebp+esi-0x74u,0)=ecx;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf3490;}
Lcf357e:;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lcf3480;}
Lcf3587:;
x0=v_q(M64(0x37d1164u,0));
eax=ebx;
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xau;
M64(ebp-0x34u,0)=v_lo64(x0);
ecx=M32(eax,132);
eax=(eax&0xffff0000u)|(u16)(M16(0x37d116cu,0));
M16(ebp-0x2cu,0)=(u16)eax;
M8(ebp-0x2au,0)=0x0u;
edx=(ebp-0x34u);
M8(ebp-0x4u,0)=0xdu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf35db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
esi=M32(ebx,16);
M32(ebp-0x14u,0)=0x0u;
M32(ebx,12)=eax;
M32(ebx,16)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3646;}
Lcf35ff:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3621;}
Lcf360b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf3611)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3621;}
Lcf361a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf3621)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3621:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3646;}
Lcf3628:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3646;}
Lcf3631:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf3637)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf3646;}
Lcf363f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf3646)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf3646:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x20u,0);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf367e;}
Lcf3653:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf366d;}
Lcf3660:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf36e8;}
Lcf366d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0xcf3677)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
Lcf367e:;
ecx=M32(ebx,12);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x34u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x4u;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x20u,0)=0x1u;
{u32 t=M32(eax,8);CP(0xcf36be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,12);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xcf36c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=ebx;
M32(ebx,104)=0x0u;
M32(ebx,100)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcf36e8:;
SG(ebx);SG(edi);CP(0xcf36ed)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf36ed);
}
u32 f_cf36f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcf36f0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=esi|0xffffffffu;
ebx=M32(edi,96);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf371e;}
Lcf36ff:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf371e;}
Lcf3708:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf370e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf371e;}
Lcf3717:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf371e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf371e:;
ebx=M32(edi,88);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3744;}
Lcf3725:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3744;}
Lcf372e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf3734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3744;}
Lcf373d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf3744)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3744:;
ebx=M32(edi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf376a;}
Lcf374b:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf376a;}
Lcf3754:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf375a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf376a;}
Lcf3763:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf376a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf376a:;
ebx=M32(edi,72);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3790;}
Lcf3771:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3790;}
Lcf377a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf3780)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3790;}
Lcf3789:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf3790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3790:;
ebx=M32(edi,64);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf37b6;}
Lcf3797:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf37b6;}
Lcf37a0:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf37a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf37b6;}
Lcf37af:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf37b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf37b6:;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf37dc;}
Lcf37bd:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf37dc;}
Lcf37c6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf37cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf37dc;}
Lcf37d5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf37dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf37dc:;
ebx=M32(edi,48);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3802;}
Lcf37e3:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3802;}
Lcf37ec:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf37f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3802;}
Lcf37fb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf3802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3802:;
ebx=M32(edi,40);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3828;}
Lcf3809:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3828;}
Lcf3812:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf3818)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3828;}
Lcf3821:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf3828)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3828:;
ebx=M32(edi,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf384e;}
Lcf382f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf384e;}
Lcf3838:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf383e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf384e;}
Lcf3847:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf384e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf384e:;
ebx=M32(edi,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3874;}
Lcf3855:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3874;}
Lcf385e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf3864)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3874;}
Lcf386d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf3874)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3874:;
ebx=M32(edi,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf389a;}
Lcf387b:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf389a;}
Lcf3884:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf388a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf389a;}
Lcf3893:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf389a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf389a:;
edi=M32(edi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf38c2;}
Lcf38a1:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf38c2;}
Lcf38aa:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf38b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf38c2;}
Lcf38b8:;
eax=M32(edi,0);
ecx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Lcf38c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cf38d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf38d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735d25u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,16);
{u32 a=M32(edi,100),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf391a;}
Lcf3911:;
{u32 a=M32(edi,104),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf4551;}
Lcf391a:;
eax=(edx+1);
M32(edi,100)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(edi,0);
M32(edi,104)=ecx;
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x4u;
esi=M32(eax,132);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=0x4f415353u;
M8(ebp-0x30u,0)=0x0u;
edx=(ebp-0x34u);
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,108);CP(0xcf397d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,48);
esi=esi|0xffffffffu;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(edi,44)=eax;
M32(ebp-0x14u,0)=edx;
M32(edi,48)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf39ec;}
Lcf39a4:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf39c4;}
Lcf39ad:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xcf39b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf39c4;}
Lcf39bf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf39c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf39c4:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf39ec;}
Lcf39ce:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf39ec;}
Lcf39d7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf39db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf39ec;}
Lcf39e7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf39ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf39ec:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3a30;}
Lcf39fb:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3a19;}
Lcf3a08:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf4566;}
Lcf3a19:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xcf3a26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lcf3a30:;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0xcf3a50)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d1140u,0);
M32(ebp-0x24u,0)=0x13u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d1150u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d1152u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=M32(ebp-0x38u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x4u;
edx=(ebp-0x1cu);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf3ab1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,24);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(edi,20)=eax;
M32(ebp-0x14u,0)=edx;
M32(edi,24)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3b1d;}
Lcf3ad5:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3af5;}
Lcf3ade:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xcf3ae4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3af5;}
Lcf3af0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3af5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3af5:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3b1d;}
Lcf3aff:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3b1d;}
Lcf3b08:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3b0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3b1d;}
Lcf3b18:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3b1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3b1d:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3b5a;}
Lcf3b2c:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3b4a;}
Lcf3b39:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf456b;}
Lcf3b4a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xcf3b57)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf3b5a:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x4u,0)=0x6u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3ba8;}
Lcf3ba4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcf3ba8:;
eax=M32(edi,20);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,24);
M32(ebp-0x48u,0)=eax;
M8(ebp-0x4u,0)=0x8u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xcf3bd2)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
edx=0x6u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf3bf1;}
Lcf3bdb:;
eax=M32(edi,20);
ecx=0x1u;
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
ecx=ecx*M32(eax,68);
M32(ebp-0x40u,0)=ecx;
Lcf3bf1:;
ecx=M32(ebp-0x38u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf3c0d)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,28)=ecx;
ecx=M32(edi,32);
M32(ebp-0x14u,0)=ecx;
M32(edi,32)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3c4d;}
Lcf3c2f:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c4d;}
Lcf3c38:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3c3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c4d;}
Lcf3c48:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3c4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3c4d:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3c75;}
Lcf3c57:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c75;}
Lcf3c60:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3c64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c75;}
Lcf3c70:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3c75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3c75:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3c9a;}
Lcf3c7c:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c9a;}
Lcf3c85:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3c89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3c9a;}
Lcf3c95:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3c9a:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3cc2;}
Lcf3ca4:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3cc2;}
Lcf3cad:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3cb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3cc2;}
Lcf3cbd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3cc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf3cc2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3cff;}
Lcf3cd1:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3cef;}
Lcf3cde:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf4570;}
Lcf3cef:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xcf3cfc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf3cff:;
x0=v_q(M64(0x37d1224u,0));
eax=M32(0x37d122cu,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
ecx=M32(ebp-0x38u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xcu;
edx=(ebp-0x1cu);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf3d51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,80);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(edi,76)=eax;
M32(ebp-0x14u,0)=edx;
M32(edi,80)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3dbd;}
Lcf3d75:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3d95;}
Lcf3d7e:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xcf3d84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3d95;}
Lcf3d90:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3d95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3d95:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3dbd;}
Lcf3d9f:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3dbd;}
Lcf3da8:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3dac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3dbd;}
Lcf3db8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3dbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3dbd:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3dfa;}
Lcf3dcc:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3dea;}
Lcf3dd9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf4575;}
Lcf3dea:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xcf3df7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf3dfa:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x4u,0)=0xeu;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
eax=M32(edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3e48;}
Lcf3e44:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcf3e48:;
eax=M32(edi,76);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,80);
M32(ebp-0x48u,0)=eax;
M8(ebp-0x4u,0)=0x10u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xcf3e72)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf3e91;}
Lcf3e76:;
eax=M32(edi,76);
ecx=0x1u;
edx=0x6u;
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
ecx=ecx*M32(eax,68);
M32(ebp-0x40u,0)=ecx;
Lcf3e91:;
ecx=M32(ebp-0x38u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x11u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf3ead)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,92)=ecx;
ecx=M32(edi,96);
M32(ebp-0x14u,0)=ecx;
M32(edi,96)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3eed;}
Lcf3ecf:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3eed;}
Lcf3ed8:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3edc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3eed;}
Lcf3ee8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3eed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3eed:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3f15;}
Lcf3ef7:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f15;}
Lcf3f00:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3f04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f15;}
Lcf3f10:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3f15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3f15:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3f3a;}
Lcf3f1c:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f3a;}
Lcf3f25:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3f29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f3a;}
Lcf3f35:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3f3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf3f3a:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf3f62;}
Lcf3f44:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f62;}
Lcf3f4d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf3f51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf3f62;}
Lcf3f5d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf3f62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf3f62:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3f9f;}
Lcf3f71:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf3f8f;}
Lcf3f7e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf457a;}
Lcf3f8f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xcf3f9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf3f9f:;
eax=M32(0x37d123cu,0);
x0=v_q(M64(0x37d1234u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d1240u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xeu;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x28u,0)=(u16)eax;
M8(ebp-0x26u,0)=0x0u;
ecx=M32(ebp-0x38u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x14u;
edx=(ebp-0x1cu);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf3ffb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,72);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(edi,68)=eax;
M32(ebp-0x14u,0)=edx;
M32(edi,72)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4067;}
Lcf401f:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf403f;}
Lcf4028:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xcf402e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf403f;}
Lcf403a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf403f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf403f:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4067;}
Lcf4049:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4067;}
Lcf4052:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf4056)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4067;}
Lcf4062:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf4067)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4067:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf40a4;}
Lcf4076:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4094;}
Lcf4083:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf457f;}
Lcf4094:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0xcf40a1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf40a4:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x4u,0)=0x16u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
eax=M32(edi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf40f2;}
Lcf40ee:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcf40f2:;
eax=M32(edi,68);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,72);
M32(ebp-0x48u,0)=eax;
M8(ebp-0x4u,0)=0x18u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
SG(ebx);SG(edi);CP(0xcf411c)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf413b;}
Lcf4120:;
eax=M32(edi,68);
ecx=0x1u;
edx=0x6u;
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
ecx=ecx*M32(eax,68);
M32(ebp-0x40u,0)=ecx;
Lcf413b:;
ecx=M32(ebp-0x38u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x19u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf4157)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,84)=ecx;
ecx=M32(edi,88);
M32(ebp-0x14u,0)=ecx;
M32(edi,88)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4197;}
Lcf4179:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4197;}
Lcf4182:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf4186)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4197;}
Lcf4192:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf4197)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4197:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf41bf;}
Lcf41a1:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf41bf;}
Lcf41aa:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf41ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf41bf;}
Lcf41ba:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf41bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf41bf:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf41e4;}
Lcf41c6:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf41e4;}
Lcf41cf:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf41d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf41e4;}
Lcf41df:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf41e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf41e4:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf420c;}
Lcf41ee:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf420c;}
Lcf41f7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf41fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf420c;}
Lcf4207:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf420c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf420c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4250;}
Lcf421b:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4239;}
Lcf4228:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf4584;}
Lcf4239:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xcf4246)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lcf4250:;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0xcf4270)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d11f8u,0);
edx=eax;
M32(ebp-0x24u,0)=0x1bu;
M32(ebp-0x20u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d1208u,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d1210u,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d1212u,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(ebp-0x34u,0)=edx;
ecx=M32(ebp-0x38u,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1cu;
edx=(ebp-0x1cu);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf42df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+52);
CP(0xcf42eb)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4313;}
Lcf42f5:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4313;}
Lcf42fe:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf4302)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4313;}
Lcf430e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf4313)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4313:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4350;}
Lcf4322:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4340;}
Lcf432f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf4589;}
Lcf4340:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1du;
SG(ebx);CP(0xcf434d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf4350:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1eu;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
eax=(edi+52);
M8(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
SG(ebx);CP(0xcf43a3)g_esp=esp;eax=f_bf69b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x38u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x20u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf43bf)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(edi+60);
esp-=4;M32(esp,0)=eax;
CP(0xcf43c8)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf43f0;}
Lcf43d2:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf43f0;}
Lcf43db:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf43df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf43f0;}
Lcf43eb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf43f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf43f0:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4418;}
Lcf43fa:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4418;}
Lcf4403:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf4407)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4418;}
Lcf4413:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf4418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4418:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4440;}
Lcf4422:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4440;}
Lcf442b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xcf442f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4440;}
Lcf443b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xcf4440)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4440:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf4484;}
Lcf444f:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf446d;}
Lcf445c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf458e;}
Lcf446d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0xcf447a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lcf4484:;
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf448e:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf4498:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf449e:;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44a4:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44aa:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44b0:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44b6:;
{u32 a=M32(edi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44bc:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf451c;}
Lcf44c2:;
ecx=(ebp-0xc0u);
CP(0xcf44cd)g_esp=esp;eax=f_bcecc0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebx,8);
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0xc0u,0)=0x1u;
{u32 t=M32(eax,20);CP(0xcf44f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf44fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0xc0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,20);CP(0xcf4513)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf451a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lcf4551;
Lcf451c:;
eax=M32(edi,48);
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4551;}
Lcf4533:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4551;}
Lcf453c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf4542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf4551;}
Lcf454a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf4551)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4551:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lcf4566:;
SG(ebx);SG(edi);CP(0xcf456b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf456b);
Lcf456b:;
SG(ebx);SG(edi);CP(0xcf4570)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf4570);
Lcf4570:;
SG(ebx);SG(edi);CP(0xcf4575)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf4575);
Lcf4575:;
SG(ebx);SG(edi);CP(0xcf457a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf457a);
Lcf457a:;
SG(ebx);SG(edi);CP(0xcf457f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf457f);
Lcf457f:;
SG(ebx);SG(edi);CP(0xcf4584)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf4584);
Lcf4584:;
SG(ebx);SG(edi);CP(0xcf4589)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf4589);
Lcf4589:;
SG(ebx);SG(edi);CP(0xcf458e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf458e);
Lcf458e:;
SG(ebx);SG(edi);CP(0xcf4593)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf4593);
}
u32 f_cf45a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf45a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735de9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x2cu,0)=ecx;
eax=0x1u;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,52);
ebx=M32(ecx,56);
edi=(edi+1);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=(ebx+1);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){ebx=eax;}
esi=0;
ecx=ebx;

Lcf45f0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf45fc;}
Lcf45f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf45fc;}
Lcf45f8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4605;}
Lcf45fc:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
goto Lcf45f0;
Lcf4605:;
eax=M32(0x3cec88cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x1u;
if((ca<cb)){eax=esi;}
esi=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x38u,0)=eax;
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xcf4626)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xcf463e)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x7u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xcf4654)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf4b2a;}
Lcf4662:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf4b2a;}
Lcf466c:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf4b2a;}
Lcf4676:;
esi=M32(ebp-0x2cu,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+4);
CP(0xcf4685)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,0);
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xcf4694)g_esp=esp;eax=f_cd3580(ecx,0);esp+=12;
eax=M32(g_fs,44);
x2=v_d(M32(edx,256));
x0=v_d(M32(edx,236));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
edi=M32(eax,0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(0x42bc718u,0);
M32(ebp-0xf4u,0)=x2[0];
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xf8u,0)=x0[0];
M32(ebp-0xecu,0)=0x0u;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4bb1;}
Lcf46f1:;
{u32 t=M32(0x42bc724u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
{u32 t=M32(0x42bc720u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4705)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
eax=M32(0x42bc728u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4c04;}
Lcf471a:;
{u32 t=M32(0x42bc734u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bc730u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf472e)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
eax=M32(esi,0);
eax=M32(eax,1828);
ebx=M32(eax,1344);
eax=M32(0x42bc738u,0);
M32(ebp,12)=ebx;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4c57;}
Lcf4754:;
{u32 t=M32(0x42bc744u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc740u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4768)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x8u;
ebx=M32(ebp-0x48u,0);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xcf4785)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0x18u,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x10u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf47a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp+17);
M16(ebp,17)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M8(ebp,19)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x108u);
M32(ebp-0x14u,0)=0x1000100u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d1214u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x37d11e4u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x10u,0)=0x0u;
edx=M32(ecx,0);
ecx=esi;
CP(0xcf47f1)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x24u;
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf47fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4810)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x6u;
{u32 a=M32(ebp-0x38u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcf486b;}
Lcf481d:;
eax=M32(0x42bc748u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4caa;}
Lcf482e:;
{u32 t=M32(0x42bc754u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc750u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4842)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0xcf484f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4864)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x6u;
Lcf486b:;
eax=M32(0x42bc758u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4cfd;}
Lcf487c:;
{u32 t=M32(0x42bc764u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc760u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4890)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x34u,0);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,20);CP(0xcf48ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
M16(ebp-0x18u,0)=0x100u;
ecx=esi;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x10u,0)=0x0u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf48ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x2cu,0);
ecx=(ebp-0x18u);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M16(ebp-0x18u,0)=0x0u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M16(ebp-0x10u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf48f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
eax=(ebp+17);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M16(ebp,17)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x108u);
M8(ebp,19)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d11dcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d11e4u;
ecx=esi;
M32(ebp-0x14u,0)=0x1000100u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x10u,0)=0x0u;
CP(0xcf493a)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x24u;
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf4944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4959)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x10u;
eax=M32(0x42bc768u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4d50;}
Lcf4971:;
{u32 t=M32(0x42bc774u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc770u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4985)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x11u;
ecx=M32(ebp-0x40u,0);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,20);CP(0xcf49a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x34u,0);
M16(ebp-0x18u,0)=0x100u;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x10u,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,72);CP(0xcf49c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
eax=(ebp+17);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M16(ebp,17)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x108u);
M8(ebp,19)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d11c8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d11e4u;
ecx=esi;
M32(ebp-0x14u,0)=0x1000100u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x10u,0)=0x0u;
CP(0xcf4a0c)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x24u;
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf4a16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4a2b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x10u;
eax=M32(0x42bc778u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4da3;}
Lcf4a43:;
{u32 t=M32(0x42bc784u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x28u);
{u32 t=M32(0x42bc780u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4a57)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x14u;
ecx=M32(ebp-0x34u,0);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax,20);CP(0xcf4a73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x40u,0);
M16(ebp-0x18u,0)=0x100u;
M32(ebp-0x14u,0)=0x0u;
M16(ebp-0x10u,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,72);CP(0xcf4a98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
eax=(ebp+17);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M16(ebp,17)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x108u);
M8(ebp,19)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d11b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d11e4u;
ecx=esi;
M32(ebp-0x14u,0)=0x1000100u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x10u,0)=0x0u;
CP(0xcf4ade)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x24u;
ecx=esi;
{u32 t=M32(eax,24);CP(0xcf4ae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x15u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4afd)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x16u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4b12)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M8(ebp-0x4u,0)=0x17u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4b27)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x30u;
Lcf4b2a:;
edi=M32(ebp-0x44u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4b53;}
Lcf4b34:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4b53;}
Lcf4b3d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf4b43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4b53;}
Lcf4b4c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf4b53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4b53:;
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4b79;}
Lcf4b5a:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4b79;}
Lcf4b63:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf4b69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4b79;}
Lcf4b72:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf4b79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4b79:;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4b9e;}
Lcf4b80:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4b9e;}
Lcf4b89:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf4b8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf4b9e;}
Lcf4b97:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf4b9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf4b9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lcf4bb1:;
esp-=4;M32(esp,0)=0x42bc718u;
CP(0xcf4bbb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc718u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf46f1;}
Lcf4bcb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c68c8u;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x3u;
CP(0xcf4be0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc720u,0)=eax;
M32(0x42bc724u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x42bc718u;
CP(0xcf4bfc)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf46f1;
Lcf4c04:;
esp-=4;M32(esp,0)=0x42bc728u;
CP(0xcf4c0e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc728u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf471a;}
Lcf4c1e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c68c8u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x5u;
CP(0xcf4c33)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc730u,0)=eax;
M32(0x42bc734u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x42bc728u;
CP(0xcf4c4f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf471a;
Lcf4c57:;
esp-=4;M32(esp,0)=0x42bc738u;
CP(0xcf4c61)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc738u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf4754;}
Lcf4c71:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3784adcu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x7u;
CP(0xcf4c86)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc740u,0)=eax;
M32(0x42bc744u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x42bc738u;
CP(0xcf4ca2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf4754;
Lcf4caa:;
esp-=4;M32(esp,0)=0x42bc748u;
CP(0xcf4cb4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc748u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf482e;}
Lcf4cc4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d11ecu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xau;
CP(0xcf4cd9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc750u,0)=eax;
M32(0x42bc754u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x42bc748u;
CP(0xcf4cf5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf482e;
Lcf4cfd:;
esp-=4;M32(esp,0)=0x42bc758u;
CP(0xcf4d07)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc758u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf487c;}
Lcf4d17:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d11d4u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xdu;
CP(0xcf4d2c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc760u,0)=eax;
M32(0x42bc764u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x42bc758u;
CP(0xcf4d48)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf487c;
Lcf4d50:;
esp-=4;M32(esp,0)=0x42bc768u;
CP(0xcf4d5a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc768u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf4971;}
Lcf4d6a:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d11c0u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x10u;
CP(0xcf4d7f)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc770u,0)=eax;
M32(0x42bc774u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x42bc768u;
CP(0xcf4d9b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf4971;
Lcf4da3:;
esp-=4;M32(esp,0)=0x42bc778u;
CP(0xcf4dad)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc778u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf4a43;}
Lcf4dbd:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d11acu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x13u;
CP(0xcf4dd2)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc780u,0)=eax;
M32(0x42bc784u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x42bc778u;
CP(0xcf4dee)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf4a43;
}
u32 f_cf4e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf4e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735e2du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf4f8b;}
Lcf4e2c:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x1cu);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
M32(ebp-0x24u,0)=0x10001u;
if((fa==fb)){eax=ecx;}
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x20u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x18u,0)=0x10102u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0x40u,0)=eax;
CP(0xcf4e7a)g_esp=esp;eax=f_cd33e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bc788u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf4fd3;}
Lcf4e93:;
{u32 t=M32(0x42bc794u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
{u32 t=M32(0x42bc790u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4ea7)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc798u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf502c;}
Lcf4ebf:;
{u32 t=M32(0x42bc7a4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
{u32 t=M32(0x42bc7a0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf4ed3)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
M16(ebp-0x1cu,0)=0x100u;
ecx=esi;
eax=M32(esi,0);
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
edx=M32(eax,72);
eax=M32(edi,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
{u32 t=edx;CP(0xcf4f01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf4f24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
eax=(ebp+21);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
M16(ebp,21)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xecu);
M8(ebp,23)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d119cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d1170u;
ecx=esi;
CP(0xcf4f58)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4f70)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf4f88)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
Lcf4f8b:;
esi=M32(edi,8);
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf4fc1;}
Lcf4fa0:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf4fc1;}
Lcf4fac:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf4fb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf4fc1;}
Lcf4fba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf4fc1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf4fc1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lcf4fd3:;
esp-=4;M32(esp,0)=0x42bc788u;
CP(0xcf4fdd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc788u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf4e93;}
Lcf4fed:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1190u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf5005)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc790u,0)=eax;
M32(0x42bc794u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc788u;
CP(0xcf5024)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf4e93;
Lcf502c:;
esp-=4;M32(esp,0)=0x42bc798u;
CP(0xcf5036)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc798u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf4ebf;}
Lcf5046:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1190u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xcf505b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7a0u,0)=eax;
M32(0x42bc7a4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc798u;
CP(0xcf5077)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf4ebf;
}
u32 f_cf5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf5080:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735e6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf5295;}
Lcf50c0:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf5295;}
Lcf50ca:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x1cu);
eax=(ebp-0x2cu);
M32(ebp-0x28u,0)=0x10001u;
if((fa==fb)){eax=ecx;}
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
ecx=(ebp-0xf0u);
M32(ebp-0x18u,0)=0x10102u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,12);
M64(ebp-0x4cu,0)=v_lo64(x0);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0xcf511e)g_esp=esp;eax=f_cd3580(ecx,0);esp+=12;
eax=M32(ebx,20);
x0=MV(eax,0);
eax=M32(g_fs,44);
MV(ebp-0xe0u,0)=x0;
esi=M32(eax,0);
eax=M32(0x42bc7a8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf52aa;}
Lcf5144:;
{u32 t=M32(0x42bc7b4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(0x42bc7b0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5158)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc7b8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf5303;}
Lcf5170:;
{u32 t=M32(0x42bc7c4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42bc7c0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5184)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,8);
ecx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x1cu,0)=0x101u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf51ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
M16(ebp-0x1cu,0)=0x101u;
ecx=esi;
M32(ebp-0x18u,0)=0x0u;
edx=M32(eax,72);
eax=M32(edi,36);
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=edx;CP(0xcf51d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf51f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xf0u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d1180u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d11e4u;
ecx=esi;
CP(0xcf522c)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,40);
esp=esp+0x24u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf5265;}
Lcf5244:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf5265;}
Lcf5250:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf5256)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf5265;}
Lcf525e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf5265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf5265:;
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf527a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5292)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x20u;
Lcf5295:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;return eax;
Lcf52aa:;
esp-=4;M32(esp,0)=0x42bc7a8u;
CP(0xcf52b4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5144;}
Lcf52c4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1190u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf52dc)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7b0u,0)=eax;
M32(0x42bc7b4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc7a8u;
CP(0xcf52fb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5144;
Lcf5303:;
esp-=4;M32(esp,0)=0x42bc7b8u;
CP(0xcf530d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5170;}
Lcf531d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1190u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xcf5332)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7c0u,0)=eax;
M32(0x42bc7c4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc7b8u;
CP(0xcf534e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5170;
}
u32 f_cf5360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf5360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735e99u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xecu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esp=esp-0x8u;
eax=M32(ebx,52);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,56);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,52);
M32(ebp,20)=eax;
eax=M32(edi,56);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,0);
ecx=M32(eax,1824);
eax=esp;
M32(eax,0)=0x37d1338u;
M32(eax,4)=0x10u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xcf53c2)g_esp=esp;eax=f_c84c40(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf53f2;}
Lcf53ce:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf53ef;}
Lcf53da:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf53e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf53ef;}
Lcf53e8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf53ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf53ef:;
edi=M32(ebp,16);
Lcf53f2:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bc7c8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf5675;}
Lcf540b:;
{u32 t=M32(0x42bc7d4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42bc7d0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf541f)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xcf5430)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xcf543a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,20);
esp=esp-0x8u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0x28u,0);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x30u,0)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M32(esp,4)=0xbf800000u;
M32(esp,0)=0x41200000u;
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x20u,0)=x0[0];
M32(ebp,16)=x1[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xcf549a)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)*(double)MF(ebp,16);
fp_push(1.0);
M32(esp,4)=0xc0c00000u;
M32(esp,0)=0x41200000u;
ST(1)=ST(0)-ST(1);fp_pop();
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x0);
M32(ebp-0x14u,0)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xcf54c6)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
M32(esp,4)=0xc0880000u;
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xcf54dd)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)+(double)MF(ebp,8);
ecx=(ebp-0xf4u);
edx=M32(ebp-0x2cu,0);
esp=esp+0x8u;
eax=M32(ebp,20);
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
MF(ebp-0x34u,0)=(float)ST(0);fp_pop();
CP(0xcf54fd)g_esp=esp;eax=f_cd3580(ecx,0);esp+=12;
eax=M32(ebp-0x24u,0);
x4=v_d(M32(0x398fe6cu,0));
x3=x4;
x2=x4;
x3=S_divss(x3,v_d(M32(ebp-0x20u,0)));
x0=v_d(eax);
x1=x4;
x1=S_divss(x1,v_d(M32(ebp-0x30u,0)));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xe4u,0)=x3[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M32(ebp-0xdcu,0)=x1[0];
x0=S_cvtpd2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0xe0u,0)=x2[0];
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x4=S_divss(x4,x0);
x0=v_d(M32(ebp-0x34u,0));
eax=M32(esi,0);
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(ebp,16));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
esp-=4;M32(esp,0)=0xa0u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xccu,0)=x0[0];
ecx=esi;
x0=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0xd8u,0)=x4[0];
M32(ebp-0xc8u,0)=x0[0];
{u32 t=M32(eax,68);CP(0xcf55b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M16(ebp-0x1cu,0)=0x100u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf55d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
M16(ebp-0x1cu,0)=0x100u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf55f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=esi;
M16(ebp-0x40u,0)=0x100u;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x3cu,0)=0x0u;
M16(ebp-0x38u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf561b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,76);CP(0xcf5627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
edx=M32(eax,108);
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xcf5640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xcf5647)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf565f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
Lcf5675:;
esp-=4;M32(esp,0)=0x42bc7c8u;
CP(0xcf567f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf540b;}
Lcf568f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d134cu;
esp-=4;M32(esp,0)=0x376a06cu;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf56a7)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7d0u,0)=eax;
M32(0x42bc7d4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc7c8u;
CP(0xcf56c6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf540b;
}
u32 f_cf56d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;
Lcf56d0:;
x2=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf5735;}
Lcf56e2:;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);

Lcf5700:;
edx=0;
eax=ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xcf5704);eax=(u32)(n/d);edx=(u32)(n%d);}
x2=S_divss(x2,x0);
ecx=eax;
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x1=S_addsd(x1,v_q(M64(edx*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x1);
x1=S_mulss(x1,x2);
x3=S_addss(x3,x1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf5700;}
Lcf5730:;
x0=x3;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
Lcf5735:;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_cf5740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf5740:;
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
esp-=4;M32(esp,0)=0x2735fabu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x2a8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(eax,0);
eax=M32(0x42bc7d8u,0);
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x28u,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf62a1;}
Lcf5795:;
{u32 t=M32(0x42bc7e4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
{u32 t=M32(0x42bc7e0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf57ac)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bc7e8u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf62fa;}
Lcf57c4:;
{u32 t=M32(0x42bc7f4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x88u);
{u32 t=M32(0x42bc7f0u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf57db)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
ecx=esi;
edi=M32(ebx,8);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xcf57f3)g_esp=esp;eax=f_cf38d0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,16);
ecx=(ebp-0x218u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0xcf580d)g_esp=esp;eax=f_cd3700(ecx,0);esp+=20;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6202;}
Lcf5817:;
ecx=M32(ebx,12);
eax=(esi+20);
M32(ebp-0x78u,0)=eax;
eax=M32(eax,0);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0xcf5835)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,12);
M8(ebp-0x4u,0)=0x6u;
eax=M32(esi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xcf5852)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,16);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf586f)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
{u32 a=M32(ebp-0x74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6259;}
Lcf587d:;
{u32 a=M32(ebp-0x64u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6259;}
Lcf5887:;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6259;}
Lcf5891:;
ecx=M32(ebp-0x28u,0);
eax=M32(0x42bc7f8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf634d;}
Lcf58a5:;
{u32 t=M32(0x42bc804u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bc800u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf58b9)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x74u,0);
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,20);CP(0xcf58d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf58f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x218u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d12f4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d1304u;
ecx=edi;
M32(ebp-0x40u,0)=0x1000100u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
CP(0xcf593d)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5947)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf595c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf5a78;}
Lcf596d:;
eax=M32(esi,20);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xcf5986)g_esp=esp;eax=f_c17e90(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+36);
CP(0xcf5992)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x24u);
CP(0xcf599a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf618e;}
Lcf59a4:;
ecx=M32(ebp-0x28u,0);
eax=M32(0x42bc808u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf63a0;}
Lcf59b8:;
{u32 t=M32(0x42bc814u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x58u);
{u32 t=M32(0x42bc810u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf59cc)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x11u;
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(eax,20);
eax=M32(esi,36);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0xcf59e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x101u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5a0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x218u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37c5bd0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
M32(ebp-0x40u,0)=0x1000100u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
CP(0xcf5a52)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5a5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5a71)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
Lcf5a78:;
ecx=M32(ebp-0x28u,0);
eax=M32(0x42bc818u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf63f3;}
Lcf5a8c:;
{u32 t=M32(0x42bc824u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc820u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5aa0)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0xcf5aac)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
ecx=(esi+52);
CP(0xcf5ab8)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0xcf5ac4)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
M32(ebp-0x20u,0)=eax;
CP(0xcf5ad3)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
esi=esi+0x1cu;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
CP(0xcf5ae3)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x50u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xcf5aee)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xcf5b01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5b24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x5cu,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(edx,0);
eax=(ebp-0x218u);
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d12e4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37d1304u;
ecx=edi;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
CP(0xcf5b6d)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5b77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x50u);
CP(0xcf5b7f)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x40u);
CP(0xcf5b87)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x17u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5b9c)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(0x42bc828u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf6446;}
Lcf5bb7:;
{u32 t=M32(0x42bc834u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc830u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5bcb)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x19u;
ecx=M32(ebp-0x64u,0);
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,20);CP(0xcf5be6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x74u,0);
M16(ebp-0x1cu,0)=0x100u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5c0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x78u,0);
ecx=(ebp-0x1cu);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M16(ebp-0x1cu,0)=0x101u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5c30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=(ebp-0x178u);
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0xcf5c49)g_esp=esp;eax=f_cd3700(ecx,0);esp+=20;
eax=M32(0x41e7f30u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=0x1312d00u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xcf5c56);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=edx;
edx=0x3u;
ecx=esi;
M32(0x41e7f30u,0)=esi;
CP(0xcf5c6c)g_esp=esp;eax=f_cf56d0(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=0x2u;
ecx=esi;
x4=x0;
CP(0xcf5c7b)g_esp=esp;eax=f_cf56d0(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=x0;
M32(ebp-0x15cu,0)=0x0u;
x0=v_d(esi);
x2=S_addss(x2,x2);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ebp-0x1fu);
M16(ebp-0x1fu,0)=0x0u;
M8(ebp-0x1du,0)=0x0u;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
x4=S_addss(x4,x4);
M8(ebp-0x14u,0)=0x0u;
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
x4=S_subss(x4,v_d(M32(0x398fe6cu,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x170u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x16cu,0)));
M32(ebp-0x168u,0)=x2[0];
M32(ebp-0x160u,0)=x0[0];
M32(ebp-0x164u,0)=x4[0];
esi=M32(ebp-0x5cu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
edx=M32(esi,0);
eax=(ebp-0x178u);
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d12d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
CP(0xcf5d29)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5d33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1au;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5d48)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(esi,20);
ecx=(ebp-0x2b8u);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0xcf5d69)g_esp=esp;eax=f_cd3700(ecx,0);esp+=20;
ecx=M32(ebp-0x28u,0);
eax=M32(0x42bc838u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf6499;}
Lcf5d7d:;
{u32 t=M32(0x42bc844u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc840u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5d91)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x1cu;
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xcf5da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x64u,0);
M16(ebp-0x1cu,0)=0x100u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5dce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5df1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5e14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5e37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,32);
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
x0=MV(eax,0);
ecx=edi;
MV(ebp-0xd8u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xc8u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xb8u,0)=x0;
x0=MV(eax,48);
eax=M32(edi,0);
MV(ebp-0xa8u,0)=x0;
{u32 t=M32(eax,68);CP(0xcf5e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x1fu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M8(ebp-0x1du,0)=0x0u;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=M32(esi,0);
eax=(ebp-0x2b8u);
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d12b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
CP(0xcf5ebd)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5ec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1du;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5edc)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(0x42bc848u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf64ec;}
Lcf5ef7:;
{u32 t=M32(0x42bc854u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc850u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5f0b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x1fu;
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xcf5f23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x64u,0);
M16(ebp-0x1cu,0)=0x100u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5f48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf5f6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2b8u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d128cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
CP(0xcf5fb1)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf5fbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x20u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf5fd0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(0x42bc858u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf653f;}
Lcf5feb:;
{u32 t=M32(0x42bc864u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc860u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf5fff)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x22u;
ecx=M32(ebp-0x6cu,0);
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,20);CP(0xcf601a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf603d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x218u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d1264u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
CP(0xcf6083)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf608d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x23u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf60a2)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(0x42bc868u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcf6592;}
Lcf60bd:;
{u32 t=M32(0x42bc874u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
{u32 t=M32(0x42bc870u,0);esp-=4;M32(esp,0)=t;}
CP(0xcf60d1)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x25u;
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);CP(0xcf60e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=edi;
M16(ebp-0x1cu,0)=0x100u;
esp-=4;M32(esp,0)=0x3u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,72);CP(0xcf610c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
eax=(ebp-0x1fu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M16(ebp-0x1fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x9u;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2b8u);
M8(ebp-0x1du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d1264u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c5ca8u;
ecx=edi;
M32(ebp-0x18u,0)=0x1000100u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x14u,0)=0x0u;
CP(0xcf6152)g_esp=esp;eax=f_cd3900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x24u;
ecx=edi;
{u32 t=M32(eax,24);CP(0xcf615c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x26u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf6171)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x6cu,0);
ecx=esi;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xcf618e)g_esp=esp;eax=f_cf5360(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
Lcf618e:;
esi=esi|0xffffffffu;
Lcf6191:;
edi=M32(ebp-0x68u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf61b7;}
Lcf6198:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf61b7;}
Lcf61a1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf61a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf61b7;}
Lcf61b0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf61b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf61b7:;
edi=M32(ebp-0x60u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf61dd;}
Lcf61be:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf61dd;}
Lcf61c7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf61cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf61dd;}
Lcf61d6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf61dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf61dd:;
edi=M32(ebp-0x70u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6202;}
Lcf61e4:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6202;}
Lcf61ed:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf61f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6202;}
Lcf61fb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf6202)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6202:;
M8(ebp-0x4u,0)=0x27u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf621d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x28u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf6241)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
Lcf6259:;
edi=M32(esi,48);
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf618e;}
Lcf6272:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6191;}
Lcf6282:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf6288)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6191;}
Lcf6295:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf629c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lcf6191;
Lcf62a1:;
esp-=4;M32(esp,0)=0x42bc7d8u;
CP(0xcf62ab)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5795;}
Lcf62bb:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1318u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xcf62d3)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7e0u,0)=eax;
M32(0x42bc7e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bc7d8u;
CP(0xcf62f2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5795;
Lcf62fa:;
esp-=4;M32(esp,0)=0x42bc7e8u;
CP(0xcf6304)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf57c4;}
Lcf6314:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1318u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xcf6329)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc7f0u,0)=eax;
M32(0x42bc7f4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bc7e8u;
CP(0xcf6345)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf57c4;
Lcf634d:;
esp-=4;M32(esp,0)=0x42bc7f8u;
CP(0xcf6357)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc7f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf58a5;}
Lcf6367:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d132cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xbu;
CP(0xcf637c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc800u,0)=eax;
M32(0x42bc804u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc7f8u;
CP(0xcf6398)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf58a5;
Lcf63a0:;
esp-=4;M32(esp,0)=0x42bc808u;
CP(0xcf63aa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc808u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf59b8;}
Lcf63ba:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d12d8u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x10u;
CP(0xcf63cf)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc810u,0)=eax;
M32(0x42bc814u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc808u;
CP(0xcf63eb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf59b8;
Lcf63f3:;
esp-=4;M32(esp,0)=0x42bc818u;
CP(0xcf63fd)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc818u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5a8c;}
Lcf640d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3784adcu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x13u;
CP(0xcf6422)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc820u,0)=eax;
M32(0x42bc824u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc818u;
CP(0xcf643e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5a8c;
Lcf6446:;
esp-=4;M32(esp,0)=0x42bc828u;
CP(0xcf6450)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc828u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5bb7;}
Lcf6460:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d12c8u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x18u;
CP(0xcf6475)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc830u,0)=eax;
M32(0x42bc834u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc828u;
CP(0xcf6491)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5bb7;
Lcf6499:;
esp-=4;M32(esp,0)=0x42bc838u;
CP(0xcf64a3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc838u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5d7d;}
Lcf64b3:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d12a0u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x1bu;
CP(0xcf64c8)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc840u,0)=eax;
M32(0x42bc844u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc838u;
CP(0xcf64e4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5d7d;
Lcf64ec:;
esp-=4;M32(esp,0)=0x42bc848u;
CP(0xcf64f6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc848u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5ef7;}
Lcf6506:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d127cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x1eu;
CP(0xcf651b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc850u,0)=eax;
M32(0x42bc854u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc848u;
CP(0xcf6537)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5ef7;
Lcf653f:;
esp-=4;M32(esp,0)=0x42bc858u;
CP(0xcf6549)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc858u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf5feb;}
Lcf6559:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1244u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x21u;
CP(0xcf656e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc860u,0)=eax;
M32(0x42bc864u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc858u;
CP(0xcf658a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf5feb;
Lcf6592:;
esp-=4;M32(esp,0)=0x42bc868u;
CP(0xcf659c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc868u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf60bd;}
Lcf65ac:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1360u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x24u;
CP(0xcf65c1)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bc870u,0)=eax;
M32(0x42bc874u,0)=edx;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x42bc868u;
CP(0xcf65dd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lcf60bd;
}
u32 f_cf6600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcf6600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37d1448u;
if(((i8)fr==0)){goto Lcf6637;}
Lcf6627:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xcf6634)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf6637:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf6650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf6650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=ecx;
ecx=M8(ebp,16);
ecx=ecx^0x1u;
edx=M32(eax+ecx*8,52);
ecx=M32(eax+ecx*8,56);
eax=M32(ebp,8);
M32(eax,0)=edx;
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_cf6670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf6670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ebp,8);
eax=eax^0x1u;
eax=(eax*8+52);
eax=eax+ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_cf6690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lcf6690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(ecx,860));
ecx=M32(ecx,868);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_cf66b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf66b0:;
fp_push((double)MF(ecx,892));
esp+=4;g_esp=esp;return eax;
}
u32 f_cf66c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf66c0:;
eax=(ecx+928);
esp+=4;g_esp=esp;return eax;
}
u32 f_cf66d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf66d0:;
fp_push((double)MF(ecx,976));
esp+=4;g_esp=esp;return eax;
}
u32 f_cf66e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lcf66e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(ecx,996));
ecx=M32(ecx,1004);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_cf6700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lcf6700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(ecx,1008));
ecx=M32(ecx,1016);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_cf6720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lcf6720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_q(M64(ecx,1020));
ecx=M32(ecx,1028);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_cf6740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf6740:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,404));
esp+=4;g_esp=esp;return eax;
}
u32 f_cf6750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
Lcf6750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
x0=x2;
esi=edx;
M32(esp,8)=x0[0];
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=S_mulss(x0,v_d(M32(esi,0)));
x0=S_cvtss2sd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lcf677f;}
Lcf6779:;
x0=S_sqrtsd(x0,x0);
goto Lcf6784;
Lcf677f:;
g_x0=x0;CP(0xcf6784)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf6784:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(edi,0)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lcf67a9;}
Lcf67a3:;
x0=S_sqrtsd(x0,x0);
goto Lcf67ae;
Lcf67a9:;
g_x0=x0;CP(0xcf67ae)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf67ae:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(edi,4)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(esi,8)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Lcf67e3;}
Lcf67ce:;
x0=S_sqrtsd(x0,x0);
eax=edi;
x0=S_cvtsd2ss(x0,x0);
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lcf67e3:;
g_x0=x0;CP(0xcf67e8)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=edi;
M32(edi,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cf6800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lcf6800:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec890u;
esp-=4;M32(esp,0)=0x37d13c0u;
SG(edi);CP(0xcf6818)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_cf6820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf6820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736059u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x37d1448u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebx+4);
edi=M32(ebp,8);
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf6861)g_esp=esp;eax=f_bf45a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
M32(ebx,0)=0x37d141cu;
M32(ebx,4)=0x37d143cu;
M32(ebx,48)=edi;
M32(ebx,52)=eax;
M32(ebx,56)=eax;
M32(ebx,60)=eax;
M32(ebx,64)=eax;
M32(ebx,68)=eax;
M32(ebx,72)=eax;
M32(ebx,76)=eax;
M32(ebx,80)=eax;
M32(ebx,84)=eax;
M32(ebx,88)=eax;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebx+92);
edi=M32(ebp,12);
edx=edi;
CP(0xcf68a2)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
esi=(ebx+100);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=0x18u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0xcf68c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6bfb;}
Lcf68cb:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
M32(ebx,108)=0x0u;
M32(ebx,112)=0x0u;
M32(ebx,116)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebx+144);
M8(ebx,120)=0x1u;
M16(ebx,122)=0x100u;
M32(ebx,128)=0xffffffffu;
CP(0xcf6913)g_esp=esp;eax=f_c9b5f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
M32(ebx,960)=eax;
M32(ebx,964)=eax;
M32(ebx,968)=eax;
M32(ebx,972)=eax;
M32(ebx,976)=0x3f800000u;
M32(ebx,980)=eax;
M32(ebx,984)=eax;
M32(ebx,988)=eax;
M32(ebx,992)=eax;
M32(ebx,996)=eax;
M32(ebx,1000)=eax;
M32(ebx,1004)=eax;
M32(ebx,1008)=eax;
M32(ebx,1012)=eax;
M32(ebx,1016)=eax;
M32(ebx,1020)=eax;
M32(ebx,1024)=eax;
M32(ebx,1028)=eax;
M32(ebx,1032)=eax;
M32(ebx,1036)=eax;
M8(ebp-0x4u,0)=0x9u;
ecx=(edi+96);
M32(ebx,1044)=eax;
M32(ebx,1040)=0x1u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d13e0u,0));
x0=v_q(M64(0x37d13d8u,0));
M16(ebp-0x20u,0)=(u16)eax;
eax=0x6u;
M16(ebx,58)=(u16)eax;
eax=0x4u;
M16(ebx,66)=(u16)eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
M64(ebp-0x28u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=ebx;
SG(edi);CP(0xcf69e1)g_esp=esp;eax=f_cf7f80(ecx,0);esp+=12;
ecx=eax;
M8(ebp-0x4u,0)=0xcu;
edx=M32(ebx,112);
{u32 a=edx,b=M32(ebx,116);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf69ff;}
Lcf69ef:;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(ecx,0)=0x0u;
{u32 t=(ebx+112),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf6a09;
Lcf69ff:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebx+108);
CP(0xcf6a09)g_esp=esp;eax=f_cd8e10(ecx,0);esp+=12;edx=RG(edx);
Lcf6a09:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6a20;}
Lcf6a10:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6a20;}
Lcf6a1b:;
SG(ebx);CP(0xcf6a20)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf6a20:;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=0x37d1400u;
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0xdu;
CP(0xcf6a3c)g_esp=esp;eax=f_a64300(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6a57;}
Lcf6a47:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x38u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xcf6a57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6a57:;
ecx=M32(edi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf6a78;}
Lcf6a5e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,28);CP(0xcf6a65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,76);
M32(edi,76)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6a75;}
Lcf6a6f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf6a75:;
ecx=M32(edi,76);
Lcf6a78:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
M32(ebp-0x14u,0)=ebx;
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xcf6a8e)g_esp=esp;eax=f_cf8110(ecx,0);esp+=12;
ecx=eax;
M8(ebp-0x4u,0)=0xeu;
edx=M32(ebx,112);
{u32 a=edx,b=M32(ebx,116);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6aac;}
Lcf6a9c:;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(ecx,0)=0x0u;
{u32 t=(ebx+112),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf6ab6;
Lcf6aac:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebx+108);
CP(0xcf6ab6)g_esp=esp;eax=f_cd8e10(ecx,0);esp+=12;edx=RG(edx);
Lcf6ab6:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6ad1;}
Lcf6ac1:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6ad1;}
Lcf6acc:;
SG(ebx);CP(0xcf6ad1)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf6ad1:;
ecx=M32(edi,76);
M32(ebp,8)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcf6af5;}
Lcf6adb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,28);CP(0xcf6ae2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,76);
M32(edi,76)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6af2;}
Lcf6aec:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6af2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf6af2:;
ecx=M32(edi,76);
Lcf6af5:;
eax=(ebp+8);
ecx=ecx+0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xcf6b05)g_esp=esp;eax=f_cf82a0(ecx,0);esp+=12;
ecx=eax;
M8(ebp-0x4u,0)=0xfu;
edx=M32(ebx,112);
{u32 a=edx,b=M32(ebx,116);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6b23;}
Lcf6b13:;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(ecx,0)=0x0u;
{u32 t=(ebx+112),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lcf6b2d;
Lcf6b23:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebx+108);
CP(0xcf6b2d)g_esp=esp;eax=f_cd8e10(ecx,0);esp+=12;edx=RG(edx);
Lcf6b2d:;
M8(ebp-0x4u,0)=0x9u;
esi=esi|0xffffffffu;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6b4a;}
Lcf6b3b:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6b4a;}
Lcf6b45:;
SG(ebx);CP(0xcf6b4a)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf6b4a:;
ecx=M32(ebx,92);
CP(0xcf6b52)g_esp=esp;eax=f_cf8430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ebx,124)=(u8)eax;
eax=M32(ebx,48);
eax=M32(eax,1816);
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xcf6b71)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(ebx,1036);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebx,1032)=eax;
M32(ebx,1036)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6bdf;}
Lcf6b9b:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6bba;}
Lcf6ba4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf6baa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6bba;}
Lcf6bb3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf6bba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6bba:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6bdf;}
Lcf6bc1:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6bdf;}
Lcf6bca:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xcf6bd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6bdf;}
Lcf6bd8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xcf6bdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf6bdf:;
ecx=ebx;
CP(0xcf6be6)g_esp=esp;eax=f_cf7270(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcf6bfb:;
ecx=(ebp-0x1cu);
CP(0xcf6c03)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xcf6c11)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xcf6c11);
}
u32 f_cf6c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lcf6c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0xcf6c40)g_esp=esp;eax=f_cf6c70(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf6c54;}
Lcf6c46:;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xcf6c54)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lcf6c54:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf6c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcf6c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=0x37d141cu;
M32(edi,4)=0x37d143cu;
ebx=M32(edi,72);
esi=M32(edi,68);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6cc3;}
Lcf6caa:;

Lcf6cb0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6cbc;}
Lcf6cb6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6cbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6cbc:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6cb0;}
Lcf6cc3:;
eax=M32(edi,68);
M32(edi,72)=eax;
ebx=M32(edi,84);
esi=M32(edi,80);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6ce6;}
Lcf6cd3:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6cdf;}
Lcf6cd9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6cdf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6cdf:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6cd3;}
Lcf6ce6:;
eax=M32(edi,80);
ebx=(edi+100);
M32(edi,84)=eax;
eax=M32(ebx,0);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6d1e;}
Lcf6cfc:;

Lcf6d00:;
ecx=M32(eax,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6d0d;}
Lcf6d07:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6d0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf6d0d:;
ecx=(ebp-0x10u);
CP(0xcf6d15)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6d00;}
Lcf6d1e:;
esi=M32(ebx,0);
ecx=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xcf6d2b)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
esi=esi|0xffffffffu;
M32(ebx,4)=0x0u;
eax=M32(edi,112);
ebx=M32(edi,108);
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6d98;}
Lcf6d4a:;
edi=edi|esi;

Lcf6d50:;
eax=(ebp-0x10u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xcf6d5b)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6d8a;}
Lcf6d62:;
ecx=esi;
SG(edi);CP(0xcf6d69)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6d8a;}
Lcf6d72:;
ecx=esi;
SG(ebx);CP(0xcf6d79)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6d8a;}
Lcf6d83:;
ecx=esi;
SG(ebx);CP(0xcf6d8a)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcf6d8a:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6d50;}
Lcf6d92:;
edi=M32(ebp-0x18u,0);
esi=esi|0xffffffffu;
Lcf6d98:;
ecx=edi;
CP(0xcf6d9f)g_esp=esp;eax=f_cf7910(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(edi,1036);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6dc8;}
Lcf6da9:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6dc8;}
Lcf6db2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf6db8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6dc8;}
Lcf6dc1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf6dc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6dc8:;
ebx=M32(edi,1028);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6df1;}
Lcf6dd2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6df1;}
Lcf6ddb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf6de1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6df1;}
Lcf6dea:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf6df1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6df1:;
ebx=M32(edi,1020);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6e1a;}
Lcf6dfb:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6e1a;}
Lcf6e04:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf6e0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6e1a;}
Lcf6e13:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf6e1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6e1a:;
ecx=(edi+108);
CP(0xcf6e22)g_esp=esp;eax=f_cd80f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,100);
ebx=(edi+100);
ecx=ebx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xcf6e33)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xcf6e41)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
ebx=M32(edi,96);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6e70;}
Lcf6e52:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf6e70;}
Lcf6e5b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcf6e61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lcf6e70;}
Lcf6e69:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcf6e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf6e70:;
ecx=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6ec5;}
Lcf6e77:;
eax=M32(edi,88);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf6e99;}
Lcf6e86:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf6f2e;}
Lcf6e97:;
ecx=edx;
Lcf6e99:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xcf6ea6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
Lcf6ec5:;
ecx=M32(edi,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6f0f;}
Lcf6ecc:;
eax=M32(edi,76);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf6eea;}
Lcf6edb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf6f2e;}
Lcf6ee8:;
ecx=edx;
Lcf6eea:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xcf6ef7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,68)=0x0u;
esp=esp+0x4u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
Lcf6f0f:;
ecx=(edi+4);
SG(ebx);CP(0xcf6f17)g_esp=esp;eax=f_bf46d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x37d1448u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcf6f2e:;
SG(ebx);SG(edi);CP(0xcf6f33)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf6f33);
}
u32 f_cf6f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcf6f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=edx;
eax=M32(ebx,196);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf6f7e;}
Lcf6f5b:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(edx+100);
CP(0xcf6f67)g_esp=esp;eax=f_aa9910(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=ebx;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf6f72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,121)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lcf6f7e:;
ecx=M32(edx,72);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fd8;}
Lcf6f89:;

Lcf6f90:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6f9b;}
Lcf6f94:;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6f90;}
Lcf6f9b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fd8;}
Lcf6f9f:;
eax=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fbb;}
Lcf6fa6:;
edx=M32(eax,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fb1;}
Lcf6fac:;
M32(edi,0)=edx;
edi=edi+0x4u;
Lcf6fb1:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6fa6;}
Lcf6fb8:;
edx=M32(ebp-0x4u,0);
Lcf6fbb:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fd8;}
Lcf6fbf:;
esi=M32(edx,72);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xcf6fcc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
eax=(esi+edi);
esp=esp+0xcu;
M32(edx,72)=eax;
Lcf6fd8:;
ecx=M32(edx,84);
edi=M32(edx,80);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf702c;}
Lcf6fe2:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf6fed;}
Lcf6fe6:;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6fe2;}
Lcf6fed:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf702c;}
Lcf6ff1:;
eax=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf700d;}
Lcf6ff8:;
edx=M32(eax,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7003;}
Lcf6ffe:;
M32(edi,0)=edx;
edi=edi+0x4u;
Lcf7003:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf6ff8;}
Lcf700a:;
edx=M32(ebp-0x4u,0);
Lcf700d:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf702c;}
Lcf7011:;
esi=M32(edx,84);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xcf701e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+edi);
esp=esp+0xcu;
esi=M32(ebp-0x4u,0);
M32(esi,84)=eax;
goto Lcf702f;
Lcf702c:;
esi=M32(ebp-0x4u,0);
Lcf702f:;
eax=M32(ebx,0);
ecx=ebx;
edi=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xcf7038)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esi,121)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_cf7050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf7050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
{u8 a=M8(edi,124),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7253;}
Lcf706c:;
{u8 a=M8(edi,123),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7244;}
Lcf7076:;
ecx=M32(edi,92);
CP(0xcf707e)g_esp=esp;eax=f_1770fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf7244;}
Lcf7086:;
ecx=M32(edi,92);
CP(0xcf708e)g_esp=esp;eax=f_cf8480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7244;}
Lcf7096:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,404));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcf7244;}
Lcf70a4:;
ecx=M32(edi,92);
x0=v_d(M32(ecx,184));
x1=v_d(M32(ecx,188));
x3=x0;
x3=S_addss(x3,v_d(M32(ecx,192)));
x2=x1;
x2=S_addss(x2,v_d(M32(ecx,196)));
x4=x3;
x3=S_maxss(x3,x0);
x4=S_minss(x4,x0);
M32(esp,16)=x3[0];
M32(esp,24)=x4[0];
x4=x2;
x4=S_minss(x4,x1);
x2=S_maxss(x2,x1);
M32(esp,28)=x4[0];
M32(esp,20)=x2[0];
CP(0xcf7100)g_esp=esp;eax=f_1759820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7171;}
Lcf7106:;
ecx=M32(edi,92);
x0=v_d(M32(ecx,200));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lcf7171;}
Lcf711e:;
eax=M32(edx,0);
ecx=(esp+32);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,268);CP(0xcf712d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,16));
{double a=v_f(x0),b=MF(esp,32);da=a;db=b;}
if((!(da>db))){goto Lcf7253;}
Lcf713e:;
x0=v_d(M32(esp,20));
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
if((!(da>db))){goto Lcf7253;}
Lcf714f:;
x0=v_d(M32(esp,40));
{double a=v_f(x0),b=MF(esp,24);da=a;db=b;}
if((!(da>db))){goto Lcf7253;}
Lcf7160:;
x0=v_d(M32(esp,44));
{double a=v_f(x0),b=MF(esp,28);da=a;db=b;}
if((!(da>db))){goto Lcf7253;}
Lcf7171:;
{u32 a=M32(edi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,122)=0x0u;
if((fa==fb)){goto Lcf7234;}
Lcf7182:;
eax=M32(edi,72);
ebx=0;
esi=M32(edi,68);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf71a4;}
Lcf718e:;
edi=eax;
Lcf7190:;
ecx=M32(esi,0);
CP(0xcf7197)g_esp=esp;eax=f_d6e010(ecx,0);esp+=4;
esi=esi+0x4u;
ebx=ebx+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7190;}
Lcf71a0:;
edi=M32(esp,12);
Lcf71a4:;
eax=M32(edi,84);
esi=M32(edi,80);
M32(esp,28)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf71c8;}
Lcf71b2:;
edi=eax;
Lcf71b4:;
ecx=M32(esi,0);
CP(0xcf71bb)g_esp=esp;eax=f_d6e010(ecx,0);esp+=4;
esi=esi+0x4u;
ebx=ebx+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf71b4;}
Lcf71c4:;
edi=M32(esp,12);
Lcf71c8:;
esi=M32(edi,100);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7222;}
Lcf71d3:;
ecx=M32(esi,20);
CP(0xcf71db)g_esp=esp;eax=f_d6e010(ecx,0);esp+=4;
ebx=ebx+eax;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7204;}
Lcf71e6:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7200;}
Lcf71ef:;

Lcf71f0:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7200;}
Lcf71f5:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf71f0;}
Lcf7200:;
esi=eax;
goto Lcf721c;
Lcf7204:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf721c;}
Lcf720e:;

Lcf7210:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7210;}
Lcf721c:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf71d3;}
Lcf7222:;
{u32 a=ebx,b=M32(edi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7234;}
Lcf722a:;
M8(edi,121)=0x0u;
M32(edi,128)=ebx;
Lcf7234:;
ecx=edi;
CP(0xcf723b)g_esp=esp;eax=f_cf7270(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcf7244:;
{u8 a=M8(edi,124),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf7253;}
Lcf724a:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lcf7253:;
M8(edi,122)=0x1u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M16(edi,120)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_cf7270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lcf7270:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273607du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,120),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf7614;}
Lcf72ad:;
ecx=M32(edi,92);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
M16(edi,120)=0x0u;
CP(0xcf72bf)g_esp=esp;eax=f_175b630(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;
x1=v_d(M32(ebp-0x44u,0));
eax=(ebp-0x18u);
x1=S_subss(x1,v_d(M32(ebp-0x4cu,0)));
x2=v_d(M32(0x3cec890u,0));
ecx=(ebp-0x1cu);
x3=v_d(M32(ebp-0x48u,0));
x0=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(ebp-0x50u,0)));
x2=S_cvtdq2ps(x2,x2);
esp-=4;M32(esp,0)=eax;
x0=S_maxss(x0,x1);
M32(ebp-0x24u,0)=x1[0];
x1=x2;
M32(ebp-0x20u,0)=x3[0];
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x3);
M32(ebp-0x14u,0)=x1[0];
x2=S_minss(x2,x0);
M32(ebp-0x18u,0)=x2[0];
CP(0xcf7317)g_esp=esp;eax=f_de8160(ecx,0);esp+=8;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(edi,8);
eax=M32(eax,0);
M32(edi,960)=eax;
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xcf7329)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(eax,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf733f;}
Lcf732f:;
{u8 a=M8(eax,82),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf733f;}
Lcf7335:;
x0=v_d(M32(0x398f9f4u,0));
goto Lcf7347;
Lcf733f:;
x0=v_d(M32(0x398fc00u,0));
Lcf7347:;
ecx=M32(edi,92);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
ecx=(ecx+920);
CP(0xcf735e)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x34u,0);
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf738b;}
Lcf736a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf738b;}
Lcf7374:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf737a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf738b;}
Lcf7384:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf738b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcf738b:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf73ff;}
Lcf7392:;
x1=v_d(M32(ebp-0x14u,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=v_d(M32(esi,436));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x1cu,0)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf73ff;}
Lcf73b4:;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0xcf73bf)g_esp=esp;eax=f_1204330(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
x0=v_d(M32(esi,436));
x1=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lcf73f0;}
Lcf73dc:;
esp-=4;M32(esp,0)=0x40d16e8u;
ecx=esi;
M32(esi,436)=x1[0];
SG(esi);CP(0xcf73f0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
Lcf73f0:;
ecx=(ebp-0x48u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0xcf73ff)g_esp=esp;eax=f_1204440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lcf73ff:;
eax=M32(edi,92);
ecx=(edi+144);
eax=eax+0x3a0u;
esp-=4;M32(esp,0)=eax;
CP(0xcf7413)g_esp=esp;eax=f_c9b6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x6=g_x6;
x2=v_d(M32(ebp-0x20u,0));
x2=S_divss(x2,v_d(M32(ebp-0x24u,0)));
eax=M32(edi,92);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+144);
x3=v_d(M32(0x3cef468u,0));
x0=v_d(M32(ebp-0x14u,0));
x1=v_d(M32(eax,976));
x3=S_cvtdq2ps(x3,x3);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;CP(0xcf744b)g_esp=esp;eax=f_c9b810(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,92);
edx=(ebp-0x3cu);
x0=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x4cu);
x2=v_d(M32(0x398fae0u,0));
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(eax,892)));
x1=S_maxss(x1,x0);
x0=v_q(M64(eax,860));
M64(ebp-0x4cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x4cu,0));
eax=M32(eax,868);
x0=S_mulss(x0,x0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x0);
M32(ebp-0x34u,0)=x0[0];
g_x2=x2;CP(0xcf74bd)g_esp=esp;eax=f_cf6750(ecx,edx);esp+=4;
x3=v_d(M32(0x398fe6cu,0));
x3=S_minss(x3,v_d(M32(ebp-0x24u,0)));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
M32(edi,964)=x0[0];
M32(edi,968)=x1[0];
M32(edi,972)=x2[0];
M32(edi,976)=x3[0];
eax=M32(edi,92);
x0=v_q(M64(eax,996));
eax=M32(eax,1004);
M64(ebp-0x4cu,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x4cu,0));
x1=v_d(M32(ebp-0x48u,0));
M32(ebp-0x44u,0)=eax;
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
M32(edi,988)=x0[0];
x1=S_mulss(x1,x1);
M32(edi,980)=x2[0];
M32(edi,984)=x1[0];
ecx=M32(edi,92);
x0=v_q(M64(ecx,1008));
eax=M32(ecx,1016);
M64(ebp-0x4cu,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x4cu,0));
x1=v_d(M32(ebp-0x48u,0));
M32(ebp-0x44u,0)=eax;
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
M32(edi,992)=x2[0];
M32(edi,1000)=x0[0];
M32(edi,996)=x1[0];
x0=v_q(M64(ecx,1020));
eax=M32(ecx,1028);
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x44u,0)=eax;
x1=v_d(M32(ebp-0x4cu,0));
x0=x1;
MV(ebp-0x40u,0)=x1;
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0x48u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x44u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xcf75d5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
x2=MV(ebp-0x40u,0);
x1=v_d(M32(ebp-0x48u,0));
x0=v_d(M32(ebp-0x44u,0));
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
x2=S_unpcklps(x2,x1);
M64(edi,1004)=v_lo64(x2);
M32(ebp-0x44u,0)=x0[0];
eax=M32(ebp-0x44u,0);
M32(edi,1012)=eax;
Lcf7614:;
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
static u32 b_cf7630(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xcf789c:ebp=RG(ebp);goto Lcf789c;}
Lcf7630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27360bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
eax=M32(0x40c2e94u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(g_fs,44);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x1cu,0)=edi;
edx=M32(esi,0);
ebx=M32(edx,180);
M32(ebp-0x18u,0)=ebx;
M32(edx,180)=eax;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,122),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf78ab;}
Lcf7687:;
eax=M16(edi,960);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lcf78ab;}
Lcf7697:;
edx=M16(edi,962);
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lcf78ab;}
Lcf76a7:;
ecx=M32(edi,1016);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf76c3;}
Lcf76b1:;
eax=(u32)(i32)(i16)eax;
{u32 a=M32(ecx,44),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcf76c3;}
Lcf76b7:;
eax=(u32)(i32)(i16)(u16)edx;
{u32 a=M32(ecx,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf78bb;}
Lcf76c3:;
x0=v_q(M64(0x37d13d8u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37d13e0u,0));
ecx=M32(edi,8);
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0xau;
M64(ebp-0x60u,0)=v_lo64(x0);
M16(ebp-0x58u,0)=(u16)eax;
M8(ebp-0x56u,0)=0x0u;
ebx=(ebp-0x60u);
M8(ebp-0x4u,0)=0x3u;
esi=(u32)(i32)(i16)M16(edi,962);
edx=(u32)(i32)(i16)M16(edi,960);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xcf771e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0x18u,0);
eax=(ebp-0x24u);
esi=(edi+1024);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xcf7732)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x24u);
CP(0xcf773a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf7771;}
Lcf7746:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf7764;}
Lcf7753:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf7905;}
Lcf7764:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xcf776e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf7771:;
eax=M32(edi,8);
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xcf77c0)g_esp=esp;eax=f_bf69b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xcf77dc)g_esp=esp;eax=f_bcf590(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1016);
CP(0xcf77e8)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x34u);
CP(0xcf77f0)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x5cu);
CP(0xcf77f8)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x44u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf7823;}
Lcf77ff:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcf7820;}
Lcf780b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcf7811)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lcf7820;}
Lcf7819:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcf7820)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcf7820:;
ebx=M32(ebp-0x18u,0);
Lcf7823:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf785a;}
Lcf782f:;
ecx=M32(ebp-0x78u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcf784d;}
Lcf783c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcf790a;}
Lcf784d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xcf7857)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lcf785a:;
eax=(edi+1024);
esp-=4;M32(esp,0)=eax;
ecx=(edi+1032);
CP(0xcf786c)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(g_fs,44);
goto Lcf78bb;
Lcf789c:;
edi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
esi=M32(g_fs,44);
goto Lcf78bb;
Lcf78ab:;
{u32 a=M32(edi,1016),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcf78bb;}
Lcf78b4:;
ecx=edi;
CP(0xcf78bb)g_esp=esp;eax=f_cf7910(ecx,edx);esp+=4;edx=RG(edx);
Lcf78bb:;
eax=M32(ebp,8);
ecx=M32(edi,1020);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcf78d9;}
Lcf78d5:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lcf78d9:;
ecx=M32(edi,1016);
M32(eax,0)=ecx;
ecx=M32(edi,1020);
M32(eax,4)=ecx;
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcf7905:;
SG(ebx);SG(edi);CP(0xcf790a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf790a);
Lcf790a:;
SG(ebx);SG(edi);CP(0xcf790f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xcf790f);
}
static const u32 e_cf7630[]={0xcf789c,0};
u32 f_cf7630(u32 ecx,u32 edx){return eh_run(b_cf7630,e_cf7630,0,ecx,edx);}
