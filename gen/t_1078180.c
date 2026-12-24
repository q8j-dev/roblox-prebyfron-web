#include "web.h"
u32 f_6fd0b0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fa470(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_908880(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_928150(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55970(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b80690(u32,u32);
u32 f_c2af30(u32,u32);
u32 f_1056cc0(u32,u32);
u32 f_1056d50(u32,u32);
u32 f_105fbe0(u32,u32);
u32 f_105fc50(u32,u32);
u32 f_105fd00(u32,u32);
u32 f_1062940(u32,u32);
u32 f_10629b0(u32,u32);
u32 f_1062a20(u32,u32);
u32 f_1063c80(u32,u32);
u32 f_1063d50(u32,u32);
u32 f_1064540(u32,u32);
u32 f_10645b0(u32,u32);
u32 f_1066400(u32,u32);
u32 f_10664a0(u32,u32);
u32 f_106a030(u32,u32);
u32 f_106a100(u32,u32);
u32 f_1077d10(u32,u32);
u32 f_1077f00(u32,u32);
u32 f_1078180(u32,u32);
u32 f_1079c70(u32,u32);
u32 f_107aa90(u32,u32);
u32 f_107b1a0(u32,u32);
u32 f_107b3e0(u32,u32);
u32 f_107b4a0(u32,u32);
u32 f_107b640(u32,u32);
u32 f_107b8d0(u32,u32);
u32 f_107bbb0(u32,u32);
u32 f_107be60(u32,u32);
u32 f_107beb0(u32,u32);
u32 f_107c150(u32,u32);
u32 f_107c240(u32,u32);
u32 f_107c500(u32,u32);
u32 f_107c5c0(u32,u32);
u32 f_107c630(u32,u32);
u32 f_107c6c0(u32,u32);
u32 f_107c7a0(u32,u32);
u32 f_107c800(u32,u32);
u32 f_107c950(u32,u32);
u32 f_107c9c0(u32,u32);
u32 f_107ca50(u32,u32);
u32 f_107ccb0(u32,u32);
u32 f_107cf20(u32,u32);
u32 f_107d0b0(u32,u32);
u32 f_107d600(u32,u32);
u32 f_107d680(u32,u32);
u32 f_107d920(u32,u32);
u32 f_107da20(u32,u32);
u32 f_107e440(u32,u32);
u32 f_107e610(u32,u32);
u32 f_107e6e0(u32,u32);
u32 f_107ed20(u32,u32);
u32 f_107ee00(u32,u32);
u32 f_107ef00(u32,u32);
u32 f_107efa0(u32,u32);
u32 f_107f0c0(u32,u32);
u32 f_107f1f0(u32,u32);
u32 f_107f270(u32,u32);
u32 f_107f2c0(u32,u32);
u32 f_1080068(u32,u32);
u32 f_1080600(u32,u32);
u32 f_1087d60(u32,u32);
u32 f_108cb40(u32,u32);
u32 f_1094ab0(u32,u32);
u32 f_1095d90(u32,u32);
u32 f_1099390(u32,u32);
u32 f_10aba90(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc5270(u32,u32);
u32 f_1cc5310(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269e1a0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bce36(u32,u32);
u32 f_1078180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1078180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c140u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x0u;
ecx=edi;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x5cu,0)=ebx;
M32(ebp-0x2cu,0)=eax;
CP(0x10781ca)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
esi=0;
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107821a;}
L10781d1:;
ecx=edi;
L10781d3:;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10781ed;}
L10781d8:;
eax=M32(ebx,24);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10781ed;}
L10781e1:;
edx=M32(ebp,12);
edi=M32(edx,0);
eax=(edi+1);
M32(edx,0)=eax;
goto L10781f0;
L10781ed:;
edi=edi|0xffffffffu;
L10781f0:;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107820c;}
L10781f5:;
eax=(ebp-0x24u);
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1078209)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp,8);
L107820c:;
eax=M32(ecx,0);
M32(eax+esi*4,0)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10781d3;}
L1078217:;
edi=M32(ebp,8);
L107821a:;
esi=M32(ebx,0);
esi=esi-M32(ebx,8);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=0x0u;
if((fa<=fb)){goto L1078242;}
L107822c:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,4);
SG(ebx);CP(0x107823b)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1078242:;
ecx=(ebp-0x20u);
M32(ebx,12)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
M32(ebx,8)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,20)=0x10u;
M8(ebx,16)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x10u;
SG(ebx);CP(0x107828e)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10782aa;}
L1078294:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x20u,0);
SG(ebx);CP(0x10782a3)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L10782aa:;
eax=(ebp-0x25u);
M8(ebp-0x25u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+24);
CP(0x10782bb)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x90u);
M32(ebx,0)=esi;
SG(ebx);CP(0x10782ca)g_esp=esp;eax=f_107c630(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x90u);
CP(0x10782d7)g_esp=esp;eax=f_107c7a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,164);
eax=(ebx+164);
M32(ebp-0x68u,0)=eax;
esi=M32(esi,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107832e;}
L10782ed:;

L10782f0:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107830b;}
L10782f5:;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
eax=(esi+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x107830b)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
L107830b:;
eax=M32(edi,0);
ecx=(ebp-0x90u);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x107831d)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+esi*2);
esi=M32(ebx,184);
esi=M32(esi+eax*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10782f0;}
L107832e:;
eax=M32(ebp,12);
ecx=(ebx+44);
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
esi=M32(eax,0);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x10u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=0x10u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x1078382)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1078390;}
L1078386:;
edi=M32(ebp-0x58u,0);
ecx=esi;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1078390:;
ebx=M32(ebp,20);
M32(ebp-0x54u,0)=esi;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10783fd;}
L107839b:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L10783b0;}
L10783ac:;
edi=0;
goto L10783ba;
L10783b0:;
edx=M32(ebp-0x34u,0);
SG(ebx);CP(0x10783b8)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L10783ba:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10783fd;}
L10783c5:;
eax=M32(ebp-0x40u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x10783d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10783f7;}
L10783e1:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x44u,0);
SG(ebx);CP(0x10783f0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L10783f7:;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x3cu,0)=ebx;
L10783fd:;
ebx=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=ebx;
M8(ebp-0x14u,0)=(u8)ebx;
M32(ebp-0x10u,0)=0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107847a;}
L107841a:;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
SG(ebx);CP(0x1078426)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107847a;}
L107842d:;
edx=M32(ebp-0x18u,0);
eax=ebx;
esi=esi-eax;
L1078434:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078465;}
L1078438:;
ecx=(edx+1);
eax=0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1078447;}
L1078444:;
eax=(edx+edx);
L1078447:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078456;}
L107844b:;

L1078450:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078450;}
L1078456:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
SG(ebx);CP(0x107845f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
L1078465:;
eax=M32(ebp-0x20u,0);
M32(eax+ebx*4,0)=0x0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
eax=ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1078434;}
L107847a:;
esi=M32(ebp-0x2cu,0);
ecx=0;
M32(ebp,20)=ecx;
{u32 a=M32(esi,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L107853b;}
L107848b:;
edx=0;
M32(ebp-0x24u,0)=edx;
L1078490:;
eax=M32(ebp,16);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107853b;}
L107849c:;
eax=M32(eax,0);
esi=M32(esi,20);
eax=M32(eax+ecx*4,0);
esi=M32(edx+esi,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078525;}
L10784ad:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078525;}
L10784b2:;
ecx=M32(ebp,8);
edx=(esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=edx;
edi=M32(ecx,0);
ecx=(ebp-0x58u);
edi=M32(edx+edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x10784ce)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
eax=eax+0x28u;
M32(ebp-0x64u,0)=eax;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10784f3;}
L10784dc:;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x10784f0)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
L10784f3:;
eax=M32(eax,0);
esi=M32(ebp-0x30u,0);
esi=M32(esi+eax,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078519;}
L10784ff:;
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x1078516)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
L1078519:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp,20);
edx=M32(ebp-0x24u,0);
M32(eax+edi*4,0)=esi;
L1078525:;
esi=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0xcu;
M32(ebp,20)=ecx;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1078490;}
L107853b:;
eax=(ebp-0x20u);
ecx=(esi+40);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1078547)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x58u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1078552)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107856e;}
L1078558:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x20u,0);
SG(ebx);CP(0x1078567)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107856e:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107858a;}
L1078574:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0x44u,0);
SG(ebx);CP(0x1078583)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107858a:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10785a6;}
L1078590:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x107859f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L10785a6:;
eax=M32(ebp,12);
ecx=(ebp-0x58u);
edi=M32(ebp-0x5cu,0);
edi=edi+0x68u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp,20)=edi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x10u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x38u,0)=0x1u;
M32(ebp-0x34u,0)=0x10u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x10785fd)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107860e;}
L1078601:;
edi=M32(ebp-0x58u,0);
ecx=esi;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,20);
L107860e:;
eax=M32(ebp,28);
M32(ebp-0x54u,0)=esi;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107867e;}
L1078619:;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107862e;}
L107862a:;
ebx=0;
goto L1078638;
L107862e:;
edx=M32(ebp-0x34u,0);
SG(ebx);CP(0x1078636)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
L1078638:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107867e;}
L1078643:;
eax=M32(ebp-0x40u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1078656)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1078675;}
L107865f:;
M32(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x44u,0);
SG(ebx);CP(0x107866e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1078675:;
eax=M32(ebp,28);
M32(ebp-0x44u,0)=ebx;
M32(ebp-0x3cu,0)=eax;
L107867e:;
ebx=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=ebx;
M8(ebp-0x14u,0)=(u8)ebx;
M32(ebp-0x10u,0)=0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10786fa;}
L107869b:;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
SG(ebx);CP(0x10786a7)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10786fa;}
L10786ae:;
edx=M32(ebp-0x18u,0);
eax=ebx;
esi=esi-eax;
L10786b5:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10786e5;}
L10786b9:;
ecx=(edx+1);
eax=0x2u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10786c8;}
L10786c5:;
eax=(edx+edx);
L10786c8:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10786d6;}
L10786cc:;

L10786d0:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10786d0;}
L10786d6:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
SG(ebx);CP(0x10786df)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
L10786e5:;
eax=M32(ebp-0x20u,0);
M32(eax+ebx*4,0)=0x0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
eax=ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L10786b5;}
L10786fa:;
ecx=0;
M32(ebp,12)=ecx;
{u32 a=M32(edi,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L10787bb;}
L1078708:;
edx=0;
M32(ebp,28)=edx;

L1078710:;
eax=M32(ebp,24);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L10787bb;}
L107871c:;
eax=M32(eax,0);
esi=M32(edi,20);
eax=M32(eax+ecx*4,0);
esi=M32(edx+esi,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10787a8;}
L107872d:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10787a8;}
L1078732:;
ecx=M32(ebp,8);
edx=(esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=edx;
edi=M32(ecx,0);
ecx=(ebp-0x58u);
edi=M32(edx+edi,0);
esp-=4;M32(esp,0)=edi;
CP(0x107874e)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
eax=eax+0x28u;
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078773;}
L107875c:;
ecx=(ebp+16);
M32(ebp,16)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1078770)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x5cu,0);
L1078773:;
eax=M32(eax,0);
ecx=M32(ebp-0x30u,0);
esi=M32(ecx+eax,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078799;}
L107877f:;
eax=(ebp+16);
M32(ebp,16)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x1078796)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
L1078799:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp,12);
edx=M32(ebp,28);
M32(eax+edi*4,0)=esi;
edi=M32(ebp,20);
L10787a8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0xcu;
M32(ebp,12)=ecx;
M32(ebp,28)=edx;
{u32 a=ecx,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1078710;}
L10787bb:;
eax=(ebp-0x20u);
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10787c7)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x58u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10787d2)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10787ee;}
L10787d8:;
M32(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x20u,0);
SG(ebx);CP(0x10787e7)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L10787ee:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107880a;}
L10787f4:;
M32(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x44u,0);
SG(ebx);CP(0x1078803)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107880a:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107881f;}
L1078810:;
M32(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x58u,0);
SG(ebx);CP(0x107881f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107881f:;
ecx=M32(ebp-0x68u,0);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107882e)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x90u);
SG(ebx);CP(0x1078839)g_esp=esp;eax=f_1056d50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_1078860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L1078860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c150u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x14u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=0x0u;
ecx=edi;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x10788a4)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10788fd;}
L10788ab:;

L10788b0:;
{u32 a=esi,b=M32(ebx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10788cd;}
L10788b5:;
eax=M32(ebx,24);
{u8 a=M8(esi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10788cd;}
L10788be:;
edx=M32(ebp,12);
ecx=M32(edx,0);
M32(ebp-0x14u,0)=ecx;
eax=(ecx+1);
M32(edx,0)=eax;
goto L10788d4;
L10788cd:;
M32(ebp-0x14u,0)=0xffffffffu;
L10788d4:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10788ef;}
L10788d9:;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x10788ef)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
L10788ef:;
eax=M32(edi,0);
ecx=M32(ebp-0x14u,0);
M32(eax+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10788b0;}
L10788fd:;
esi=M32(ebx,0);
esi=esi-M32(ebx,8);
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx,8)=0x0u;
if((fa<=fb)){goto L1078925;}
L107890f:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,4);
SG(ebx);CP(0x107891e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1078925:;
ecx=(ebp-0x30u);
M32(ebx,12)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+24);
M32(ebx,8)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,20)=0x10u;
M8(ebx,16)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x10u;
SG(ebx);CP(0x1078971)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107898d;}
L1078977:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x30u,0);
SG(ebx);CP(0x1078986)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107898d:;
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+24);
CP(0x107899e)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x6cu);
M32(ebx,0)=esi;
SG(ebx);CP(0x10789aa)g_esp=esp;eax=f_107c630(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x6cu);
CP(0x10789b4)g_esp=esp;eax=f_107c7a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,44);
esi=M32(esi,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10789f8;}
L10789be:;

L10789c0:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10789db;}
L10789c5:;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
eax=(esi+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x10789db)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
L10789db:;
eax=M32(edi,0);
ecx=(ebp-0x6cu);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x10789ea)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+esi*2);
esi=M32(ebx,64);
esi=M32(esi+eax*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10789c0;}
L10789f8:;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x10u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M8(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x1078a42)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=M32(ebp-0x40u,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078a65;}
L1078a4a:;
{u32 a=M32(ebp-0x3cu,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078a65;}
L1078a50:;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x44u);
SG(ebx);CP(0x1078a5a)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=M32(ebp-0x3cu,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078a65;}
L1078a60:;
ecx=M32(ebp-0x40u,0);
goto L1078a6d;
L1078a65:;
ecx=0x1u;
M32(ebp-0x40u,0)=ecx;
L1078a6d:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078a81;}
L1078a71:;
eax=M32(ebp-0x44u,0);
ecx=ecx-esi;
edi=(eax+esi*4);
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,8);
L1078a81:;
esi=M32(ebx,84);
esi=M32(esi,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078ab0;}
L1078a8b:;
edi=M32(ebp,16);

L1078a90:;
eax=M32(edi,0);
ecx=(ebp-0x44u);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1078a9f)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esi+esi*2);
esi=M32(ebx,104);
esi=M32(esi+eax*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078a90;}
L1078aad:;
edi=M32(ebp,8);
L1078ab0:;
eax=M32(ebp,12);
ecx=(ebx+124);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1078ac4)g_esp=esp;eax=f_1079c70(ecx,edx);esp+=20;edx=RG(edx);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+44);
SG(ebx);CP(0x1078ad0)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+84);
SG(ebx);CP(0x1078adc)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1078af8;}
L1078ae2:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x30u,0);
SG(ebx);CP(0x1078af1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1078af8:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1078b0d;}
L1078afe:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0x44u,0);
SG(ebx);CP(0x1078b0d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1078b0d:;
ecx=(ebp-0x6cu);
SG(ebx);CP(0x1078b15)g_esp=esp;eax=f_1056d50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1078b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1078b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c171u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M8(ebp-0xeu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xeu);
M32(ebp-0x1cu,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
ecx=(ebx+516);
CP(0x1078b69)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x34u);
M32(ebp-0x34u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebx+536);
M32(ebp-0x30u,0)=ecx;
CP(0x1078b84)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebx,0);
ecx=(ebx+556);
eax=eax-M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0x1078b95)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
esi=0;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078bb4;}
L1078b9d:;
M32(ebx,580)=esi;
ecx=(ebx+576);
eax=M32(ebx,0);
eax=eax-M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0x1078bb4)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
L1078bb4:;
edi=M32(ebx,476);
edi=M32(edi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079399;}
L1078bc8:;
{u32 a=edi,b=M32(ebx,216);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078be4;}
L1078bd0:;
eax=M32(ebx,212);
ecx=(edi+edi*2);
{u32 a=M32(eax+ecx*4,8),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1079381;}
L1078be4:;
ecx=(ebx+148);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L1078c7f;}
L1078bfb:;
esi=M32(ecx,0);
edx=(ecx+4);
M32(ebp-0x2cu,0)=edx;
eax=(esi+1);
M32(ecx,0)=eax;
ecx=M32(edx,8);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078c41;}
L1078c10:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
edi=M32(ebp-0x20u,0);
ecx=0x2u;
if((fa!=fb)){ecx=eax;}
eax=M32(edx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078c36;}
L1078c2a:;

L1078c30:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078c30;}
L1078c36:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x1078c3e)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
edx=M32(ebp-0x2cu,0);
L1078c41:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(eax+ecx*4,0)=esi;
ecx=(ebx+148);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ecx+24);
M32(ebp-0x2cu,0)=eax;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078c79;}
L1078c5d:;
ecx=(ebp-0xeu);
M8(ebp-0xeu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+1);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1078c70)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
ecx=(ebx+148);
L1078c79:;
eax=M32(eax,0);
M8(esi+eax,0)=0x1u;
L1078c7f:;
eax=M32(ecx,8);
esi=M32(ecx,4);
esi=M32(esi+eax*4-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,8)=eax;
ecx=ecx+0x18u;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078caf;}
L1078c9b:;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1078cac)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
L1078caf:;
eax=M32(ecx,0);
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
M8(esi+eax,0)=0x0u;
ecx=(ecx+164);
CP(0x1078cc6)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+148);
CP(0x1078cd3)g_esp=esp;eax=f_1077d10(ecx,0);esp+=12;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078d07;}
L1078cdc:;
{u32 a=esi,b=M32(ebx,436);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+432);
if((ca<cb)){goto L1078d01;}
L1078cea:;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1078cfb)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+432);
L1078d01:;
eax=M32(ecx,0);
M8(esi+eax,0)=0x0u;
L1078d07:;
eax=M32(ebx,564);
edx=(ebx+556);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078d48;}
L1078d18:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(ebx,564),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078d36;}
L1078d30:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078d30;}
L1078d36:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+556);
CP(0x1078d42)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
edx=(ebx+556);
L1078d48:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(eax+ecx*4,0)=edi;
ecx=(ebx+536);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078d78;}
L1078d5e:;
edx=(ebp-0x2cu);
M32(ebp-0x2cu,0)=0xffffffffu;
eax=(edi+1);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1078d72)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebx+536);
L1078d78:;
eax=M32(ecx,0);
edx=(ebx+452);
M32(ebp-0x2cu,0)=0x0u;
M32(eax+edi*4,0)=esi;
{u32 a=edi,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078da8;}
L1078d8f:;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1078da2)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+452);
L1078da8:;
{u32 a=M32(ebx,560),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0xeu,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)eax;
M8(ebp-0x10u,0)=(u8)eax;
if((fa==fb)){goto L10791a4;}
L1078dc6:;

L1078dd0:;
eax=M32(ebx,560);
esi=M32(ebx,556);
esi=M32(esi+eax*4-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,560)=eax;
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078e05;}
L1078dec:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1078dff)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+452);
L1078e05:;
ecx=M32(edx,0);
eax=(ebp-0xeu);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
ecx=ecx+esi;
{u8 a=M8(ecx,0),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0xeu,0)=(u8)eax;
{u32 a=esi,b=M32(ebx,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107918b;}
L1078e25:;
eax=M32(ebx,88);
eax=M32(eax+esi*4,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107918b;}
L1078e37:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=(ebx+516);
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078e62;}
L1078e49:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1078e5c)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+516);
L1078e62:;
eax=M32(edx,0);
{u8 a=M8(edi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1079173;}
L1078e6e:;
{u32 a=edi,b=M32(ebx,396);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078e8d;}
L1078e76:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+392);
CP(0x1078e8d)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1078e8d:;
eax=M32(ebx,392);
edx=M8(ebp-0xdu,0);
M32(ebp-0x38u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+eax,0));
{u8 a=(u8)ecx,b=M8(ebp-0xdu,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)ecx;
ecx=(ebx+252);
if((ca<cb)){edx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0xeu,0)=(u8)eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1078ec1)g_esp=esp;eax=f_105fbe0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
ecx=(ebx+252);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1078ed1)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=M32(ebx,296);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1078ef3;}
L1078ed9:;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+292);
CP(0x1078ef3)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1078ef3:;
eax=M32(ebx,292);
ecx=(esi*4);
esi=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x40u,0)=ecx;
{u32 t=(ecx+eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078fb0;}
L1078f15:;
{u32 a=esi,b=M32(ebx,236);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078f2d;}
L1078f1d:;
eax=M32(ebx,232);
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078fb0;}
L1078f2d:;
{u32 a=esi,b=M32(ebx,296);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078f41;}
L1078f35:;
eax=M32(ebx,292);
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078fb0;}
L1078f41:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+148);
CP(0x1078f4d)g_esp=esp;eax=f_105fc50(ecx,0);esp+=8;edx=RG(edx);
{u32 a=esi,b=M32(ebx,336);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078fb0;}
L1078f55:;
edx=M32(ebx,332);
eax=(esi+esi*2);
esi=(edx+eax*4);
eax=M32(esi,4);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078f7d;}
L1078f69:;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1078f85;}
L1078f70:;
eax=M32(ebx,312);
ecx=M32(esi,0);
M32(eax+edx*4,0)=ecx;
goto L1078f85;
L1078f7d:;
ecx=M32(esi,0);
eax=(eax+eax*2);
M32(edx+eax*4,0)=ecx;
L1078f85:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1078f9c;}
L1078f8c:;
edx=M32(esi,4);
ecx=(eax+eax*2);
eax=M32(ebx,332);
M32(eax+ecx*4,4)=edx;
L1078f9c:;
M32(esi,8)=0xffffffffu;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0xffffffffu;
L1078fb0:;
{u32 a=edi,b=M32(ebx,520);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebx+516);
if((ca<cb)){goto L1078fd7;}
L1078fbe:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1078fd1)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+516);
L1078fd7:;
eax=M32(edx,0);
ecx=M32(ebp-0x24u,0);
M8(edi+eax,0)=0x1u;
eax=(ecx-0x1u);
eax=eax^ecx;
eax=eax&0x1u;
eax=eax^ecx;
{u32 a=eax,b=M32(ebx,112);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1078ffb;}
L1078fef:;
edi=M32(ebx,108);
eax=(eax+eax*2);
edi=M32(edi+eax*4,8);
goto L1078ffe;
L1078ffb:;
edi=edi|0xffffffffu;
L1078ffe:;
{u32 a=edi,b=M32(ebx,540);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+536);
if((ca<cb)){goto L1079023;}
L107900c:;
edx=(ebp-0x38u);
M32(ebp-0x38u,0)=0xffffffffu;
eax=(edi+1);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1079020)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
L1079023:;
eax=M32(ecx,0);
ebx=(edi*4);
esi=M32(ebp-0x28u,0);
{u32 a=M32(eax+ebx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079170;}
L1079038:;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079054;}
L107903d:;
edx=(ebp-0x38u);
M32(ebp-0x38u,0)=0xffffffffu;
eax=(edi+1);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1079051)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
L1079054:;
eax=M32(ecx,0);
M32(ebx+eax,0)=esi;
ebx=M32(ebp-0x1cu,0);
{u32 a=edi,b=M32(ebx,416);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107907b;}
L1079064:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+412);
CP(0x107907b)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L107907b:;
eax=M32(ebx,412);
{u8 a=M8(edi+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107916b;}
L107908b:;
ebx=M32(ebp-0x34u,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x38u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+44);
CP(0x10790a1)g_esp=esp;eax=f_105fbe0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+44);
CP(0x10790ab)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=M32(ebx,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10790c5;}
L10790b0:;
eax=(ebp-0x38u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ebx+84);
esp-=4;M32(esp,0)=esi;
CP(0x10790c5)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L10790c5:;
eax=M32(ebx,84);
ecx=M32(ebp-0x40u,0);
esi=M32(ebp-0x44u,0);
ebx=M32(ebp-0x1cu,0);
{u32 t=(ecx+eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079121;}
L10790d9:;
{u32 a=esi,b=M32(ebx,236);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10790ed;}
L10790e1:;
eax=M32(ebx,232);
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1079121;}
L10790ed:;
{u32 a=esi,b=M32(ebx,296);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079101;}
L10790f5:;
eax=M32(ebx,292);
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1079121;}
L1079101:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+148);
CP(0x107910d)g_esp=esp;eax=f_105fc50(ecx,0);esp+=8;edx=RG(edx);
{u32 a=esi,b=M32(ebx,336);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079121;}
L1079115:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+312);
CP(0x1079121)g_esp=esp;eax=f_107c950(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1079121:;
esi=M32(ebx,564);
edx=(ebx+556);
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107915e;}
L1079132:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(esi+esi);
eax=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107914c;}
L1079146:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079146;}
L107914c:;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+556);
CP(0x1079158)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
edx=(ebx+556);
L107915e:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1079173;
L107916b:;
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1079173;
L1079170:;
ebx=M32(ebp-0x1cu,0);
L1079173:;
eax=M32(ebp-0x24u,0);
ecx=(eax+eax*2);
eax=M32(ebx,108);
eax=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078e37;}
L107918b:;
{u32 a=M32(ebx,560),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+452);
if((fa!=fb)){goto L1078dd0;}
L107919e:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
L10791a4:;
{u32 a=esi,b=M32(ebx,356);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+352);
if((ca<cb)){goto L10791cc;}
L10791b2:;
eax=(ebp-0x40u);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x10791c6)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+352);
L10791cc:;
eax=M32(ecx,0);
ecx=M32(ebp-0x2cu,0);
M32(eax+esi*4,0)=ecx;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10792c9;}
L10791e1:;
{u32 a=esi,b=M32(ebx,436);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+432);
if((ca<cb)){goto L1079206;}
L10791ef:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079200)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+432);
L1079206:;
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=(u8)edx,b=M8(esi+eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xeu,0)=((fa!=fb)?1:0);
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107922e;}
L1079217:;
eax=(ebp-0xfu);
M8(ebp-0xfu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079228)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebx+432);
L107922e:;
eax=M32(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
eax=eax+esi;
M32(ebp-0x40u,0)=eax;
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079255;}
L107923c:;
eax=M8(ebp,8);
edx=0;
ecx=(u8)ecx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1079245);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1079252;}
L107924b:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(eax&0xffffff00u)|(u8)(0);
goto L1079259;
L1079252:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1079255:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
L1079259:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x40u,0);
M8(ecx,0)=(u8)edx;
if((fa==fb)){goto L107937e;}
L1079268:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107937e;}
L1079272:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107937e;}
L107927a:;
ecx=M32(ebx,584);
edx=(ebx+576);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10792b9;}
L107928b:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
edi=M32(ebp-0x20u,0);
ecx=0x2u;
if((fa!=fb)){ecx=eax;}
eax=M32(edx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10792ab;}
L10792a5:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10792a5;}
L10792ab:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x10792b3)g_esp=esp;eax=f_1063d50(ecx,edx);esp+=8;edx=RG(edx);
edx=(ebx+576);
L10792b9:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L107937e;
L10792c9:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107935f;}
L10792d3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=M8(ebp-0xdu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10792f2;}
L10792db:;
ecx=(ebx+372);
esp-=4;M32(esp,0)=esi;
CP(0x10792e7)g_esp=esp;eax=f_105fd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M8(ebp-0xeu,0)=0x1u;
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10792f6;}
L10792f2:;
M8(ebp-0xeu,0)=0x0u;
L10792f6:;
ecx=(ebx+372);
esp-=4;M32(esp,0)=esi;
CP(0x1079302)g_esp=esp;eax=f_105fd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079317;}
L107930b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1079317;}
L107930f:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1079317;}
L1079313:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L107931b;
L1079317:;
M8(eax,0)=(u8)edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L107931b:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107937e;}
L1079321:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107937e;}
L1079325:;
ecx=M32(ebx,584);
edx=(ebx+576);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10792b9;}
L1079336:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
edi=M32(ebp-0x20u,0);
ecx=0x2u;
if((fa!=fb)){ecx=eax;}
eax=M32(edx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10792ab;}
L1079354:;
ecx=ecx+ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079354;}
L107935a:;
goto L10792ab;
L107935f:;
ecx=(ebx+372);
esp-=4;M32(esp,0)=esi;
CP(0x107936b)g_esp=esp;eax=f_105fd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107937c;}
L1079374:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107937c;}
L1079378:;
{u8 a=(u8)edx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107937e;}
L107937c:;
M8(eax,0)=(u8)edx;
L107937e:;
esi=M32(ebp-0x18u,0);
L1079381:;
eax=(edi+edi*2);
edi=M32(ebx,496);
edi=M32(edi+eax*4,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1078bc8;}
L1079399:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c44b8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1079466;}
L10793b2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x380f294u;
{u32 t=M32(0x42c44c4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x42c44c0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x10793c9)g_esp=esp;eax=f_b55970(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,476);
esp=esp+0x10u;
edi=M32(eax,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107943f;}
L10793d9:;

L10793e0:;
ecx=M32(ebx,496);
eax=(edi+edi*2);
edi=M32(ecx+eax*4,0);
esi=(ecx+eax*4);
eax=M32(esi,4);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1079409;}
L10793f7:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L107940f;}
L10793fe:;
eax=M32(ebx,476);
M32(eax+ecx*4,0)=edi;
goto L107940f;
L1079409:;
eax=(eax+eax*2);
M32(ecx+eax*4,0)=edi;
L107940f:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079426;}
L1079416:;
ecx=M32(ebx,496);
edx=(eax+eax*2);
eax=M32(esi,4);
M32(ecx+edx*4,4)=eax;
L1079426:;
M32(esi,8)=0xffffffffu;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0xffffffffu;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10793e0;}
L107943f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,540)=0x0u;
M32(ebx,520)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1079466:;
esp-=4;M32(esp,0)=0x42c44b8u;
CP(0x1079470)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44b8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10793b2;}
L1079480:;
edx=0;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774b38u;
SG(ebx);CP(0x1079493)g_esp=esp;eax=f_b80690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42c44b8u;
M32(0x42c44c0u,0)=eax;
M32(0x42c44c4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x10794af)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L10793b2;
}
u32 f_10794c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10794c0:;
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
esp-=4;M32(esp,0)=0x275c180u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x107950b)g_esp=esp;eax=f_1077f00(ecx,edx);esp+=20;
edx=M32(edi,44);
ecx=(edi+148);
edx=edx-M32(edi,52);
eax=M32(edi,0);
eax=eax-M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x1cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x10u;
CP(0x107954f)g_esp=esp;eax=f_1078180(ecx,edx);esp+=28;
eax=(ebp-0x18u);
M32(ebp-0x64u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x64u);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M8(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x10u;
M32(ebp-0x18u,0)=0x0u;
CP(0x1079585)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x10u;
if((fa==fb)){goto L10796f9;}
L10795b5:;
eax=(ebp-0x12u);
M8(ebp-0x12u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
CP(0x10795c6)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4cu,0);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10796b3;}
L10795d3:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10795f1;}
L10795d7:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x10795ee)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4cu,0);
L10795f1:;
esi=M32(ebp-0x50u,0);
esi=M32(esi+edi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10796a7;}
L1079600:;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x160u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079628;}
L1079611:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079625)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
L1079628:;
eax=M32(ecx,0);
eax=M32(eax+edi*4,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107964c;}
L1079635:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x107964c)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L107964c:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x1cu,0);
M32(eax+esi*4,0)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x1b0u;
M32(ebp-0x18u,0)=ecx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107967a;}
L1079666:;
eax=(ebp-0x12u);
M8(ebp-0x12u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079677)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
L107967a:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107969b;}
L1079687:;
eax=(ebp-0x12u);
M8(ebp-0x12u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x107969b)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L107969b:;
eax=M32(ebp-0x3cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)ecx;
eax=M32(ebp-0x4cu,0);
L10796a7:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10795f1;}
L10796b0:;
esi=M32(ebx,8);
L10796b3:;
edi=M32(ebp-0x20u,0);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+352);
SG(ebx);CP(0x10796c5)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x3cu);
ecx=(edi+432);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10796d4)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079857;}
L10796de:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x3cu,0);
SG(ebx);CP(0x10796ed)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
goto L1079857;
L10796f9:;
eax=M32(0x3cecf3cu,0);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x28u,0)=0x0u;
CP(0x1079712)g_esp=esp;eax=f_1062a20(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10797ef;}
L1079722:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079741;}
L1079726:;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x107973b)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x4cu,0);
L1079741:;
esi=M32(ebp-0x50u,0);
edx=(eax*4);
M32(ebp-0x24u,0)=edx;
esi=M32(esi+edx,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10797e0;}
L107975a:;
{u32 a=eax,b=M32(edi,356);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+352);
if((ca<cb)){goto L1079783;}
L1079768:;
edx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x107977a)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
ecx=(edi+352);
L1079783:;
eax=M32(ecx,0);
eax=M32(edx+eax,0);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10797a7;}
L1079790:;
eax=(ebp-0x24u);
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x10797a7)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L10797a7:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(eax+esi*4,0)=ecx;
ecx=(edi+372);
CP(0x10797be)g_esp=esp;eax=f_105fd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x3cu);
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
CP(0x10797cf)g_esp=esp;eax=f_105fd00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
M32(eax,0)=edi;
edi=M32(ebp-0x20u,0);
M32(eax,4)=ecx;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x4cu,0);
L10797e0:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079741;}
L10797ec:;
esi=M32(ebx,8);
L10797ef:;
eax=(ebp-0x64u);
ecx=(edi+352);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10797fe)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(edi,380),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,376)=0x0u;
if((fa<=fb)){goto L107982a;}
L1079811:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,372);
SG(ebx);CP(0x1079823)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107982a:;
eax=M32(ebp-0x34u,0);
M32(edi,380)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,376)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,372)=eax;
eax=M32(ebp-0x2cu,0);
M32(edi,388)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M8(edi,384)=(u8)eax;
L1079857:;
eax=(ebp-0x11u);
M32(ebp-0x8cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
ecx=(ebp-0x8cu);
eax=eax-M32(edi,8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x10u;
M8(ebp-0x11u,0)=0x0u;
CP(0x1079899)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x11u);
M32(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
ecx=(ebp-0x78u);
eax=eax-M32(edi,8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M8(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x10u;
M8(ebp-0x11u,0)=0x0u;
CP(0x10798cf)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10799ba;}
L10798dc:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10798f6;}
L10798e0:;
eax=(ebp-0x24u);
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x10798f6)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
L10798f6:;
esi=M32(esi,0);
esi=M32(esi+edi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10799ab;}
L1079904:;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x19cu;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079929;}
L1079915:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079926)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
L1079929:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x12u,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079950;}
L1079939:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x1079950)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1079950:;
eax=M32(ebp-0x8cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(eax+esi,0)=(u8)ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x1c4u;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079981;}
L107996d:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x107997e)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
L1079981:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x12u,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10799a2;}
L107998e:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x10799a2)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L10799a2:;
eax=M32(ebp-0x78u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(eax+esi,0)=(u8)ecx;
L10799ab:;
esi=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10798f6;}
L10799ba:;
esi=M32(ebp-0x20u,0);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+412);
SG(ebx);CP(0x10799cf)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=(esi+452);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10799de)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x11u);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,44);
ecx=(ebp-0x3cu);
eax=eax-M32(esi,52);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x10u;
M8(ebp-0x11u,0)=0x0u;
CP(0x1079a15)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
edi=0;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1079aa7;}
L1079a25:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079a40;}
L1079a29:;
eax=(ebp-0x24u);
M32(ebp-0x24u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079a3d)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebx,16);
L1079a40:;
esi=M32(ecx,0);
esi=M32(esi+edi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079a9c;}
L1079a4a:;
ecx=M32(ebp-0x20u,0);
ecx=ecx+0x188u;
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079a6f;}
L1079a5b:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1079a6c)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
L1079a6f:;
eax=M32(ecx,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x12u,0)=(u8)eax;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079a90;}
L1079a7c:;
eax=(ebp-0x11u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x1079a90)g_esp=esp;eax=f_1062940(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1079a90:;
eax=M32(ebp-0x3cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(eax+esi,0)=(u8)ecx;
ecx=M32(ebx,16);
L1079a9c:;
eax=M32(ecx,4);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079a40;}
L1079aa4:;
esi=M32(ebp-0x20u,0);
L1079aa7:;
eax=(ebp-0x3cu);
ecx=(esi+392);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1079ab6)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xb4u);
M32(ebp-0xb4u,0)=0x0u;
esi=esi+0x1dcu;
M32(ebp-0xacu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M8(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x10u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M8(ebp-0x94u,0)=0x1u;
M32(ebp-0x90u,0)=0x10u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
SG(ebx);CP(0x1079b28)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x98u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079b4a;}
L1079b31:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0xa0u,0);
SG(ebx);CP(0x1079b43)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079b4a:;
{u32 a=M32(ebp-0xacu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079b6c;}
L1079b53:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0xb4u,0);
SG(ebx);CP(0x1079b65)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079b6c:;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079bbf;}
L1079b72:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079b81;}
L1079b78:;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
SG(ebx);CP(0x1079b81)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1079b81:;
edi=M32(esi,4);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079b9e;}
L1079b89:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079b9e;}
L1079b8f:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
SG(ebx);CP(0x1079b98)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079ba5;}
L1079b9e:;
M32(esi,4)=0x1u;
L1079ba5:;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1079bbf;}
L1079baa:;

L1079bb0:;
eax=M32(esi,0);
M32(eax+edi*4,0)=0xffffffffu;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079bb0;}
L1079bbf:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079bdb;}
L1079bc5:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x3cu,0);
SG(ebx);CP(0x1079bd4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079bdb:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079bf7;}
L1079be1:;
M32(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x78u,0);
SG(ebx);CP(0x1079bf0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079bf7:;
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079c19;}
L1079c00:;
M32(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x8cu,0);
SG(ebx);CP(0x1079c12)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079c19:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079c35;}
L1079c1f:;
M32(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x64u,0);
SG(ebx);CP(0x1079c2e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079c35:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079c4a;}
L1079c3b:;
M32(ebp-0x4u,0)=0xdu;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x1079c4a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1079c4a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1079c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1079c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c190u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=0x0u;
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=edi;
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
eax=eax+eax;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
M32(ebp-0x24u,0)=0x0u;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x10u;
M32(ebp-0x10u,0)=0xffffffffu;
CP(0x1079ccf)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
edx=0;
M32(ebp-0x10u,0)=edx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079d4a;}
L1079cd9:;
ecx=M32(ebp-0x2cu,0);
edi=(edx+1);
ebx=0;
L1079ce1:;
eax=M32(esi,0);
eax=M32(eax+edx*4,0);
esi=(eax+eax);
eax=(edi-0x1u);
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079d0b;}
L1079cf1:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x2cu);
CP(0x1079d05)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x10u,0);
L1079d0b:;
M32(ebx+ecx,0)=esi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079d31;}
L1079d14:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x1079d2b)g_esp=esp;eax=f_1064540(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x10u,0);
L1079d31:;
M32(ebx+ecx,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp,16);
ebx=ebx+0x8u;
edi=edi+0x2u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079ce1;}
L1079d47:;
edi=M32(ebp-0x14u,0);
L1079d4a:;
eax=M32(ebp,20);
ecx=(ebp-0x68u);
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
ebx=(eax+eax);
M8(ebp-0x5cu,0)=0x0u;
eax=(ebp+16);
M32(ebp,20)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x58u,0)=0x10u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x48u,0)=0x1u;
M32(ebp-0x44u,0)=0x10u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp,16)=0xffffffffu;
SG(ebx);CP(0x1079da9)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079e13;}
L1079dae:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1079dc3;}
L1079dbf:;
esi=0;
goto L1079dcd;
L1079dc3:;
edx=M32(ebp-0x44u,0);
SG(ebx);CP(0x1079dcb)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
L1079dcd:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1079e13;}
L1079dd8:;
eax=M32(ebp-0x50u,0);
ebx=M32(ebp-0x54u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1079dec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079e0a;}
L1079df5:;
ecx=ebx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1079e03)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079e0a:;
eax=M32(ebp,20);
M32(ebp-0x54u,0)=esi;
M32(ebp-0x4cu,0)=eax;
L1079e13:;
eax=(ebp+16);
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x10u;
M32(ebp,16)=0x0u;
CP(0x1079e49)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=0;
{u32 a=M32(edi,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1079f01;}
L1079e54:;
ecx=0;
M32(ebp,16)=ecx;

L1079e60:;
{u32 a=ebx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1079f01;}
L1079e69:;
eax=M32(ebp-0x2cu,0);
esi=M32(edi,20);
eax=M32(eax+ebx*4,0);
esi=M32(esi+ecx,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079ef1;}
L1079e7b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1079ef1;}
L1079e80:;
edx=M32(ebp,8);
ecx=(esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
edi=M32(edx,0);
edi=M32(ecx+edi,0);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=edi;
CP(0x1079e9c)g_esp=esp;eax=f_107c800(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
eax=eax+0x28u;
M32(ebp,20)=eax;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079ec1;}
L1079eaa:;
ecx=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1079ebe)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
L1079ec1:;
eax=M32(eax,0);
esi=M32(ebp-0x18u,0);
esi=M32(esi+eax,0);
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1079ee5;}
L1079ece:;
eax=(ebp+12);
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x1079ee5)g_esp=esp;eax=f_10629b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1079ee5:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp,16);
M32(eax+edi*4,0)=esi;
edi=M32(ebp-0x14u,0);
L1079ef1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0xcu;
M32(ebp,16)=ecx;
{u32 a=ebx,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1079e60;}
L1079f01:;
eax=(ebp-0x40u);
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1079f0d)g_esp=esp;eax=f_10645b0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x68u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1079f18)g_esp=esp;eax=f_107c6c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079f34;}
L1079f1e:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x40u,0);
SG(ebx);CP(0x1079f2d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079f34:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079f50;}
L1079f3a:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x54u,0);
SG(ebx);CP(0x1079f49)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079f50:;
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079f6c;}
L1079f56:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x68u,0);
SG(ebx);CP(0x1079f65)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L1079f6c:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079f81;}
L1079f72:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x1079f81)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1079f81:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1079fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1079fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1079fd3;}
L1079fad:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1079fd8;}
L1079fb2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107a00e;}
L1079fb6:;
esi=M32(ebp,12);
ecx=M32(ebp,8);
esi=esi-ecx;

L1079fc0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1079fc0;}
L1079fce:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1079fd3:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1079fec;}
L1079fd8:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1079fe4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1079fec:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107a00e;}
L1079ff0:;
esi=M32(ebp,12);
ecx=M32(ebp,8);
esi=esi-ecx;

L107a000:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L107a000;}
L107a00e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_107a020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a020:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf7cu;
esp-=4;M32(esp,0)=0x380f354u;
SG(edi);CP(0x107a038)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a040:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf80u;
esp-=4;M32(esp,0)=0x380f370u;
SG(edi);CP(0x107a058)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a060:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf6cu;
esp-=4;M32(esp,0)=0x380f308u;
SG(edi);CP(0x107a078)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a080:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf70u;
esp-=4;M32(esp,0)=0x380f328u;
SG(edi);CP(0x107a098)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a0a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf74u;
esp-=4;M32(esp,0)=0x380f2b0u;
SG(edi);CP(0x107a0b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a0c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecf78u;
esp-=4;M32(esp,0)=0x380f2dcu;
SG(edi);CP(0x107a0d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a0e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecff0u;
esp-=4;M32(esp,0)=0x380f678u;
SG(edi);CP(0x107a0f8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a100:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecff4u;
esp-=4;M32(esp,0)=0x380f690u;
SG(edi);CP(0x107a118)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a120:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecff8u;
esp-=4;M32(esp,0)=0x380f63cu;
SG(edi);CP(0x107a138)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a140:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecffcu;
esp-=4;M32(esp,0)=0x380f658u;
SG(edi);CP(0x107a158)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a160:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfc0u;
esp-=4;M32(esp,0)=0x380f5f8u;
SG(edi);CP(0x107a178)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a180:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfc4u;
esp-=4;M32(esp,0)=0x380f61cu;
SG(edi);CP(0x107a198)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a1a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfc8u;
esp-=4;M32(esp,0)=0x380f478u;
SG(edi);CP(0x107a1b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a1c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfccu;
esp-=4;M32(esp,0)=0x380f49cu;
SG(edi);CP(0x107a1d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a1e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfb0u;
esp-=4;M32(esp,0)=0x380f43cu;
SG(edi);CP(0x107a1f8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a200:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfb4u;
esp-=4;M32(esp,0)=0x380f460u;
SG(edi);CP(0x107a218)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a220:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfb8u;
esp-=4;M32(esp,0)=0x380f3e4u;
SG(edi);CP(0x107a238)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a240:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfbcu;
esp-=4;M32(esp,0)=0x380f414u;
SG(edi);CP(0x107a258)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a260:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfe0u;
esp-=4;M32(esp,0)=0x380f398u;
SG(edi);CP(0x107a278)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a280:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfe4u;
esp-=4;M32(esp,0)=0x380f3c0u;
SG(edi);CP(0x107a298)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a2a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfe8u;
esp-=4;M32(esp,0)=0x380f5acu;
SG(edi);CP(0x107a2b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a2c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfecu;
esp-=4;M32(esp,0)=0x380f5d0u;
SG(edi);CP(0x107a2d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a2e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfd0u;
esp-=4;M32(esp,0)=0x380f558u;
SG(edi);CP(0x107a2f8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a300:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfd4u;
esp-=4;M32(esp,0)=0x380f584u;
SG(edi);CP(0x107a318)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a320:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfd8u;
esp-=4;M32(esp,0)=0x380f50cu;
SG(edi);CP(0x107a338)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a340:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfdcu;
esp-=4;M32(esp,0)=0x380f534u;
SG(edi);CP(0x107a358)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a360:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf94u;
esp-=4;M32(esp,0)=0x380f4c0u;
SG(edi);CP(0x107a378)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a380:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf98u;
esp-=4;M32(esp,0)=0x380f4e4u;
SG(edi);CP(0x107a398)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a3a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf9cu;
esp-=4;M32(esp,0)=0x380f780u;
SG(edi);CP(0x107a3b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a3c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfa0u;
esp-=4;M32(esp,0)=0x380f7acu;
SG(edi);CP(0x107a3d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a3e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf84u;
esp-=4;M32(esp,0)=0x380f730u;
SG(edi);CP(0x107a3f8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a400:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf88u;
esp-=4;M32(esp,0)=0x380f754u;
SG(edi);CP(0x107a418)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a420:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf8cu;
esp-=4;M32(esp,0)=0x380f6e8u;
SG(edi);CP(0x107a438)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a440:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecf90u;
esp-=4;M32(esp,0)=0x380f708u;
SG(edi);CP(0x107a458)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a460:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfa4u;
esp-=4;M32(esp,0)=0x380f6a8u;
SG(edi);CP(0x107a478)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a480:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cecfa8u;
esp-=4;M32(esp,0)=0x380f6ccu;
SG(edi);CP(0x107a498)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107a4a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cecfacu;
esp-=4;M32(esp,0)=0x380f7d0u;
SG(edi);CP(0x107a4b8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107a4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x7={0,0,0,0};
L107a4c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=v_d(M32(0x3990bd0u,0));
x1=v_d(M32(0x3990a34u,0));
M8(esi,316)=0x1u;
M32(esi,0)=0x14u;
M32(esi,4)=0x12u;
M8(esi,8)=0x0u;
eax=M32(0x3cecf90u,0);
M32(esi,12)=eax;
eax=M32(0x3cecfa4u,0);
M32(esi,16)=eax;
eax=M32(0x3cecfa8u,0);
M32(esi,20)=eax;
M32(esi,24)=0x3f800000u;
M32(esi,28)=0x3d4ccccdu;
x0=v_d(M32(0x3cecff0u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990e14u,0)));
M32(esi,32)=x0[0];
x0=v_d(M32(0x3cecff4u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990e14u,0)));
M32(esi,36)=x0[0];
x0=v_d(M32(0x3cecfc0u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,48)=x0[0];
x0=v_d(M32(0x3cecff8u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,40)=x0[0];
x0=v_d(M32(0x3cecffcu,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,52)=0x3f800000u;
M32(esi,56)=0x3f800000u;
M32(esi,60)=0x3f800000u;
x0=S_divss(x0,x1);
M32(esi,44)=x0[0];
eax=M32(0x3cecfb4u,0);
M32(esi,64)=eax;
x0=v_d(M32(0x3cecfa0u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,68)=x0[0];
x0=v_d(M32(0x3cecf84u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,72)=x0[0];
x0=v_d(M32(0x3cecf88u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,76)=x0[0];
x0=v_d(M32(0x3cecfc4u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(esi,80)=x0[0];
x0=v_d(M32(0x3cecf88u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,88)=0x3f333333u;
M32(esi,92)=0x3e99999au;
M32(esi,84)=x0[0];
x0=v_d(M32(0x3cecfc8u,0));
x0=S_cvtdq2ps(x0,x0);
M8(esi,108)=0x1u;
x0=S_divss(x0,x1);
M32(esi,96)=x0[0];
x0=v_d(M32(0x3cecf8cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,104)=0x3f800000u;
M32(esi,100)=x0[0];
x0=v_d(M32(0x3cecfb8u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,116)=0x3c0efa35u;
M32(esi,120)=0x3f800000u;
M32(esi,124)=0x3c23d70au;
M32(esi,128)=0x3fc00000u;
M32(esi,132)=0x3f400000u;
x0=S_divss(x0,x1);
M32(esi,136)=0x38d1b717u;
M32(esi,140)=0x3e4ccccdu;
M32(esi,144)=0x3d4ccccdu;
M32(esi,112)=x0[0];
M32(esi,148)=0x3c23d70au;
M32(esi,152)=0x3ff33333u;
M32(esi,156)=0x3f800000u;
M32(esi,160)=0x38d1b717u;
M32(esi,164)=0x3e4ccccdu;
M32(esi,276)=0x3e99999au;
M32(esi,280)=0x3d4ccccdu;
M8(esi,216)=0x1u;
x0=v_d(M32(0x3cecfbcu,0));
x0=S_cvtdq2ps(x0,x0);
x1=v_d(M32(0x3990de4u,0));
M32(esi,220)=x0[0];
x0=v_d(M32(0x3cecfe0u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,224)=x0[0];
x0=v_d(M32(0x3cecfe4u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(esi,228)=x0[0];
x0=v_d(M32(0x3cecfe8u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(esi,232)=x0[0];
x0=v_d(M32(0x3cecfecu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,236)=x0[0];
x0=v_d(M32(0x3cecfd0u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,240)=x0[0];
x0=v_d(M32(0x3cecfd4u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,244)=x0[0];
x0=v_d(M32(0x3cecfd8u,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,248)=x0[0];
x0=v_d(M32(0x3cecfdcu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(esi,252)=x0[0];
x0=v_d(M32(0x3cecf94u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(esi,256)=x0[0];
x0=v_d(M32(0x3cecf98u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x2);
M32(esi,260)=x0[0];
x0=v_d(M32(0x3cecf9cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,172)=0x3f000000u;
M32(esi,168)=0x40000000u;
M32(esi,180)=0x3f6e147bu;
M32(esi,176)=0x3f7d70a4u;
M32(esi,188)=0x3c23d70au;
x0=S_divss(x0,x2);
M32(esi,184)=0x3951b717u;
M32(esi,196)=0x3f000000u;
M32(esi,192)=0x3fc00000u;
M32(esi,204)=0x3f333333u;
M32(esi,200)=0x3f7d70a4u;
M32(esi,212)=0x3c23d70au;
M32(esi,208)=0x3951b717u;
M32(esi,268)=0x3f7fbe77u;
M32(esi,272)=0x3f733333u;
M32(esi,284)=0x3f800000u;
M32(esi,288)=0x3f800000u;
M16(esi,292)=0x1u;
M32(esi,264)=x0[0];
x0=v_d(M32(0x3cecfccu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
g_x0=x0;g_x2=x2;CP(0x107a8a4)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esi,296)=x0[0];
x0=v_d(M32(0x3cecfb0u,0));
x0=S_cvtdq2ps(x0,x0);
M16(esi,304)=0x1u;
x0=S_divss(x0,v_d(M32(0x3990bd0u,0)));
M32(esi,300)=x0[0];
M8(esi,306)=0x1u;
eax=esi;
M8(esi,317)=0x1u;
M32(esi,308)=0x3f800000u;
M32(esi,312)=0x3f800000u;
M32(esi,320)=0x3727c5acu;
M32(esi,324)=0x3a83126fu;
M8(esi,328)=0x0u;
M32(esi,332)=0x0u;
x0=v_d(M32(0x3cecfacu,0));
x0=S_cvtdq2ps(x0,x0);
M32(esi,340)=0x0u;
M32(esi,344)=0x0u;
M32(esi,348)=0x0u;
x0=S_divss(x0,v_d(M32(0x3990bd0u,0)));
M32(esi,336)=x0[0];
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107a960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L107a960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x1=S_mulss(x1,v_d(M32(0x3990c78u,0)));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(esi,44)=0x3f333333u;
M32(esi,280)=0x3d4ccccdu;
M32(esp,0)=x0[0];
CP(0x107a99d)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
g_x0=x0;CP(0x107a9ad)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x8u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,268)=0x3f7fbe77u;
M32(esi,272)=0x3f733333u;
M32(esi,28)=0x3d4ccccdu;
ecx=(eax+20);
eax=eax+0xfffffffeu;
M32(esi,0)=ecx;
eax=eax+ecx;
M32(esi,4)=eax;
x0=v_d(M32(0x3cecf88u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,76)=x0[0];
x0=v_d(M32(0x3cecf88u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,84)=x0[0];
x0=v_d(M32(0x3cecf8cu,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,100)=x0[0];
x0=v_d(M32(0x3cecfb0u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x1=S_mulss(x1,v_d(M32(0x398fb0cu,0)));
x0=S_divss(x0,v_d(M32(0x3990bd0u,0)));
M32(esi,92)=x1[0];
M32(esi,300)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107aa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107aa50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ced000u;
esp-=4;M32(esp,0)=0x380f7e8u;
SG(edi);CP(0x107aa68)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107aa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107aa70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ced004u;
esp-=4;M32(esp,0)=0x380f800u;
SG(edi);CP(0x107aa88)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107aa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L107aa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c1bbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=(edi+4);
CP(0x107aabe)g_esp=esp;eax=f_107b3e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=(edi+24);
M32(ebp-0x4u,0)=0x0u;
ecx=ebx;
M32(ebp-0x14u,0)=ebx;
CP(0x107aad5)g_esp=esp;eax=f_107b3e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ecx=M32(edi,4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M8(ebp,8)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(eax+ecx);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x107aaf5)g_esp=esp;eax=f_107beb0(ecx,edx);esp+=4;
eax=M32(ebx,4);
ecx=M32(ebx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M8(ebp,8)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(eax+ecx);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x107ab10)g_esp=esp;eax=f_107beb0(ecx,edx);esp+=4;
M32(edi,0)=0x0u;
esp=esp+0x10u;
eax=M32(edi,4);
M32(ebp,8)=eax;
esi=M32(ebp,8);
eax=M32(edi,8);
eax=(esi+eax*8);
M32(ebp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107abcd;}
L107ab33:;
ebx=M32(esi,0);
ecx=ebx;
esi=M32(esi,4);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=esi;
{u32 n=8,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(u8)ecx;
ecx=ebx;
edx=edx^eax;
eax=esi;
esi=M32(ebp,8);
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx*0x1000193u;
eax=(u8)ecx;
edx=edx^eax;
ecx=edx*0x1000193u;
edx=M32(esi,4);
eax=edx;
{u32 n=24,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
esi=esi+0x8u;
eax=(u8)ebx;
ecx=ecx^eax;
M32(ebp,8)=esi;
ecx=ecx*0x1000193u;
eax=(u8)edx;
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
eax=eax*0x1000193u;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ab33;}
L107abca:;
ebx=M32(ebp-0x14u,0);
L107abcd:;
edi=M32(ebx,0);
eax=M32(ebx,4);
eax=(edi+eax*8);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ac88;}
L107abe0:;
ebx=M32(edi,0);
ecx=ebx;
esi=M32(edi,4);
edi=edi+0x8u;
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=esi;
{u32 n=8,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(u8)ecx;
ecx=ebx;
edx=edx^eax;
eax=esi;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx*0x1000193u;
eax=(u8)ecx;
edx=edx^eax;
ecx=edx*0x1000193u;
edx=esi;
eax=esi;
{u32 n=24,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(u8)ebx;
ecx=ecx^eax;
eax=(u8)edx;
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebp-0x10u,0);
eax=eax^edx;
eax=eax*0x1000193u;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107abe0;}
L107ac73:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L107ac88:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_107aca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107aca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c1f0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(ebp+8);
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ebx=ecx;
CP(0x107acca)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x107acda)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107ace4;}
L107ace1:;
eax=M32(ebx,4);
L107ace4:;
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b02c;}
L107aced:;
ecx=M32(eax,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107acf8;}
L107acf4:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L107acf8:;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,16);
eax=M32(eax,20);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
ecx=M32(esi,12);
eax=M32(esi,16);
M32(ebp,12)=ecx;
eax=(ecx+eax*8);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107adfc;}
L107ad2d:;

L107ad30:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=ecx;
CP(0x107ad44)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x107ad54)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107ad5e;}
L107ad5b:;
esi=M32(ebx,4);
L107ad5e:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ade4;}
L107ad65:;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x107ad6e)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=M32(ebx,12);
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ad93;}
L107ad80:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ad8b;}
L107ad84:;
M32(ecx,0)=edi;
M32(ecx,4)=edi;
goto L107ad9b;
L107ad8b:;
edi=M32(esi,4);
M32(ecx,4)=edi;
goto L107ad9b;
L107ad93:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ad9b;}
L107ad97:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L107ad9b:;
ecx=M32(esi,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=ecx;
eax=M32(esi,4);
M32(ecx,4)=eax;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107add3;}
L107adb2:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107add3;}
L107adbc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x107adc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107add3;}
L107adcc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x107add3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107add3:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x107addd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L107ade4:;
ecx=M32(ebp,12);
ecx=ecx+0x8u;
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ad30;}
L107adf6:;
esi=M32(ebp-0x14u,0);
edi=edi|0xffffffffu;
L107adfc:;
eax=M32(esi,8);
M8(esi,56)=0x1u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ae34;}
L107ae0a:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ae1c;}
L107ae14:;
SG(ebx);CP(0x107ae19)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,12);
L107ae1c:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x107ae26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(esi,8)=0x0u;
L107ae34:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ae48;}
L107ae3b:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x107ae41)g_esp=esp;eax=f_107e610(ecx,edx);esp+=8;edx=RG(edx);
M32(esi,4)=0x0u;
L107ae48:;
eax=M32(esi,64);
{u32 b=M32(esi,68),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L107ae56;}
L107ae50:;
M8(ebp,15)=0x0u;
goto L107ae62;
L107ae56:;
{u32 t=(ebx+64);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M8(ebp,15)=0x1u;
{u32 t=(ebx+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
L107ae62:;
eax=M32(ebx,64);
ecx=M32(ebx,68);
M32(esi,68)=ecx;
ecx=(esi+32);
M32(esi,64)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x107ae81)g_esp=esp;eax=f_107aa90(ecx,0);esp+=12;
eax=M32(ebp-0x90u,0);
ecx=(ebp-0x60u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x107ae99)g_esp=esp;eax=f_107b4a0(ecx,0);esp+=8;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x107aea5)g_esp=esp;eax=f_107b4a0(ecx,0);esp+=8;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107aeb0;}
L107aeac:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L107aeb0:;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x64u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+32);
CP(0x107aeca)g_esp=esp;eax=f_107b8d0(ecx,0);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107aef4;}
L107aed5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107aef4;}
L107aede:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107aee4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107aef4;}
L107aeed:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107aef4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107aef4:;
ecx=(ebp-0x64u);
SG(ebx);CP(0x107aefc)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(0x3ced004u,0);
edx=(u32)((i32)eax>>31);
ecx=eax;
esi=edx;
eax=M32(0x3ced000u,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L107aff7;}
L107af1c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,64);esp-=4;M32(esp,0)=t;}
CP(0x107af29)g_esp=esp;eax=f_269e1a0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L107aff7;}
L107af31:;
eax=M32(ebx,36);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107aff7;}
L107af3e:;

L107af40:;
ecx=M32(esi,52);
edi=M32(ebx,64);
edx=M32(ebx,68);
{u32 b=M32(ecx,64),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ecx,68),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107afea;}
L107af58:;
if((fa>fb)){goto L107af63;}
L107af5a:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107afea;}
L107af63:;
edx=M32(esi,8);
edi=esi;
edx=edx&M32(ebx,56);
ecx=M32(ebx,44);
{u32 a=M32(ecx+edx*8,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107af8b;}
L107af74:;
{u32 a=M32(ecx+edx*8,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107af82;}
L107af79:;
M32(ecx+edx*8,0)=eax;
M32(ecx+edx*8,4)=eax;
goto L107af95;
L107af82:;
eax=M32(esi,4);
M32(ecx+edx*8,4)=eax;
goto L107af95;
L107af8b:;
{u32 a=M32(ecx+edx*8,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107af95;}
L107af90:;
eax=M32(esi,0);
M32(ecx+edx*8,0)=eax;
L107af95:;
esi=M32(edi,0);
{u32 t=(ebx+40);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,4);
M32(eax,0)=esi;
eax=M32(edi,4);
M32(esi,4)=eax;
ecx=M32(edi,56);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107afcf;}
L107afaf:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107afcf;}
L107afb9:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x107afbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107afcf;}
L107afca:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x107afcf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107afcf:;
ecx=(edi+8);
SG(ebx);CP(0x107afd7)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x107afe1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x5u;
goto L107afec;
L107afea:;
esi=M32(esi,0);
L107afec:;
eax=M32(ebx,36);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107af40;}
L107aff7:;
ecx=(ebp-0x90u);
SG(ebx);CP(0x107b002)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b02a;}
L107b009:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b02a;}
L107b015:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107b01b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L107b02a;}
L107b023:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107b02a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107b02a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L107b02c:;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_107b080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L107b080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ebx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
edi=M32(eax,36);
M32(ebp-0x4u,0)=ebx;
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b188;}
L107b0a0:;
eax=M32(esi,8);
ecx=(ebp-0x40u);
M32(ebp-0x44u,0)=eax;
eax=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0x107b0b2)g_esp=esp;eax=f_107b4a0(ecx,0);esp+=8;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x107b0be)g_esp=esp;eax=f_107b4a0(ecx,0);esp+=8;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b0c9;}
L107b0c5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L107b0c9:;
edx=M32(esi,52);
ebx=M32(esi,56);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=ebx;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b0f6;}
L107b0dc:;
ecx=M32(eax,52);
eax=M32(eax,32);
eax=(eax+eax*2);
eax=(eax+ecx*4);
ecx=M32(edx,4);
eax=eax+M32(ecx,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
goto L107b0fd;
L107b0f6:;
M32(ebp-0xcu,0)=0x0u;
L107b0fd:;
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b112;}
L107b104:;
eax=M32(ecx,8);
eax=eax+M32(ecx,4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
goto L107b119;
L107b112:;
M32(ebp-0x8u,0)=0x0u;
L107b119:;
edx=M32(edx,0);
eax=M32(edx,28);
ecx=M32(edx,48);
eax=(eax+eax*2);
ecx=(eax+ecx*2);
eax=M32(esi,52);
ecx=ecx+M32(edx,68);
ecx=ecx+M32(eax,40);
ecx=ecx+M32(eax,20);
eax=M32(edx,8);
eax=(eax+eax*4);
eax=(eax+ecx*2);
ecx=M32(ebp-0x8u,0);
eax=eax+M32(edx,88);
eax=(ecx+eax*4);
eax=eax+M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b170;}
L107b14f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b170;}
L107b159:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x107b15f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b170;}
L107b169:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x107b170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107b170:;
ecx=(ebp-0x44u);
SG(ebx);CP(0x107b178)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b0a0;}
L107b182:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
L107b188:;
ecx=eax;
CP(0x107b18f)g_esp=esp;eax=f_107b1a0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107b1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107b1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c215u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esi=ecx;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x107b1d5)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,4);
ebx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
M32(ebp-0x1cu,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b2b8;}
L107b1f2:;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,20);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b209;}
L107b205:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L107b209:;
ecx=M32(esi,20);
edx=M32(esi,16);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x20u,0)=ecx;
eax=ebx;
M8(ebp-0x4u,0)=0x1u;
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107b23f;}
L107b22e:;
ecx=(ebp-0x44u);
SG(edi);CP(0x107b236)g_esp=esp;eax=f_928150(ecx,0);esp+=4;
ebx=M32(ebp-0x40u,0);
edi=M32(ebp-0x44u,0);
edx=M32(ebp-0x24u,0);
L107b23f:;
ecx=ebx;
eax=edx;
ecx=ecx-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=eax&ecx;
ecx=0;
L107b255:;
edx=(edi+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(edx,0);
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b275;}
L107b262:;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b280;}
L107b267:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107b255;}
L107b273:;
goto L107b280;
L107b275:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax,0)=ecx;
L107b280:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b2ab;}
L107b28b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b2ab;}
L107b295:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x107b299)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b2ab;}
L107b2a6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x107b2ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107b2ab:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b1f2;}
L107b2b8:;
ebx=ebx-edi;
esi=0;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=0;
M32(ebp-0x18u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b2e0;}
L107b2c8:;
ecx=M32(ebp-0x34u,0);

L107b2d0:;
{u32 a=M32(edi+eax*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b2e0;}
L107b2d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107b2d0;}
L107b2da:;

L107b2e0:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
L107b2e2:;
if((fa==fb)){goto L107b383;}
L107b2e8:;
edx=M32(edi+eax*4,0);
esi=M32(edx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b30c;}
L107b2f2:;
ecx=M32(esi,32);
edx=M32(esi,52);
ecx=(ecx+ecx*2);
ecx=(ecx+edx*4);
edx=M32(edi+eax*4,0);
ecx=ecx+M32(esi,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
goto L107b313;
L107b30c:;
M32(ebp-0x14u,0)=0x0u;
L107b313:;
esi=M32(edx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b328;}
L107b31a:;
ecx=M32(esi,8);
ecx=ecx+M32(esi,4);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
goto L107b32f;
L107b328:;
M32(ebp-0x10u,0)=0x0u;
L107b32f:;
esi=M32(edx,0);
ecx=M32(esi,28);
edx=M32(esi,48);
ecx=(ecx+ecx*2);
edx=(ecx+edx*2);
ecx=M32(edi+eax*4,0);
edx=edx+M32(esi,68);
edx=edx+M32(ecx,40);
edx=edx+M32(ecx,20);
ecx=M32(esi,8);
ecx=(ecx+ecx*4);
ecx=(ecx+edx*2);
edx=M32(ebp-0x10u,0);
ecx=ecx+M32(esi,88);
esi=M32(ebp-0x18u,0);
ecx=(edx+ecx*4);
ecx=ecx+M32(ebp-0x14u,0);
esi=esi+ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=esi;

L107b370:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107b2e2;}
L107b379:;
{u32 a=M32(edi+eax*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b370;}
L107b37e:;
goto L107b2e0;
L107b383:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b3bc;}
L107b38e:;
eax=M32(ebp-0x3cu,0);
ecx=edi;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107b3ac;}
L107b39f:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107b3cf;}
L107b3ac:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x107b3b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L107b3bc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L107b3cf:;
SG(ebx);SG(edi);CP(0x107b3d4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x107b3d4);
}
u32 f_107b3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107b3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x0u;
M32(ebx,16)=0x10u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x107b412)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,4);
edi=M32(edi,0);
eax=M32(ebx,0);
if((fa==fb)){goto L107b43e;}
L107b41f:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0x107b429)g_esp=esp;eax=f_107be60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
eax=M32(eax,4);
M32(ebx,4)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L107b43e:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107b467;}
L107b443:;
ecx=(esi*8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x107b452)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=M32(eax,4);
M32(ebx,4)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L107b467:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b485;}
L107b46b:;
edi=edi-eax;

L107b470:;
ecx=M32(edi+eax,0);
eax=(eax+8);
edx=M32(edi+eax-0x4u,0);
M32(eax-0x8u,0)=ecx;
M32(eax-0x4u,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L107b470;}
L107b485:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
M32(ebx,4)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_107b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107b4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
M8(ebx,12)=(u8)eax;
eax=M32(edi,16);
M32(ebx,16)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x107b4d3)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,4);
edi=M32(edi,0);
eax=M32(ebx,0);
if((fa==fb)){goto L107b4ff;}
L107b4e0:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0x107b4ea)g_esp=esp;eax=f_107be60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
eax=M32(eax,4);
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L107b4ff:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107b528;}
L107b504:;
ecx=(esi*8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x107b513)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=M32(eax,4);
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L107b528:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b545;}
L107b52c:;
edi=edi-eax;

L107b530:;
ecx=M32(edi+eax,0);
eax=(eax+8);
edx=M32(edi+eax-0x4u,0);
M32(eax-0x8u,0)=ecx;
M32(eax-0x4u,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L107b530;}
L107b545:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
M32(ebx,4)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_107b560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L107b560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
edx=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,8);
esi=esi&M32(ecx,24);
esp-=4;M32(esp,0)=edi;
edi=M32(edx+esi*8,0);
{u32 a=M32(edx+esi*8,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b5ac;}
L107b593:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b5a3;}
L107b597:;
eax=M32(ecx,4);
M32(edx+esi*8,0)=eax;
M32(edx+esi*8,4)=eax;
goto L107b5b5;
L107b5a3:;
eax=M32(eax,4);
M32(edx+esi*8,4)=eax;
goto L107b5b5;
L107b5ac:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b5b8;}
L107b5b0:;
eax=M32(eax,0);
M32(edx+esi*8,0)=eax;
L107b5b5:;
eax=M32(ebp,12);
L107b5b8:;
ebx=M32(eax,0);
{u32 t=(ecx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(eax,4);
M32(eax,0)=ebx;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(ebx,4)=eax;
esi=M32(ebp,12);
esi=esi+0x8u;
M32(ebp-0x10u,0)=esi;
esi=M32(esi,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b5fc;}
L107b5db:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107b5fc;}
L107b5e7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107b5ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L107b5fc;}
L107b5f5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107b5fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107b5fc:;
ecx=M32(ebp-0x10u,0);
SG(ebx);CP(0x107b604)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x107b613)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_107b640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107b640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107b6b9;}
L107b666:;
ecx=(ebx*8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107b67c;}
L107b678:;
edi=0;
goto L107b686;
L107b67c:;
edx=M32(esi,16);
SG(ebx);CP(0x107b684)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L107b686:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b6b9;}
L107b691:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
edx=M32(esi,0);
ecx=edi;
CP(0x107b69d)g_esp=esp;eax=f_107be60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107b6b4;}
L107b6a6:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x107b6b4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107b6b4:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L107b6b9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_107b6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L107b6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2710f65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x107b709)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x107b719)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b73c;}
L107b720:;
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
L107b73c:;
{u32 a=M32(edi,8),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107b8aa;}
L107b749:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x107b764)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b8b4;}
L107b774:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,8)=eax;
M32(esi,12)=ecx;
eax=M32(ebx,8);
M32(esi,16)=eax;
eax=M32(ebx,12);
M32(esi,20)=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107b84d;}
L107b7ff:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x107b80b)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x107b810)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107b82f;}
L107b81e:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107b82d;}
L107b826:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107b82f;}
L107b82d:;
ebx=ecx;
L107b82f:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x107b837)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x107b849)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L107b850;
L107b84d:;
edx=M32(ebp-0x18u,0);
L107b850:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L107b87b;}
L107b876:;
M32(ecx+eax*8,0)=esi;
goto L107b88a;
L107b87b:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b884;}
L107b87f:;
M32(ecx+eax*8,0)=esi;
goto L107b88e;
L107b884:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107b88e;}
L107b88a:;
M32(ecx+eax*8,4)=esi;
L107b88e:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L107b8aa:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x107b8b4)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x107b8b4);
L107b8b4:;
ecx=(ebp-0x2cu);
CP(0x107b8bc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x107b8ca)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x107b8ca);
}
u32 f_107b8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L107b8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c245u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x107b902)g_esp=esp;eax=f_107c150(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107b924;}
L107b909:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L107b924:;
{u32 a=M32(edi,8),b=0x4444444u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107baf5;}
L107b931:;
eax=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x107b94d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107baff;}
L107b95d:;
eax=M32(ebx,0);
M32(esi,8)=eax;
ecx=M32(ebx,8);
eax=M32(ebx,4);
M32(esi,12)=eax;
M32(esi,16)=ecx;
eax=M32(ebx,12);
M32(esi,20)=eax;
eax=M8(ebx,16);
M8(esi,24)=(u8)eax;
eax=M32(ebx,20);
M32(esi,28)=eax;
eax=M32(ebx,24);
ecx=M32(ebx,28);
M32(ebx,12)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,4)=0x0u;
M32(esi,32)=eax;
M32(esi,36)=ecx;
eax=M32(ebx,32);
M32(esi,40)=eax;
eax=M8(ebx,36);
M8(esi,44)=(u8)eax;
eax=M32(ebx,40);
M32(esi,48)=eax;
M32(ebx,32)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,24)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
eax=M32(ebx,44);
M32(esi,52)=eax;
eax=M32(ebx,48);
M32(esi,56)=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107ba98;}
L107ba4a:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x107ba56)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x107ba5b)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ba7a;}
L107ba69:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ba78;}
L107ba71:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ba7a;}
L107ba78:;
ebx=ecx;
L107ba7a:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x107ba82)g_esp=esp;eax=f_107bbb0(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x107ba94)g_esp=esp;eax=f_107c150(ecx,0);esp+=16;edx=RG(edx);
edx=M32(eax,0);
goto L107ba9b;
L107ba98:;
edx=M32(ebp-0x18u,0);
L107ba9b:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L107bac6;}
L107bac1:;
M32(ecx+eax*8,0)=esi;
goto L107bad5;
L107bac6:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bacf;}
L107baca:;
M32(ecx+eax*8,0)=esi;
goto L107bad9;
L107bacf:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bad9;}
L107bad5:;
M32(ecx+eax*8,4)=esi;
L107bad9:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L107baf5:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x107baff)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x107baff);
L107baff:;
ecx=(ebp-0x2cu);
CP(0x107bb07)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x107bb15)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x107bb15);
}
u32 f_107bbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107bbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x14u,0)=ebx;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107be4b;}
L107bbda:;
esi=M32(ebx,4);
eax=(edx-0x1u);
eax=eax|edi;
M32(ebp-0x4u,0)=esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ebx+12);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107bbfa)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi-0x1u);
M32(ebx,28)=edi;
M32(ebx,24)=eax;
ecx=M32(ebx,4);
ecx=M32(ecx,0);
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107be42;}
L107bc12:;
eax=M32(ebp-0x14u,0);
ebx=M32(ecx,8);
edi=ebx;
edx=M32(edx,0);
edi=edi&M32(eax,24);
eax=M32(eax,12);
eax=(eax+edi*8);
edi=M32(eax,0);
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bc3b;}
L107bc31:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
goto L107be38;
L107bc3b:;
eax=M32(eax,4);
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bd24;}
L107bc47:;
ebx=M32(ecx,16);
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bd21;}
L107bc53:;
edi=M32(ecx,36);
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bd1e;}
L107bc5f:;
M32(ebp-0xcu,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107bcab;}
L107bc6a:;
edi=M32(eax,12);
ebx=M32(ecx,12);
edi=edi-ebx;
M32(ebp-0x8u,0)=edi;
L107bc75:;
esi=M32(ebp-0x8u,0);
edi=M32(ebx,0);
{u32 a=edi,b=M32(esi+ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107bd1e;}
L107bc86:;
esi=M32(ebp-0x8u,0);
edi=M32(ebx,4);
{u32 a=edi,b=M32(esi+ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107bd1e;}
L107bc99:;
edi=M32(ebp-0xcu,0);
ebx=ebx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107bc75;}
L107bca8:;
edi=M32(ecx,36);
L107bcab:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107bcec;}
L107bcb6:;
edi=M32(eax,32);
ebx=M32(ecx,32);
edi=edi-ebx;
M32(ebp-0xcu,0)=edi;
L107bcc1:;
esi=M32(ebp-0xcu,0);
edi=M32(ebx,0);
{u32 a=edi,b=M32(esi+ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107bd1e;}
L107bcce:;
esi=M32(ebp-0xcu,0);
edi=M32(ebx,4);
{u32 a=edi,b=M32(esi+ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107bd1e;}
L107bcdd:;
edi=M32(ebp-0x8u,0);
ebx=ebx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107bcc1;}
L107bcec:;
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107bd13;}
L107bcf5:;
ebx=M32(ecx,4);
esi=M32(ebp,8);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
L107bd13:;
eax=M32(ebp-0x10u,0);
M32(eax,4)=ecx;
goto L107be38;
L107bd1e:;
edi=M32(ebp,8);
L107bd21:;
ebx=M32(ecx,8);
L107bd24:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107be15;}
L107bd2c:;

L107bd30:;
eax=M32(eax,4);
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107be0d;}
L107bd3c:;
ebx=M32(ecx,16);
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107be0a;}
L107bd48:;
edi=M32(ecx,36);
{u32 a=edi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107be07;}
L107bd54:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107bda2;}
L107bd5f:;
edi=M32(eax,12);
ebx=M32(ecx,12);
edi=edi-ebx;
M32(ebp-0xcu,0)=edi;

L107bd70:;
esi=M32(ebp-0xcu,0);
edi=M32(ebx,0);
{u32 a=edi,b=M32(esi+ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107be07;}
L107bd81:;
esi=M32(ebp-0xcu,0);
edi=M32(ebx,4);
{u32 a=edi,b=M32(esi+ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107be07;}
L107bd90:;
edi=M32(ebp-0x8u,0);
ebx=ebx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107bd70;}
L107bd9f:;
edi=M32(ecx,36);
L107bda2:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107bde3;}
L107bdad:;
ebx=M32(eax,32);
edi=M32(ecx,32);
ebx=ebx-edi;
M32(ebp-0xcu,0)=ebx;
L107bdb8:;
esi=M32(ebp-0xcu,0);
ebx=M32(edi,0);
{u32 a=ebx,b=M32(esi+edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107be07;}
L107bdc5:;
esi=M32(ebp-0xcu,0);
ebx=M32(edi,4);
{u32 a=ebx,b=M32(esi+edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L107be07;}
L107bdd4:;
ebx=M32(ebp-0x8u,0);
edi=edi+0x8u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107bdb8;}
L107bde3:;
ebx=M32(ecx,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
esi=eax;
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp-0x4u,0);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
goto L107be38;
L107be07:;
edi=M32(ebp,8);
L107be0a:;
ebx=M32(ecx,8);
L107be0d:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bd30;}
L107be15:;
ebx=M32(ecx,4);
M32(ebp,8)=ebx;
M32(ebx,0)=edx;
ebx=M32(edx,4);
M32(ebx,0)=eax;
edi=M32(eax,4);
M32(edi,0)=ecx;
M32(eax,4)=ebx;
eax=M32(ebp,8);
M32(edx,4)=eax;
eax=M32(ebp-0x10u,0);
M32(ecx,4)=edi;
M32(eax,0)=ecx;
L107be38:;
ecx=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bc12;}
L107be42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L107be4b:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x107be55)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x107be55);
}
u32 f_107be60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107be60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107be85;}
L107be6f:;
eax=(esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x107be7e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L107be85:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107bea5;}
L107be89:;
edi=edi-ecx;

L107be90:;
eax=M32(edi+ecx,0);
ecx=(ecx+8);
edx=M32(edi+ecx-0x4u,0);
M32(ecx-0x8u,0)=eax;
M32(ecx-0x4u,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L107be90;}
L107bea5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_107beb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107beb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,12)=ebx;
eax=ebx;
eax=eax-esi;
eax=eax&0xfffffff8u;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L107bf4e;}
L107bed2:;
edx=M32(ebp,12);
edi=M32(ebp,8);
L107bed8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L107bfa7;}
L107bee0:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
edx=esi;
ecx=(esp+48);
CP(0x107beed)g_esp=esp;eax=f_107c240(ecx,edx);esp+=4;
edx=M32(esp,48);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
ebx=M32(esp,52);
esp=esp+0x8u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx-ebx;
edi=edi+eax;
ecx=ecx&0xfffffff8u;
eax=edx;
eax=eax-esi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if(((i32)fa>=(i32)fb)){goto L107bf27;}
L107bf18:;
ecx=esi;
CP(0x107bf1f)g_esp=esp;eax=f_107beb0(ecx,edx);esp+=4;
esi=ebx;
ebx=M32(esp,24);
goto L107bf3a;
L107bf27:;
edx=M32(esp,24);
ecx=ebx;
CP(0x107bf32)g_esp=esp;eax=f_107beb0(ecx,edx);esp+=4;
ebx=M32(esp,48);
M32(esp,24)=ebx;
L107bf3a:;
edx=M32(ebp,12);
eax=ebx;
eax=eax-esi;
esp=esp+0x8u;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L107bed8;}
L107bf4e:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c149;}
L107bf56:;
edi=(esi+8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c149;}
L107bf61:;
eax=M32(edi,4);
ecx=edi;
ebx=M32(edi,0);
M32(esp,32)=ebx;
M32(esp,20)=eax;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c10d;}
L107bf79:;
if((ca<cb)){goto L107bf83;}
L107bf7b:;
{u32 a=ebx,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c10d;}
L107bf83:;
ecx=edi;
eax=edi;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x107bf96)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
M32(esi,0)=ebx;
M32(esi,4)=eax;
goto L107c13c;
L107bfa7:;
ebx=ebx-esi;
ecx=ebx;
M32(esp,16)=ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(esp,32)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L107c0af;}
L107bfc2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=ecx;
M32(esp,36)=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esp,40)=ebx;

L107bfd0:;
ecx=M32(esi+eax*8-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=ecx;
edx=eax;
M32(esp,28)=eax;
edi=eax;
ecx=M32(esi+eax*8,4);
M32(esp,24)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107c02a;}
L107bfed:;

L107bff0:;
edi=edi+edi;
eax=M32(esi+edi*8,20);
{u32 a=eax,b=M32(esi+edi*8,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c00f;}
L107bffc:;
if((ca<cb)){goto L107c008;}
L107bffe:;
eax=M32(esi+edi*8,16);
{u32 a=eax,b=M32(esi+edi*8,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c00f;}
L107c008:;
eax=0x1u;
goto L107c014;
L107c00f:;
eax=0x2u;
L107c014:;
edi=edi+eax;
eax=M32(esi+edi*8,0);
ecx=M32(esi+edi*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
edx=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107bff0;}
L107c02a:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c04a;}
L107c02e:;
ecx=M32(esp,32);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L107c04a;}
L107c037:;
eax=M32(esi+ecx*8-0x8u,0);
ecx=M32(esi+ecx*8-0x4u,0);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
edx=M32(esp,36);
L107c04a:;
ebx=M32(esp,28);
eax=(edx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107c085;}
L107c057:;

L107c060:;
edi=M32(esi+eax*8,4);
ecx=M32(esi+eax*8,0);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c085;}
L107c06d:;
if((ca<cb)){goto L107c075;}
L107c06f:;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c085;}
L107c075:;
M32(esi+edx*8,0)=ecx;
M32(esi+edx*8,4)=edi;
edx=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107c060;}
L107c085:;
eax=M32(esp,20);
ebx=M32(esp,40);
M32(esi+edx*8,0)=eax;
eax=M32(esp,24);
M32(esi+edx*8,4)=eax;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L107bfd0;}
L107c0a4:;
ebx=M32(esp,16);
ecx=M32(esp,32);
edx=M32(ebp,12);
L107c0af:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107c149;}
L107c0b8:;

L107c0c0:;
eax=M32(esi+ebx-0x8u,0);
ecx=M32(esi+ebx-0x4u,0);
M32(esp,40)=eax;
eax=M32(esi,0);
M32(esp,44)=ecx;
ecx=M32(esi,4);
M32(esi+ebx-0x8u,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x8u);
M32(esi+ebx-0x4u,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x107c0f3)g_esp=esp;eax=f_107c500(ecx,edx);esp+=4;
edx=M32(ebp,12);
ebx=ebx-0x8u;
eax=ebx;
esp=esp+0xcu;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107c0c0;}
L107c106:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L107c10d:;
eax=edi;

L107c110:;
ebx=M32(eax-0x4u,0);
eax=eax-0x8u;
edx=M32(eax,0);
{u32 a=M32(esp,20),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c12f;}
L107c11e:;
if((ca<cb)){goto L107c126;}
L107c120:;
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c12f;}
L107c126:;
M32(ecx,0)=edx;
M32(ecx,4)=ebx;
ecx=eax;
goto L107c110;
L107c12f:;
eax=M32(esp,32);
M32(ecx,0)=eax;
eax=M32(esp,20);
M32(ecx,4)=eax;
L107c13c:;
edi=edi+0x8u;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107bf61;}
L107c149:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107c150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107c150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,24);
edx=edx&M32(ebp,16);
eax=M32(ecx,12);
ecx=M32(ecx,4);
eax=(eax+edx*8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c17e;}
L107c16b:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L107c17e:;
ecx=M32(eax,0);
M32(ebp,16)=ecx;
ecx=M32(ebp,12);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
M32(ebp-0x4u,0)=edx;
L107c190:;
{u32 a=edx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c214;}
L107c195:;
ebx=M32(ecx,8);
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c214;}
L107c19d:;
eax=M32(ecx,28);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c211;}
L107c1a5:;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107c1ce;}
L107c1ab:;
esi=M32(edi,12);
ecx=M32(ecx,4);
esi=esi-ecx;
L107c1b3:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi+ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c20b;}
L107c1ba:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(esi+ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c20b;}
L107c1c3:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x8u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c1b3;}
L107c1cb:;
ecx=M32(ebp,12);
L107c1ce:;
ebx=M32(ecx,28);
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107c1f8;}
L107c1d7:;
esi=M32(edi,32);
eax=M32(ecx,24);
esi=esi-eax;

L107c1e0:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(esi+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c20b;}
L107c1e7:;
ecx=M32(eax,4);
{u32 a=ecx,b=M32(esi+eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c20b;}
L107c1f0:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x8u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c1e0;}
L107c1f8:;
eax=M32(ebp,8);
ecx=M32(edi,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,4)=edi;
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L107c20b:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp,12);
L107c211:;
eax=M32(ebp,16);
L107c214:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c220;}
L107c218:;
edi=M32(edi,4);
goto L107c190;
L107c220:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edi;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_107c240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L107c240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=edi;
eax=eax-ebx;
M32(ebp-0x8u,0)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(edi-0x8u);
M32(ebp-0xcu,0)=ecx;
esi=(ebx+eax*8);
eax=ecx;
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L107c2d2;}
L107c270:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
edi=(eax*8);
eax=M32(ebp-0x8u,0);
edx=(edi+ebx);
eax=eax+ecx;
ebx=M32(ebp,12);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x107c298)g_esp=esp;eax=f_107c5c0(ecx,edx);esp+=4;
eax=(edi+esi);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-edi;
edx=esi;
CP(0x107c2a8)g_esp=esp;eax=f_107c5c0(ecx,edx);esp+=4;
eax=M32(ebp-0xcu,0);
edx=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x4u,0);
edx=edx-edi;
ecx=eax;
CP(0x107c2bb)g_esp=esp;eax=f_107c5c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edx;
edx=esi;
ecx=(edi+ebx);
CP(0x107c2ca)g_esp=esp;eax=f_107c5c0(ecx,edx);esp+=4;
edi=M32(ebp,8);
esp=esp+0x20u;
goto L107c2e2;
L107c2d2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x107c2df)g_esp=esp;eax=f_107c5c0(ecx,edx);esp+=4;
esp=esp+0x8u;
L107c2e2:;
edx=(esi+8);
M32(ebp,12)=edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c31d;}
L107c2ec:;
edi=M32(esi,0);
edx=M32(esi,4);
L107c2f1:;
ebx=M32(esi-0x4u,0);
eax=M32(esi-0x8u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c317;}
L107c2fb:;
if((fa>fb)){goto L107c301;}
L107c2fd:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c317;}
L107c301:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c317;}
L107c305:;
if((fa>fb)){goto L107c30b;}
L107c307:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c317;}
L107c30b:;
esi=esi+0xfffffff8u;
edi=eax;
edx=ebx;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c2f1;}
L107c317:;
edx=M32(ebp,12);
edi=M32(ebp,8);
L107c31d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c348;}
L107c321:;
ebx=M32(esi,0);
L107c323:;
ecx=M32(edx,4);
eax=M32(edx,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c345;}
L107c32d:;
if((fa>fb)){goto L107c333;}
L107c32f:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c345;}
L107c333:;
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c345;}
L107c338:;
if((fa>fb)){goto L107c33e;}
L107c33a:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c345;}
L107c33e:;
edx=edx+0x8u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c323;}
L107c345:;
M32(ebp,12)=edx;
L107c348:;
ecx=esi;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
L107c34f:;
M32(ebp-0xcu,0)=ebx;
L107c352:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c3aa;}
L107c356:;
eax=M32(ebx,4);
ecx=M32(esi,0);
edi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c399;}
L107c365:;
if((fa>fb)){goto L107c36b;}
L107c367:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c399;}
L107c36b:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3a1;}
L107c370:;
if((fa>fb)){goto L107c376;}
L107c372:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3a1;}
L107c376:;
eax=(edx+8);
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c397;}
L107c380:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edx,0)=edi;
edi=M32(ebp,12);
M32(edx,4)=edi;
edx=M32(ebp-0xcu,0);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
goto L107c399;
L107c397:;
edx=eax;
L107c399:;
ebx=ebx+0x8u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c356;}
L107c3a1:;
ecx=M32(ebp-0x4u,0);
M32(ebp,12)=edx;
M32(ebp-0xcu,0)=ebx;
L107c3aa:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c40a;}
L107c3b1:;
edi=(ecx-0x8u);
ebx=eax;
L107c3b6:;
edx=M32(edi,4);
eax=M32(edi,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3f2;}
L107c3c3:;
if((fa>fb)){goto L107c3c9;}
L107c3c5:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3f2;}
L107c3c9:;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3ff;}
L107c3ce:;
if((fa>fb)){goto L107c3d4;}
L107c3d0:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3ff;}
L107c3d4:;
esi=esi-0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c3f2;}
L107c3db:;
edx=M32(edi,0);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(esi,0)=edx;
edx=M32(ebp-0x14u,0);
M32(esi,4)=edx;
M32(edi,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=eax;
L107c3f2:;
ecx=ecx-0x8u;
edi=edi-0x8u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c3b6;}
L107c3ff:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0xcu,0);
edx=M32(ebp,12);
L107c40a:;
if((fa!=fb)){goto L107c463;}
L107c40c:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c4e9;}
L107c415:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c435;}
L107c419:;
ecx=M32(ebp,12);
edx=M32(esi,0);
edi=M32(esi,4);
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esi,0)=eax;
eax=M32(ebp,12);
M32(esi,4)=ecx;
M32(eax,0)=edx;
edx=eax;
M32(edx,4)=edi;
L107c435:;
edi=M32(esi,4);
edx=edx+0x8u;
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(ebp,12)=edx;
edx=M32(esi,0);
M32(esi,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,0)=eax;
esi=esi+0x8u;
M32(ebx,0)=edx;
edx=M32(ebp,12);
M32(ebx,4)=edi;
ebx=ebx+0x8u;
edi=M32(ebp,8);
goto L107c34f;
L107c463:;
ecx=ecx+0xfffffff8u;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c4c1;}
L107c46e:;
esi=esi-0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c494;}
L107c475:;
edx=M32(ecx,0);
edi=M32(ecx,4);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(edx,0)=eax;
eax=edx;
edx=M32(ebp-0x14u,0);
M32(eax,4)=ecx;
M32(esi,0)=edx;
M32(esi,4)=edi;
L107c494:;
ecx=M32(ebp,12);
edx=M32(esi,0);
ecx=ecx-0x8u;
edi=M32(esi,4);
M32(ebp,12)=ecx;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esi,0)=eax;
eax=M32(ebp,12);
M32(esi,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(eax,0)=edx;
edx=eax;
M32(edx,4)=edi;
edi=M32(ebp,8);
goto L107c352;
L107c4c1:;
eax=M32(ecx,0);
edi=M32(ebx,4);
edx=M32(ebx,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ecx,4);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=eax;
ebx=ebx+0x8u;
M32(ecx,0)=edx;
edx=M32(ebp,12);
M32(ecx,4)=edi;
edi=M32(ebp,8);
goto L107c34f;
L107c4e9:;
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107c500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107c500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
edi=esi;
eax=(edx-0x1u);
ebx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107c55e;}
L107c521:;
edi=edi+edi;
eax=M32(ecx+edi*8,20);
{u32 a=eax,b=M32(ecx+edi*8,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c540;}
L107c52d:;
if((ca<cb)){goto L107c539;}
L107c52f:;
eax=M32(ecx+edi*8,16);
{u32 a=eax,b=M32(ecx+edi*8,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c540;}
L107c539:;
eax=0x1u;
goto L107c545;
L107c540:;
eax=0x2u;
L107c545:;
edi=edi+eax;
eax=M32(ecx+edi*8,0);
edx=M32(ecx+edi*8,4);
M32(ecx+esi*8,0)=eax;
M32(ecx+esi*8,4)=edx;
esi=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107c521;}
L107c55b:;
edx=M32(ebp,8);
L107c55e:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c579;}
L107c562:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L107c579;}
L107c567:;
eax=M32(ecx+edx*8-0x8u,0);
edx=M32(ecx+edx*8-0x4u,0);
M32(ecx+esi*8,0)=eax;
M32(ecx+esi*8,4)=edx;
esi=M32(ebp-0x8u,0);
L107c579:;
edx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107c5a6;}
L107c581:;
eax=(esi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(ecx+eax*8,4);
edi=M32(ecx+eax*8,0);
{u32 a=ebx,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c5a6;}
L107c592:;
if((ca<cb)){goto L107c598;}
L107c594:;
{u32 a=edi,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c5a6;}
L107c598:;
M32(ecx+esi*8,0)=edi;
M32(ecx+esi*8,4)=ebx;
esi=eax;
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107c581;}
L107c5a6:;
eax=M32(edx,0);
edx=M32(edx,4);
edi=M32(esp,0);esp+=4;
M32(ecx+esi*8,0)=eax;
M32(ecx+esi*8,4)=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107c5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L107c5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c5e5;}
L107c5d5:;
if((ca<cb)){goto L107c5db;}
L107c5d7:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c5e5;}
L107c5db:;
M32(edx,0)=eax;
M32(edx,4)=edi;
M32(ecx,0)=esi;
M32(ecx,4)=ebx;
L107c5e5:;
edi=M32(ebp,8);
ebx=M32(edx,0);
esi=M32(edi,4);
eax=M32(edi,0);
edi=M32(edx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
edi=M32(ebp,8);
if((fa>fb)){goto L107c628;}
L107c5fc:;
if((ca<cb)){goto L107c602;}
L107c5fe:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c628;}
L107c602:;
M32(edi,0)=ebx;
ebx=M32(ebp-0x4u,0);
M32(edi,4)=ebx;
M32(edx,0)=eax;
M32(edx,4)=esi;
ebx=M32(ecx,4);
edi=M32(ecx,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c628;}
L107c618:;
if((ca<cb)){goto L107c61e;}
L107c61a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c628;}
L107c61e:;
M32(edx,0)=edi;
M32(edx,4)=ebx;
M32(ecx,0)=eax;
M32(ecx,4)=esi;
L107c628:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107c630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107c630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0xffffffffu;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,12)=0x0u;
M32(esi,16)=0x10u;
M32(esi,20)=0x0u;
M32(esi,28)=0x0u;
M8(esi,32)=0x1u;
M32(esi,36)=0x10u;
M32(esi,24)=0x0u;
SG(ebx);CP(0x107c69e)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107c6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107c6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107c6fe;}
L107c6e9:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
SG(ebx);CP(0x107c6f7)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L107c6fe:;
edi=M32(ebp,8);
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
M8(esi,12)=(u8)eax;
M32(edi,8)=0x0u;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107c74d;}
L107c73e:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,20);
SG(ebx);CP(0x107c74d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107c74d:;
eax=M32(edi,28);
ecx=M32(ebp-0xcu,0);
M32(esi,28)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,32));
M8(esi,32)=(u8)eax;
eax=esi;
M32(edi,28)=0x0u;
M32(edi,24)=0x0u;
M32(edi,20)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107c7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107c7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c7ef;}
L107c7b0:;
{u32 a=M32(edi,8),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c7be;}
L107c7b5:;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107c7be)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107c7be:;
esi=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c7d7;}
L107c7c5:;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c7d7;}
L107c7ca:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(ebx);CP(0x107c7d2)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 a=M32(edi,8),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c7da;}
L107c7d7:;
M32(edi,4)=ebx;
L107c7da:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c7ef;}
L107c7df:;

L107c7e0:;
eax=M32(edi,0);
M32(eax+esi*4,0)=0xffffffffu;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c7e0;}
L107c7ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_107c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107c800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L107c81a;}
L107c811:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
CP(0x107c81a)g_esp=esp;eax=f_107c7a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107c81a:;
edx=M32(ebp,12);
{u32 a=edx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c8b1;}
L107c826:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c83e;}
L107c82f:;
eax=(edx+edx);
ecx=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x107c83b)g_esp=esp;eax=f_107ca50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
L107c83e:;
ebx=M32(esi,24);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c85b;}
L107c845:;
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107c85b;}
L107c84a:;
esp-=4;M32(esp,0)=edx;
ecx=(esi+20);
CP(0x107c853)g_esp=esp;eax=f_107ca50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c85e;}
L107c85b:;
M32(esi,24)=edx;
L107c85e:;
eax=M32(esi,24);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c8a0;}
L107c865:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107c8ab;}
L107c869:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L107c870:;
eax=M32(esi,20);
ecx=(ecx+12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ecx+eax-0xcu,0)=0xffffffffu;
eax=M32(esi,20);
M32(eax+ecx-0x8u,0)=0xffffffffu;
eax=M32(esi,20);
M32(eax+ecx-0x4u,0)=0xffffffffu;
eax=M32(esi,24);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107c870;}
L107c89c:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c8ab;}
L107c8a0:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L107c8ab:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
L107c8b1:;
ecx=M32(esi,20);
eax=(edx+edx*2);
edi=(ecx+eax*4);
eax=M32(edi,4);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c8d8;}
L107c8c2:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L107c8e6;}
L107c8c9:;
ebx=M32(edi,8);
ecx=M32(esi,0);
eax=M32(edi,0);
M32(ecx+ebx*4,0)=eax;
ebx=M32(ebp,8);
goto L107c8e6;
L107c8d8:;
edx=M32(esi,20);
ecx=(eax+eax*2);
eax=M32(edi,0);
M32(edx+ecx*4,0)=eax;
edx=M32(ebp,12);
L107c8e6:;
eax=M32(edi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c8fd;}
L107c8ed:;
ecx=M32(esi,20);
edx=(eax+eax*2);
eax=M32(edi,4);
M32(ecx+edx*4,4)=eax;
edx=M32(ebp,12);
L107c8fd:;
M32(edi,8)=ebx;
M32(edi,4)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L107c91c;}
L107c90b:;
M32(edi,0)=0xffffffffu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L107c91c:;
eax=M32(esi,0);
eax=M32(eax+ebx*4,0);
M32(edi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c932;}
L107c928:;
ecx=(eax+eax*2);
eax=M32(esi,20);
M32(eax+ecx*4,4)=edx;
L107c932:;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax+ebx*4,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_107c950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L107c950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax+eax*2);
edx=M32(edi,20);
esi=(edx+eax*4);
eax=M32(esi,4);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107c97b;}
L107c96b:;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L107c983;}
L107c972:;
ecx=M32(edi,0);
eax=M32(esi,0);
M32(ecx+edx*4,0)=eax;
goto L107c983;
L107c97b:;
ecx=(eax+eax*2);
eax=M32(esi,0);
M32(edx+ecx*4,0)=eax;
L107c983:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107c997;}
L107c98a:;
ecx=M32(edi,20);
edx=(eax+eax*2);
eax=M32(esi,4);
M32(ecx+edx*4,4)=eax;
L107c997:;
edi=M32(esp,0);esp+=4;
M32(esi,8)=0xffffffffu;
M32(esi,0)=0xffffffffu;
M32(esi,4)=0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_107c9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L107c9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=edi;
M32(edi,4)=0x0u;
SG(ebx);CP(0x107c9dc)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=M32(edi,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ca41;}
L107c9e4:;
edx=M32(ebp,12);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ca37;}
L107c9ec:;
ecx=M32(edx,0);
M32(ebp,8)=ecx;
ecx=(esi-0x1u);
ecx=(ebx+ecx*4);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107c9ff;}
L107c9fb:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ca37;}
L107c9ff:;
ecx=esi;
ecx=ecx&0xfffffffcu;
L107ca04:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ca04;}
L107ca0b:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=eax;
eax=M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ca34;}
L107ca25:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L107ca34:;
edi=M32(ebp-0x4u,0);
L107ca37:;
ecx=M32(edx,0);
M32(ebx+eax*4,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ca37;}
L107ca41:;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_107ca50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107ca50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107cacf;}
L107ca76:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107ca8b;}
L107ca87:;
edi=0;
goto L107ca95;
L107ca8b:;
edx=M32(esi,16);
SG(ebx);CP(0x107ca93)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L107ca95:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107cacf;}
L107caa0:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x107cab3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107caca;}
L107cabc:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x107caca)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107caca:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L107cacf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_107caf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107caf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d054e4u;
esp-=4;M32(esp,0)=0x380f818u;
SG(edi);CP(0x107cb08)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107cb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L107cb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x5=x0;
x4=v_d(M32(edx,0));
x3=x5;
M32(ebp-0x8u,0)=x2[0];
x3=S_divss(x3,v_d(M32(0x398f854u,0)));
M32(ebp-0x4u,0)=x1[0];
x6=(V){0,0,0,0};
x3=S_addss(x3,v_d(M32(0x398fc00u,0)));
x2=(V){0,0,0,0};
eax=S_tt(v_f(x3));
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x5=S_divss(x5,x3);
x3=v_d(M32(ecx,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L107cbc1;}
L107cb57:;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3d054e4u,0));

L107cb60:;
x1=x4;
x7=x3;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L107cb79;}
L107cb6a:;
x0=x1;
x4=S_addss(x4,x2);
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
L107cb79:;
x2=x3;
x0=x4;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
x2=S_xorps(x2,MV(0x399a9d0u,0));
x2=S_mulss(x2,x5);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107cbae;}
L107cb9c:;
x3=x1;
x4=x2;
x3=S_mulss(x3,x5);
x4=S_addss(x4,x1);
x3=S_addss(x3,x7);
L107cbae:;
x1=x2;
x6=S_addss(x6,x1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L107cb60;}
L107cbba:;
x0=x6;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x5=x5;g_x6=x6;return eax;
L107cbc1:;
x0=(V){0,0,0,0};
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x5=x5;g_x6=x6;return eax;
}
u32 f_107cbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107cbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec870u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+40);
eax=(ebp-0x10u);
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x1u;
M32(ebx,16)=0x10u;
M32(ebx,4)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,28)=0x0u;
M8(ebx,32)=0x1u;
M32(ebx,36)=0x10u;
M32(ebx,24)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x0u;
M32(ecx,8)=0x0u;
M8(ecx,12)=0x1u;
M32(ecx,16)=0x10u;
M32(ecx,4)=0x0u;
SG(ebx);CP(0x107cc61)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp+12);
M32(ebp,12)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
SG(ebx);CP(0x107cc76)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp+12);
M32(ebp,12)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+20);
SG(ebx);CP(0x107cc8c)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_107ccb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L107ccb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
x0=x2;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3ef72b4u,0);
M64(esi,8)=v_lo64(x0);
x0=(V){0,0,0,0};
M8(esi,0)=0x1u;
M32(esi,4)=0x380f858u;
M64(esi,16)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ccfc;}
L107cce0:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x107cce7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107ccfc;}
L107cceb:;
ecx=M32(0x3ef72b4u,0);
edx=(esp+8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x107ccfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L107cd07;
L107ccfc:;
CP(0x107cd01)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(esp,8)=v_lo64(x0);
L107cd07:;
eax=M32(esp,8);
ecx=M32(esp,12);
M32(esi,16)=eax;
eax=esi;
M32(esi,20)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_107cee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107cee0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ced008u;
esp-=4;M32(esp,0)=0x380f82cu;
SG(edi);CP(0x107cef8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107cf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107cf00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ced00cu;
esp-=4;M32(esp,0)=0x380f868u;
SG(edi);CP(0x107cf18)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107cf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107cf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=edi;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
M32(esp,24)=ebx;
CP(0x107cf3f)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,20);
eax=M32(ebx,24);
M32(esp,12)=ecx;
eax=(ecx+eax*4);
M32(esp,16)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107cfb7;}
L107cf54:;
eax=M32(ebp,16);
esi=M32(ecx,0);
ebx=M32(edi,8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(eax,0);
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107cf8e;}
L107cf66:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(ebx+ebx);
ecx=0x2u;
edx=(ebx+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107cf86;}
L107cf7a:;

L107cf80:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107cf80;}
L107cf86:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x107cf8e)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107cf8e:;
ecx=M32(edi,0);
eax=M32(edi,4);
edx=M32(esi,0);
esi=M32(esi,4);
M32(ecx+eax*8,0)=edx;
M32(ecx+eax*8,4)=esi;
ecx=M32(esp,12);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x4u;
M32(esp,12)=ecx;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107cf54;}
L107cfb3:;
ebx=M32(esp,20);
L107cfb7:;
ecx=M32(ebx,0);
edx=0;
eax=M32(ebx,4);
esi=(ecx+eax*4);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107cfdc;}
L107cfc5:;
edi=M32(ebp,20);
edi=M32(edi,60);

L107cfd0:;
eax=M32(ecx,0);
ecx=ecx+0x4u;
edx=edx+M32(edi+eax*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107cfd0;}
L107cfdc:;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=edx;
CP(0x107cfe7)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
eax=M32(ebx,4);
M32(esp,12)=ecx;
eax=(ecx+eax*4);
M32(esp,28)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d0a6;}
L107cfff:;
edi=M32(ebp,20);
L107d002:;
eax=M32(ecx,0);
edx=(eax*4);
eax=M32(edi,40);
ecx=M32(edx+eax,0);
eax=M32(edi,80);
ebx=(eax+ecx*8);
eax=M32(edi,60);
eax=M32(edx+eax,0);
eax=(ebx+eax*8);
M32(esp,24)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d091;}
L107d028:;

L107d030:;
eax=M32(ebx,0);
edi=M32(esi,8);
M32(esp,20)=eax;
eax=M32(ebx,4);
M32(esp,16)=eax;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d06e;}
L107d045:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+edi);
eax=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d066;}
L107d059:;

L107d060:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d060;}
L107d066:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x107d06e)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107d06e:;
eax=M32(esi,4);
ebx=ebx+0x8u;
ecx=M32(esi,0);
edx=M32(esp,20);
M32(ecx+eax*8,0)=edx;
edx=M32(esp,16);
M32(ecx+eax*8,4)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d030;}
L107d08e:;
edi=M32(ebp,20);
L107d091:;
ecx=M32(esp,12);
ecx=ecx+0x4u;
M32(esp,12)=ecx;
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d002;}
L107d0a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_107d0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107d0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c2a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(edi,12)=0x0u;
M32(edi,16)=0x10u;
ebx=(edi+20);
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M8(ebx,12)=0x0u;
M32(ebx,16)=0x10u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M8(edi,52)=0x0u;
M32(edi,56)=0x10u;
eax=(edi+60);
M32(eax,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M8(eax,12)=0x0u;
M32(eax,16)=0x10u;
ecx=(edi+88);
CP(0x107d168)g_esp=esp;eax=f_107ed20(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x4u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c44c8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L107d5ac;}
L107d185:;
{u32 t=M32(0x42c44d4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
{u32 t=M32(0x42c44d0u,0);esp-=4;M32(esp,0)=t;}
CP(0x107d199)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,20);
ecx=edi;
eax=M32(esi,4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x107d1af)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
SG(ebx);CP(0x107d1b9)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,8);
ecx=(ebp-0x30u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x24u,0)=eax;
CP(0x107d1e0)g_esp=esp;eax=f_107d600(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,4);
ecx=0;
M32(ebp,8)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107d365;}
L107d1f0:;
eax=M32(edi,0);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp,24);
eax=M32(eax,0);
edx=M32(eax+ecx*8,0);
edi=M32(eax+ecx*8,4);
eax=M32(ebp-0x14u,0);
M32(ebp,20)=edx;
M32(ebp,16)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d260;}
L107d20e:;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=M32(eax+edx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+edx*4);
if((fa!=fb)){goto L107d25d;}
L107d21c:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,24);
M32(ecx,0)=eax;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d252;}
L107d22c:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d247;}
L107d241:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d241;}
L107d247:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x107d24f)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp,20);
L107d252:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L107d25d:;
eax=M32(ebp-0x14u,0);
L107d260:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d2b3;}
L107d264:;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=M32(eax+edi*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+edi*4);
if((fa!=fb)){goto L107d2b3;}
L107d272:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,24);
M32(ecx,0)=eax;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d2a8;}
L107d282:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d29d;}
L107d297:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d297;}
L107d29d:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x107d2a5)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp,20);
L107d2a8:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(eax+ecx*4,0)=edi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L107d2b3:;
eax=M32(esi,0);
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d322;}
L107d2ba:;
eax=M32(eax+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d2e5;}
L107d2c2:;
edi=(eax*4);
eax=M32(esi,60);
ecx=(ebp-0x30u);
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x107d2d7)g_esp=esp;eax=f_107d600(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,40);
eax=M32(edi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d2c2;}
L107d2e2:;
edi=M32(ebp,16);
L107d2e5:;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d350;}
L107d2ea:;
eax=M32(esi,0);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d350;}
L107d2f4:;


L107d300:;
edi=(eax*4);
eax=M32(esi,60);
ecx=(ebp-0x30u);
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x107d315)g_esp=esp;eax=f_107d600(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,40);
eax=M32(edi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d300;}
L107d320:;
goto L107d350;
L107d322:;
eax=M32(eax+edi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d350;}
L107d32a:;

L107d330:;
edi=(eax*4);
eax=M32(esi,60);
ecx=(ebp-0x30u);
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x107d345)g_esp=esp;eax=f_107d600(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,40);
eax=M32(edi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d330;}
L107d350:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
eax=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d1f0;}
L107d365:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107d36e)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x18u,0);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebx+40);
SG(ebx);CP(0x107d37c)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,4);
ecx=(ebx+88);
edi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x107d38b)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebx+108);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x107d394)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebx+128);
esp-=4;M32(esp,0)=edi;
CP(0x107d3a0)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebp,8)=ecx;
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107d57f;}
L107d3bc:;

L107d3c0:;
eax=M32(ebx,0);
esi=M32(ebp,12);
edx=M32(eax+ecx*4,0);
eax=M32(ebp,24);
M32(ebp,16)=edx;
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
edi=M32(eax+edx*8,4);
edx=M32(ebp-0x14u,0);
M32(ebp,20)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d3e9;}
L107d3e1:;
eax=M32(esi,0);
ecx=M32(eax+ecx*4,0);
M32(ebp,20)=ecx;
L107d3e9:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L107d3f2;}
L107d3ed:;
eax=M32(esi,0);
edi=M32(eax+edi*4,0);
L107d3f2:;
esi=M32(ebx,68);
{u32 a=esi,b=M32(ebx,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d423;}
L107d3fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d416;}
L107d40e:;

L107d410:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d410;}
L107d416:;
esp-=4;M32(esp,0)=ecx;
esi=(ebx+60);
ecx=esi;
SG(ebx);CP(0x107d421)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L107d426;
L107d423:;
esi=(ebx+60);
L107d426:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp,20);
M32(eax+ecx*8,0)=edx;
edx=(ebx+40);
M32(eax+ecx*8,4)=edi;
eax=M32(ebp,16);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(edx,8);
edi=(eax*4);
eax=M32(ebp,24);
M32(ebp,16)=edi;
eax=M32(eax,20);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp,23)=(u8)eax;
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d482;}
L107d45c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d476;}
L107d470:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d470;}
L107d476:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+40);
SG(ebx);CP(0x107d47f)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(ebx+40);
L107d482:;
eax=M32(edx,4);
eax=eax+M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,23));
M8(eax,0)=(u8)ecx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp,24);
eax=M32(edx,20);
ecx=M32(edi+eax,0);
{u32 t=(ebx+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+84);
edx=M32(edx,20);
eax=M32(ebx,84);
edx=edx+edi;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
edx=(ebx+88);
eax=M32(ecx,0);
M32(ebx,84)=eax;
esi=M32(edx,8);
edi=M32(edx,44);
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d4e4;}
L107d4be:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d4d8;}
L107d4d2:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d4d2;}
L107d4d8:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+88);
SG(ebx);CP(0x107d4e1)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=(ebx+88);
L107d4e4:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(eax+ecx*4,0)=edi;
edi=(edx+20);
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d51e;}
L107d4fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d516;}
L107d50e:;

L107d510:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d510;}
L107d516:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x107d51e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107d51e:;
ecx=M32(edi,4);
eax=M32(edi,0);
esi=M32(ebp,24);
M32(eax+ecx*4,0)=0x0u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,60);
ecx=M32(ebp,16);
edx=M32(edi,4);
edi=M32(ecx+eax,0);
eax=M32(esi,40);
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx+eax,0);
eax=M32(esi,80);
esi=(eax+ecx*8);
eax=M32(ebx,108);
{u32 t=(eax+edx*4-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
ecx=(eax+edx*4);
edx=M32(ebx,132);
eax=M32(ebx,128);
ecx=(ebx+128);
eax=(eax+edx*8);
esp-=4;M32(esp,0)=eax;
CP(0x107d56f)g_esp=esp;eax=f_107f1f0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d3c0;}
L107d57f:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x107d594)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L107d5ac:;
esp-=4;M32(esp,0)=0x42c44c8u;
CP(0x107d5b6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44c8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d185;}
L107d5c6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f888u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x5u;
CP(0x107d5db)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c44d0u,0)=eax;
M32(0x42c44d4u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x42c44c8u;
CP(0x107d5f7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L107d185;
}
u32 f_107d600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107d600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(eax*4);
eax=M32(edi,4);
eax=M32(eax,0);
ecx=ecx+eax;
{u32 a=M32(ecx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d671;}
L107d622:;
eax=M32(edi,0);
eax=M32(eax,4);
M32(ecx,0)=eax;
esi=M32(edi,0);
ebx=M32(esi,8);
{u32 a=ebx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107d655;}
L107d633:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(ebx+ebx);
ecx=0x2u;
edx=(ebx+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d64d;}
L107d647:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d647;}
L107d64d:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x107d655)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107d655:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp,8);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,12);
ecx=M32(edi,8);
eax=M32(eax,60);
eax=M32(eax+edx*4,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L107d671:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107d680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L107d680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
edx=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,148);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107d6b4;}
L107d69a:;
edi=(edx+4);

L107d6a0:;
ecx=M32(edi,0);
{u32 a=M32(ecx+eax*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107d748;}
L107d6ac:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edx,0)=eax;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107d6a0;}
L107d6b4:;
edx=M32(ebp,8);
M32(edx,0)=0x0u;
ecx=(edx+88);
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M8(edx,12)=0x0u;
M32(edx,16)=0x10u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M8(edx,32)=0x0u;
M32(edx,36)=0x10u;
M32(edx,40)=0x0u;
M32(edx,44)=0x0u;
M32(edx,48)=0x0u;
M8(edx,52)=0x0u;
M32(edx,56)=0x10u;
M32(edx,60)=0x0u;
M32(edx,64)=0x0u;
M32(edx,68)=0x0u;
M8(edx,72)=0x0u;
M32(edx,76)=0x10u;
CP(0x107d73e)g_esp=esp;eax=f_107ed20(ecx,0);esp+=4;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L107d748:;
esp-=4;M32(esp,0)=esi;
ecx=(edx+44);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(edx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x98u);
CP(0x107d75e)g_esp=esp;eax=f_107d0b0(ecx,edx);esp+=24;edx=RG(edx);
esi=M32(ebp,8);
eax=M32(ebp-0x98u,0);
M32(ebp-0x98u,0)=0x0u;
M32(esi,0)=eax;
eax=M32(ebp-0x94u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x90u,0);
M32(esi,8)=eax;
eax=M8(ebp-0x8cu,0);
M8(esi,12)=(u8)eax;
eax=M32(ebp-0x88u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x84u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x80u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x7cu,0);
M32(esi,28)=eax;
eax=M8(ebp-0x78u,0);
M8(esi,32)=(u8)eax;
eax=M32(ebp-0x74u,0);
M32(esi,36)=eax;
eax=M32(ebp-0x70u,0);
M32(esi,40)=eax;
eax=M32(ebp-0x6cu,0);
M32(esi,44)=eax;
eax=M32(ebp-0x68u,0);
M32(esi,48)=eax;
eax=M8(ebp-0x64u,0);
M8(esi,52)=(u8)eax;
eax=M32(ebp-0x60u,0);
M32(esi,56)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,60)=eax;
eax=M32(ebp-0x58u,0);
M32(esi,64)=eax;
eax=M32(ebp-0x54u,0);
M32(esi,68)=eax;
eax=M8(ebp-0x50u,0);
M8(esi,72)=(u8)eax;
eax=M32(ebp-0x4cu,0);
M32(esi,76)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,80)=eax;
eax=M32(ebp-0x44u,0);
M32(esi,84)=eax;
eax=M32(ebp-0x40u,0);
M32(esi,88)=eax;
eax=M32(ebp-0x3cu,0);
M32(esi,92)=eax;
eax=M32(ebp-0x38u,0);
M32(esi,96)=eax;
eax=M8(ebp-0x34u,0);
M8(esi,100)=(u8)eax;
eax=M32(ebp-0x30u,0);
M32(esi,104)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(esi,108)=eax;
eax=M32(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
M32(esi,112)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,116)=eax;
eax=M8(ebp-0x20u,0);
M8(esi,120)=(u8)eax;
eax=M32(ebp-0x1cu,0);
M32(esi,124)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,128)=eax;
eax=M32(ebp-0x14u,0);
M8(esi,140)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
M32(esi,132)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,144)=ecx;
ecx=(ebp-0x98u);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(esi,136)=eax;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x107d90f)g_esp=esp;eax=f_107d920(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107d920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107d920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+88);
SG(ebx);CP(0x107d943)g_esp=esp;eax=f_10664a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,64)=0x0u;
if((fa<=fb)){goto L107d974;}
L107d950:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,60);
SG(ebx);CP(0x107d95f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
L107d974:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,44)=0x0u;
if((fa<=fb)){goto L107d9a5;}
L107d981:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,40);
SG(ebx);CP(0x107d990)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,48)=0x0u;
M32(esi,40)=0x0u;
L107d9a5:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107d9d6;}
L107d9b2:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,20);
SG(ebx);CP(0x107d9c1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L107d9d6:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107d9fe;}
L107d9e3:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,0);
SG(ebx);CP(0x107d9f1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L107d9fe:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107da20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L107da20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c360u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x22cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=edx;
eax=M32(0x42c44d8u,0);
ebx=ecx;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x74u,0)=ebx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L107e306;}
L107da64:;
{u32 t=M32(0x42c44e4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd4u);
{u32 t=M32(0x42c44e0u,0);esp-=4;M32(esp,0)=t;}
CP(0x107da7b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
ecx=(ebp-0x200u);
M32(ebp-0x4u,0)=0x1u;
x0=MV(0x39939c0u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x22cu,0)=0x0u;
M32(ebp-0x228u,0)=0x0u;
M32(ebp-0x224u,0)=0x0u;
M32(ebp-0x220u,0)=0x0u;
M8(ebp-0x21cu,0)=0x0u;
MV(ebp-0x218u,0)=x0;
M8(ebp-0x208u,0)=0x0u;
M32(ebp-0x204u,0)=0x10u;
CP(0x107dae0)g_esp=esp;eax=f_1094ab0(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x14u);
M32(ebp-0x198u,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x228u);
M32(ebp-0x14u,0)=0xffffffffu;
SG(ebx);CP(0x107daff)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x214u);
SG(ebx);CP(0x107db16)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x194u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x22cu);
SG(ebx);CP(0x107db2c)g_esp=esp;eax=f_107d680(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x190u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e24c;}
L107db39:;
x0=v_q(M64(0x398fa50u,0));
edi=M32(ebp,12);
M64(ebp-0xdcu,0)=v_lo64(x0);
edi=edi+0x20u;
x0=v_q(M64(0x3990910u,0));
M64(ebp-0xe4u,0)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(ebp-0xecu,0)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ebp-0x78u,0)=edi;
M64(ebp-0xf4u,0)=v_lo64(x0);

L107db80:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x10u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x10u;
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x107dbdd)g_esp=esp;eax=f_107cf20(ecx,0);esp+=20;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x107dbf0)g_esp=esp;eax=f_107aa90(ecx,0);esp+=12;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xbcu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
CP(0x107dc0b)g_esp=esp;eax=f_107c150(ecx,0);esp+=16;edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107dc15;}
L107dc12:;
esi=M32(edi,4);
L107dc15:;
eax=M32(ebp,12);
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107dc30;}
L107dc1d:;
eax=M32(esi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107dc28;}
L107dc24:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L107dc28:;
edi=M32(esi,52);
esi=M32(esi,56);
goto L107dc34;
L107dc30:;
edi=0;
esi=0;
L107dc34:;
ecx=(ebp-0xbcu);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x80u,0)=edi;
SG(ebx);CP(0x107dc45)g_esp=esp;eax=f_1056cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107dda8;}
L107dc51:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,56)=0x0u;
if((fa!=fb)){goto L107dc84;}
L107dc5b:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x107dc62)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e35f;}
L107dc6d:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(edi,8)=eax;
L107dc84:;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107dcaf;}
L107dc8a:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x107dc91)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e35f;}
L107dc9c:;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x7u;
ecx=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x107dcac)g_esp=esp;eax=f_108cb40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
L107dcaf:;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107dcc0;}
L107dcb7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107dcc0)g_esp=esp;eax=f_107f0c0(ecx,edx);esp+=8;edx=RG(edx);
L107dcc0:;
eax=M32(ebx,4);
ecx=M32(ebx,0);
M32(ecx+eax*8,0)=0x0u;
M32(ecx+eax*8,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107dcdc;}
L107dcd8:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L107dcdc:;
M32(ecx+eax*8,0)=edi;
M32(ecx+eax*8,4)=esi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107dd0b;}
L107dcea:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107dd0b;}
L107dcf4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107dcfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107dd0b;}
L107dd04:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107dd0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107dd0b:;
{u32 a=M32(ebp-0x64u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107dd1d;}
L107dd11:;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebp-0x6cu,0);
SG(ebx);CP(0x107dd1d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107dd1d:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107dd2f;}
L107dd23:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x40u,0);
SG(ebx);CP(0x107dd2f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107dd2f:;
ecx=(ebp-0x13cu);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x107dd3e)g_esp=esp;eax=f_10664a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x150u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107dd5a;}
L107dd47:;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x158u,0);
SG(ebx);CP(0x107dd56)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107dd5a:;
{u32 a=M32(ebp-0x164u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107dd76;}
L107dd63:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x16cu,0);
SG(ebx);CP(0x107dd72)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107dd76:;
{u32 a=M32(ebp-0x178u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107dd92;}
L107dd7f:;
M8(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x180u,0);
SG(ebx);CP(0x107dd8e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107dd92:;
{u32 a=M32(ebp-0x18cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e229;}
L107dd9f:;
M8(ebp-0x4u,0)=0xdu;
goto L107e21a;
L107dda8:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ddd1;}
L107ddb0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107ddd1;}
L107ddba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107ddc0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107ddd1;}
L107ddca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107ddd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107ddd1:;
eax=M32(ebp-0x140u,0);
{u32 a=eax,b=M32(0x3ced008u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107e066;}
L107dde3:;
x0=v_d(M32(0x3ced00cu,0));
x2=S_cvtdq2pd(x2,x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xacu);
x2=S_mulsd(x2,v_q(M64(ebp-0xdcu,0)));
g_x2=x2;CP(0x107de04)g_esp=esp;eax=f_107ccb0(ecx,edx);esp+=12;
eax=(ebp-0x13cu);
M8(ebp-0x4u,0)=0xeu;
edx=M32(ebp-0x17cu,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x16cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x158u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107de2b)g_esp=esp;eax=f_1095d90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
M32(ebp-0x14u,0)=edi;
M8(ebp-0x4u,0)=0xfu;
{u8 a=M8(ebp-0xacu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e060;}
L107de44:;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107de6c;}
L107de4e:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x107de55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L107de6c;}
L107de59:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0xc4u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x107de6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L107de79;
L107de6c:;
CP(0x107de71)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0xc4u,0)=v_lo64(x0);
L107de79:;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xc4u);
ecx=(ebp-0x2cu);
CP(0x107de8e)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
esp=esp+0x4u;
ecx=(ebp-0xfcu);
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xe4u,0)));
M64(ebp-0x1cu,0)=v_lo64(x0);
SG(ebx);SG(edi);CP(0x107dead)g_esp=esp;eax=f_1cc5270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x2=v_q(M64(ebp-0xecu,0));
ecx=(ebp-0xfcu);
x1=v_q(M64(ebp-0xf4u,0));
g_x1=x1;g_x2=x2;CP(0x107dec8)g_esp=esp;eax=f_1cc5310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_q(M64(ebp-0xa4u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L107e060;}
L107deda:;
ecx=M32(ebp-0xa8u,0);
edi=ecx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
edx=(edi+1);

L107df00:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L107df00;}
L107df07:;
edi=edi-edx;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107df23;}
L107df0e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x58u);
M32(ebp-0x48u,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x107df1c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+edi-0x58u,0)=0x0u;
goto L107df79;
L107df23:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107e37a;}
L107df2f:;
ebx=edi;
ebx=ebx|0xfu;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107df43;}
L107df3c:;
ebx=0x7fffffffu;
goto L107df4e;
L107df43:;
{u32 a=ebx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x16u;
if((ca<cb)){ebx=eax;}
L107df4e:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107df57)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x48u,0)=edi;
esi=eax;
M32(ebp-0x44u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x107df6f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x74u,0);
M8(esi+edi,0)=0x0u;
M32(ebp-0x58u,0)=esi;
L107df79:;
esp=esp+0xcu;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376dae8u;
CP(0x107df8b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
edx=0xfu;
ecx=M32(0x295d330u,0);
M8(ebp-0xa4u,0)=(u8)eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0xa8u,0)=ecx;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x94u,0)=edx;
M32(ebp-0x98u,0)=0x5u;
M8(ebp-0xa3u,0)=0x0u;
CP(0x107dfcf)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x94u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e00c;}
L107dfda:;
ecx=M32(ebp-0xa8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107dffb;}
L107dfea:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107e375;}
L107dffb:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x107e005)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xfu;
L107e00c:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37e86d0u;
ecx=(ebp-0x58u);
CP(0x107e01b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(ebp-0x1cu,0));
ecx=(ebp-0x58u);
edx=(edx&0xffffff00u)|(u8)(0);
g_x1=x1;CP(0x107e02a)g_esp=esp;eax=f_10aba90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e05d;}
L107e032:;
ecx=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e050;}
L107e03f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107e375;}
L107e050:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x107e05a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L107e05d:;
edi=M32(ebp-0x14u,0);
L107e060:;
M8(ebp-0x4u,0)=0x5u;
goto L107e084;
L107e066:;
esp-=4;M32(esp,0)=0xd8u;
SG(ebx);CP(0x107e070)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e37f;}
L107e07b:;
ecx=eax;
CP(0x107e082)g_esp=esp;eax=f_1087d60(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
L107e084:;
esp-=4;M32(esp,0)=0x48u;
SG(ebx);CP(0x107e08b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e37f;}
L107e098:;
M32(ebp-0x14u,0)=esi;
eax=(ebp-0x40u);
M32(esi,0)=edi;
ecx=(esi+12);
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,8)=0x0u;
CP(0x107e0b7)g_esp=esp;eax=f_107b3e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x6cu);
ecx=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x107e0c3)g_esp=esp;eax=f_107b3e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
eax=M32(ebp-0x144u,0);
esp-=4;M32(esp,0)=0x40u;
M32(esi,52)=eax;
M8(esi,56)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
SG(ebx);CP(0x107e0e9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e37f;}
L107e0f4:;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x4u,0)=0x17u;
ecx=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x107e104)g_esp=esp;eax=f_108cb40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=0xcu;
M32(esi,4)=eax;
SG(ebx);CP(0x107e112)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e35f;}
L107e11d:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(esi,8)=eax;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0x107e142)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e35f;}
L107e14f:;
M32(edi,4)=0x1u;
M32(edi,8)=0x1u;
M32(edi,0)=0x380f8a8u;
M32(edi,12)=esi;
eax=M32(ebx,8);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e177;}
L107e16e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107e177)g_esp=esp;eax=f_107f0c0(ecx,edx);esp+=8;edx=RG(edx);
L107e177:;
ecx=M32(ebx,4);
eax=M32(ebx,0);
M32(eax+ecx*8,0)=esi;
M32(eax+ecx*8,4)=edi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(ebp-0x64u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e198;}
L107e18c:;
M8(ebp-0x4u,0)=0x1au;
ecx=M32(ebp-0x6cu,0);
SG(ebx);CP(0x107e198)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107e198:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e1aa;}
L107e19e:;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(ebp-0x40u,0);
SG(ebx);CP(0x107e1aa)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107e1aa:;
ecx=(ebp-0x13cu);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x107e1b9)g_esp=esp;eax=f_10664a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x150u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e1d5;}
L107e1c2:;
M8(ebp-0x4u,0)=0x1cu;
ecx=M32(ebp-0x158u,0);
SG(ebx);CP(0x107e1d1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107e1d5:;
{u32 a=M32(ebp-0x164u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e1f1;}
L107e1de:;
M8(ebp-0x4u,0)=0x1du;
ecx=M32(ebp-0x16cu,0);
SG(ebx);CP(0x107e1ed)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107e1f1:;
{u32 a=M32(ebp-0x178u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e20d;}
L107e1fa:;
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(ebp-0x180u,0);
SG(ebx);CP(0x107e209)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107e20d:;
{u32 a=M32(ebp-0x18cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107e229;}
L107e216:;
M8(ebp-0x4u,0)=0x1fu;
L107e21a:;
ecx=M32(ebp-0x194u,0);
SG(ebx);CP(0x107e225)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
L107e229:;
eax=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x22cu);
SG(ebx);CP(0x107e23b)g_esp=esp;eax=f_107d680(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebp-0x190u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e24c;}
L107e244:;
edi=M32(ebp-0x78u,0);
goto L107db80;
L107e24c:;
ecx=(ebp-0x194u);
SG(ebx);CP(0x107e257)g_esp=esp;eax=f_107d920(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x200u);
SG(ebx);CP(0x107e262)g_esp=esp;eax=f_1066400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x20cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x210u,0)=0x0u;
if((fa<=fb)){goto L107e298;}
L107e275:;
M8(ebp-0x4u,0)=0x20u;
ecx=M32(ebp-0x214u,0);
SG(ebx);CP(0x107e284)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x20cu,0)=0x0u;
M32(ebp-0x214u,0)=0x0u;
L107e298:;
{u32 a=M32(ebp-0x220u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x224u,0)=0x0u;
if((fa<=fb)){goto L107e2ce;}
L107e2ab:;
M8(ebp-0x4u,0)=0x21u;
ecx=M32(ebp-0x228u,0);
SG(ebx);CP(0x107e2ba)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x228u,0)=0x0u;
L107e2ce:;
M32(ebp-0x4u,0)=0x22u;
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x107e2f2)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L107e306:;
esp-=4;M32(esp,0)=0x42c44d8u;
CP(0x107e310)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44d8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107da64;}
L107e320:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380f844u;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x107e338)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c44e0u,0)=eax;
M32(0x42c44e4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42c44d8u;
CP(0x107e357)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L107da64;
L107e35f:;
ecx=(ebp-0x2cu);
CP(0x107e367)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x107e375)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107e375:;
SG(ebx);SG(edi);CP(0x107e37a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x107e37a);
L107e37a:;
CP(0x107e37f)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x107e37f);
L107e37f:;
ecx=(ebp-0x8cu);
CP(0x107e38a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x107e39b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x107e39b);
}
u32 f_107e440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107e440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ee280u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e54e;}
L107e467:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,84)=0x0u;
if((fa<=fb)){goto L107e491;}
L107e474:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,80);
SG(ebx);CP(0x107e483)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,80)=0x0u;
L107e491:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,64)=0x0u;
if((fa<=fb)){goto L107e4bb;}
L107e49e:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,60);
SG(ebx);CP(0x107e4ad)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
L107e4bb:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,44)=0x0u;
if((fa<=fb)){goto L107e4e5;}
L107e4c8:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,40);
SG(ebx);CP(0x107e4d7)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,48)=0x0u;
M32(esi,40)=0x0u;
L107e4e5:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107e50f;}
L107e4f2:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,20);
SG(ebx);CP(0x107e501)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L107e50f:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107e537;}
L107e51c:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,0);
SG(ebx);CP(0x107e52a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L107e537:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x107e544)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L107e54e:;
esi=M32(edi,8);
M32(edi,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e584;}
L107e55b:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e56d;}
L107e568:;
SG(ebx);CP(0x107e56d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107e56d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x107e57a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L107e584:;
ecx=M32(edi,4);
M32(edi,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e598;}
L107e592:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x107e598)g_esp=esp;eax=f_107e610(ecx,edx);esp+=8;edx=RG(edx);
L107e598:;
M32(edi,4)=0x0u;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,36)=0x0u;
if((fa<=fb)){goto L107e5d0;}
L107e5ac:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(edi,32);
SG(ebx);CP(0x107e5bb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,40)=0x0u;
M32(edi,32)=0x0u;
L107e5d0:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,16)=0x0u;
if((fa<=fb)){goto L107e5fa;}
L107e5dd:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(edi,12);
SG(ebx);CP(0x107e5ec)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,20)=0x0u;
M32(edi,12)=0x0u;
L107e5fa:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_107e610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107e610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,48)=0x0u;
if((fa<=fb)){goto L107e656;}
L107e639:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,44);
SG(ebx);CP(0x107e648)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,52)=0x0u;
M32(esi,44)=0x0u;
L107e656:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,28)=0x0u;
if((fa<=fb)){goto L107e680;}
L107e663:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,24);
SG(ebx);CP(0x107e672)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,32)=0x0u;
M32(esi,24)=0x0u;
L107e680:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,8)=0x0u;
if((fa<=fb)){goto L107e6aa;}
L107e68d:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,4);
SG(ebx);CP(0x107e69c)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,12)=0x0u;
M32(esi,4)=0x0u;
L107e6aa:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x107e6b7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107e6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107e6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+40);
SG(ebx);CP(0x107e703)g_esp=esp;eax=f_10664a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107e734;}
L107e710:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,20);
SG(ebx);CP(0x107e71f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L107e734:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107e75c;}
L107e741:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x107e74f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L107e75c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107e770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107e770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c398u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xbcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ebx+0x28u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
ecx=ebx;
M32(ebp-0x28u,0)=edx;
esi=M32(esi,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x30u,0)=ebx;
CP(0x107e7b2)g_esp=esp;eax=f_107efa0(ecx,0);esp+=12;
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107e847;}
L107e7bf:;

L107e7c0:;
eax=M32(ebp,16);
eax=M32(eax,0);
eax=(eax+edi*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=eax;
CP(0x107e7d1)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
edx=0;
ecx=M32(ebx,0);
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x107e7d5);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,84);
edi=M32(ecx+edx*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e7eb;}
L107e7e3:;
M32(ecx+edx*4,0)=eax;
ecx=M32(ebx,20);
goto L107e7f3;
L107e7eb:;
ecx=M32(ebx,40);
M32(ecx+eax*4,0)=edi;
ecx=M32(ebx,0);
L107e7f3:;
M32(ecx+edx*4,0)=eax;
edi=M32(ebx,88);
{u32 a=edi,b=M32(ebx,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e821;}
L107e7fe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107e818;}
L107e812:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e812;}
L107e818:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+80);
SG(ebx);CP(0x107e821)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107e821:;
ecx=M32(ebx,84);
eax=M32(ebx,80);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(eax+ecx*4,0)=edi;
ecx=(ebx+60);
{u32 t=(ebx+84);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x107e83b)g_esp=esp;eax=f_107ee00(ecx,0);esp+=8;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e7c0;}
L107e847:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x107e850)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esi=M32(ebp,12);
esi=esi+0x14u;
M32(ebp-0x34u,0)=esi;
edi=M32(ebp-0x24u,0);
eax=(ebp-0x15u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x15u,0)=0x0u;
SG(ebx);CP(0x107e873)g_esp=esp;eax=f_107ef00(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,12);
M32(ebp-0x54u,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=eax;
SG(ebx);CP(0x107e881)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x107e88a)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(ebp,40);
edx=0;
M32(ebp,40)=edx;
{u8 a=M8(eax,316),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ea78;}
L107e89e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107eac8;}
L107e8a6:;

L107e8b0:;
eax=M32(esi,0);
{u8 a=M8(edx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ea14;}
L107e8bc:;
eax=M32(ebp,16);
eax=M32(eax,0);
ecx=M32(eax+edx*8,0);
eax=M32(eax+edx*8,4);
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=ecx;
CP(0x107e8d7)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
edi=M32(ebp,32);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x107e8ea)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107e8f4;}
L107e8f1:;
eax=M32(edi,4);
L107e8f4:;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ea26;}
L107e8fd:;
edx=M32(eax,16);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ea26;}
L107e90b:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,8);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e946;}
L107e916:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107e936;}
L107e92a:;

L107e930:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e930;}
L107e936:;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x107e941)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x2cu,0);
goto L107e948;
L107e946:;
edi=eax;
L107e948:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=edx;
ecx=0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107ea11;}
L107e961:;
eax=M32(edx,12);
edi=(eax+ecx*8);
esp-=4;M32(esp,0)=edi;
CP(0x107e96d)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
edx=0;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x107e96f);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
eax=M32(eax+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e9aa;}
L107e97c:;
ecx=M32(ebp,12);
ebx=M32(edi,0);
edi=M32(edi,4);
edx=M32(ecx,100);
L107e987:;
{u32 a=M32(edx+eax*8,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e992;}
L107e98c:;
{u32 a=M32(edx+eax*8,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e9a2;}
L107e992:;
ecx=M32(ecx,80);
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107e9a7;}
L107e99d:;
ecx=M32(ebp,12);
goto L107e987;
L107e9a2:;
ebx=M32(ebp-0x30u,0);
goto L107e9ad;
L107e9a7:;
ebx=M32(ebp-0x30u,0);
L107e9aa:;
eax=eax|0xffffffffu;
L107e9ad:;
ecx=M32(ebx,80);
edx=M32(ecx+eax*4,0);
eax=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edx;
edi=M32(eax,8);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107e9eb;}
L107e9c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+edi);
eax=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107e9db;}
L107e9d5:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e9d5;}
L107e9db:;
edi=M32(ebp-0x28u,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x107e9e6)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp-0x20u,0);
goto L107e9ed;
L107e9eb:;
edi=eax;
L107e9ed:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
M8(edx+eax,0)=0x1u;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e961;}
L107ea11:;
edx=M32(ebp,40);
L107ea14:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,40)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107e8b0;}
L107ea21:;
goto L107eac8;
L107ea26:;
eax=M32(ebp,12);
edi=M32(eax,8);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ea66;}
L107ea31:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ea4b;}
L107ea45:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ea45;}
L107ea4b:;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x107ea56)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp,40);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L107ea14;
L107ea66:;
edx=M32(ebp,40);
edi=eax;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L107ea14;
L107ea78:;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107eac8;}
L107ea7d:;
esi=M32(ebp,12);
L107ea80:;
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107eab1;}
L107ea88:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107eaa6;}
L107ea9c:;

L107eaa0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107eaa0;}
L107eaa6:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x107eaae)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(ebp,40);
L107eab1:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,40)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ea80;}
L107eac5:;
esi=M32(ebp-0x34u,0);
L107eac8:;
eax=0;
M32(ebp-0x40u,0)=0x10u;
ecx=0;
M32(ebp-0x50u,0)=eax;
M32(ebp,40)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=eax;
M8(ebp-0x44u,0)=(u8)eax;
edx=M32(ebp,12);
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107eb35;}
L107eaee:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc4u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x107eb03)g_esp=esp;eax=f_1099390(ecx,0);esp+=20;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xc4u);
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x50u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x107eb1e)g_esp=esp;eax=f_107da20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0xc4u);
SG(ebx);CP(0x107eb2c)g_esp=esp;eax=f_107e6e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
M32(ebp,40)=ecx;
L107eb35:;
edi=(eax+ecx*8);
M32(ebp,16)=eax;
edx=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107eca1;}
L107eb48:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);

L107eb50:;
eax=M32(edx,0);
edi=M32(edi,8);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107eb87;}
L107eb60:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107eb7a;}
L107eb74:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107eb74;}
L107eb7a:;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x107eb85)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
goto L107eb89;
L107eb87:;
edi=eax;
L107eb89:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp-0x20u,0);
M32(eax+ecx*4,0)=edx;
ecx=0x1u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
eax=M32(eax,4);
edx=M32(ebp,16);
M32(eax+ecx*8,0)=0x0u;
M32(eax+ecx*8,4)=0x0u;
ecx=(eax+ecx*8);
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ebc6;}
L107ebc2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L107ebc6:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=0;
eax=M32(edx,0);
eax=eax+0xcu;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107ec89;}
L107ebe6:;
eax=M32(eax,0);
edi=M32(eax+ecx*8,0);
eax=M32(eax+ecx*8,4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=edi;
CP(0x107ec01)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
edx=0;
{u32 d=M32(ebx,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x107ec03);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,0);
eax=M32(eax+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ec2c;}
L107ec10:;
edx=M32(ebx,60);
L107ec13:;
{u32 a=M32(edx+eax*8,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ec21;}
L107ec18:;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(edx+eax*8,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L107ec2f;}
L107ec21:;
ecx=M32(ebx,40);
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ec13;}
L107ec2c:;
eax=eax|0xffffffffu;
L107ec2f:;
ecx=M32(ebx,80);
edi=M32(esi,8);
eax=M32(ecx+eax*4,0);
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ec62;}
L107ec40:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ec5a;}
L107ec54:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ec54;}
L107ec5a:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x107ec62)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L107ec62:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(ebp-0x20u,0);
M32(eax+ecx*4,0)=edx;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ebe6;}
L107ec83:;
edx=M32(ebp,16);
edi=M32(ebp-0x14u,0);
L107ec89:;
edx=edx+0x8u;
M32(ebp,16)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107eb50;}
L107ec98:;
esi=M32(ebp-0x34u,0);
ecx=M32(ebp,40);
eax=M32(ebp-0x50u,0);
L107eca1:;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ece7;}
L107ecab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ece7;}
L107ecaf:;
ebx=(eax+4);
L107ecb2:;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ecdc;}
L107ecb8:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107ecdc;}
L107ecc2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x107ecc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107ecd9;}
L107ecd2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x107ecd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107ecd9:;
ecx=M32(ebp,40);
L107ecdc:;
ebx=ebx+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,40)=ecx;
if((fa!=fb)){goto L107ecb2;}
L107ece7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107ecf9;}
L107eced:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x107ecf9)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107ecf9:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
M32(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107ed20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107ed20:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ecx,12)=0x0u;
M32(ecx,16)=0x10u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M8(ecx,32)=0x0u;
M32(ecx,36)=0x10u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M8(ecx,52)=0x0u;
M32(ecx,56)=0x10u;
esp+=4;return eax;
}
u32 f_107ee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107ee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ee32;}
L107ee10:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(esi+esi);
eax=0x2u;
ecx=(esi+1);
if(!((i32)fr==0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ee2a;}
L107ee24:;
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ee24;}
L107ee2a:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x107ee32)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107ee32:;
eax=M32(ebp,8);
ecx=M32(edi,0);
esi=M32(eax,4);
edx=M32(eax,0);
eax=M32(edi,4);
M32(ecx+eax*8,4)=esi;
M32(ecx+eax*8,0)=edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_107ee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107ee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107eedb;}
L107ee76:;
ecx=(ebx*8);
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107ee91;}
L107ee8d:;
edi=0;
goto L107ee9b;
L107ee91:;
edx=M32(esi,16);
SG(ebx);CP(0x107ee99)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L107ee9b:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107eedb;}
L107eea6:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x107eebf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107eed6;}
L107eec8:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x107eed6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107eed6:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L107eedb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_107ef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107ef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=edi;
M32(edi,4)=0x0u;
SG(ebx);CP(0x107ef1c)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107ef89;}
L107ef24:;
edi=M32(ebp,12);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ef70;}
L107ef2c:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,0));
ecx=(esi-0x1u);
ecx=ecx+ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L107ef3b;}
L107ef37:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ef70;}
L107ef3b:;
ecx=esi;
ecx=ecx&0xfffffff0u;
L107ef40:;
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ef40;}
L107ef47:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
M32(ebp,8)=eax;
CP(0x107ef52)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ef70;}
L107ef5c:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L107ef70:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(eax+ebx,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ef70;}
L107ef7a:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L107ef89:;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_107efa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L107efa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ebp-0x4u);
ebx=ecx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+40);
SG(ebx);CP(0x107efc1)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp+12);
M32(ebp,12)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
SG(ebx);CP(0x107efd6)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp+12);
M32(ebp,12)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+20);
SG(ebx);CP(0x107efec)g_esp=esp;eax=f_107c9c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=(ebx+60);
M32(ebx,64)=0x0u;
M32(ebx,84)=0x0u;
CP(0x107f003)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=(ebx+80);
SG(ebx);CP(0x107f00c)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_107f020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L107f020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f057;}
L107f040:;
ecx=esi;
SG(ebx);CP(0x107f047)g_esp=esp;eax=f_107e440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x107f054)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L107f057:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_107f0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107f0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x2u;
M32(ebp-0x18u,0)=edi;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx+ecx);
if(!((i32)fr==0)){esi=eax;}
eax=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107f109;}
L107f0fd:;

L107f100:;
esi=esi+esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107f100;}
L107f106:;
M32(ebp-0x10u,0)=esi;
L107f109:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107f1cb;}
L107f111:;
ecx=(esi*8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L107f127;}
L107f123:;
ebx=0;
goto L107f131;
L107f127:;
edx=M32(edi,16);
SG(ebx);CP(0x107f12f)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
L107f131:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f1cb;}
L107f140:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
eax=M32(edi,4);
M32(ebp,8)=ecx;
if((fa==fb)){goto L107f15e;}
L107f14e:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x107f159)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L107f1b2;
L107f15e:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f1a8;}
L107f164:;
esi=ebx;
ecx=ecx+0x4u;
esi=esi-M32(ebp,8);
edi=eax;

L107f170:;
M32(ebx+edx*8,0)=0x0u;
ecx=(ecx+8);
M32(esi+ecx-0x8u,0)=0x0u;
eax=M32(ecx-0xcu,0);
M32(ebx+edx*8,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx-0x8u,0);
M32(esi+ecx-0x8u,0)=eax;
M32(ecx-0xcu,0)=0x0u;
M32(ecx-0x8u,0)=0x0u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107f170;}
L107f1a2:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x18u,0);
L107f1a8:;
edx=M32(edi,4);
ecx=M32(edi,0);
CP(0x107f1b2)g_esp=esp;eax=f_107f270(ecx,edx);esp+=4;edx=RG(edx);
L107f1b2:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L107f1c6;}
L107f1b8:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,0);
SG(ebx);CP(0x107f1c6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L107f1c6:;
M32(edi,0)=ebx;
M32(edi,8)=esi;
L107f1cb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_107f1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L107f1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=ebx-M32(esi,0);
edx=M32(esi,4);
eax=M32(esi,8);
edx=edx+edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107f22f;}
L107f20f:;
eax=eax+eax;
ecx=0x2u;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107f227;}
L107f221:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107f221;}
L107f227:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x107f22f)g_esp=esp;eax=f_107b640(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107f22f:;
edx=M32(esi,4);
ecx=M32(esi,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=(ecx+ebx*8);
eax=(edx+ecx);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107f254;}
L107f241:;
edx=edx-ebx;
edx=edx+ecx;
esp-=4;M32(esp,0)=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x107f251)g_esp=esp;eax=f_107f2c0(ecx,edx);esp+=4;
esp=esp+0x8u;
L107f254:;
edx=M32(ebp,12);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x107f25f)g_esp=esp;eax=f_107be60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 t=(esi+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_107f270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L107f270:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f2af;}
L107f279:;
edi=(ecx+4);

L107f280:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f2a7;}
L107f286:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107f2a7;}
L107f290:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x107f296)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L107f2a7;}
L107f2a0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x107f2a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L107f2a7:;
edi=edi+0x8u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L107f280;}
L107f2af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107f2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107f2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107f2fa;}
L107f2cb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L107f312;}
L107f2cf:;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x8u);
esi=(esi+edi*8);
eax=(ecx+eax*8);

L107f2e0:;
ecx=M32(esi,0);
esi=(esi-0x8u);
edx=M32(esi,12);
eax=(eax-0x8u);
M32(eax,8)=ecx;
M32(eax,12)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L107f2e0;}
L107f2f6:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L107f2fa:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x107f30f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L107f312:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_107f320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107f320:;
eax=M32(ecx,80);
M32(eax,4)=0x0u;
eax=M32(ecx,76);
M32(eax,4)=0x0u;
eax=M32(ecx,72);
M32(eax,4)=0x0u;
eax=M32(ecx,68);
M32(eax,4)=0x0u;
eax=M32(ecx,64);
M32(eax,4)=0x0u;
eax=M32(ecx,60);
M32(eax,4)=0x0u;
eax=M32(ecx,56);
M32(eax,4)=0x0u;
eax=M32(ecx,52);
M32(eax,4)=0x0u;
eax=M32(ecx,48);
M32(eax,4)=0x0u;
eax=M32(ecx,44);
M32(eax,4)=0x0u;
eax=M32(ecx,40);
M32(eax,4)=0x0u;
eax=M32(ecx,36);
M32(eax,4)=0x0u;
eax=M32(ecx,32);
M32(eax,4)=0x0u;
eax=M32(ecx,28);
M32(eax,4)=0x0u;
esp+=4;return eax;
}
u32 f_107f3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107f3b0:;
eax=M32(ecx,76);
M32(eax,4)=0x0u;
eax=M32(ecx,72);
M32(eax,4)=0x0u;
eax=M32(ecx,68);
M32(eax,4)=0x0u;
eax=M32(ecx,64);
M32(eax,4)=0x0u;
eax=M32(ecx,60);
M32(eax,4)=0x0u;
eax=M32(ecx,56);
M32(eax,4)=0x0u;
eax=M32(ecx,52);
M32(eax,4)=0x0u;
eax=M32(ecx,48);
M32(eax,4)=0x0u;
eax=M32(ecx,44);
M32(eax,4)=0x0u;
eax=M32(ecx,40);
M32(eax,4)=0x0u;
eax=M32(ecx,36);
M32(eax,4)=0x0u;
eax=M32(ecx,32);
M32(eax,4)=0x0u;
eax=M32(ecx,28);
M32(eax,4)=0x0u;
eax=M32(ecx,24);
M32(eax,4)=0x0u;
eax=M32(ecx,20);
M32(eax,4)=0x0u;
eax=M32(ecx,16);
M32(eax,4)=0x0u;
eax=M32(ecx,12);
M32(eax,4)=0x0u;
eax=M32(ecx,8);
M32(eax,4)=0x0u;
eax=M32(ecx,4);
M32(eax,4)=0x0u;
esp+=4;return eax;
}
u32 f_107f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107f470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c3b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,268),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,264)=0x0u;
if((fa<=fb)){goto L107f4cb;}
L107f49e:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,260);
SG(ebx);CP(0x107f4b0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,268)=0x0u;
M32(esi,260)=0x0u;
L107f4cb:;
{u32 a=M32(esi,248),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,244)=0x0u;
if((fa<=fb)){goto L107f50b;}
L107f4de:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,240);
SG(ebx);CP(0x107f4f0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,248)=0x0u;
M32(esi,240)=0x0u;
L107f50b:;
{u32 a=M32(esi,228),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,224)=0x0u;
if((fa<=fb)){goto L107f54b;}
L107f51e:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,220);
SG(ebx);CP(0x107f530)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,228)=0x0u;
M32(esi,220)=0x0u;
L107f54b:;
{u32 a=M32(esi,208),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,204)=0x0u;
if((fa<=fb)){goto L107f58b;}
L107f55e:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,200);
SG(ebx);CP(0x107f570)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,208)=0x0u;
M32(esi,200)=0x0u;
L107f58b:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,184)=0x0u;
if((fa<=fb)){goto L107f5cb;}
L107f59e:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,180);
SG(ebx);CP(0x107f5b0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,188)=0x0u;
M32(esi,180)=0x0u;
L107f5cb:;
{u32 a=M32(esi,168),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,164)=0x0u;
if((fa<=fb)){goto L107f60b;}
L107f5de:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(esi,160);
SG(ebx);CP(0x107f5f0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,168)=0x0u;
M32(esi,160)=0x0u;
L107f60b:;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,144)=0x0u;
if((fa<=fb)){goto L107f64b;}
L107f61e:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(esi,140);
SG(ebx);CP(0x107f630)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,148)=0x0u;
M32(esi,140)=0x0u;
L107f64b:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,124)=0x0u;
if((fa<=fb)){goto L107f682;}
L107f65b:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(esi,120);
SG(ebx);CP(0x107f66a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,128)=0x0u;
M32(esi,120)=0x0u;
L107f682:;
{u32 a=M32(esi,108),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,104)=0x0u;
if((fa<=fb)){goto L107f6b3;}
L107f68f:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(esi,100);
SG(ebx);CP(0x107f69e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,108)=0x0u;
M32(esi,100)=0x0u;
L107f6b3:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,84)=0x0u;
if((fa<=fb)){goto L107f6e4;}
L107f6c0:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(esi,80);
SG(ebx);CP(0x107f6cf)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,88)=0x0u;
M32(esi,80)=0x0u;
L107f6e4:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,64)=0x0u;
if((fa<=fb)){goto L107f715;}
L107f6f1:;
M32(ebp-0x4u,0)=0xau;
ecx=M32(esi,60);
SG(ebx);CP(0x107f700)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
L107f715:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,44)=0x0u;
if((fa<=fb)){goto L107f746;}
L107f722:;
M32(ebp-0x4u,0)=0xbu;
ecx=M32(esi,40);
SG(ebx);CP(0x107f731)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,48)=0x0u;
M32(esi,40)=0x0u;
L107f746:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107f777;}
L107f753:;
M32(ebp-0x4u,0)=0xcu;
ecx=M32(esi,20);
SG(ebx);CP(0x107f762)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L107f777:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107f79f;}
L107f784:;
M32(ebp-0x4u,0)=0xdu;
ecx=M32(esi,0);
SG(ebx);CP(0x107f792)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L107f79f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107f7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L107f7c0:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ecx,12)=0x1u;
M32(ecx,16)=0x10u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M8(ecx,32)=0x1u;
M32(ecx,36)=0x40u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M8(ecx,52)=0x1u;
M32(ecx,56)=0x40u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M8(ecx,72)=0x1u;
M32(ecx,76)=0x40u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M8(ecx,92)=0x1u;
M32(ecx,96)=0x40u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M8(ecx,112)=0x1u;
M32(ecx,116)=0x10u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M8(ecx,132)=0x1u;
M32(ecx,136)=0x10u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M8(ecx,152)=0x1u;
M32(ecx,156)=0x10u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M8(ecx,172)=0x1u;
M32(ecx,176)=0x10u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M8(ecx,192)=0x1u;
M32(ecx,196)=0x10u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M8(ecx,212)=0x1u;
M32(ecx,216)=0x10u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M8(ecx,232)=0x1u;
M32(ecx,236)=0x10u;
M32(ecx,240)=0x0u;
M32(ecx,244)=0x0u;
M32(ecx,248)=0x0u;
M8(ecx,252)=0x1u;
M32(ecx,256)=0x10u;
M32(ecx,260)=0x0u;
M32(ecx,264)=0x0u;
M32(ecx,268)=0x0u;
M8(ecx,272)=0x1u;
M32(ecx,276)=0x10u;
M32(ecx,280)=0x0u;
M32(ecx,284)=0x0u;
M32(ecx,288)=0x0u;
M8(ecx,292)=0x1u;
M32(ecx,296)=0x10u;
M32(ecx,300)=0x0u;
M32(ecx,304)=0x0u;
M32(ecx,308)=0x0u;
M8(ecx,312)=0x1u;
M32(ecx,316)=0x10u;
M32(ecx,320)=0x0u;
M32(ecx,324)=0x0u;
eax=ecx;
M32(ecx,328)=0x0u;
M8(ecx,332)=0x1u;
M32(ecx,336)=0x10u;
M32(ecx,340)=0x0u;
M32(ecx,344)=0x0u;
M32(ecx,348)=0x0u;
M8(ecx,352)=0x0u;
M32(ecx,356)=0x10u;
M32(ecx,360)=0x0u;
M32(ecx,364)=0x0u;
M32(ecx,368)=0x0u;
M8(ecx,372)=0x1u;
M32(ecx,376)=0x10u;
esp+=4;return eax;
}
u32 f_107fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L107fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c3c0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,364)=0x0u;
if((fa<=fb)){goto L107fb3b;}
L107fb0e:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,360);
SG(ebx);CP(0x107fb20)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,368)=0x0u;
M32(esi,360)=0x0u;
L107fb3b:;
{u32 a=M32(esi,348),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,344)=0x0u;
if((fa<=fb)){goto L107fb7b;}
L107fb4e:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,340);
SG(ebx);CP(0x107fb60)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,348)=0x0u;
M32(esi,340)=0x0u;
L107fb7b:;
{u32 a=M32(esi,328),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,324)=0x0u;
if((fa<=fb)){goto L107fbbb;}
L107fb8e:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,320);
SG(ebx);CP(0x107fba0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,328)=0x0u;
M32(esi,320)=0x0u;
L107fbbb:;
{u32 a=M32(esi,308),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,304)=0x0u;
if((fa<=fb)){goto L107fbfb;}
L107fbce:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,300);
SG(ebx);CP(0x107fbe0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,308)=0x0u;
M32(esi,300)=0x0u;
L107fbfb:;
{u32 a=M32(esi,288),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,284)=0x0u;
if((fa<=fb)){goto L107fc3b;}
L107fc0e:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,280);
SG(ebx);CP(0x107fc20)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,288)=0x0u;
M32(esi,280)=0x0u;
L107fc3b:;
{u32 a=M32(esi,268),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,264)=0x0u;
if((fa<=fb)){goto L107fc7b;}
L107fc4e:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(esi,260);
SG(ebx);CP(0x107fc60)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,268)=0x0u;
M32(esi,260)=0x0u;
L107fc7b:;
{u32 a=M32(esi,248),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,244)=0x0u;
if((fa<=fb)){goto L107fcbb;}
L107fc8e:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(esi,240);
SG(ebx);CP(0x107fca0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,248)=0x0u;
M32(esi,240)=0x0u;
L107fcbb:;
{u32 a=M32(esi,228),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,224)=0x0u;
if((fa<=fb)){goto L107fcfb;}
L107fcce:;
M32(ebp-0x4u,0)=0x7u;
ecx=M32(esi,220);
SG(ebx);CP(0x107fce0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,228)=0x0u;
M32(esi,220)=0x0u;
L107fcfb:;
{u32 a=M32(esi,208),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,204)=0x0u;
if((fa<=fb)){goto L107fd3b;}
L107fd0e:;
M32(ebp-0x4u,0)=0x8u;
ecx=M32(esi,200);
SG(ebx);CP(0x107fd20)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,208)=0x0u;
M32(esi,200)=0x0u;
L107fd3b:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,184)=0x0u;
if((fa<=fb)){goto L107fd7b;}
L107fd4e:;
M32(ebp-0x4u,0)=0x9u;
ecx=M32(esi,180);
SG(ebx);CP(0x107fd60)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,188)=0x0u;
M32(esi,180)=0x0u;
L107fd7b:;
{u32 a=M32(esi,168),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,164)=0x0u;
if((fa<=fb)){goto L107fdbb;}
L107fd8e:;
M32(ebp-0x4u,0)=0xau;
ecx=M32(esi,160);
SG(ebx);CP(0x107fda0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,168)=0x0u;
M32(esi,160)=0x0u;
L107fdbb:;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,144)=0x0u;
if((fa<=fb)){goto L107fdfb;}
L107fdce:;
M32(ebp-0x4u,0)=0xbu;
ecx=M32(esi,140);
SG(ebx);CP(0x107fde0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,148)=0x0u;
M32(esi,140)=0x0u;
L107fdfb:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,124)=0x0u;
if((fa<=fb)){goto L107fe32;}
L107fe0b:;
M32(ebp-0x4u,0)=0xcu;
ecx=M32(esi,120);
SG(ebx);CP(0x107fe1a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,128)=0x0u;
M32(esi,120)=0x0u;
L107fe32:;
{u32 a=M32(esi,108),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,104)=0x0u;
if((fa<=fb)){goto L107fe63;}
L107fe3f:;
M32(ebp-0x4u,0)=0xdu;
ecx=M32(esi,100);
SG(ebx);CP(0x107fe4e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,108)=0x0u;
M32(esi,100)=0x0u;
L107fe63:;
{u32 a=M32(esi,88),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,84)=0x0u;
if((fa<=fb)){goto L107fe94;}
L107fe70:;
M32(ebp-0x4u,0)=0xeu;
ecx=M32(esi,80);
SG(ebx);CP(0x107fe7f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,88)=0x0u;
M32(esi,80)=0x0u;
L107fe94:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,64)=0x0u;
if((fa<=fb)){goto L107fec5;}
L107fea1:;
M32(ebp-0x4u,0)=0xfu;
ecx=M32(esi,60);
SG(ebx);CP(0x107feb0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,68)=0x0u;
M32(esi,60)=0x0u;
L107fec5:;
{u32 a=M32(esi,48),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,44)=0x0u;
if((fa<=fb)){goto L107fef6;}
L107fed2:;
M32(ebp-0x4u,0)=0x10u;
ecx=M32(esi,40);
SG(ebx);CP(0x107fee1)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,48)=0x0u;
M32(esi,40)=0x0u;
L107fef6:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,24)=0x0u;
if((fa<=fb)){goto L107ff27;}
L107ff03:;
M32(ebp-0x4u,0)=0x11u;
ecx=M32(esi,20);
SG(ebx);CP(0x107ff12)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,28)=0x0u;
M32(esi,20)=0x0u;
L107ff27:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,4)=0x0u;
if((fa<=fb)){goto L107ff4f;}
L107ff34:;
M32(ebp-0x4u,0)=0x12u;
ecx=M32(esi,0);
SG(ebx);CP(0x107ff42)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
L107ff4f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_107ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L107ff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
{u8 a=M8(0x3d05314u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,24));
M8(ebp-0x5u,0)=(u8)eax;
eax=(u8)eax;
esi=M32(ebx,36);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_1080068(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);return eax;}
L107ffa4:;
edx=M32(ebp,32);
ecx=esi;
M32(ebp-0x10u,0)=edx;
SG(ebx);CP(0x107ffb1)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,32);
esi=0x2u;
eax=M32(edi,8);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L107ffe1;}
L107ffc1:;
edx=(eax+1);
ecx=esi;
eax=eax+eax;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L107ffd9;}
L107ffd3:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L107ffd3;}
L107ffd9:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x107ffe1)g_esp=esp;eax=f_1063c80(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L107ffe1:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebx,28);
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(edi,8);
eax=M32(eax+ecx*4-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1080025;}
L1080008:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108001d;}
L1080017:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1080017;}
L108001d:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x1080025)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1080025:;
ecx=M32(edi,4);
eax=M32(edi,0);
edx=M32(ebp-0x10u,0);
M32(eax+ecx*4,0)=edx;
ecx=(ebx+48);
eax=M32(ebp,24);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_d(M32(eax,40));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,44));
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
SG(ebx);CP(0x1080059)g_esp=esp;eax=f_1080600(ecx,0);esp+=8;
eax=M32(ebp,16);
ecx=M32(ebp-0xcu,0);
{u32 t=(eax),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
