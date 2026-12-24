#include "web.h"
u32 f_6e0be0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70e820(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71bcd0(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7ef750(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_968170(u32,u32);
u32 f_b4acc0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a48740(u32,u32);
u32 f_1a4c560(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f46390(u32,u32);
u32 f_1f463f0(u32,u32);
u32 f_1f46450(u32,u32);
u32 f_1f464b0(u32,u32);
u32 f_1f47590(u32,u32);
u32 f_1f475c0(u32,u32);
u32 f_1f47700(u32,u32);
u32 f_1f486c0(u32,u32);
u32 f_1f488e0(u32,u32);
u32 f_1f489d0(u32,u32);
u32 f_1f48b50(u32,u32);
u32 f_1f48b90(u32,u32);
u32 f_1f48f40(u32,u32);
u32 f_1f49110(u32,u32);
u32 f_1f498f0(u32,u32);
u32 f_1f4a470(u32,u32);
u32 f_1f4a8e0(u32,u32);
u32 f_1f4d390(u32,u32);
u32 f_1f4e6f0(u32,u32);
u32 f_1f4ef90(u32,u32);
u32 f_1f4f0a0(u32,u32);
u32 f_1f4f340(u32,u32);
u32 f_1f4fbc0(u32,u32);
u32 f_1f4fe60(u32,u32);
u32 f_1f4ff10(u32,u32);
u32 f_1f4ff80(u32,u32);
u32 f_1f50020(u32,u32);
u32 f_1f500b0(u32,u32);
u32 f_1f501a0(u32,u32);
u32 f_1f504a0(u32,u32);
u32 f_1f507a0(u32,u32);
u32 f_1f50800(u32,u32);
u32 f_1f50870(u32,u32);
u32 f_1f51510(u32,u32);
u32 f_1f7e1c0(u32,u32);
u32 f_1f81910(u32,u32);
u32 f_1f9ff00(u32,u32);
u32 f_1fa00b0(u32,u32);
u32 f_1fa0160(u32,u32);
u32 f_1fa0590(u32,u32);
u32 f_1fa0630(u32,u32);
u32 f_1fa5a90(u32,u32);
u32 f_1fa5c10(u32,u32);
u32 f_1fa6ae0(u32,u32);
u32 f_1fa7cc0(u32,u32);
u32 f_1fa7d80(u32,u32);
u32 f_1fa7e20(u32,u32);
u32 f_1fa80d0(u32,u32);
u32 f_203d500(u32,u32);
u32 f_205de60(u32,u32);
u32 f_205e0a0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b3300(u32,u32);
u32 imp_kernel32_CreateThread(u32,u32);
u32 imp_kernel32_FormatMessageW(u32,u32);
u32 imp_kernel32_LoadLibraryA(u32,u32);
u32 imp_kernel32_VerifyVersionInfoA(u32,u32);
u32 imp_msdmo_MoFreeMediaType(u32,u32);
u32 imp_msdmo_MoInitMediaType(u32,u32);
u32 imp_ole32_CoCreateInstance(u32,u32);
u32 imp_user32_GetAsyncKeyState(u32,u32);
u32 f_1f48010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f48010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bc1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f48040;}
L1f4803c:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1f480b2;
L1f48040:;
eax=M32(ebp,12);
ecx=(ebx+8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4805f;}
L1f4804a:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1f48055;}
L1f48053:;
eax=M32(eax,0);
L1f48055:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1f4805c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
L1f4805f:;
eax=M32(ebp,16);
ecx=(ebx+32);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4807e;}
L1f48069:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1f48074;}
L1f48072:;
eax=M32(eax,0);
L1f48074:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1f4807b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
L1f4807e:;
eax=(ebx+4);
ecx=(ebp+8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4809d;}
L1f48088:;
ecx=M32(eax,0);
M32(ebp,8)=0x0u;
M32(eax,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4809d;}
L1f48097:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f4809d)g_esp=esp;eax=f_1f489d0(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4809d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,36);CP(0x1f480a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebx+60);
CP(0x1f480ad)g_esp=esp;eax=f_1f488e0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1f480b2:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48168;}
L1f480c1:;
ecx=(edi+24);
CP(0x1f480c9)g_esp=esp;eax=f_1fa00b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48113;}
L1f480d0:;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f480d9)g_esp=esp;eax=f_1fa0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,12);
eax=0xdd67c8a7u;
ecx=M32(edi,20);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f480fe)g_esp=esp;eax=f_1fa0160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
L1f48113:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48158;}
L1f48119:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f48122)g_esp=esp;eax=f_1fa0630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x38e38e39u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f48144)g_esp=esp;eax=f_968170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1f48158:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f48165)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f48168:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1f48180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f48180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bc73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1b4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48336;}
L1f481b5:;
eax=(ebp+8);
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1f481c6)g_esp=esp;eax=f_1f486c0(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f48336;}
L1f481ce:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,36);CP(0x1f481d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f48336;}
L1f481e0:;
ecx=M32(edi,4);
edx=(ebx+ebx*8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=M32(ecx,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x1f481f6)g_esp=esp;eax=f_1f9ff00(ecx,0);esp+=8;edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48336;}
L1f48201:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,12);CP(0x1f48208)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1c0u);
CP(0x1f48214)g_esp=esp;eax=f_1fa5a90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48236;}
L1f48224:;
eax=M32(ebp,8);
ecx=(ebp-0x1c0u);
eax=eax+0x24u;
esp-=4;M32(esp,0)=eax;
CP(0x1f48236)g_esp=esp;eax=f_1f47590(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f48236:;
{u32 a=M32(ebp-0x10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48251;}
L1f4823f:;
eax=M32(ebp,8);
ecx=(ebp-0x1c0u);
eax=eax+0x3cu;
esp-=4;M32(esp,0)=eax;
CP(0x1f48251)g_esp=esp;eax=f_1f475c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f48251:;
esp-=4;M32(esp,0)=0x1b4u;
SG(ebx);CP(0x1f4825b)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,8)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48294;}
L1f48269:;
edx=M32(esi,0);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,4);CP(0x1f48274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x1c0u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0x1u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1f48290)g_esp=esp;eax=f_1f7e1c0(ecx,edx);esp+=16;edx=RG(edx);
esi=eax;
goto L1f48296;
L1f48294:;
esi=0;
L1f48296:;
M32(ebp,8)=esi;
M32(ebp-0x4u,0)=0x5u;
{u8 a=M8(ebp-0x10u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f482ae;}
L1f482a6:;
ecx=(ebp-0x2cu);
SG(ebx);SG(edi);CP(0x1f482ae)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1f482ae:;
ecx=M32(edi,60);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx+ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1f482be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4830a;}
L1f482c2:;
ecx=M32(edi,60);
ecx=ecx+ebx;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f482d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,4);
ecx=M32(edi,60);
ecx=ecx+ebx;
edx=M32(eax,0);
eax=M32(ebp-0x14u,0);
edx=M32(edx+eax,32);
CP(0x1f482ea)g_esp=esp;eax=f_1f47700(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x1c0u);
SG(ebx);CP(0x1f482f5)g_esp=esp;eax=f_1fa5c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4830a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48316;}
L1f4830e:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f48316)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f48316:;
ecx=(ebp-0x1c0u);
SG(ebx);CP(0x1f48321)g_esp=esp;eax=f_1fa5c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f48336:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f48350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1f48350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=ecx;
eax=M32(eax,4);
ecx=0;
M32(esp,16)=ebx;
M32(esp,28)=ecx;
M32(esp,36)=edi;
M32(esp,44)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48411;}
L1f48380:;
edi=edi+0x174u;
L1f48386:;
eax=0;
M32(esp,12)=eax;
eax=M32(ebx,4);
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1f483ec;}
L1f483a9:;
eax=M32(esp,12);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f485fd;}
L1f483b5:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto L1f483bf;}
L1f483bd:;
eax=M32(esi,0);
L1f483bf:;
{u32 a=M32(edi,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi-0x14u);
if((ca<cb)){goto L1f483c9;}
L1f483c7:;
ecx=M32(ecx,0);
L1f483c9:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=M32(edi-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1f483d5)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,12);
if(!((i8)fr==0)){goto L1f4841c;}
L1f483e0:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x24u;
M32(esp,12)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f483b5;}
L1f483ec:;
ebx=M32(esp,16);
L1f483f0:;
eax=M32(esp,36);
edi=edi+0x194u;
eax=eax+0x194u;
M32(esp,36)=eax;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48386;}
L1f4840d:;
ecx=M32(esp,28);
L1f48411:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4841c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f483ec;}
L1f48420:;
ecx=eax;
eax=M32(esp,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,40)=ecx;
eax=M32(eax,60);
eax=eax+ecx;
M32(esp,24)=eax;
ebx=M32(eax,4);
esi=M32(eax,8);
M32(esp,32)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48575;}
L1f48448:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f4844f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi-0x15cu,0);
M32(esp,20)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48562;}
L1f48462:;
edx=M32(eax,44);
eax=eax+0x1cu;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f48470;}
L1f4846e:;
eax=M32(eax,0);
L1f48470:;
{u32 a=M32(edi-0x144u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi-0x158u);
if((ca<cb)){goto L1f48481;}
L1f4847f:;
ecx=M32(ecx,0);
L1f48481:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi-0x148u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1f4848e)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f48562;}
L1f48499:;
ecx=M32(esp,20);
eax=M32(edi-0x10cu,0);
{u32 a=eax,b=M32(ecx,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48562;}
L1f484ac:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f484bc;}
L1f484b1:;
eax=M32(edi-0x108u,0);
{u32 a=eax,b=M32(ecx,108);u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1f484f3;
L1f484bc:;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f484f1;}
L1f484c1:;
eax=(ecx+108);
ebx=0xcu;
edx=(edi-0x108u);

L1f484d0:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f484e9;}
L1f484d6:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f484d0;}
L1f484e1:;
ebx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1f484f6;
L1f484e9:;
ebx=M32(esp,32);
eax=(eax&0xffffff00u)|(u8)(0);
goto L1f484f6;
L1f484f1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1f484f3:;
eax=(eax&0xffffff00u)|(u8)((zf?1:0));
L1f484f6:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f48562;}
L1f484fa:;
ecx=(edi-0x110u);
CP(0x1f48505)g_esp=esp;eax=f_1fa6ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f48512;}
L1f48509:;
{u32 a=M32(edi-0x10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48551;}
L1f48512:;
eax=M32(esp,20);
{u32 a=M32(eax,96),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(eax+76);
ecx=M32(eax,92);
M32(esp,32)=ecx;
if((ca<cb)){goto L1f48529;}
L1f48526:;
edx=M32(eax,76);
L1f48529:;
{u32 a=M32(edi-0x114u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi-0x128u);
if((ca<cb)){goto L1f4853a;}
L1f48538:;
ecx=M32(ecx,0);
L1f4853a:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(edi-0x118u,0);
CP(0x1f4854a)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f48562;}
L1f48551:;
ecx=M32(esp,20);
eax=(eax&0xffff0000u)|(u16)(M16(edi-0xf8u,0));
{u16 a=(u16)eax,b=M16(ecx,124);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48571;}
L1f48562:;
ebx=ebx+0x4u;
M32(esp,32)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48448;}
L1f48571:;
eax=M32(esp,24);
L1f48575:;
edx=M32(eax,8);
M32(esp,32)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f485d2;}
L1f48580:;
esi=(ebx+4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f485b3;}
L1f48587:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f485a5;}
L1f4858b:;
eax=M32(esi,0);
M32(esi,0)=0x0u;
ecx=M32(ebx,0);
M32(ebx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f485a5;}
L1f4859b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f485a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,32);
L1f485a5:;
esi=esi+0x4u;
ebx=ebx+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48587;}
L1f485af:;
eax=M32(esp,24);
L1f485b3:;
eax=M32(eax,8);
ecx=M32(eax-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f485c3;}
L1f485bd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f485c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f485c3:;
eax=M32(esp,24);
{u32 t=(eax+8),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
goto L1f485d4;
L1f485d2:;
eax=0;
L1f485d4:;
{u32 t=(esp+28),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,12);
ebx=M32(esp,16);
esi=(eax+eax*8);
eax=M32(ebx,4);
ecx=M32(ebx,60);
ecx=ecx+M32(esp,40);
edx=M32(eax,0);
edx=M32(edx+esi*4,32);
CP(0x1f485f8)g_esp=esp;eax=f_1f47700(ecx,edx);esp+=4;edx=RG(edx);
goto L1f483f0;
L1f485fd:;
CP(0x1f48602)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x1f48602);
}
u32 f_1f48610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f48610:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f48618;}
L1f48617:;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f48618:;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f48630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f48630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,64);
edx=M32(ecx,60);
eax=eax-edx;
ecx=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4864b;}
L1f48645:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4864b:;
ecx=ecx+ecx;
eax=(edx+ecx*8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f48660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f48660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1f486b0;}
L1f48670:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f486b0;}
L1f48677:;
edx=ecx;
ecx=(esp+8);
CP(0x1f48682)g_esp=esp;eax=f_1f81910(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1f4868a)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f486a2;}
L1f48693:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f486a2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f486a2:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f486b0:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f486c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f486c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bc9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4889a;}
L1f486f5:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4889a;}
L1f486ff:;
eax=M32(edi,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x1f4870a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x1u;
if((fa!=fb)){goto L1f48754;}
L1f4871e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x1f48725)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f48750;}
L1f48729:;
eax=M32(esi,4);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(edi,0);
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 t=M32(eax,8);CP(0x1f48749)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((ca<cb)){goto L1f48754;}
L1f48750:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1f48756;
L1f48754:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1f48756:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f48772;}
L1f48765:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f48772)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f48772:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4889a;}
L1f4877a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x1f48781)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f48791;}
L1f48785:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x1f4878c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
M32(ecx,0)=eax;
L1f48791:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f487b1;}
L1f48797:;
eax=M32(edi,0);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x1f487a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0x2u;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f487b3;}
L1f487ad:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1f487b5;
L1f487b1:;
ecx=0;
L1f487b3:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1f487b5:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f487c2;}
L1f487ba:;
ecx=(ebp-0x2cu);
SG(ebx);SG(edi);CP(0x1f487c2)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1f487c2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f488b7;}
L1f487ca:;
esi=M32(esi,4);
eax=0x38e38e39u;
M32(ebp,8)=0x0u;
ecx=M32(esi,4);
ebx=M32(esi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1f4889a;}
L1f487f2:;
M32(ebp-0x10u,0)=0x0u;

L1f48800:;
ecx=M32(esi,4);
eax=0x38e38e39u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f488cc;}
L1f4881f:;
eax=M32(edi,0);
ecx=(ebp-0x44u);
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
esi=esi+ebx;
{u32 t=M32(eax,4);CP(0x1f4882f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,16);
if((ca<cb)){goto L1f4883a;}
L1f48838:;
esi=M32(esi,0);
L1f4883a:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1f48845;}
L1f48843:;
eax=M32(eax,0);
L1f48845:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1f4884e)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x30u,0);
esp=esp+0x8u;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f48868;}
L1f4885b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x1f48868)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f48868:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f488af;}
L1f4886c:;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x10u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(eax,4);
eax=0x38e38e39u;
ecx=M32(esi,4);
ebx=M32(esi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f48800;}
L1f4889a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f488af:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
M32(ecx,0)=eax;
L1f488b7:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f488cc:;
CP(0x1f488d1)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x1f488d1);
}
u32 f_1f488e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f488e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=esi;
ebx=M32(esi,4);
ecx=ebx;
edx=M32(esi,0);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f4892e;}
L1f48901:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
esi=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4891f;}
L1f4890c:;

L1f48910:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f48918)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48910;}
L1f4891f:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f4892e:;
if((fa<=fb)){goto L1f48960;}
L1f48930:;
eax=M32(esi,8);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f48951;}
L1f4893c:;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1f48948)g_esp=esp;eax=f_1f48b90(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f48951:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=edi-ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1f4895d)g_esp=esp;eax=f_1f48b50(0,0);esp+=16;edx=RG(edx);
M32(esi,4)=eax;
L1f48960:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1f48970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f48970:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f489b6;}
L1f4897b:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48991;}
L1f48982:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f4898a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48982;}
L1f48991:;
ecx=M32(edi,0);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1f489a2)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1f489b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f489d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f489d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48a9c;}
L1f489f5:;
ecx=(edi+24);
CP(0x1f489fd)g_esp=esp;eax=f_1fa00b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48a47;}
L1f48a04:;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f48a0d)g_esp=esp;eax=f_1fa0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,12);
eax=0xdd67c8a7u;
ecx=M32(edi,20);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f48a32)g_esp=esp;eax=f_1fa0160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
L1f48a47:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48a8c;}
L1f48a4d:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f48a56)g_esp=esp;eax=f_1fa0630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x38e38e39u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f48a78)g_esp=esp;eax=f_968170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1f48a8c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f48a99)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f48a9c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1f48ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f48ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x1f48ad6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48b38;}
L1f48add:;
ecx=M32(edi,0);
M32(eax,0)=0x394db28u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0xfu;
M32(eax,32)=0x0u;
M32(eax,48)=0x0u;
M32(eax,52)=0xfu;
M32(eax,56)=ecx;
M32(eax,60)=0x0u;
M32(eax,64)=0x0u;
M32(eax,68)=0x0u;
M32(esi,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f48b38:;
ecx=(ebp-0x14u);
CP(0x1f48b40)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1f48b4e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f48b4e);
}
u32 f_1f48b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f48b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48b86;}
L1f48b5d:;
ecx=(eax+12);
L1f48b60:;
M32(eax,0)=0x3956298u;
ecx=(ecx+16);
eax=eax+0x10u;
M32(ecx-0x18u,0)=0x0u;
M32(ecx-0x14u,0)=0x0u;
M32(ecx-0x10u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48b60;}
L1f48b86:;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1f48b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f48b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0xcu,0)=ebx;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f48cd3;}
L1f48bad:;
ecx=M32(ebx,8);
eax=0xfffffffu;
ecx=ecx-M32(ebx,0);
esi=M32(ebx,4);
esi=esi-M32(ebx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f48cb5;}
L1f48bd0:;
eax=0xfffffffu;
L1f48bd5:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1f48be1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
ecx=ecx-esi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=ecx;
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
CP(0x1f48bfe)g_esp=esp;eax=f_1f48b50(0,0);esp+=16;edx=RG(edx);
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48c62;}
L1f48c0a:;
edi=M32(ebp-0x4u,0);
ebx=eax;
edi=edi+0xcu;
esi=(ebx+8);

L1f48c20:;
M32(edi-0xcu,0)=0x3956298u;
edi=(edi+16);
edx=M32(esi,4);
esi=(esi+16);
ecx=M32(esi-0x10u,0);
ebx=ebx+0x10u;
eax=M32(esi-0x14u,0);
M32(esi-0xcu,0)=0x0u;
M32(esi-0x10u,0)=0x0u;
M32(esi-0x14u,0)=0x0u;
M32(edi-0x18u,0)=eax;
M32(edi-0x14u,0)=ecx;
M32(edi-0x10u,0)=edx;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48c20;}
L1f48c5c:;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp,8);
L1f48c62:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48c97;}
L1f48c68:;
eax=M32(ebx,4);
M32(ebp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48c86;}
L1f48c72:;
edi=eax;
L1f48c74:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f48c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48c74;}
L1f48c83:;
edi=M32(ebp,8);
L1f48c86:;
ecx=M32(ebx,0);
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1f48c97)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1f48c97:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
M32(ebx,0)=ecx;
M32(ebx,4)=edi;
eax=eax+ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1f48cb5:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f48cc3;}
L1f48cbc:;
eax=edi;
goto L1f48bd5;
L1f48cc3:;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f48bd5;}
L1f48cce:;
CP(0x1f48cd3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1f48cd3);
L1f48cd3:;
CP(0x1f48cd8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f48cd8);
}
u32 f_1f48ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f48ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x394dc78u;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f48d3d;}
L1f48d09:;
ecx=M32(esi,12);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1f48d28)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L1f48d3d:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f48d53;}
L1f48d43:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f48d50)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f48d53:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f48dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f48dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
edx=M32(edi,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48de3;}
L1f48dd8:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48de3;}
L1f48ddc:;
eax=eax+0x1cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48dd8;}
L1f48de3:;
edx=0;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f48e91;}
L1f48df3:;
eax=M32(ebp,12);
ecx=M32(eax,4);
esi=M32(eax,12);
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
M32(ebp,12)=ecx;
ecx=M32(eax,8);
M32(ebp-0x4u,0)=esi;
esi=M32(eax,16);
eax=M32(eax,20);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
ecx=(edi+4);
M32(ebp-0x2cu,0)=esi;
M8(ebp-0x28u,0)=(u8)edx;
M8(ebp-0x27u,0)=(u8)ebx;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48e7e;}
L1f48e4b:;
M8(eax,4)=(u8)edx;
edx=M32(ebp,12);
M32(eax,8)=edx;
edx=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(eax,12)=edx;
edx=M32(ebp-0x4u,0);
M32(eax,16)=edx;
edx=M32(ebp-0x8u,0);
M32(eax,20)=edx;
edx=M32(ebp-0xcu,0);
M8(eax,5)=(u8)ebx;
M32(eax,24)=edx;
{u32 t=(ecx+4),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
L1f48e7e:;
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1f48e88)g_esp=esp;eax=f_1f48f40(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
L1f48e91:;
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=MV(ecx,0);
MV(eax,4)=x0;
x0=v_q(M64(ecx,16));
M64(eax,20)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1f48eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1f48eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(ebx,8);
eax=M32(ebx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48f33;}
L1f48ec5:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48ed0;}
L1f48ec9:;
eax=eax+0x1cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48ec5;}
L1f48ed0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48f33;}
L1f48ed4:;
esi=(eax+28);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48f04;}
L1f48edb:;

L1f48ee0:;
{u32 a=M32(esi,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48efd;}
L1f48ee4:;
x0=MV(esi,0);
MV(eax,0)=x0;
x0=v_q(M64(esi,16));
M64(eax,16)=v_lo64(x0);
ecx=M32(esi,24);
M32(eax,24)=ecx;
eax=eax+0x1cu;
L1f48efd:;
esi=esi+0x1cu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48ee0;}
L1f48f04:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48f33;}
L1f48f08:;
esi=M32(ebx,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f48f30;}
L1f48f0f:;

L1f48f10:;
x0=MV(edx,0);
MV(eax,0)=x0;
x0=v_q(M64(edx,16));
M64(eax,16)=v_lo64(x0);
ecx=M32(edx,24);
edx=edx+0x1cu;
M32(eax,24)=ecx;
eax=eax+0x1cu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f48f10;}
L1f48f30:;
M32(ebx,8)=eax;
L1f48f33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1f48f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f48f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=esi-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
M32(ebp-0x8u,0)=ebx;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49104;}
L1f48f89:;
ecx=M32(ebx,8);
esi=(eax+1);
ecx=ecx-M32(ebx,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
M32(ebp-0x10u,0)=esi;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f49086;}
L1f48fba:;
ecx=0x9249249u;
L1f48fbf:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x1f48fd4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
esi=eax;
eax=(edi*8);
M32(ebp-0xcu,0)=esi;
eax=eax-edi;
esp=esp+0x4u;
edi=(esi+eax*4);
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M8(edx,4);
M8(edi,4)=(u8)eax;
eax=M8(edx,5);
M8(edi,5)=(u8)eax;
eax=M32(edx,8);
M32(edi,8)=eax;
eax=M32(edx,12);
ecx=M32(edx,16);
M32(edi,16)=ecx;
ecx=M32(ebp,8);
M32(edi,12)=eax;
eax=M32(edx,20);
M32(edi,20)=eax;
eax=M32(edx,24);
M32(edi,24)=eax;
eax=M32(ebx,4);
M32(ebp-0x4u,0)=edi;
edi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4909d;}
L1f4902d:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f490b7;}
L1f49035:;
ebx=M32(ebp,12);
eax=(esi+8);
esi=(edi+8);

L1f49040:;
ecx=M32(edi,0);
eax=(eax+28);
M32(eax-0x24u,0)=ecx;
esi=(esi+28);
ecx=M8(esi-0x20u,0);
edi=edi+0x1cu;
M8(eax-0x20u,0)=(u8)ecx;
ecx=M8(esi-0x1fu,0);
M8(eax-0x1fu,0)=(u8)ecx;
ecx=M32(esi-0x1cu,0);
M32(eax-0x1cu,0)=ecx;
ecx=M32(esi-0x18u,0);
edx=M32(esi-0x14u,0);
M32(eax-0x18u,0)=ecx;
M32(eax-0x14u,0)=edx;
ecx=M32(esi-0x10u,0);
M32(eax-0x10u,0)=ecx;
ecx=M32(esi-0xcu,0);
M32(eax-0xcu,0)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49040;}
L1f4907e:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
goto L1f490b7;
L1f49086:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f49109;}
L1f49098:;
goto L1f48fbf;
L1f4909d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1f490a5)g_esp=esp;eax=f_1f49110(0,0);esp+=16;
eax=M32(ebp-0x4u,0);
eax=eax+0x1cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1f490b7)g_esp=esp;eax=f_1f49110(0,0);esp+=16;
L1f490b7:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f490dc;}
L1f490bd:;
ecx=M32(ebx,8);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1f490dc)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1f490dc:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(ebx,0)=esi;
edi=M32(esp,0);esp+=4;
ecx=(edx*8);
ecx=ecx-edx;
ecx=(esi+ecx*4);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+esi;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1f49104:;
CP(0x1f49109)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1f49109);
L1f49109:;
CP(0x1f4910e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1f4910e);
}
u32 f_1f49110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f49110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49175;}
L1f4911f:;
esp-=4;M32(esp,0)=ebx;
ebx=edi;
ecx=(eax+8);
esp-=4;M32(esp,0)=esi;
esi=(edi+12);
ebx=ebx-eax;

L1f49130:;
eax=M32(ecx-0x8u,0);
ecx=(ecx+28);
M32(edi,0)=eax;
esi=(esi+28);
eax=M8(ecx-0x20u,0);
edi=edi+0x1cu;
M8(esi-0x24u,0)=(u8)eax;
eax=M8(ecx-0x1fu,0);
M8(esi-0x23u,0)=(u8)eax;
eax=M32(ecx-0x1cu,0);
M32(ebx+ecx-0x1cu,0)=eax;
eax=M32(ecx-0x18u,0);
edx=M32(ecx-0x14u,0);
M32(esi-0x18u,0)=edx;
M32(esi-0x1cu,0)=eax;
eax=M32(ecx-0x10u,0);
M32(esi-0x14u,0)=eax;
edx=M32(ecx-0xcu,0);
M32(esi-0x10u,0)=edx;
edx=(ecx-0x8u);
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49130;}
L1f49173:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1f49175:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1f49180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f49180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0x1f4918e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f491a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f491a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f491f2;}
L1f491af:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f491c0;}
L1f491b7:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f491c0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f491c0:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
x0=MV(esi,0);
MV(edi,0)=x0;
x0=v_q(M64(esi,16));
M64(edi,16)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
L1f491f2:;
esi=esi+0x18u;
ebx=(edi+24);
M32(ebp,8)=esi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49232;}
L1f491ff:;
esi=M32(ebx,0);
ecx=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1f4920c)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(ebx,4)=0x0u;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=M32(edx,4);
M32(edx,0)=ecx;
ecx=M32(ebx,4);
M32(ebx,4)=eax;
M32(edx,4)=ecx;
L1f49232:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1f49240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f49240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,24);
esi=(edi+24);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1f4926e)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f4927c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,20);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f49292;}
L1f49287:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f49292)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f49292:;
ecx=M32(ebp-0xcu,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1f492c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f492c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=0x0u;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x394dc94u;
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4930e)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto L1f49318;}
L1f49316:;
eax=M32(esi,0);
L1f49318:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1f49324)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x394dc84u;
ecx=(ebp-0x24u);
CP(0x1f49333)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esi,24);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f493d7;}
L1f49342:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=(ebp-0x24u);
edi=(esi+16);
CP(0x1f49354)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L1f4935e;}
L1f4935c:;
eax=M32(edi,0);
L1f4935e:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1f4936a)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295cf38u;
ecx=(ebp-0x24u);
CP(0x1f49379)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,40);
edi=edi+0x18u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f49387;}
L1f49385:;
edi=M32(edi,0);
L1f49387:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
CP(0x1f49391)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f493b7;}
L1f4939a:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f493b3;}
L1f493a3:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f493b3;}
L1f493a8:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f493a3;}
L1f493b3:;
esi=eax;
goto L1f493cd;
L1f493b7:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f493cd;}
L1f493c1:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f493c1;}
L1f493cd:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49342;}
L1f493d7:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x382aff0u;
ecx=(ebp-0x24u);
CP(0x1f493e6)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1f493f4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4942d;}
L1f49403:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4941d;}
L1f49410:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f49441;}
L1f4941d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f4942a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f4942d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f49441:;
SG(ebx);SG(edi);CP(0x1f49446)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f49446);
}
u32 f_1f49450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f49450:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4950a;}
L1f4945f:;
ebx=M32(ecx,0);
edi=M32(edx,0);
esi=M32(ebx,0);
edi=M32(edi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49504;}
L1f4946f:;

L1f49470:;
edx=(edi+16);
ecx=(esi+16);
CP(0x1f4947b)g_esp=esp;eax=f_b4acc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f4950a;}
L1f49483:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f494a9;}
L1f4948c:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494a5;}
L1f49495:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494a5;}
L1f4949a:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49495;}
L1f494a5:;
esi=eax;
goto L1f494bf;
L1f494a9:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494bf;}
L1f494b3:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f494b3;}
L1f494bf:;
eax=M32(edi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f494e5;}
L1f494c8:;
eax=M32(edi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494e1;}
L1f494d1:;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494e1;}
L1f494d6:;
edi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f494d1;}
L1f494e1:;
edi=eax;
goto L1f494fc;
L1f494e5:;
edi=eax;
ecx=M32(edi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f494fc;}
L1f494ef:;

L1f494f0:;
eax=M32(ecx,0);
edi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f494f0;}
L1f494fc:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49470;}
L1f49504:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4950a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f49510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f49510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49584;}
L1f49535:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49542;}
L1f4953c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f49542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f49542:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49568;}
L1f4954b:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49564;}
L1f49554:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49564;}
L1f49559:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49554;}
L1f49564:;
esi=eax;
goto L1f4957e;
L1f49568:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4957e;}
L1f49572:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49572;}
L1f4957e:;
eax=M32(edi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49535;}
L1f49584:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edi;
CP(0x1f4958f)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f4959d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f495c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f495c0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,8)=0xffffffffu;
M32(ecx,12)=0xffffffffu;
M32(ecx,16)=0xffffffffu;
M32(ecx,20)=0xffffffffu;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x4u;
M32(ecx,44)=0x2u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M8(ecx,15420)=0x1u;
M8(ecx,15432)=0x0u;
esp+=4;return eax;
}
u32 f_1f49640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f49640:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,56);
M32(esi,0)=0x0u;
M32(esi,8)=0xffffffffu;
M32(esi,12)=0xffffffffu;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0xffffffffu;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x4u;
M32(esi,44)=0x2u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f496c2;}
L1f496ab:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f496c2;}
L1f496bc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f496c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f496c2:;
M8(esi,15432)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f496d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f496d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x20u;
edx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esi,0)=eax;
eax=M32(ebp,20);
M32(esi,28)=eax;
eax=M32(ebp,24);
M32(esi,40)=eax;
eax=M32(ebp,28);
M32(esi,24)=edi;
M32(esi,44)=eax;
M32(esi,32)=edx;
CP(0x1f49707)g_esp=esp;eax=f_1fa7cc0(ecx,0);esp+=4;
edi=edi*edx;
M32(esi,36)=eax;
{u32 a=edi,b=0x1e00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f4974b;}
L1f49715:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4973c;}
L1f4971c:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
CP(0x1f4972a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,15420)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L1f4973c:;
edi=M32(esp,0);esp+=4;
M8(esi,15420)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L1f4974b:;
esp-=4;M32(esp,0)=0x394dd04u;
esp-=4;M32(esp,0)=0x42u;
esp-=4;M32(esp,0)=0x394dca8u;
ecx=(esp+40);
CP(0x1f49760)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,12)=edi;
eax=(esp+11);
M32(esp,20)=0x1e00u;
M32(esp,16)=eax;
eax=(esp+12);
ecx=eax;
M32(esp,24)=eax;
CP(0x1f49785)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+20);
edx=eax;
CP(0x1f49790)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f497a4)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1f497a4);
}
u32 f_1f497b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f497b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4988a;}
L1f497c9:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,8);
edx=M32(edi,12);
M32(esi,8)=eax;
M32(esi,12)=edx;
eax=M32(edi,16);
ecx=M32(edi,20);
M32(esi,16)=eax;
M32(esi,20)=ecx;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f497f8;}
L1f497ec:;
ecx=0x1u;
eax=(ebx+4);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L1f497f8:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49816;}
L1f497ff:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f49816;}
L1f49810:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f49816)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f49816:;
M32(esi,56)=ebx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,15420));
M8(esi,15420)=(u8)eax;
ecx=M32(edi,24);
M32(esi,24)=ecx;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
eax=M32(edi,44);
M32(esi,44)=eax;
edx=M32(edi,32);
M32(esi,32)=edx;
eax=M32(edi,36);
edx=edx*ecx;
M32(esi,36)=eax;
x0=MV(edi,15424);
MV(esi,15424)=x0;
{u32 a=edx,b=0x1e00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f49893;}
L1f49862:;
{u8 a=M8(edi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4988a;}
L1f4986b:;
eax=(edx+edx);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f49876)g_esp=esp;eax=f_1f498f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(esi+60);
esp-=4;M32(esp,0)=eax;
CP(0x1f49880)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,15420)=0x0u;
L1f4988a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1f49893:;
esp-=4;M32(esp,0)=0x394dd04u;
esp-=4;M32(esp,0)=0x5du;
esp-=4;M32(esp,0)=0x394dca8u;
ecx=(esp+48);
CP(0x1f498a8)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,20)=edx;
eax=(esp+19);
M32(esp,28)=0x1e00u;
M32(esp,24)=eax;
eax=(esp+20);
ecx=eax;
M32(esp,32)=eax;
CP(0x1f498cd)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edx=eax;
CP(0x1f498d8)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394dd24u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f498ec)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1f498ec);
}
u32 f_1f498f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f498f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bcc1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
{u8 a=M8(ecx,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1f4993e;}
L1f49915:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43395c0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1f49950;}
L1f4992a:;
eax=M32(0x43395c4u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4993e:;
eax=(ecx+60);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f49950:;
esp-=4;M32(esp,0)=0x43395c0u;
CP(0x1f4995a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43395c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4992a;}
L1f49966:;
esp-=4;M32(esp,0)=0x3c00u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f49977)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f499a5;}
L1f49980:;
esp-=4;M32(esp,0)=0x3c00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1f4998d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(0x43395c4u,0)=esi;
esp-=4;M32(esp,0)=0x43395c0u;
CP(0x1f499a0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1f4992a;
L1f499a5:;
ecx=(ebp-0x18u);
CP(0x1f499ad)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x1f499bb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f499bb);
}
u32 f_1f499c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1f499c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+60);
if((fa==fb)){goto L1f499e9;}
L1f499cf:;
esp-=4;M32(esp,0)=0x3c00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f499dc)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,15420)=0x0u;
eax=(esi+60);
L1f499e9:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f499f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f499f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
x0=v_q(M64(esi,32));
M64(ebp-0x18u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x18u,0));
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1f49a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f49a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
x0=v_q(M64(esi,40));
M64(ebp-0x18u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
x0=v_q(M64(ebp-0x18u,0));
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1f49a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 fa=0,fb=0;
L1f49a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M64(ebp-0x18u,0)=v_lo64(x2);
ecx=M32(ebp,8);
{u8 a=M8(ecx,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49ac4;}
L1f49ac0:;
esi=0;
goto L1f49add;
L1f49ac4:;
esi=M32(ecx,32);
esi=esi*M32(ecx,24);
SG(ebx);CP(0x1f49ad0)g_esp=esp;eax=f_1f498f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1f49ad7)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=(u16)eax;
L1f49add:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
eax=M16(edi,24);
edx=eax;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1f49af6;}
L1f49aef:;
M16(edi,24)=(u16)esi;
edx=(u16)esi;
L1f49af6:;
ecx=M16(edi,26);
eax=(ecx+1);
M16(edi,26)=(u16)eax;
{u16 a=(u16)ecx,b=0xau;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49b19;}
L1f49b07:;
eax=0;
M16(edi,28)=(u16)edx;
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(edi,26)=(u16)eax;
M16(edi,24)=(u16)edx;
L1f49b19:;
eax=(u32)(i32)(i16)M16(edi,28);
x1=v_q(M64(ebp-0x18u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(0x3990990u,0)));
x0=S_mulsd(x0,x0);
x0=S_mulsd(x0,x1);
x1=S_addsd(x1,v_q(M64(edi,40)));
x0=S_addsd(x0,v_q(M64(edi,32)));
M64(edi,40)=v_lo64(x1);
M64(edi,32)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1f49b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f49b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bcfdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,32);
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49baf;}
L1f49b9a:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f49bd6;}
L1f49b9f:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f49bd6;}
L1f49ba4:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=eax;
if((fa<=fb)){goto L1f49bc0;}
L1f49baa:;
CP(0x1f49baf)g_esp=esp;eax=f_1fa7d80(ecx,edx);esp+=4;edx=RG(edx);
L1f49baf:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f49bc0:;
CP(0x1f49bc5)g_esp=esp;eax=f_1fa7e20(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f49bd6:;
CP(0x1f49bdb)g_esp=esp;eax=f_1fa7cc0(ecx,0);esp+=4;
edi=eax;
ecx=edx;
M32(ebp-0x14u,0)=edi;
CP(0x1f49be7)g_esp=esp;eax=f_1fa7cc0(ecx,0);esp+=4;
ebx=eax;
M32(ebp-0x74u,0)=edi;
edi=M32(edi*4+0x31a8ef0u,0);
M32(ebp-0x78u,0)=ebx;
M32(ebp-0x6cu,0)=edi;
esi=M32(ebx*4+0x31a8ef0u,0);
M32(ebp-0x70u,0)=esi;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=0x3966da0u;
M32(ebp-0x58u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1f49c3b)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x14u,0);
eax=esi;
M8(ebp-0x50u,0)=(((i8)fr==0)?1:0);
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49dcf;}
L1f49c74:;
{u32 a=ebx,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49c86;}
L1f49c79:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x1f49c80)g_esp=esp;eax=f_205de60(ecx,0);esp+=4;
eax=M32(ebp-0x40u,0);
ebx=M32(ebp-0x48u,0);
L1f49c86:;
{u32 a=esi,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49c98;}
L1f49c8b:;
ecx=esi;
SG(ebx);SG(edi);CP(0x1f49c92)g_esp=esp;eax=f_205de60(ecx,0);esp+=4;
eax=M32(ebp-0x40u,0);
ebx=M32(ebp-0x48u,0);
L1f49c98:;
{u32 a=ebx,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49cab;}
L1f49c9d:;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49cbe;}
L1f49ca2:;
M32(ebp-0x48u,0)=0x9u;
goto L1f49cbe;
L1f49cab:;
{u32 a=ebx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49cbe;}
L1f49cb0:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xau;
if((fa==fb)){ebx=ecx;}
M32(ebp-0x48u,0)=ebx;
L1f49cbe:;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x1f49cce)g_esp=esp;eax=f_205e0a0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
M8(ebp-0x54u,0)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49cfc;}
L1f49cd8:;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1f49ce7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
L1f49cfc:;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x78u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1f49d0e)g_esp=esp;eax=f_1fa80d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49d33;}
L1f49d1c:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1f49d29)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1f49d33:;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49baf;}
L1f49d3e:;
edi=M32(ebp-0x64u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f49da2;}
L1f49d45:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49d98;}
L1f49d4b:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f49d6d;}
L1f49d5a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f49e24;}
L1f49d6b:;
ecx=edx;
L1f49d6d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1f49d7a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L1f49d98:;
esi=esi+0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49d45;}
L1f49d9f:;
esi=M32(ebp-0x68u,0);
L1f49da2:;
ecx=M32(ebp-0x60u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f49dbe)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f49dcf:;
esp-=4;M32(esp,0)=0x3966e70u;
esp-=4;M32(esp,0)=0x4cu;
esp-=4;M32(esp,0)=0x3966d38u;
ecx=(ebp-0x2cu);
CP(0x1f49de3)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x18u,0)=0x10u;
eax=(ebp-0xdu);
M32(ebp-0x20u,0)=0x10u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
ecx=eax;
M32(ebp-0x1cu,0)=eax;
CP(0x1f49e06)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x20u);
edx=eax;
CP(0x1f49e10)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f49e24)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1f49e24);
L1f49e24:;
SG(ebx);SG(edi);CP(0x1f49e29)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f49e29);
}
u32 f_1f49e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f49e40:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
eax=ecx;
M32(ebp-0x14u,0)=edx;
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f49e9f;}
L1f49e7f:;
M32(eax,0)=ecx;
M32(eax,16)=ecx;
M32(eax,20)=0xfu;
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f49e9f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
esi=eax;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1f49ec3)g_esp=esp;eax=f_71bcd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
eax=M32(ebp-0x18u,0);
x0=MV(ebp-0x30u,0);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(eax,16)=v_lo64(x0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f49f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f49f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49f56;}
L1f49f3b:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f49f56;}
L1f49f42:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
M32(edx,0)=eax;
eax=M32(ecx,8);
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f49f56:;
eax=0x80004003u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f49f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f49f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f49f73;}
L1f49f6a:;
eax=0x80004003u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1f49f73:;
eax=M32(ebp,8);
eax=M32(eax,12);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1f49f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f49f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1f49fa7;}
L1f49f9e:;
eax=0x80070057u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1f49fa7:;
M32(ecx,8)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1f49fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f49fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f49fc5;}
L1f49fbb:;
eax=0x80004003u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f49fc5:;
edx=M32(ebp,12);
ecx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29565a8u;
edi=0xcu;
L1f49fd6:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f49fe9;}
L1f49fdc:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f49fd6;}
L1f49fe7:;
goto L1f4a004;
L1f49fe9:;
ecx=0x29479bcu;
esi=0xcu;
L1f49ff3:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a016;}
L1f49ff9:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f49ff3;}
L1f4a004:;
eax=M32(ebp,8);
M32(ebx,0)=eax;
{u32 a=AADD32((eax+16),1);u32 r=a+1;(void)r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f4a016:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80004002u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4a030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f4a030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi|0xffffffffu;
{u32 b=esi,a=AADD32((edi+16),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1f4a081;}
L1f4a058:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a081;}
L1f4a05c:;
M32(edi,0)=0x394fb84u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1f4a071)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f4a07e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L1f4a081:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4a0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4a0a0:;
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
esp-=4;M32(esp,0)=0x280bd25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x394dfa8u;
esp-=4;M32(esp,0)=0x580u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a0ed)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=0x9cu;
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4a105)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(0x28b6388u,0);
esp=esp+0x1cu;
eax=0;
M32(ebp-0xf0u,0)=0x9cu;
M32(ebp-0xecu,0)=0x6u;
M32(ebp-0xe8u,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=eax;
M8(ebp-0x56u,0)=0x1u;
{u32 t=esi;CP(0x1f4a13d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1f4a145)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1f4a14d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1f4a155)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0x1f4a160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xb3u;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
CP(0x1f4a174)g_esp=esp;eax=imp_kernel32_VerifyVersionInfoA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a1a9;}
L1f4a178:;
esp-=4;M32(esp,0)=0x394df68u;
esp-=4;M32(esp,0)=0x6c0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a191)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4a1a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
esi=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4a445;}
L1f4a1c7:;
x0=MV(0x3931144u,0);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x17u;
MV(ebp-0x50u,0)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(0x3931110u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x0;
CP(0x1f4a1fa)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4a385;}
L1f4a211:;
esp-=4;M32(esp,0)=0x394df08u;
esp-=4;M32(esp,0)=0x85bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbccu;
M32(ebp-0x28u,0)=0x85bu;
M32(ebp-0x20u,0)=0x394df08u;
CP(0x1f4a238)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x394dea8u;
esp-=4;M32(esp,0)=0x870u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbccu;
M32(ebp-0x2cu,0)=0x394dfe0u;
M32(ebp-0x28u,0)=0x870u;
M32(ebp-0x20u,0)=0x394dea8u;
CP(0x1f4a26c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
eax=(ebp-0x4f0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x409u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1200u;
CP(0x1f4a290)g_esp=esp;eax=imp_kernel32_FormatMessageW(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a2bd;}
L1f4a296:;
esi=(ebp+edi*2-0x4f2u);

L1f4a2a0:;
ecx=M16(esi,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f4a2a9)g_esp=esp;eax=f_26b3300(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a2bd;}
L1f4a2b0:;
eax=0;
M16(esi,0)=(u16)eax;
esi=esi-0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a2a0;}
L1f4a2bd:;
esp-=4;M32(esp,0)=0x394de84u;
eax=(ebp-0x2f0u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f4a2d3)g_esp=esp;eax=f_6e0be0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x2f0u);
ecx=0x100u;
L1f4a2e1:;
{u16 a=M16(eax,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4a2ef;}
L1f4a2e7:;
eax=eax+0x2u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a2e1;}
L1f4a2ef:;
edx=0x100u;
esi=ecx;
eax=edx;
eax=eax-ecx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a346;}
L1f4a304:;
ecx=(ebp-0x2f0u);
ecx=(ecx+esi*2);
{u32 b=esi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1f4a339;}
L1f4a311:;
edi=(ebp-0x4f0u);
eax=0x7ffffffeu;
edi=edi-ecx;

L1f4a320:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a339;}
L1f4a324:;
esi=M16(ecx+edi,0);
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1f4a339;}
L1f4a32d:;
M16(ecx,0)=(u16)esi;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+0x2u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a320;}
L1f4a339:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx-0x2u);
if(!((i32)fr==0)){eax=ecx;}
ecx=0;
M16(eax,0)=(u16)ecx;
L1f4a346:;
eax=(ebp-0x2f0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x928u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbdcu;
CP(0x1f4a361)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4a364:;
esp-=4;M32(esp,0)=0x394ddccu;
esp-=4;M32(esp,0)=0xa58u;
L1f4a36e:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a37d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1f4a44e;
L1f4a385:;
esp-=4;M32(esp,0)=0x394de20u;
esp-=4;M32(esp,0)=0x940u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbccu;
M32(ebp-0x28u,0)=0x940u;
M32(ebp-0x20u,0)=0x394de20u;
CP(0x1f4a3ac)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x18u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a3c3;}
L1f4a3b6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a3bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x18u,0)=0x0u;
L1f4a3c3:;
esp-=4;M32(esp,0)=0x120u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f4a3d1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a3ed;}
L1f4a3df:;
ecx=eax;
CP(0x1f4a3e6)g_esp=esp;eax=f_1f4a470(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x1cu,0)=eax;
goto L1f4a3f2;
L1f4a3ed:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
L1f4a3f2:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a445;}
L1f4a3fa:;
eax=M32(ecx,0);
edi=0;
eax=M32(eax,4);
{u32 t=eax;CP(0x1f4a403)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=ecx;}
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1f4a415)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,236);CP(0x1f4a426)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=esi;u32 r=a|b;esi=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4a364;}
L1f4a436:;
esp-=4;M32(esp,0)=0x394ddf4u;
esp-=4;M32(esp,0)=0xa48u;
goto L1f4a36e;
L1f4a445:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4a457;}
L1f4a44e:;

eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L1f4a457:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f4a470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4a470:;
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
esp-=4;M32(esp,0)=0x280bd87u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=0x394fa24u;
M32(edi,16)=0x0u;
M8(edi,20)=0x0u;
eax=0;esp+=8;
M32(edi,24)=eax;
esi=M32(0x28b633cu,0);
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
M32(edi,28)=0x0u;
lock_init(M32(esp,0));esp+=4;
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
M32(edi,100)=0x0u;
M32(edi,104)=0x0u;
M32(edi,108)=0x0u;
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
M32(edi,128)=0x0u;
M8(ebp-0x4u,0)=0x5u;
eax=0;
esp-=4;M32(esp,0)=0x394dd88u;
esp-=4;M32(esp,0)=0x394dd94u;
esp-=4;M32(esp,0)=0xc69u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6d8u;
M8(edi,132)=0x0u;
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
M32(edi,156)=0x0u;
M32(edi,160)=0x0u;
M32(edi,164)=0x0u;
M32(edi,168)=0x0u;
M32(edi,172)=0x0u;
M32(edi,176)=0x0u;
M32(edi,184)=0x0u;
M32(edi,192)=0x2u;
M32(edi,196)=0x0u;
M32(edi,200)=0x0u;
M32(edi,204)=0x0u;
M32(edi,208)=0x0u;
M32(edi,212)=0x0u;
M32(edi,216)=0x0u;
M32(edi,220)=0x0u;
M32(edi,224)=0x0u;
M32(edi,228)=0x2u;
M32(edi,264)=0x0u;
M32(edi,268)=0x0u;
M8(edi,272)=0x0u;
M32(edi,276)=0xffffffffu;
M32(edi,280)=0xffffffffu;
M32(edi,284)=eax;
M32(ebp-0x24u,0)=0x394dfe0u;
M32(ebp-0x20u,0)=0xc69u;
CP(0x1f4a68c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a75a;}
L1f4a699:;
esp-=4;M32(esp,0)=0x394dd7cu;
CP(0x1f4a6a4)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a75a;}
L1f4a6af:;
esp-=4;M32(esp,0)=0x394dd28u;
esp-=4;M32(esp,0)=0xcb8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a6c8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(0x28b61f8u,0);
esp=esp+0x10u;
esp-=4;M32(esp,0)=0x394e3bcu;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=0;esp+=8;
esp-=4;M32(esp,0)=0x394e39cu;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(edi,4)=eax;
eax=0;esp+=8;
esp-=4;M32(esp,0)=0x394e384u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(edi,8)=eax;
eax=0;esp+=8;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,12)=eax;
if((fa==fb)){goto L1f4a75a;}
L1f4a6fe:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4a75a;}
L1f4a704:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a75a;}
L1f4a708:;
esp-=4;M32(esp,0)=0x394e328u;
esp-=4;M32(esp,0)=0xd28u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a721)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x394e2d0u;
esp-=4;M32(esp,0)=0xd40u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a73a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x394e280u;
esp-=4;M32(esp,0)=0xd58u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4a753)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
M8(edi,20)=0x1u;
L1f4a75a:;
esi=M32(0x28b6250u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,136)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,152)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,148)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,164)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,144)=eax;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
esi=M32(0x28b6ad4u,0);
x0=(V){0,0,0,0};
M32(edi,160)=eax;
ecx=0x1u;
eax=(edi+80);
M32(edi,248)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3931110u;
esp-=4;M32(esp,0)=0x17u;
M32(edi,252)=0x0u;
M64(edi,256)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3931144u;
M32(edi,232)=0x10002u;
M32(edi,236)=0x20004u;
M16(edi,240)=(u16)ecx;
{u32 t=esi;CP(0x1f4a819)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2956598u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x29565b8u;
{u32 t=esi;CP(0x1f4a834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4a83f;}
L1f4a838:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4a84f;}
L1f4a83f:;
esp-=4;M32(esp,0)=eax;
M8(edi,132)=0x0u;
CP(0x1f4a84c)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
L1f4a84f:;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a85e;}
L1f4a855:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1f4a85b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
L1f4a85e:;
edx=M32(edi,124);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a86e;}
L1f4a865:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1f4a86b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
L1f4a86e:;
M32(edi,124)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a87b;}
L1f4a875:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a87b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4a87b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f4a890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f4a890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1f4a8b0)g_esp=esp;eax=f_1f4a8e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f4a8c6;}
L1f4a8b6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1f4a8c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f4a8c6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4a8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4a8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x394e238u;
esp-=4;M32(esp,0)=0x394e244u;
edi=ecx;
M32(ebp-0x1cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0xf71u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6d8u;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x394fa24u;
M32(ebp-0x18u,0)=0xf71u;
CP(0x1f4a934)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(edi,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4a94f;}
L1f4a94a:;
goto L1f4aa30;
L1f4a94f:;
ecx=M32(edi,84);
M16(edi,264)=0x0u;
M16(edi,269)=0x0u;
M8(edi,266)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a97c;}
L1f4a96f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a975)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,84)=0x0u;
L1f4a97c:;
ecx=M32(edi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a990;}
L1f4a983:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a989)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,88)=0x0u;
L1f4a990:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a9a4;}
L1f4a997:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a99d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,92)=0x0u;
L1f4a9a4:;
ecx=M32(edi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a9b8;}
L1f4a9ab:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a9b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,96)=0x0u;
L1f4a9b8:;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a9cc;}
L1f4a9bf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a9c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,100)=0x0u;
L1f4a9cc:;
ecx=M32(edi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a9e0;}
L1f4a9d3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a9d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,104)=0x0u;
L1f4a9e0:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4a9f4;}
L1f4a9e7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4a9ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,108)=0x0u;
L1f4a9f4:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa08;}
L1f4a9fb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4aa01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,112)=0x0u;
L1f4aa08:;
ecx=M32(edi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa1c;}
L1f4aa0f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4aa15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,116)=0x0u;
L1f4aa1c:;
ecx=M32(edi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa30;}
L1f4aa23:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4aa29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,120)=0x0u;
L1f4aa30:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa52;}
L1f4aa45:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4aa4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,80)=0x0u;
L1f4aa52:;
ecx=M32(edi,136);
eax=M32(0x28b61f0u,0);
M32(edi,28)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa7a;}
L1f4aa68:;
esp-=4;M32(esp,0)=ecx;
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(0x28b61f0u,0);
M32(edi,136)=0x0u;
L1f4aa7a:;
ecx=M32(edi,152);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aa91;}
L1f4aa84:;
esp-=4;M32(esp,0)=ecx;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,152)=0x0u;
L1f4aa91:;
eax=M32(edi,144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aaac;}
L1f4aa9b:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,144)=0x0u;
L1f4aaac:;
eax=M32(edi,160);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aac7;}
L1f4aab6:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,160)=0x0u;
L1f4aac7:;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aae2;}
L1f4aad1:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,148)=0x0u;
L1f4aae2:;
eax=M32(edi,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4aafd;}
L1f4aaec:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(edi,164)=0x0u;
L1f4aafd:;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ab37;}
L1f4ab04:;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4ab1b;}
L1f4ab0f:;
esp-=4;M32(esp,0)=0x394e1d0u;
esp-=4;M32(esp,0)=0x10cau;
goto L1f4ab25;
L1f4ab1b:;
esp-=4;M32(esp,0)=0x394e178u;
esp-=4;M32(esp,0)=0x10eau;
L1f4ab25:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ab34)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4ab37:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(edi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ab4e;}
L1f4ab48:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ab4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4ab4e:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(edi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ab62;}
L1f4ab5c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ab62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4ab62:;
eax=(edi+56);
edi=M32(0x28b61c4u,0);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1f4ab80;}
L1f4ab7a:;

L1f4ab80:;
ecx=M32(ebp-0xcu,0);
M32(esi,0)=0x3944330u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f4aba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1f4aba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x394d9e0u;
edi=ecx;
M32(esp,32)=0x394d848u;
esp-=4;M32(esp,0)=0x5a9u;
esp-=4;M32(esp,0)=0x394d848u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(edi,28)=esi;
M32(esp,48)=0x5a9u;
M32(esp,36)=0x394d9e0u;
CP(0x1f4abeb)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=0;
eax=(esi+44);
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
esi=M32(edi,28);
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x394d9c8u;
esp-=4;M32(esp,0)=0x5d9u;
esp-=4;M32(esp,0)=0x394d848u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(esp,68)=0x394d848u;
M32(esp,72)=0x5d9u;
M32(esp,60)=0x394d9c8u;
CP(0x1f4ac2d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=0;
eax=(esi+48);
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
esi=M32(edi,28);
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x394d9b0u;
esp-=4;M32(esp,0)=0x649u;
esp-=4;M32(esp,0)=0x394d848u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(esp,92)=0x394d848u;
M32(esp,96)=0x649u;
M32(esp,84)=0x394d9b0u;
CP(0x1f4ac6f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x48u;
eax=(esi+52);
ecx=0;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
esi=M32(edi,28);
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x394d99cu;
esp-=4;M32(esp,0)=0x679u;
esp-=4;M32(esp,0)=0x394d848u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(esp,44)=0x394d848u;
M32(esp,48)=0x679u;
M32(esp,36)=0x394d99cu;
CP(0x1f4acb4)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
eax=(esi+56);
ecx=0;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4acd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4acd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4acf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4acf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e661du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4ad43;}
L1f4ad2a:;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
SG(ebx);CP(0x1f4ad33)g_esp=esp;eax=f_1f50870(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
SG(ebx);CP(0x1f4ad3c)g_esp=esp;eax=f_1f50870(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(edi,264)=0x1u;
L1f4ad43:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4ad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f4ad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e661du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ae7f;}
L1f4ad9e:;
ecx=M32(edi,84);
M16(edi,264)=0x0u;
M16(edi,269)=0x0u;
M8(edi,266)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4adcb;}
L1f4adbe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4adc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,84)=0x0u;
L1f4adcb:;
ecx=M32(edi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4addf;}
L1f4add2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4add8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,88)=0x0u;
L1f4addf:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4adf3;}
L1f4ade6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4adec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,92)=0x0u;
L1f4adf3:;
ecx=M32(edi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae07;}
L1f4adfa:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,96)=0x0u;
L1f4ae07:;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae1b;}
L1f4ae0e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,100)=0x0u;
L1f4ae1b:;
ecx=M32(edi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae2f;}
L1f4ae22:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,104)=0x0u;
L1f4ae2f:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae43;}
L1f4ae36:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,108)=0x0u;
L1f4ae43:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae57;}
L1f4ae4a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,112)=0x0u;
L1f4ae57:;
ecx=M32(edi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae6b;}
L1f4ae5e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,116)=0x0u;
L1f4ae6b:;
ecx=M32(edi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ae7f;}
L1f4ae72:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ae78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,120)=0x0u;
L1f4ae7f:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4aea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4aea0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,264));
esp+=4;g_esp=esp;return eax;
}
u32 f_1f4aeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4aeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bdadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,266),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4b0cd;}
L1f4aef0:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+92);
if((fa==fb)){goto L1f4b0cd;}
L1f4aefd:;
{u8 a=M8(edi,272),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4af43;}
L1f4af06:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,16);
{u32 t=eax;CP(0x1f4af0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(edi,286);
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1f4af40;}
L1f4af1f:;
esp-=4;M32(esp,0)=0x394e13cu;
esp-=4;M32(esp,0)=0x1483u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4af38)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1f4b0cd;
L1f4af40:;
eax=(edi+92);
L1f4af43:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4af58;}
L1f4af49:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4af4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(edi+92);
M32(eax,0)=0x0u;
L1f4af58:;
{u8 a=M8(edi,272),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L1f4af75;}
L1f4af62:;
eax=M16(edi,286);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1f4af73)g_esp=esp;eax=f_1f50800(ecx,0);esp+=16;edx=RG(edx);
goto L1f4af90;
L1f4af75:;
eax=0;
ecx=0x2u;
{u32 a=M32(edi,280),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1f4af90)g_esp=esp;eax=f_1f507a0(ecx,edx);esp+=16;edx=RG(edx);
L1f4af90:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4b09d;}
L1f4af98:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b09d;}
L1f4afa3:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb9cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4afb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4b06b;}
L1f4afc1:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b06b;}
L1f4afcc:;
ecx=M32(edi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4afe7;}
L1f4afd3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4afd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
ecx=(edi+120);
M32(ecx,0)=0x0u;
goto L1f4afea;
L1f4afe7:;
ecx=(edi+120);
L1f4afea:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,16);CP(0x1f4aff5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4b025;}
L1f4aff9:;
{u32 a=M32(edi,120),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b025;}
L1f4affe:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b012;}
L1f4b005:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b00b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b012:;
M8(edi,269)=0x1u;
M32(ebp-0x14u,0)=0x0u;
goto L1f4b0d4;
L1f4b025:;
esp-=4;M32(esp,0)=0x394e0b0u;
esp-=4;M32(esp,0)=0x15bbu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b03e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b055;}
L1f4b048:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b04e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b055:;
ecx=M32(edi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b0cd;}
L1f4b05c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b062)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,120)=0x0u;
goto L1f4b0cd;
L1f4b06b:;
esp-=4;M32(esp,0)=0x394e0e0u;
esp-=4;M32(esp,0)=0x157bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b084)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b0cd;}
L1f4b08e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b094)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
goto L1f4b0cd;
L1f4b09d:;
esp-=4;M32(esp,0)=0x394e108u;
esp-=4;M32(esp,0)=0x1533u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b0b6)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,92);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b0cd;}
L1f4b0c0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b0c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,92)=0x0u;
L1f4b0cd:;
M32(ebp-0x14u,0)=0xffffffffu;
L1f4b0d4:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4b0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bdcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,265),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4b27c;}
L1f4b12e:;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+96);
if((fa==fb)){goto L1f4b27c;}
L1f4b13b:;
{u8 a=M8(edi,271),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b181;}
L1f4b144:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,20);
{u32 t=eax;CP(0x1f4b14d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(edi,284);
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1f4b17e;}
L1f4b15d:;
esp-=4;M32(esp,0)=0x394e13cu;
esp-=4;M32(esp,0)=0x16abu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b176)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1f4b27c;
L1f4b17e:;
eax=(edi+96);
L1f4b181:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b196;}
L1f4b187:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b18d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(edi+96);
M32(eax,0)=0x0u;
L1f4b196:;
{u8 a=M8(edi,271),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L1f4b1b3;}
L1f4b1a0:;
eax=M16(edi,284);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1f4b1b1)g_esp=esp;eax=f_1f50800(ecx,0);esp+=16;edx=RG(edx);
goto L1f4b1ce;
L1f4b1b3:;
eax=0;
ecx=0x2u;
{u32 a=M32(edi,276),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1f4b1ce)g_esp=esp;eax=f_1f507a0(ecx,edx);esp+=16;edx=RG(edx);
L1f4b1ce:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4b24c;}
L1f4b1d2:;
{u32 a=M32(edi,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b24c;}
L1f4b1d7:;
ecx=M32(edi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b1ef;}
L1f4b1de:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b1e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+116);
M32(edx,0)=0x0u;
goto L1f4b1f2;
L1f4b1ef:;
edx=(edi+116);
L1f4b1f2:;
ecx=M32(edi,96);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4b21a;}
L1f4b209:;
{u32 a=M32(edi,116),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b21a;}
L1f4b20e:;
M8(edi,270)=0x1u;
M32(ebp-0x10u,0)=eax;
goto L1f4b283;
L1f4b21a:;
esp-=4;M32(esp,0)=0x394e054u;
esp-=4;M32(esp,0)=0x17a3u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b233)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,116);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b27c;}
L1f4b23d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,116)=0x0u;
goto L1f4b27c;
L1f4b24c:;
esp-=4;M32(esp,0)=0x394e07cu;
esp-=4;M32(esp,0)=0x175bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4b265)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,96);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b27c;}
L1f4b26f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b275)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,96)=0x0u;
L1f4b27c:;
M32(ebp-0x10u,0)=0xffffffffu;
L1f4b283:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4b2a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,269));
esp+=4;g_esp=esp;return eax;
}
u32 f_1f4b2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f4b2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bdedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b39c;}
L1f4b2ee:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x394fb9cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b30f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b36e;}
L1f4b313:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4b324)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b36e;}
L1f4b328:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f4b33c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M8(eax,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b356;}
L1f4b349:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b34f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b356:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b36a;}
L1f4b35d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b363)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=0x0u;
L1f4b36a:;
edi=0;
goto L1f4b39f;
L1f4b36e:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b374)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b388;}
L1f4b37b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b381)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b388:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b39c;}
L1f4b38f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b395)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=0x0u;
L1f4b39c:;
edi=edi|0xffffffffu;
L1f4b39f:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4b3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a990u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(edi,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b478;}
L1f4b3f4:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b478;}
L1f4b3fa:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f4b47f;}
L1f4b413:;
esi=(edi+56);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(edi,120);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
x0=S_addsd(x0,v_q(M64(ebx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b44e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
edi=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4b463;}
L1f4b45b:;
esp-=4;M32(esp,0)=edi;
CP(0x1f4b461)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4b47f;
L1f4b463:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4b478:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1f4b47f:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4b4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a990u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(ebx,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b542;}
L1f4b4d0:;
{u32 a=M32(ebx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b542;}
L1f4b4d6:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=(ebx+56);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebx,120);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f4b502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
ebx=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4b517;}
L1f4b50f:;
esp-=4;M32(esp,0)=ebx;
CP(0x1f4b515)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4b549;
L1f4b517:;
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
g_x0=x0;CP(0x1f4b529)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4b542:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1f4b549:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4b570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4b583;}
L1f4b57c:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1f4b583:;
eax=M32(ebp,8);
M32(eax,0)=0xffu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4b5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4b5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4b5b3;}
L1f4b5ac:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1f4b5b3:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4b5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f4b5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b642;}
L1f4b60a:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4b647;}
L1f4b628:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b62e)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b642;}
L1f4b635:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b63b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b642:;
edi=edi|0xffffffffu;
goto L1f4b674;
L1f4b647:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x1f4b654)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b672;}
L1f4b665:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b66b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b672:;
edi=0;
L1f4b674:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f4b690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b737;}
L1f4b6cc:;
ecx=M32(edi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b737;}
L1f4b6d3:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b6ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b71d;}
L1f4b6f1:;
ecx=M32(ebp-0x10u,0);
edx=M8(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,56);CP(0x1f4b701)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b71d;}
L1f4b705:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b719;}
L1f4b70c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b712)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b719:;
edi=0;
goto L1f4b73a;
L1f4b71d:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b723)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b737;}
L1f4b72a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b730)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b737:;
edi=edi|0xffffffffu;
L1f4b73a:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f4b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(ecx,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b7d9;}
L1f4b76f:;
ecx=M32(ecx,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b7d9;}
L1f4b776:;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b790)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b7c6;}
L1f4b794:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x1f4b7a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b7c6;}
L1f4b7a5:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b7be;}
L1f4b7b8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b7be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b7be:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4b7c6:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b7cc)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b7d9;}
L1f4b7d3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b7d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b7d9:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f4b7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b862;}
L1f4b82a:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b844)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4b867;}
L1f4b848:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b84e)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b862;}
L1f4b855:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b85b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b862:;
edi=edi|0xffffffffu;
goto L1f4b894;
L1f4b867:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x1f4b874)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b892;}
L1f4b885:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b88b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4b892:;
edi=0;
L1f4b894:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f4b8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ecx,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b920;}
L1f4b8bd:;
ecx=M32(ecx,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b920;}
L1f4b8c4:;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b8de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b90d;}
L1f4b8e2:;
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(edx,0);
ecx=M32(eax,56);
eax=M8(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1f4b8f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b90d;}
L1f4b8f8:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b905;}
L1f4b8ff:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b905)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b905:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4b90d:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b913)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b920;}
L1f4b91a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b920)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b920:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1f4b930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u8 a=M8(ecx,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4b9a5;}
L1f4b93f:;
ecx=M32(ecx,96);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4b95c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b992;}
L1f4b960:;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,60);CP(0x1f4b96d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4b992;}
L1f4b971:;
{u32 a=M32(ebp-0x8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b98a;}
L1f4b984:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b98a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b98a:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4b992:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4b998)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4b9a5;}
L1f4b99f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4b9a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4b9a5:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4b9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4b9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edx=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
eax=(u8)ebx;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi,232)=(u16)eax;
M16(edi,234)=(u16)ecx;
M32(edi,228)=edx;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4ba30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4ba30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,228),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4ba50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4ba50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edx=(u8)ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
eax=(u8)ebx;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi,238)=(u16)eax;
M16(edi,240)=(u16)ecx;
M32(edi,192)=edx;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4bad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4bad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4baf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f4baf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4bb62;}
L1f4bb2a:;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x394fb4cu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4bb44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4bb67;}
L1f4bb48:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4bb4e)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4bb62;}
L1f4bb55:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4bb5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4bb62:;
edi=edi|0xffffffffu;
goto L1f4bb97;
L1f4bb67:;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1f4bb7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M8(eax,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4bb95;}
L1f4bb88:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4bb8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x10u,0)=0x0u;
L1f4bb95:;
edi=0;
L1f4bb97:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4bbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f4bbc0:;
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
esp-=4;M32(esp,0)=0x270a990u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295f03cu;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x28u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394ea0cu;
esp-=4;M32(esp,0)=0x2778u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x24u,0)=0x2778u;
M32(ebp-0x1cu,0)=0x394ea0cu;
CP(0x1f4bc29)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(edi,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4bca5;}
L1f4bc3f:;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4bca5;}
L1f4bc45:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=M32(ebx,8),b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if((fa>fb)){goto L1f4bcac;}
L1f4bc5c:;
esi=(edi+56);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebx,8);
eax=M32(edi,116);
esp-=4;M32(esp,0)=0x0u;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,28);CP(0x1f4bc9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=0;
goto L1f4bcaf;
L1f4bca5:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1f4bcac:;
eax=eax|0xffffffffu;
L1f4bcaf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4bcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4bcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270a990u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(ebx,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4bd7b;}
L1f4bd00:;
{u32 a=M32(ebx,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4bd7b;}
L1f4bd06:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,8);
esi=(ebx+56);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
M32(eax,0)=0x0u;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebx,116);
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1f4bd3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
ebx=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4bd50;}
L1f4bd48:;
esp-=4;M32(esp,0)=ebx;
CP(0x1f4bd4e)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4bd82;
L1f4bd50:;
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
g_x0=x0;CP(0x1f4bd62)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4bd7b:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1f4bd82:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4bda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1f4bda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394e9d8u;
esp-=4;M32(esp,0)=0x29f8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=ecx;
CP(0x1f4bdc3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u8 a=M8(esi,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4bdd9;}
L1f4bdcf:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4bdd9:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xffu;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4bdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4bdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,270),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4be03;}
L1f4bdfc:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1f4be03:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f4be20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4be20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e661du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4be5a)g_esp=esp;eax=f_1f4fe60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4be6d;}
L1f4be5f:;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1f4be68)g_esp=esp;eax=f_1f4ff10(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=(u16)eax;
goto L1f4be70;
L1f4be6d:;
edi=edi|0xffffffffu;
L1f4be70:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4be90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4be90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x22cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4bff3;}
L1f4bebe:;
eax=M32(edi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1f4bec5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(ebp,8);
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f4bfbc;}
L1f4bed6:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(edi+92);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4bf08;}
L1f4bef7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4befd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+92);
M32(edx,0)=0x0u;
goto L1f4bf0b;
L1f4bf08:;
edx=(edi+92);
L1f4bf0b:;
ecx=M32(edi,84);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4bf18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4bf3c;}
L1f4bf1c:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4bf22)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x24u,0);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4bf37;}
L1f4bf2b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4bf31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1f4bf37:;
edi=edi|0xffffffffu;
goto L1f4bfa1;
L1f4bf3c:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x1f4bf4c)g_esp=esp;eax=f_1f504a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4bf8d;}
L1f4bf50:;
esp-=4;M32(esp,0)=0x37735e0u;
eax=(ebp-0x238u);
M32(ebp-0x20u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9a0u;
esp-=4;M32(esp,0)=0x2c68u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb14u;
M32(ebp-0x1cu,0)=0x2c68u;
M32(ebp-0x28u,0)=0x394e9a0u;
CP(0x1f4bf8a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4bf8d:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M8(edi,272)=0x1u;
M16(edi,286)=(u16)eax;
edi=0;
L1f4bfa1:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4bfbc:;
esp-=4;M32(esp,0)=0x37ccf2cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9b4u;
esp-=4;M32(esp,0)=0x2ba3u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x2ba3u;
M32(ebp-0x30u,0)=0x394e9b4u;
CP(0x1f4bff0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4bff3:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4c010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be8du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x228u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4c04e;}
L1f4c03a:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4c04e:;
ecx=M32(ebp,8);
eax=0x2u;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c064;}
L1f4c05b:;
M32(ebp-0x14u,0)=0x0u;
goto L1f4c06f;
L1f4c064:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa==fb)){eax=edx;}
M32(ebp-0x14u,0)=eax;
L1f4c06f:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4c08d)g_esp=esp;eax=f_1f4fe60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,92);
eax=(edi+92);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c0ab;}
L1f4c09a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c0a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+92);
M32(edx,0)=0x0u;
goto L1f4c0ae;
L1f4c0ab:;
edx=(edi+92);
L1f4c0ae:;
ecx=M32(edi,80);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4c0bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4c0e1;}
L1f4c0c1:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c0c7)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c0dc;}
L1f4c0d0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c0d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1f4c0dc:;
edi=edi|0xffffffffu;
goto L1f4c144;
L1f4c0e1:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x1f4c0f1)g_esp=esp;eax=f_1f504a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c132;}
L1f4c0f5:;
esp-=4;M32(esp,0)=0x37735e0u;
eax=(ebp-0x234u);
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9a0u;
esp-=4;M32(esp,0)=0x2df8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb14u;
M32(ebp-0x28u,0)=0x2df8u;
M32(ebp-0x1cu,0)=0x394e9a0u;
CP(0x1f4c12f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4c132:;
eax=M32(ebp,8);
M8(edi,272)=0x0u;
M32(edi,280)=eax;
edi=0;
L1f4c144:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4c160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280a91du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x21cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0);
edi=ecx;
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0xeu,0)=(u8)eax;
eax=M32(edi,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1f4c191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
ecx=(u16)eax;
eax=0xffffu;
M32(ebp-0x14u,0)=ecx;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c1b4;}
L1f4c1a4:;
esp-=4;M32(esp,0)=0x394e96cu;
M8(ebp-0xdu,0)=0x1u;
esp-=4;M32(esp,0)=0x2ec8u;
goto L1f4c1cc;
L1f4c1b4:;
eax=0xfffeu;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c1e0;}
L1f4c1be:;
esp-=4;M32(esp,0)=0x394e944u;
M8(ebp-0xeu,0)=0x1u;
esp-=4;M32(esp,0)=0x2ef8u;
L1f4c1cc:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=0;
CP(0x1f4c1dd)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4c1e0:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
ecx=(u16)esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1f4c37e;}
L1f4c1f3:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c37e;}
L1f4c1fe:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c20b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c225;}
L1f4c215:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c222)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1f4c225:;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4c25b;}
L1f4c240:;
{u8 a=M8(ebp-0xeu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c25b;}
L1f4c245:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x228u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0x1f4c259)g_esp=esp;eax=f_1f4ff80(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1f4c272;
L1f4c25b:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x228u);
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
eax=eax+eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0x1f4c272)g_esp=esp;eax=f_1f50020(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1f4c272:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c2cb;}
L1f4c276:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x80u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x228u);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c2cb;}
L1f4c29a:;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x2ffbu;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e90cu;
esp-=4;M32(esp,0)=0x2ffbu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4c2c8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1f4c2cb:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4c2ed;}
L1f4c2d2:;
{u8 a=M8(ebp-0xeu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c2ed;}
L1f4c2d7:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x228u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1f4c2eb)g_esp=esp;eax=f_1f500b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1f4c304;
L1f4c2ed:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x228u);
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
eax=eax+eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1f4c304)g_esp=esp;eax=f_1f501a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1f4c304:;
edi=eax;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c363;}
L1f4c30d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c363;}
L1f4c311:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x228u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c363;}
L1f4c332:;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x309bu;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e90cu;
esp-=4;M32(esp,0)=0x309bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4c360)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1f4c363:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f4c37e:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4c3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280a91du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x21cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0);
edi=ecx;
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0xeu,0)=(u8)eax;
eax=M32(edi,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x1f4c3d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
ecx=(u16)eax;
eax=0xffffu;
M32(ebp-0x14u,0)=ecx;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c3f4;}
L1f4c3e4:;
esp-=4;M32(esp,0)=0x394e96cu;
M8(ebp-0xdu,0)=0x1u;
esp-=4;M32(esp,0)=0x3170u;
goto L1f4c40c;
L1f4c3f4:;
eax=0xfffeu;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c420;}
L1f4c3fe:;
esp-=4;M32(esp,0)=0x394e944u;
M8(ebp-0xeu,0)=0x1u;
esp-=4;M32(esp,0)=0x31a0u;
L1f4c40c:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
esi=0;
CP(0x1f4c41d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4c420:;
eax=M32(ebp-0x14u,0);
eax=(u32)(i32)(i16)eax;
ecx=(u16)esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1f4c5be;}
L1f4c433:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c5be;}
L1f4c43e:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c44b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c465;}
L1f4c455:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c462)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1f4c465:;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4c49b;}
L1f4c480:;
{u8 a=M8(ebp-0xeu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c49b;}
L1f4c485:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x228u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
SG(edi);CP(0x1f4c499)g_esp=esp;eax=f_1f4ff80(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1f4c4b2;
L1f4c49b:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x228u);
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
eax=eax+eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
SG(edi);CP(0x1f4c4b2)g_esp=esp;eax=f_1f50020(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1f4c4b2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c50b;}
L1f4c4b6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x80u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x228u);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c50b;}
L1f4c4da:;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x32a3u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e90cu;
esp-=4;M32(esp,0)=0x32a3u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4c508)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1f4c50b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f4c52d;}
L1f4c512:;
{u8 a=M8(ebp-0xeu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c52d;}
L1f4c517:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x228u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0x1f4c52b)g_esp=esp;eax=f_1f500b0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L1f4c544;
L1f4c52d:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x228u);
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
eax=eax+eax;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x1f4c544)g_esp=esp;eax=f_1f501a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1f4c544:;
edi=eax;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c5a3;}
L1f4c54d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c5a3;}
L1f4c551:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x228u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xfde9u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c5a3;}
L1f4c572:;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x3343u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e90cu;
esp-=4;M32(esp,0)=0x3343u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4c5a0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1f4c5a3:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f4c5be:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4c5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e661du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4c61a)g_esp=esp;eax=f_1f4fe60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4c62d;}
L1f4c61f:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1f4c628)g_esp=esp;eax=f_1f4ff10(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=(u16)eax;
goto L1f4c630;
L1f4c62d:;
edi=edi|0xffffffffu;
L1f4c630:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4c650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x22cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c7b3;}
L1f4c67e:;
eax=M32(edi,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x1f4c685)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M16(ebp,8);
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f4c77c;}
L1f4c696:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=(edi+96);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c6c8;}
L1f4c6b7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c6bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+96);
M32(edx,0)=0x0u;
goto L1f4c6cb;
L1f4c6c8:;
edx=(edi+96);
L1f4c6cb:;
ecx=M32(edi,88);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4c6d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4c6fc;}
L1f4c6dc:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c6e2)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x24u,0);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c6f7;}
L1f4c6eb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c6f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1f4c6f7:;
edi=edi|0xffffffffu;
goto L1f4c761;
L1f4c6fc:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x1f4c70c)g_esp=esp;eax=f_1f504a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c74d;}
L1f4c710:;
esp-=4;M32(esp,0)=0x37735e0u;
eax=(ebp-0x238u);
M32(ebp-0x20u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9a0u;
esp-=4;M32(esp,0)=0x3530u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb14u;
M32(ebp-0x1cu,0)=0x3530u;
M32(ebp-0x28u,0)=0x394e9a0u;
CP(0x1f4c74a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4c74d:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M8(edi,271)=0x1u;
M16(edi,284)=(u16)eax;
edi=0;
L1f4c761:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4c77c:;
esp-=4;M32(esp,0)=0x37ccf2cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9b4u;
esp-=4;M32(esp,0)=0x346bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x20u,0)=0x394dfe0u;
M32(ebp-0x1cu,0)=0x346bu;
M32(ebp-0x30u,0)=0x394e9b4u;
CP(0x1f4c7b0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4c7b3:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4c7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280be8du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x228u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4c80e;}
L1f4c7fa:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f4c80e:;
ecx=M32(ebp,8);
eax=0x2u;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4c824;}
L1f4c81b:;
M32(ebp-0x14u,0)=0x0u;
goto L1f4c82f;
L1f4c824:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa==fb)){eax=edx;}
M32(ebp-0x14u,0)=eax;
L1f4c82f:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4c84d)g_esp=esp;eax=f_1f4fe60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,96);
eax=(edi+96);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c86b;}
L1f4c85a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c860)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+96);
M32(edx,0)=0x0u;
goto L1f4c86e;
L1f4c86b:;
edx=(edi+96);
L1f4c86e:;
ecx=M32(edi,80);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4c87d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4c8a1;}
L1f4c881:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4c887)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4c89c;}
L1f4c890:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4c896)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
L1f4c89c:;
edi=edi|0xffffffffu;
goto L1f4c904;
L1f4c8a1:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x1f4c8b1)g_esp=esp;eax=f_1f504a0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4c8f2;}
L1f4c8b5:;
esp-=4;M32(esp,0)=0x37735e0u;
eax=(ebp-0x234u);
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e9a0u;
esp-=4;M32(esp,0)=0x36c0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb14u;
M32(ebp-0x28u,0)=0x36c0u;
M32(ebp-0x1cu,0)=0x394e9a0u;
CP(0x1f4c8ef)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1f4c8f2:;
eax=M32(ebp,8);
M8(edi,271)=0x0u;
M32(edi,276)=eax;
edi=0;
L1f4c904:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4c920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebx,0)=0x0u;
eax=M32(edi,0);
{u32 t=M32(eax,52);CP(0x1f4c933)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esi=eax;
{u32 t=M32(edx,76);CP(0x1f4c93c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4c946;}
L1f4c943:;
M8(ebx,0)=0x1u;
L1f4c946:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1f4c950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebx,0)=0x0u;
eax=M32(edi,0);
{u32 t=M32(eax,64);CP(0x1f4c963)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esi=eax;
{u32 t=M32(edx,88);CP(0x1f4c96c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4c976;}
L1f4c973:;
M8(ebx,0)=0x1u;
L1f4c976:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4c980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4c980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bee8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x58u,0)=edi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xecu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,266),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4d238;}
L1f4c9d0:;
{u8 a=M8(edi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4d388;}
L1f4c9dd:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4d238;}
L1f4c9e7:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,96);
{u32 t=eax;CP(0x1f4c9f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4ca11;}
L1f4c9f5:;
esp-=4;M32(esp,0)=0x394e8f4u;
esp-=4;M32(esp,0)=0x38f2u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ca0e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4ca11:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4d238;}
L1f4ca1b:;
{u8 a=M8(edi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ca3d;}
L1f4ca24:;
{u8 a=M8(edi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ca3d;}
L1f4ca2d:;
ecx=edi;
CP(0x1f4ca34)g_esp=esp;eax=f_1f4fbc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4d238;}
L1f4ca3d:;
ecx=M32(edi,100);
eax=(edi+100);
M32(ebp-0x24u,0)=0x0u;
x0=(V){0,0,0,0};
M16(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M64(ebp-0xc8u,0)=v_lo64(x0);
M8(ebp-0xdu,0)=0x0u;
M32(ebp-0x74u,0)=eax;
MV(ebp-0x44u,0)=x0;
MV(ebp-0xe8u,0)=x0;
MV(ebp-0xd8u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ca90;}
L1f4ca7f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4ca85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+100);
M32(edx,0)=0x0u;
goto L1f4ca93;
L1f4ca90:;
edx=(edi+100);
L1f4ca93:;
ecx=M32(edi,92);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4caa6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d1f8;}
L1f4cab0:;
ecx=M32(edi,100);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1f4cabd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4cc85;}
L1f4cac5:;
esp-=4;M32(esp,0)=0x394e8c4u;
esp-=4;M32(esp,0)=0x3a00u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4cade)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x29u);
M32(ebp-0x70u,0)=0x394dfe0u;
M32(ebp-0x68u,0)=eax;
ecx=(ebp-0x94u);
eax=(ebp-0x70u);
M32(ebp-0x6cu,0)=0x3a10u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=0x394e8b0u;
edx=M16(eax,0);
SG(ebx);SG(edi);CP(0x1f4cb10)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
M8(ebp-0x4u,0)=0x6u;
eax=(ebp-0x4cu);
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x295f03cu;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x48u,0);
ecx=M16(ecx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x1u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x54u,0)=edx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x60u,0)=0x37c803cu;
esp-=4;M32(esp,0)=0x394fb64u;
CP(0x1f4cb54)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x94u);
SG(ebx);SG(edi);CP(0x1f4cb69)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a30u;
eax=M16(eax,2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e89cu;
esp-=4;M32(esp,0)=0x3a30u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4cb98)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a40u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394e888u;
esp-=4;M32(esp,0)=0x3a40u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4cbc5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a50u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394e874u;
esp-=4;M32(esp,0)=0x3a50u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4cbf2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a60u;
eax=M16(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e860u;
esp-=4;M32(esp,0)=0x3a60u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4cc21)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x50u;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a70u;
eax=M32(ebp-0x24u,0);
eax=M16(eax,14);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e84cu;
esp-=4;M32(esp,0)=0x3a70u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4cc53)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3a78u;
eax=M16(eax,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e838u;
esp-=4;M32(esp,0)=0x3a78u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4cc82)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
L1f4cc85:;
x0=MV(0x3997900u,0);
eax=0x1u;
M16(ebp-0x44u,0)=(u16)eax;
esi=0;
eax=(edi+238);
M32(ebp-0x36u,0)=0x10u;
MV(ebp-0x94u,0)=x0;
M32(ebp-0x84u,0)=0x7d00u;
M32(ebp-0x80u,0)=0x1f40u;
M32(ebp-0x7cu,0)=eax;

L1f4ccc0:;
ecx=M32(ebp+esi*4-0x94u,0);
edi=0;
M32(ebp-0x28u,0)=eax;

L1f4ccd0:;
eax=M16(eax,0);
M16(ebp-0x42u,0)=(u16)eax;
M32(ebp-0x40u,0)=ecx;
ecx=M16(ebp-0x36u,0);
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=(ebp-0x30u);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x38u,0)=(u16)eax;
eax=eax*M32(ebp+esi*4-0x94u,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x44u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x74u,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1f4cd11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ceb9;}
L1f4cd1e:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ce39;}
L1f4cd29:;
edx=M32(ebp-0x40u,0);
eax=(ebp-0x29u);
M32(ebp-0xb8u,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x98u,0)=eax;
eax=M16(ebp-0x42u,0);
M32(ebp-0xa4u,0)=eax;
eax=(ebp-0x9cu);
M32(ebp-0xa0u,0)=eax;
eax=(ebp-0xa4u);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0xacu);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0xc0u,0)=0x394dfe0u;
M32(ebp-0xbcu,0)=0x3b61u;
M32(ebp-0x9cu,0)=0x394ebd8u;
M32(ebp-0xacu,0)=0x394ebc4u;
M32(ebp-0xb4u,0)=edx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=M16(ecx,2);
eax=M16(ebp-0x42u,0);
esp-=4;M32(esp,0)=0x394ebc4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394eb94u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394ebc4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ebd8u;
esp-=4;M32(esp,0)=0x3b61u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbacu;
M32(ebp-0xf4u,0)=0x394eb94u;
CP(0x1f4cde0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x30u,0);
esp=esp+0x2cu;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4ce29;}
L1f4cdec:;
x0=MV(ecx,0);
{u16 a=M16(ecx,16),b=0x16u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xdu,0)=0x1u;
MV(ebp-0xe8u,0)=x0;
if((ca<cb)){goto L1f4ce20;}
L1f4ce01:;
x0=MV(ecx,16);
eax=0x16u;
MV(ebp-0xd8u,0)=x0;
x0=v_q(M64(ecx,32));
M64(ebp-0xc8u,0)=v_lo64(x0);
goto L1f4ce22;
L1f4ce20:;
eax=0;
L1f4ce22:;
M16(ebp-0xd8u,0)=(u16)eax;
L1f4ce29:;
esp-=4;M32(esp,0)=ecx;
guest_free(M32(esp,0));esp+=4;
M32(ebp-0x30u,0)=0x0u;
goto L1f4ce8f;
L1f4ce39:;
esp-=4;M32(esp,0)=0x394eb6cu;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1du);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x394ebc4u;
M32(ebp-0x50u,0)=eax;
eax=M16(ebp-0x42u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ebd8u;
esp-=4;M32(esp,0)=0x3c51u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb5cu;
M32(ebp-0x18u,0)=0x3c51u;
M32(ebp-0x54u,0)=0x394ebd8u;
M32(ebp-0x6cu,0)=0x394ebc4u;
CP(0x1f4ce8c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1f4ce8f:;
eax=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp+esi*4-0x94u,0);
eax=eax+0x2u;
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4ccd0;}
L1f4cea9:;
eax=M32(ebp-0x7cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4ccc0;}
L1f4ceb6:;
ecx=M32(ebp-0x48u,0);
L1f4ceb9:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f4cee1;}
L1f4cec0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4cec9;}
L1f4cec4:;
M8(ebp-0xdu,0)=(u8)ecx;
goto L1f4cee9;
L1f4cec9:;
x0=MV(ebp-0xe8u,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xd8u,0));
M16(ebp-0x34u,0)=(u16)eax;
MV(ebp-0x44u,0)=x0;
goto L1f4cee9;
L1f4cee1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4d180;}
L1f4cee9:;
edi=M32(ebp-0x58u,0);
eax=M16(ebp-0x38u,0);
ecx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x394eb48u;
M32(edi,172)=eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x3d88u;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M32(edi,184)=edx;
M32(edi,176)=ecx;
M32(edi,180)=ecx;
M32(edi,188)=edx;
M32(edi,192)=eax;
CP(0x1f4cf40)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(ebp-0x44u,0);
eax=(ebp-0x1du);
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x94u);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3d90u;
M32(ebp-0x4cu,0)=0x394eb30u;
M32(ebp-0x48u,0)=eax;
SG(ebx);SG(edi);CP(0x1f4cf70)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
M8(ebp-0x4u,0)=0x7u;
ecx=M16(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x2u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x6cu,0)=0x37c803cu;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394fb64u;
CP(0x1f4cfa9)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x30u;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4cfce;}
L1f4cfbb:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f4cfce)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f4cfce:;
eax=M16(ebp-0x42u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394eb18u;
esp-=4;M32(esp,0)=0x3da8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3da8u;
CP(0x1f4cffa)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394eb00u;
esp-=4;M32(esp,0)=0x3db0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
M32(ebp-0x18u,0)=0x3db0u;
CP(0x1f4d024)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394eae8u;
esp-=4;M32(esp,0)=0x3db8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
M32(ebp-0x18u,0)=0x3db8u;
CP(0x1f4d04e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ead0u;
esp-=4;M32(esp,0)=0x3dc0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3dc0u;
CP(0x1f4d07a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x36u,0);
esp=esp+0x50u;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3dc8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394eab8u;
esp-=4;M32(esp,0)=0x3dc8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4d0a9)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394eaa0u;
esp-=4;M32(esp,0)=0x3dd0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3dd0u;
CP(0x1f4d0d5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x394ea88u;
esp-=4;M32(esp,0)=0x3dd8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d0ee)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394ea70u;
esp-=4;M32(esp,0)=0x3de0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x18u,0)=0x3de0u;
CP(0x1f4d11b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4cu;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x3de8u;
{u32 t=M32(edi,184);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394ea58u;
esp-=4;M32(esp,0)=0x3de8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
CP(0x1f4d14b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,192);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394ea40u;
esp-=4;M32(esp,0)=0x3df0u;
M32(ebp-0x18u,0)=0x3df0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
CP(0x1f4d178)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
esp=esp+0x28u;
goto L1f4d183;
L1f4d180:;
edi=M32(ebp-0x58u,0);
L1f4d183:;
{u32 a=M32(edi,180),b=0xac44u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M64(ebp-0x54u,0)=v_lo64(x0);
if((fa!=fb)){goto L1f4d1a0;}
L1f4d197:;
ecx=0x493e0u;
esi=0;
goto L1f4d1a6;
L1f4d1a0:;
esi=M32(ebp-0x50u,0);
ecx=M32(ebp-0x54u,0);
L1f4d1a6:;
edx=M32(edi,100);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xe8u);
if(!((i8)fr==0)){goto L1f4d1b8;}
L1f4d1b5:;
eax=(ebp-0x44u);
L1f4d1b8:;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x40000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x1f4d1cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x58u,0);
M32(ebp-0x28u,0)=eax;
esi=(edi+32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4d254;}
L1f4d1d9:;
esp-=4;M32(esp,0)=0x394e58cu;
esp-=4;M32(esp,0)=0x3fcbu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d1f2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
L1f4d1f8:;
esp-=4;M32(esp,0)=ecx;
CP(0x1f4d1fe)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d224;}
L1f4d217:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4d21d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,100)=0x0u;
L1f4d224:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d238;}
L1f4d22b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4d231)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,108)=0x0u;
L1f4d238:;
edi=edi|0xffffffffu;
L1f4d23b:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4d254:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d278;}
L1f4d25b:;
{u32 t=M32(edi,176);esp-=4;M32(esp,0)=t;}
CP(0x1f4d266)g_esp=esp;eax=f_1f463f0(ecx,edx);esp+=8;edx=RG(edx);
eax=M8(edi,192);
ecx=M32(edi,28);
esp-=4;M32(esp,0)=eax;
CP(0x1f4d276)g_esp=esp;eax=f_1f464b0(ecx,edx);esp+=8;edx=RG(edx);
goto L1f4d294;
L1f4d278:;
esp-=4;M32(esp,0)=0x394e54cu;
esp-=4;M32(esp,0)=0x4030u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d291)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4d294:;
ecx=M32(edi,100);
edx=(ebp-0x64u);
M32(ebp-0x64u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f4d2a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d308;}
L1f4d2ac:;
ecx=M32(ebp-0x64u,0);
eax=(ebp-0x1du);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,172);
esp-=4;M32(esp,0)=0x394e518u;
eax=eax*ecx;
M32(ebp-0x1cu,0)=0x394dfe0u;
M32(ebp-0x18u,0)=0x4078u;
M32(ebp-0x54u,0)=0x394e528u;
M32(ebp-0x6cu,0)=0x394e520u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e520u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394e528u;
esp-=4;M32(esp,0)=0x4078u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd9c4u;
CP(0x1f4d305)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1f4d308:;
ecx=M32(edi,100);
{u32 t=M32(edi,136);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1f4d317)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d1f8;}
L1f4d321:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d339;}
L1f4d328:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4d32e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+108);
M32(edx,0)=0x0u;
goto L1f4d33c;
L1f4d339:;
edx=(edi+108);
L1f4d33c:;
ecx=M32(edi,100);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3934f94u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1f4d34b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d1f8;}
L1f4d355:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M8(edi,268)=0x1u;
edi=M32(0x28b6ad8u,0);
guest_free(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394e4f8u;
esp-=4;M32(esp,0)=0x4128u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d385)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4d388:;
edi=0;
goto L1f4d23b;
}
u32 f_1f4d390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4d390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fa454u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1f4d3b3)g_esp=esp;eax=f_1f4fbc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4d3c9;}
L1f4d3b8:;
eax=eax|eax;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4d3c9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x48u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4d3d7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=eax;
CP(0x1f4d3e6)g_esp=esp;eax=imp_msdmo_MoInitMediaType(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4d40f;}
L1f4d3ec:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1f4d3f6)g_esp=esp;eax=imp_msdmo_MoFreeMediaType(ecx,edx);esp=RG(esp);edx=RG(edx);
L1f4d3f6:;
esp-=4;M32(esp,0)=esi;
CP(0x1f4d3fc)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4d40f:;
x0=MV(0x376eaa0u,0);
ecx=M32(ebp-0x24u,0);
eax=0;
esp-=4;M32(esp,0)=0x0u;
MV(ebp-0x68u,0)=x0;
x0=MV(0x38fd044u,0);
MV(ebp-0x58u,0)=x0;
x0=MV(0x376ea90u,0);
MV(ebp-0x3cu,0)=x0;
M16(ecx,16)=(u16)eax;
M32(ecx,4)=0x3e80u;
M32(ecx,0)=0x10001u;
M32(ecx,8)=0x7d00u;
M32(ecx,12)=0x100002u;
M32(edi,216)=0x2u;
eax=M32(ecx,4);
M32(edi,220)=eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*M32(ecx,4);eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi,224)=edx;
edx=(ebp-0x68u);
eax=M16(ecx,2);
ecx=M32(edi,124);
esp-=4;M32(esp,0)=edx;
M32(edi,228)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0x1f4d493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1f4d49f)g_esp=esp;eax=imp_msdmo_MoFreeMediaType(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d3f6;}
L1f4d4a7:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d4c9;}
L1f4d4ae:;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
CP(0x1f4d4b9)g_esp=esp;eax=f_1f46390(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(edi,228);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,28);
CP(0x1f4d4c7)g_esp=esp;eax=f_1f46450(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4d4e5;
L1f4d4c9:;
esp-=4;M32(esp,0)=0x394e54cu;
esp-=4;M32(esp,0)=0x4348u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d4e2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4d4e5:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x1f4d4ec)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d53f;}
L1f4d4ff:;
eax=M32(edi,216);
eax=eax*M32(edi,224);
M32(esi,0)=0x394fb84u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x1f4d51b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d5d2;}
L1f4d526:;
M32(esi,4)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,8)=0x0u;
M32(esi,12)=eax;
M32(esi,16)=0x0u;
goto L1f4d541;
L1f4d53f:;
esi=0;
L1f4d541:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d561;}
L1f4d54c:;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 a=eax,b=0x73fce0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4d55e;}
L1f4d558:;
{u32 a=AADD32((esi+16),1);u32 r=a+1;(void)r;}
goto L1f4d561;
L1f4d55e:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1f4d561)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4d561:;
ecx=M32(edi,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d571;}
L1f4d56b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4d571)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4d571:;
M32(edi,128)=esi;
eax=M32(edi,124);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,72);CP(0x1f4d580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4d59d;}
L1f4d584:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4d58a)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4d59d:;
esp-=4;M32(esp,0)=0x394e4d8u;
esp-=4;M32(esp,0)=0x43b8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M8(edi,267)=0x1u;
CP(0x1f4d5bd)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=0;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4d5d2:;
ecx=(ebp-0x20u);
CP(0x1f4d5da)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1f4d5e8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f4d5e8);
}
u32 f_1f4d5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4d5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bf48u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x78u,0)=edi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xd8u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,265),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4df80;}
L1f4d640:;
{u8 a=M8(edi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4df3c;}
L1f4d64d:;
eax=(edi+248);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4df80;}
L1f4d662:;
edx=M32(edi,252);
ecx=M32(edi,248);
CP(0x1f4d673)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_q(M64(0x3990a80u,0));
x1=S_divsd(x1,x0);
M64(edi,256)=v_lo64(x1);
if((fa==fb)){goto L1f4df80;}
L1f4d691:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,104);
{u32 t=eax;CP(0x1f4d69a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4d6bb;}
L1f4d69f:;
esp-=4;M32(esp,0)=0x394e4c0u;
esp-=4;M32(esp,0)=0x44b2u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d6b8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4d6bb:;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4df80;}
L1f4d6c5:;
{u8 a=M8(edi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4d6dc;}
L1f4d6ce:;
ecx=edi;
SG(ebx);CP(0x1f4d6d5)g_esp=esp;eax=f_1f4d390(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
goto L1f4df83;
L1f4d6dc:;
ecx=M32(edi,104);
eax=(edi+104);
M32(ebp-0x20u,0)=0x0u;
x0=(V){0,0,0,0};
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x8cu,0)=eax;
MV(ebp-0x6cu,0)=x0;
MV(ebp-0x5cu,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4d71b;}
L1f4d70a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4d710)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+104);
M32(edx,0)=0x0u;
goto L1f4d71e;
L1f4d71b:;
edx=(edi+104);
L1f4d71e:;
ecx=M32(edi,96);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x17u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934e74u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4d731)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4df40;}
L1f4d73b:;
ecx=M32(edi,104);
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0x1f4d748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4d919;}
L1f4d750:;
esp-=4;M32(esp,0)=0x394e490u;
esp-=4;M32(esp,0)=0x4590u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4d769)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x21u);
M32(ebp-0x88u,0)=0x394dfe0u;
M32(ebp-0x80u,0)=eax;
ecx=(ebp-0xd4u);
eax=(ebp-0x88u);
M32(ebp-0x84u,0)=0x45a0u;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=0x394e8b0u;
edx=M16(eax,0);
SG(ebx);SG(edi);CP(0x1f4d7a4)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x30u);
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x295f03cu;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M16(ecx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=0x1u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=edx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=0x37c803cu;
esp-=4;M32(esp,0)=0x394fb64u;
CP(0x1f4d7e8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xd4u);
SG(ebx);SG(edi);CP(0x1f4d7fd)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x45c0u;
eax=M16(eax,2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e89cu;
esp-=4;M32(esp,0)=0x45c0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4d82c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x45d0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394e888u;
esp-=4;M32(esp,0)=0x45d0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4d859)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x45e0u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394e874u;
esp-=4;M32(esp,0)=0x45e0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
CP(0x1f4d886)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x45f0u;
eax=M16(eax,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e860u;
esp-=4;M32(esp,0)=0x45f0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4d8b5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x50u;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4600u;
eax=M32(ebp-0x20u,0);
eax=M16(eax,14);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e84cu;
esp-=4;M32(esp,0)=0x4600u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4d8e7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4608u;
eax=M16(eax,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e838u;
esp-=4;M32(esp,0)=0x4608u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
CP(0x1f4d916)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
L1f4d919:;
x0=MV(0x38aa194u,0);
eax=0xfffeu;
M32(ebp-0x5eu,0)=0x160010u;
ecx=0x10u;
M16(ebp-0x6cu,0)=(u16)eax;
M16(ebp-0x5au,0)=(u16)ecx;
eax=0;
MV(ebp-0x54u,0)=x0;
ecx=(edi+232);
M32(ebp-0x58u,0)=0x0u;
x0=MV(0x3997900u,0);
MV(ebp-0xd4u,0)=x0;
M32(ebp-0xc4u,0)=0x7d00u;
M32(ebp-0xc0u,0)=0x1f40u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=ecx;


L1f4d980:;
edi=M32(ebp+eax*4-0xd4u,0);
eax=ecx;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x90u,0)=edi;
M32(ebp-0x74u,0)=ecx;

L1f4d9a0:;
ecx=M16(eax,0);
eax=M16(ebp-0x5eu,0);
eax=eax*ecx;
M16(ebp-0x6au,0)=(u16)ecx;
M32(ebp-0x68u,0)=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=(ebp-0x28u);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x60u,0)=(u16)eax;
eax=eax*edi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x8cu,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1f4d9df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4db4a;}
L1f4d9e7:;
edi=M32(ebp-0x28u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4dab7;}
L1f4d9f2:;
edx=M32(ebp-0x68u,0);
eax=(ebp-0x21u);
M32(ebp-0xb4u,0)=eax;
ecx=(ebp-0x98u);
M32(ebp-0x9cu,0)=ecx;
eax=(ebp-0xbcu);
M32(ebp-0x94u,0)=eax;
ecx=(ebp-0xa0u);
eax=M16(ebp-0x6au,0);
M32(ebp-0xa4u,0)=ecx;
ecx=(ebp-0xa8u);
M32(ebp-0xbcu,0)=0x394dfe0u;
M32(ebp-0xb8u,0)=0x4719u;
M32(ebp-0x98u,0)=0x394ebd8u;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0xa8u,0)=0x394ebc4u;
M32(ebp-0xb0u,0)=edx;
M32(ebp-0xacu,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=M16(edi,2);
esp-=4;M32(esp,0)=0x394ebc4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394eb94u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x394ebc4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ebd8u;
esp-=4;M32(esp,0)=0x4719u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbacu;
M32(ebp-0xe0u,0)=0x394eb94u;
CP(0x1f4daa2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x2cu;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
M32(ebp-0x28u,0)=0x0u;
goto L1f4db10;
L1f4dab7:;
esp-=4;M32(esp,0)=0x394eb6cu;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x19u);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x394ebc4u;
M32(ebp-0x38u,0)=eax;
eax=M16(ebp-0x6au,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ebd8u;
esp-=4;M32(esp,0)=0x4761u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb5cu;
M32(ebp-0x14u,0)=0x4761u;
M32(ebp-0x3cu,0)=0x394ebd8u;
M32(ebp-0x84u,0)=0x394ebc4u;
CP(0x1f4db0d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1f4db10:;
edi=M32(ebp-0x70u,0);
eax=M32(ebp-0x74u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x2u;
M32(ebp-0x70u,0)=edi;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x74u,0)=eax;
edi=M32(ebp-0x90u,0);
if((ca<cb)){goto L1f4d9a0;}
L1f4db2f:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4d980;}
L1f4db42:;
edi=M32(ebp-0x78u,0);
goto L1f4ddc1;
L1f4db4a:;
edi=M32(ebp-0x78u,0);
eax=M16(ebp-0x60u,0);
ecx=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=0x394e46cu;
M32(edi,216)=eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M16(ebp-0x6au,0);
esp-=4;M32(esp,0)=0x47e0u;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M32(edi,220)=ecx;
M32(edi,224)=edx;
M32(edi,228)=eax;
CP(0x1f4db93)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(ebp-0x6cu,0);
eax=(ebp-0x19u);
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0xd4u);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x47e8u;
M32(ebp-0x30u,0)=0x394e454u;
M32(ebp-0x2cu,0)=eax;
SG(ebx);SG(edi);CP(0x1f4dbc3)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
M8(ebp-0x4u,0)=0x8u;
ecx=M16(ebp-0x6cu,0);
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=0x2u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=0x37c803cu;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394fb64u;
CP(0x1f4dbff)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x30u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xd4u);
SG(ebx);SG(edi);CP(0x1f4dc14)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x6au,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e43cu;
esp-=4;M32(esp,0)=0x4800u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4800u;
CP(0x1f4dc40)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394e424u;
esp-=4;M32(esp,0)=0x4808u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
M32(ebp-0x14u,0)=0x4808u;
CP(0x1f4dc6a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394e40cu;
esp-=4;M32(esp,0)=0x4810u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6bcu;
M32(ebp-0x14u,0)=0x4810u;
CP(0x1f4dc94)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e3f4u;
esp-=4;M32(esp,0)=0x4818u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4818u;
CP(0x1f4dcc0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x50u;
eax=M16(ebp-0x5eu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e3dcu;
esp-=4;M32(esp,0)=0x4820u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4820u;
CP(0x1f4dcef)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M16(ebp-0x5cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e820u;
esp-=4;M32(esp,0)=0x4828u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4828u;
CP(0x1f4dd1b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x394ea88u;
esp-=4;M32(esp,0)=0x4830u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4dd34)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,216);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394e808u;
esp-=4;M32(esp,0)=0x4838u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x14u,0)=0x4838u;
CP(0x1f4dd61)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4cu;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4840u;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x394e7f0u;
esp-=4;M32(esp,0)=0x4840u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
CP(0x1f4dd91)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,228);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394e7d8u;
esp-=4;M32(esp,0)=0x4848u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x14u,0)=0x4848u;
CP(0x1f4ddbe)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
L1f4ddc1:;
ecx=M32(edi,104);
edx=(ebp-0x6cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xc0000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4dddf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4de0d;}
L1f4dde6:;
esp-=4;M32(esp,0)=0x394e58cu;
esp-=4;M32(esp,0)=0x48d3u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ddff)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4df40;}
L1f4de0d:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4de31;}
L1f4de14:;
{u32 t=M32(edi,220);esp-=4;M32(esp,0)=t;}
CP(0x1f4de1f)g_esp=esp;eax=f_1f46390(ecx,edx);esp+=8;edx=RG(edx);
eax=M8(edi,228);
ecx=M32(edi,28);
esp-=4;M32(esp,0)=eax;
CP(0x1f4de2f)g_esp=esp;eax=f_1f46450(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4de4d;
L1f4de31:;
esp-=4;M32(esp,0)=0x394e54cu;
esp-=4;M32(esp,0)=0x4938u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4de4a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4de4d:;
ecx=M32(edi,104);
edx=(ebp-0x7cu);
M32(ebp-0x7cu,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1f4de61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4dec4;}
L1f4de65:;
ecx=M32(ebp-0x7cu,0);
eax=(ebp-0x19u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,216);
esp-=4;M32(esp,0)=0x394e518u;
eax=eax*ecx;
M32(ebp-0x18u,0)=0x394dfe0u;
M32(ebp-0x14u,0)=0x4980u;
M32(ebp-0x3cu,0)=0x394e528u;
M32(ebp-0x84u,0)=0x394e520u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394e520u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394e528u;
esp-=4;M32(esp,0)=0x4980u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd9c4u;
CP(0x1f4dec1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1f4dec4:;
ecx=M32(edi,104);
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,52);CP(0x1f4ded3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4df40;}
L1f4ded9:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4def1;}
L1f4dee0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4dee6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(edi+112);
M32(edx,0)=0x0u;
goto L1f4def4;
L1f4def1:;
edx=(edi+112);
L1f4def4:;
ecx=M32(edi,104);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3934e94u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,56);CP(0x1f4df03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4df40;}
L1f4df09:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M8(edi,267)=0x1u;
edi=M32(0x28b6ad8u,0);
guest_free(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394e7b8u;
esp-=4;M32(esp,0)=0x4a30u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4df39)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4df3c:;
edi=0;
goto L1f4df83;
L1f4df40:;
esp-=4;M32(esp,0)=ecx;
CP(0x1f4df46)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
ecx=M32(edi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4df6c;}
L1f4df5f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4df65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,104)=0x0u;
L1f4df6c:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4df80;}
L1f4df73:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4df79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,112)=0x0u;
L1f4df80:;
edi=edi|0xffffffffu;
L1f4df83:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4dfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4dfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bf6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4dfd7;}
L1f4dfc5:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4dfd7:;
{u32 a=M32(edi,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e10e;}
L1f4dfe4:;
{u8 a=M8(edi,265),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e10e;}
L1f4dff1:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=0x1f4e6d0u;
{u8 a=M8(edi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4e02e;}
L1f4e014:;
{u8 a=M8(edi,266),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1f4e6e0u;
if((fa!=fb)){goto L1f4e02e;}
L1f4e022:;
esp-=4;M32(esp,0)=0x394e770u;
esp-=4;M32(esp,0)=0x4b7bu;
goto L1f4e052;
L1f4e02e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1f4e03e)g_esp=esp;eax=imp_kernel32_CreateThread(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,156)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4e07e;}
L1f4e048:;
esp-=4;M32(esp,0)=0x394e748u;
esp-=4;M32(esp,0)=0x4bcbu;
L1f4e052:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e061)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e07e:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=8;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x3e8u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e0d9;}
L1f4e0aa:;
esp-=4;M32(esp,0)=0x394e724u;
esp-=4;M32(esp,0)=0x4c20u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e0c3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e0d9:;
esp-=4;M32(esp,0)=0x394e6fcu;
esp-=4;M32(esp,0)=0x4c38u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e0f2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M8(edi,265)=0x1u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e10e:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4e120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=0x0u;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,267),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4e1aa;}
L1f4e13e:;
edi=(esi+32);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e1b2;}
L1f4e151:;
esp-=4;M32(esp,0)=0x394e6c4u;
esp-=4;M32(esp,0)=0x4ce0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e16a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,104);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e181;}
L1f4e174:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e17a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,104)=0x0u;
L1f4e181:;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e195;}
L1f4e188:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e18e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,112)=0x0u;
L1f4e195:;
esp-=4;M32(esp,0)=edi;
M8(esi,267)=0x0u;
M8(esi,265)=0x0u;
lock_leave(M32(esp,0));esp+=4;
L1f4e1aa:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e1b2:;
esp-=4;M32(esp,0)=0x394e68cu;
esp-=4;M32(esp,0)=0x4d38u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e1cb)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x7d0u;
{u32 t=M32(esi,156);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e219;}
L1f4e1f6:;
esp-=4;M32(esp,0)=0x394e654u;
esp-=4;M32(esp,0)=0x4d73u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e20f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,28)=0xffffffffu;
goto L1f4e232;
L1f4e219:;
esp-=4;M32(esp,0)=0x394e624u;
esp-=4;M32(esp,0)=0x4d90u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e232)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1f4e232:;
esp=esp+0x10u;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
{u32 t=M32(esi,156);esp-=4;M32(esp,0)=t;}
M8(esi,267)=0x0u;
M8(esi,265)=0x0u;
sync_free(M32(esp,0));eax=1;esp+=4;
{u8 a=M8(esi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,156)=0x0u;
if((fa==fb)){goto L1f4e290;}
L1f4e275:;
eax=M32(esi,124);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,76);CP(0x1f4e27e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4e290;}
L1f4e282:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4e288)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,12)=0xffffffffu;
L1f4e290:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e2b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,267));
esp+=4;g_esp=esp;return eax;
}
u32 f_1f4e2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e2c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,265));
esp+=4;g_esp=esp;return eax;
}
u32 f_1f4e2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4e2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bf8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e307;}
L1f4e2f5:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e307:;
{u32 a=M32(edi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e41a;}
L1f4e314:;
{u8 a=M8(edi,266),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e41a;}
L1f4e321:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1f4e6c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
CP(0x1f4e34a)g_esp=esp;eax=imp_kernel32_CreateThread(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,140)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4e38a;}
L1f4e354:;
esp-=4;M32(esp,0)=0x394e600u;
esp-=4;M32(esp,0)=0x501bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e36d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e38a:;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=8;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x3e8u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e3e5;}
L1f4e3b6:;
esp-=4;M32(esp,0)=0x394e5dcu;
esp-=4;M32(esp,0)=0x5068u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e3cf)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e3e5:;
esp-=4;M32(esp,0)=0x394e5b0u;
esp-=4;M32(esp,0)=0x5090u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M8(edi,266)=0x1u;
CP(0x1f4e405)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e41a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4e430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bfb5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e466;}
L1f4e455:;
eax=0;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e466:;
esp-=4;M32(esp,0)=esi;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4e4db;}
L1f4e484:;
esp-=4;M32(esp,0)=0x394f3dcu;
esp-=4;M32(esp,0)=0x5120u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e49d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,100);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e4b4;}
L1f4e4a7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e4ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,100)=0x0u;
L1f4e4b4:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e4c8;}
L1f4e4bb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e4c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,108)=0x0u;
L1f4e4c8:;
M8(edi,268)=0x0u;
M8(edi,266)=0x0u;
goto L1f4e636;
L1f4e4db:;
esp-=4;M32(esp,0)=0x394f3a8u;
esp-=4;M32(esp,0)=0x5170u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e4f4)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x7d0u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e579;}
L1f4e526:;
esp-=4;M32(esp,0)=0x394f370u;
esp-=4;M32(esp,0)=0x51b3u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e53f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
esi=M32(esp,0);esp+=4;
M32(edi,140)=0x0u;
eax=eax|0xffffffffu;
M8(edi,268)=0x0u;
M8(edi,266)=0x0u;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1f4e579:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394f340u;
esp-=4;M32(esp,0)=0x5200u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
M32(ebp-0x4u,0)=0x3u;
CP(0x1f4e5a3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e5c6;}
L1f4e5b9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e5bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,100)=0x0u;
L1f4e5c6:;
ecx=M32(edi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e5da;}
L1f4e5cd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4e5d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,108)=0x0u;
L1f4e5da:;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
M8(edi,268)=0x0u;
M8(edi,266)=0x0u;
sync_free(M32(esp,0));eax=1;esp+=4;
{u8 a=M8(edi,132),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,140)=0x0u;
if((fa==fb)){goto L1f4e62c;}
L1f4e607:;
{u8 a=M8(edi,265),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4e62c;}
L1f4e610:;
esp-=4;M32(esp,0)=0x394f2f8u;
esp-=4;M32(esp,0)=0x52c2u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e629)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4e62c:;
M32(edi,196)=0x0u;
L1f4e636:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,8);
ecx=(ecx&0xffff0000u)|(u16)(M16(edi,196));
M16(eax,0)=(u16)ecx;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e6b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,266));
esp+=4;g_esp=esp;return eax;
}
u32 f_1f4e6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
CP(0x1f4e6cb)g_esp=esp;eax=f_1f4e6f0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
SG(ebx);CP(0x1f4e6db)g_esp=esp;eax=f_1f4f340(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f4e6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
CP(0x1f4e6eb)g_esp=esp;eax=f_1f4f0a0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f4e6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1f4e6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280bfe0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0xeu,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x44u,0)=edi;
eax=M32(edi,148);
M32(ebp-0x88u,0)=eax;
eax=M32(edi,136);
M32(ebp-0x84u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
eax=0;esp+=8;
M32(ebp-0x94u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4e782;}
L1f4e752:;
esp-=4;M32(esp,0)=0x394f2c8u;
esp-=4;M32(esp,0)=0x5503u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e76b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f4e782:;
esp-=4;M32(esp,0)=esi;
ecx=0x394f2a8u;
CP(0x1f4e78d)g_esp=esp;eax=f_1a4c560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4e869;}
L1f4e797:;
eax=M32(edi,8);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394f29cu;
M32(ebp-0x54u,0)=0x0u;
{u32 t=eax;CP(0x1f4e7ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4e81c;}
L1f4e7b3:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1f4e7bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4e7db;}
L1f4e7bf:;
esp-=4;M32(esp,0)=0x394f274u;
esp-=4;M32(esp,0)=0x5572u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4e7d8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4e7db:;
esp-=4;M32(esp,0)=0x295f03cu;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xdu);
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394f23cu;
esp-=4;M32(esp,0)=0x5580u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbb8u;
M32(ebp-0x28u,0)=0x5580u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x6cu,0)=0x394f23cu;
CP(0x1f4e817)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
goto L1f4e869;
L1f4e81c:;
edi=M32(0x28b61b8u,0);
eax=(ebp-0xdu);
esi=0x394f20cu;
M32(ebp-0x2cu,0)=0x394dfe0u;
M32(ebp-0x28u,0)=0x55a2u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x6cu,0)=esi;
eax=0;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x55a2u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbb8u;
CP(0x1f4e85b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0x1f4e866)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x44u,0);
L1f4e869:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(edi,100);
edx=(ebp-0x14u);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4e88e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4e898:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394f1ecu;
esp-=4;M32(esp,0)=0x5628u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x28u,0)=0x5628u;
CP(0x1f4e8c2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,100);
edx=(ebp-0x80u);
esp=esp+0x14u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,20);CP(0x1f4e8d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x80u,0);
eax=(ebp-0xdu);
edx=M32(ebp-0x7cu,0);
ecx=esi;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x394f1c4u;
M32(ebp-0x78u,0)=0x394dfe0u;
M32(ebp-0x74u,0)=0x5660u;
M32(ebp-0x34u,0)=0x394f1ccu;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x6cu,0)=0x37c803cu;
CP(0x1f4e915)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990978u,0)));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394f1ccu;
esp-=4;M32(esp,0)=0x5660u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbd4u;
CP(0x1f4e944)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,100);
edx=(ebp-0x9cu);
esp=esp+0x24u;
x0=(V){0,0,0,0};
M64(ebp-0x64u,0)=v_lo64(x0);
M64(ebp-0x9cu,0)=v_lo64(x0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,36);CP(0x1f4e96b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x64u,0);
eax=(ebp-0xdu);
edx=M32(ebp-0x60u,0);
ecx=esi;
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x394f1c4u;
M32(ebp-0x78u,0)=0x394dfe0u;
M32(ebp-0x74u,0)=0x56e0u;
M32(ebp-0x34u,0)=0x394f1a4u;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x6cu,0)=0x37c803cu;
CP(0x1f4e9ae)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990978u,0)));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394f1a4u;
esp-=4;M32(esp,0)=0x56e0u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbd4u;
CP(0x1f4e9dd)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
eax=(edi+184);
ecx=M32(ebp-0x64u,0);
{u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x7cu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2710u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1f4ea03)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esi=eax;
eax=M32(ebp-0x14u,0);
edx=0;
M32(edi,200)=0x0u;
M32(edi,204)=0x0u;
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1f4ea21);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x2cu,0)=0x394dfe0u;
M32(ebp-0x28u,0)=0x5730u;
ecx=(eax+eax*4);
eax=(esi+ecx*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394f184u;
esp-=4;M32(esp,0)=0x5730u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(edi,196)=eax;
CP(0x1f4ea57)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M32(ebp-0x2cu,0)=0x394dfe0u;
M32(ebp-0x28u,0)=0x5750u;
M32(ebp-0x90u,0)=0x394f69cu;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,188);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ebp-0xdu);
M32(ebp-0x24u,0)=eax;
x1=S_divsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x394f69cu;
esp-=4;M32(esp,0)=0x5750u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fa1cu;
M64(ebp-0x6cu,0)=v_lo64(x1);
CP(0x1f4ead8)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,108);
edx=(ebp-0x38u);
esp=esp+0x18u;
M32(ebp-0x38u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4eaf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4eafc:;
ecx=M32(edi,108);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4eb0a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4eb14:;
eax=M32(ebp-0x14u,0);
edx=(ebp-0x1cu);
ecx=M32(edi,100);
{u32 t=(edi+200);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edx;
{u32 t=(edi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x3934fa4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,56);CP(0x1f4eb36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4eb56;}
L1f4eb3a:;
esp-=4;M32(esp,0)=0x394f660u;
esp-=4;M32(esp,0)=0x57dau;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4eb53)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4eb56:;
eax=M32(edi,100);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,40);CP(0x1f4eb5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4eb69:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;

L1f4eb80:;
esp-=4;M32(esp,0)=0x1f4u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
eax=wait_many(M32(esp,0),M32(esp,4),M32(esp,8),M32(esp,12));esp+=16;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee92;}
L1f4eb9f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4ee61;}
L1f4eba8:;

L1f4ebb0:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(edi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee4b;}
L1f4ebc4:;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ee4b;}
L1f4ebcf:;
M32(ebp-0x58u,0)=0x0u;
edx=(ebp-0x58u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x1f4ebe0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4ebea:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
edx=edx-M32(ebp-0x58u,0);
ecx=M32(eax,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4edfb;}
L1f4ec00:;
eax=edx;
M32(ebp-0x44u,0)=0x0u;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1f4ec0b);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ed24;}
L1f4ec18:;
ecx=M32(edi,108);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4ec28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4ec35:;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ece5;}
L1f4ec3f:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(edi,28);
edx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,16);
{u32 t=eax;CP(0x1f4ec58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee20;}
L1f4ec6d:;
{u32 a=M32(edi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee0a;}
L1f4ec77:;
{u32 a=M32(edi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee0a;}
L1f4ec81:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ecda;}
L1f4ec8a:;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394f58cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394f5a0u;
ecx=(ebp-0xdu);
M32(ebp-0x2cu,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x5acau;
M32(ebp-0x24u,0)=ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fb78u;
M32(ebp-0x28u,0)=0x5acau;
M32(ebp-0x50u,0)=0x394f5a0u;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x74u,0)=0x394f58cu;
CP(0x1f4ecd7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1f4ecda:;
ecx=M32(edi,28);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1f4ece5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f4ece5:;
ecx=M32(edi,108);
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4ecf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4eeba;}
L1f4ecff:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 t=(edi+200);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 t=(edi+204),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4ec18;}
L1f4ed24:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4edec;}
L1f4ed2f:;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M64(ebp-0x40u,0)=v_lo64(x0);
edx=(ebp-0x40u);
M32(ebp-0x30u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4ed51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x1cu,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,12);CP(0x1f4ed5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,204);
ecx=M32(edi,200);
CP(0x1f4ed6f)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(edi,180);
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_divsd(x0,x1);
M64(ebp-0x48u,0)=v_lo64(x0);
CP(0x1f4ed9d)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
M64(ebp-0x40u,0)=v_lo64(x0);
CP(0x1f4edad)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_q(M64(ebp-0x40u,0));
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x48u,0));
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulsd(x0,v_q(M64(0x3990910u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L1f4edda;}
L1f4edd0:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
goto L1f4ede2;
L1f4edda:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
L1f4ede2:;
eax=S_tt(v_g(x0));
M32(edi,196)=eax;
L1f4edec:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1f4ebb0;
L1f4edfb:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1f4eb80;
L1f4ee0a:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394f5d4u;
esp-=4;M32(esp,0)=0x5a9bu;
goto L1f4ee34;
L1f4ee20:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394f5acu;
esp-=4;M32(esp,0)=0x5a5bu;
L1f4ee34:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ee43)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x20u,0);
esp=esp+0x10u;
goto L1f4eeba;
L1f4ee4b:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394f5d4u;
esp-=4;M32(esp,0)=0x5923u;
goto L1f4ee7e;
L1f4ee61:;
{u32 b=0x101u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ee74;}
L1f4ee68:;
esp-=4;M32(esp,0)=0x394f60cu;
esp-=4;M32(esp,0)=0x58cau;
goto L1f4ee7e;
L1f4ee74:;
esp-=4;M32(esp,0)=0x394f634u;
esp-=4;M32(esp,0)=0x58b2u;
L1f4ee7e:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ee8d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1f4eeba;
L1f4ee92:;
x0=v_q(M64(ebp-0x6cu,0));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M8(ebp-0xeu,0)=0x0u;
g_x0=x0;CP(0x1f4eea8)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
time_sleep(M32(esp,0));esp+=4;
eax=M32(edi,100);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,44);CP(0x1f4eeb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
L1f4eeba:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4eece;}
L1f4eec1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4eec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1cu,0)=0x0u;
L1f4eece:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4eeeb;}
L1f4eed2:;
eax=M32(edi,100);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,44);CP(0x1f4eedb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x1f4eeeb)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4eeeb:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4eefe;}
L1f4eef1:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4eefe;}
L1f4eef8:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
{u32 t=eax;CP(0x1f4eefe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4eefe:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4ef46;}
L1f4ef0e:;
ecx=M32(edi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4ef3a;}
L1f4ef15:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x1f4ef1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4ef25;}
L1f4ef1f:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4ef25)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4ef25:;
eax=M32(edi,100);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,48);CP(0x1f4ef2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4ef3a;}
L1f4ef34:;
esp-=4;M32(esp,0)=esi;
CP(0x1f4ef3a)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4ef3a:;
esp-=4;M32(esp,0)=0x394f554u;
esp-=4;M32(esp,0)=0x5ce3u;
goto L1f4ef50;
L1f4ef46:;
esp-=4;M32(esp,0)=0x394f524u;
esp-=4;M32(esp,0)=0x5cf8u;
L1f4ef50:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4ef5f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;

ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f4ef90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4ef90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x394f500u;
M32(esi,168)=0x0u;
CP(0x1f4efb0)g_esp=esp;eax=f_1a4c560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f08c;}
L1f4efba:;
eax=M32(esi,8);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x394f29cu;
M32(esp,16)=0x0u;
{u32 t=eax;CP(0x1f4efd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,168)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f047;}
L1f4efdb:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1f4efe3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4f003;}
L1f4efe7:;
esp-=4;M32(esp,0)=0x394f4d8u;
esp-=4;M32(esp,0)=0x5d9au;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f000)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4f003:;
esp-=4;M32(esp,0)=0x295f03cu;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
M32(esp,28)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394f4a0u;
esp-=4;M32(esp,0)=0x5da8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbb8u;
M32(esp,48)=0x5da8u;
M32(esp,36)=0x394f4a0u;
CP(0x1f4f03d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1f4f047:;
M32(esp,20)=0x394dfe0u;
esi=0x394f470u;
M32(esp,24)=0x5dcau;
eax=0;
esp-=4;M32(esp,0)=0x295f03cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x5dcau;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbb8u;
CP(0x1f4f07d)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
eax=0;
esp-=4;M32(esp,0)=eax;
CP(0x1f4f08c)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4f08c:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f4f0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f4f0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280c005u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
edi=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=edi;
eax=0;esp+=8;
esi=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4f0ff;}
L1f4f0dc:;
esp-=4;M32(esp,0)=0x394f440u;
esp-=4;M32(esp,0)=0x5e9bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f0f5)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
edi=0x1u;
goto L1f4f10c;
L1f4f0ff:;
ecx=edi;
CP(0x1f4f106)g_esp=esp;eax=f_1f4ef90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4f126;}
L1f4f10c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4f323;}
L1f4f114:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f4f126:;
esi=M32(ebp-0x10u,0);
{u32 t=M32(esi,160);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;

L1f4f140:;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(esi,164);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f2d7;}
L1f4f156:;
{u32 a=eax,b=0x102u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4f2b8;}
L1f4f161:;
edi=M32(ebp-0x10u,0);
esi=(edi+32);
M32(ebp-0x24u,0)=esi;

L1f4f170:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x1u;
x0=(V){0,0,0,0};
ecx=M32(edi,128);
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x14u,0)=0x0u;
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1f4f19d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,124);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,88);CP(0x1f4f1b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f1c1;}
L1f4f1bb:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4f1c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4f1c1:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4f2a2;}
L1f4f1cf:;
edi=M32(ebp-0x10u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=0x0u;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
ecx=M32(edi,128);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1f4f1ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4f28c;}
L1f4f1f7:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f237;}
L1f4f201:;
edx=0;
ecx=M32(edi,28);
{u32 d=M32(edi,216);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1f4f206);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);CP(0x1f4f215)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1f4f221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(edi,28);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f4f230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1f4f237:;
ecx=M32(edi,128);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f4f245)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4f276;}
L1f4f24b:;
{u32 a=M32(ebp-0x14u,0),b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f263;}
L1f4f254:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
edi=M32(ebp-0x10u,0);
goto L1f4f170;
L1f4f263:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
goto L1f4f140;
L1f4f276:;
esp-=4;M32(esp,0)=edi;
CP(0x1f4f27c)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
goto L1f4f2d7;
L1f4f28c:;
esp-=4;M32(esp,0)=edi;
CP(0x1f4f292)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
goto L1f4f2d7;
L1f4f2a2:;
esp-=4;M32(esp,0)=edi;
CP(0x1f4f2a8)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esi=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
goto L1f4f2d7;
L1f4f2b8:;
esp-=4;M32(esp,0)=0x394f414u;
esp-=4;M32(esp,0)=0x5f62u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f2d1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
edi=edi|0xffffffffu;
L1f4f2d7:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f2ed;}
L1f4f2dd:;
eax=M32(esi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f2ed;}
L1f4f2e7:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
{u32 t=eax;CP(0x1f4f2ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4f2ed:;
M32(esi,168)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4f307;}
L1f4f2fb:;
esp-=4;M32(esp,0)=0x394ee3cu;
esp-=4;M32(esp,0)=0x61dbu;
goto L1f4f311;
L1f4f307:;
esp-=4;M32(esp,0)=0x394ee10u;
esp-=4;M32(esp,0)=0x61f0u;
L1f4f311:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f320)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4f323:;

ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1f4f340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f4f340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280c04cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x74u,0)=edi;
eax=M32(edi,164);
M32(ebp-0x7cu,0)=eax;
eax=M32(edi,152);
M8(ebp-0x15u,0)=0x1u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,208)=0x0u;
M32(edi,212)=0x0u;
eax=0;esp+=8;
esi=eax;
M32(ebp-0x88u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4f3e7;}
L1f4f3c1:;
esp-=4;M32(esp,0)=0x394ede4u;
esp-=4;M32(esp,0)=0x62bbu;
L1f4f3cb:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f3da)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=0x1u;
goto L1f4f480;
L1f4f3e7:;
ecx=edi;
CP(0x1f4f3ee)g_esp=esp;eax=f_1f4ef90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4f483;}
L1f4f3f9:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(edi,104);
M32(ebp-0x34u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4f41d;}
L1f4f411:;
esp-=4;M32(esp,0)=0x394eda8u;
esp-=4;M32(esp,0)=0x6343u;
goto L1f4f3cb;
L1f4f41d:;
eax=M32(ecx,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4f427)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4fa2a;}
L1f4f432:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394ed88u;
esp-=4;M32(esp,0)=0x6370u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6c0u;
M32(ebp-0x24u,0)=0x6370u;
CP(0x1f4f45c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,216);
eax=eax*M32(ebp-0x34u,0);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x1f4f471)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f4f49b;}
L1f4f47b:;
eax=0x80004003u;
L1f4f480:;
M32(ebp-0x14u,0)=eax;
L1f4f483:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4fb44;}
L1f4f48b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f4f49b:;
esp-=4;M32(esp,0)=0x394ed5cu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xdu);
M32(ebp-0x28u,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394ed68u;
esp-=4;M32(esp,0)=0x63c8u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394db1cu;
M32(ebp-0x24u,0)=0x63c8u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x58u,0)=0x394ed68u;
CP(0x1f4f4d7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,104);
edx=(ebp-0x6cu);
esp=esp+0x18u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1f4f4e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x6cu,0);
eax=(ebp-0xdu);
edx=M32(ebp-0x68u,0);
ecx=esi;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x28u,0)=0x394dfe0u;
M32(ebp-0x24u,0)=0x6408u;
M32(ebp-0x48u,0)=0x394ed3cu;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x58u,0)=0x37c803cu;
CP(0x1f4f525)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990978u,0)));
esp-=4;M32(esp,0)=0x394f1c4u;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394ed3cu;
esp-=4;M32(esp,0)=0x6408u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbd4u;
CP(0x1f4f559)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,104);
edx=(ebp-0x90u);
esp=esp+0x24u;
x0=(V){0,0,0,0};
M64(ebp-0x64u,0)=v_lo64(x0);
M64(ebp-0x90u,0)=v_lo64(x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0x1f4f580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x64u,0);
eax=(ebp-0xdu);
edx=M32(ebp-0x60u,0);
ecx=esi;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x28u,0)=0x394dfe0u;
M32(ebp-0x24u,0)=0x6450u;
M32(ebp-0x48u,0)=0x394ed1cu;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x58u,0)=0x37c803cu;
CP(0x1f4f5be)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990978u,0)));
esp-=4;M32(esp,0)=0x394f1c4u;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37c803cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x394ed1cu;
esp-=4;M32(esp,0)=0x6450u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fbd4u;
CP(0x1f4f5f2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x64u,0);
esp=esp+0x24u;
{u32 b=M32(ebp-0x6cu,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(ebp-0x60u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
CP(0x1f4f606)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(0x3990978u,0)));
esp=esp-0x8u;
M32(ebp-0x28u,0)=0x394dfe0u;
M32(ebp-0x24u,0)=0x6470u;
M32(ebp-0x58u,0)=0x394ecfcu;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x394ecfcu;
esp-=4;M32(esp,0)=0x6470u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fa1cu;
CP(0x1f4f644)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x34u,0);
esp=esp+0x10u;
M32(ebp-0x28u,0)=0x394dfe0u;
M32(ebp-0x24u,0)=0x6490u;
M32(ebp-0x58u,0)=0x394ecdcu;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,224);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990710u,0)));
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x394ecdcu;
esp-=4;M32(esp,0)=0x6490u;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x394fa1cu;
CP(0x1f4f6b7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,104);
esp=esp+0x18u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,40);CP(0x1f4f6c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4fa2a;}
L1f4f6ce:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
L1f4f6e4:;
esp-=4;M32(esp,0)=0x1f4u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
eax=wait_many(M32(esp,0),M32(esp,4),M32(esp,8),M32(esp,12));esp+=16;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f4fa66;}
L1f4f700:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f4fa47;}
L1f4f709:;
esi=M32(ebp-0x38u,0);

L1f4f710:;
x0=(V){0,0,0,0};
M32(ebp-0x4cu,0)=0x0u;
eax=(edi+32);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M64(ebp-0x48u,0)=v_lo64(x0);
M64(ebp-0x58u,0)=v_lo64(x0);
lock_enter(M32(esp,0));esp+=4;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f9fd;}
L1f4f747:;
{u32 a=M32(edi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f9fd;}
L1f4f751:;
eax=M32(ecx,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x58u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1f4f76b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4f9a6;}
L1f4f776:;
{u32 a=eax,b=0x8890001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f96f;}
L1f4f781:;
{u8 a=M8(ebp-0x5cu,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f4f7aa;}
L1f4f787:;
esp-=4;M32(esp,0)=0x394ec30u;
esp-=4;M32(esp,0)=0x66dau;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f7a0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
edx=0;
M32(ebp-0x4cu,0)=edx;
goto L1f4f7ad;
L1f4f7aa:;
edx=M32(ebp-0x4cu,0);
L1f4f7ad:;
eax=M32(ebp-0x2cu,0);
ecx=esi;
ecx=ecx*M32(edi,216);
eax=eax*M32(edi,216);
ecx=ecx+M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f7d1;}
L1f4f7c8:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1f4f7cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1f4f7d9;
L1f4f7d1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1f4f7d9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1f4f7d9:;
ecx=M32(edi,112);
esp=esp+0xcu;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1f4f7e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1f4fa2a;}
L1f4f7f3:;
eax=M32(ebp-0x2cu,0);
{u32 t=(edi+208);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+212),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi+eax;
eax=(ebp-0x84u);
M32(ebp-0x38u,0)=esi;
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(edi,224);
edx=M32(ebp-0x80u,0);
ecx=M32(ebp-0x84u,0);
M32(ebp-0x1cu,0)=eax;
CP(0x1f4f82c)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_mulsd(x0,v_q(M64(edi,256)));
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x48u,0);
M64(ebp-0x40u,0)=v_lo64(x0);
CP(0x1f4f844)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x1=v_q(M64(ebp-0x40u,0));
eax=(esi+esi*4);
eax=eax+eax;
x1=S_subsd(x1,x0);
edx=0;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1f4f854);eax=(u32)(n/d);edx=(u32)(n%d);}
x1=S_divsd(x1,v_q(M64(0x3990978u,0)));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_addsd(x0,x1);
x0=S_subsd(x0,v_q(M64(0x3990710u,0)));
g_x0=x0;CP(0x1f4f884)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,196);
M32(ebp-0x70u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f4f960;}
L1f4f89b:;

L1f4f8a0:;
edx=M32(edi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4f923;}
L1f4f8a7:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(eax,4);CP(0x1f4f8b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,28);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1f4f8c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,28);
esi=0x20u;
M32(ebp-0x3cu,0)=eax;
edi=0;

L1f4f8d0:;
esp-=4;M32(esp,0)=esi;
CP(0x1f4f8d7)g_esp=esp;eax=imp_user32_GetAsyncKeyState(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax&0x1u;
edi=edi|eax;
{u32 a=esi,b=0x90u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1f4f8d0;}
L1f4f8e8:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x74u,0);
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
esi=(edi+32);
M8(ecx,88)=(u8)eax;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(edi,28);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f4f90d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(edi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f97e;}
L1f4f91a:;
{u32 a=M32(edi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4f97e;}
L1f4f920:;
esi=M32(ebp-0x38u,0);
L1f4f923:;
edx=M32(edi,224);
eax=esi;
ecx=M32(edi,216);
eax=eax-edx;
eax=eax*ecx;
edx=edx*ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x30u,0);
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1f4f946)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,224);
esp=esp+0xcu;
{u32 t=(ebp-0x50u),b=0xau;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1f4f8a0;}
L1f4f960:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1f4f710;
L1f4f96f:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1f4f6e4;
L1f4f97e:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394ec4cu;
esp-=4;M32(esp,0)=0x685bu;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4f99e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1f4fa7f;
L1f4f9a6:;
edx=eax;
M32(ebp-0x28u,0)=0x394dfe0u;
ecx=(ebp-0xa8u);
M32(ebp-0x24u,0)=0x6903u;
SG(ebx);SG(edi);CP(0x1f4f9c1)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x394ebe8u;
esp-=4;M32(esp,0)=0x6903u;
esp-=4;M32(esp,0)=0x394dfe0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x38fd6b8u;
M32(ebp-0x3cu,0)=0x1u;
CP(0x1f4f9e6)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0xa8u);
SG(ebx);SG(edi);CP(0x1f4f9fb)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1f4fa2a;
L1f4f9fd:;
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x394ec4cu;
esp-=4;M32(esp,0)=0x660bu;
L1f4fa11:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4fa20)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1f4fa23:;
eax=M32(ebp-0x14u,0);
L1f4fa26:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4fa7c;}
L1f4fa2a:;
eax=M32(edi,104);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,44);CP(0x1f4fa33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=(edi+32);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1f4fa45)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1f4fa7f;
L1f4fa47:;
{u32 b=0x101u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f4fa5a;}
L1f4fa4e:;
esp-=4;M32(esp,0)=0x394ec84u;
esp-=4;M32(esp,0)=0x6582u;
goto L1f4fa11;
L1f4fa5a:;
esp-=4;M32(esp,0)=0x394ecb0u;
esp-=4;M32(esp,0)=0x656au;
goto L1f4fa11;
L1f4fa66:;
ecx=M32(edi,104);
M8(ebp-0x15u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fa23;}
L1f4fa71:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x1f4fa77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
goto L1f4fa26;
L1f4fa7c:;
esi=(edi+32);
L1f4fa7f:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4fa95;}
L1f4fa85:;
ecx=M32(edi,168);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fa95;}
L1f4fa8f:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1f4fa95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f4fa95:;
esp-=4;M32(esp,0)=esi;
M32(edi,168)=0x0u;
lock_enter(M32(esp,0));esp+=4;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f4fae5;}
L1f4faac:;
ecx=M32(edi,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fad9;}
L1f4fab3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,44);CP(0x1f4fab9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4fac3;}
L1f4fabd:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4fac3)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4fac3:;
eax=M32(edi,104);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,48);CP(0x1f4facc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1f4fad9;}
L1f4fad3:;
esp-=4;M32(esp,0)=eax;
CP(0x1f4fad9)g_esp=esp;eax=f_1f51510(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1f4fad9:;
esp-=4;M32(esp,0)=0x394f148u;
esp-=4;M32(esp,0)=0x6a3bu;
goto L1f4faef;
L1f4fae5:;
esp-=4;M32(esp,0)=0x394f118u;
esp-=4;M32(esp,0)=0x6a50u;
L1f4faef:;
esp-=4;M32(esp,0)=0x394dfe0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f4fafe)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,104);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fb15;}
L1f4fb08:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4fb0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,104)=0x0u;
L1f4fb15:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fb29;}
L1f4fb1c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1f4fb22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,112)=0x0u;
L1f4fb29:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f4fb44;}
L1f4fb37:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f4fb41)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f4fb44:;

ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
