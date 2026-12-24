#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7fed10(u32,u32);
u32 f_802a40(u32,u32);
u32 f_828460(u32,u32);
u32 f_9d9a80(u32,u32);
u32 f_9e0400(u32,u32);
u32 f_a640f0(u32,u32);
u32 f_bb3890(u32,u32);
u32 f_c47e30(u32,u32);
u32 f_d8e020(u32,u32);
u32 f_d8ea70(u32,u32);
u32 f_d8ed50(u32,u32);
u32 f_d8f6f0(u32,u32);
u32 f_d9eb90(u32,u32);
u32 f_da9790(u32,u32);
u32 f_da9a70(u32,u32);
u32 f_da9e50(u32,u32);
u32 f_118a220(u32,u32);
u32 f_1238810(u32,u32);
u32 f_129d4a0(u32,u32);
u32 f_1443080(u32,u32);
u32 f_1443900(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a2eaa0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1ccf400(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_da0e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lda0e20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x3b8u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,64);
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(ecx,52);
M32(ebp-0x88u,0)=eax;
eax=M32(ecx,60);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,56);
M32(ebp-0x90u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x40u,0)=ecx;
ecx=(ebp-0x110u);
M32(ebp-0x34u,0)=edi;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x114u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x110u,0));
M32(ebp-0x10cu,0)=eax;
eax=(ebp-0x10cu);
{double a=v_f(x0),b=MF(ebp-0x10cu,0);da=a;db=b;}
x0=v_d(M32(ebp-0x114u,0));
M32(ebp-0x80u,0)=x0[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x27cu,0)=x0[0];
ecx=0x72u;
x1=v_d(M32(eax,0));
eax=M32(ebx,20);
edx=(ecx-0x5au);
M32(ebp-0xe4u,0)=x1[0];
esi=(ecx-0x42u);
M32(ebp-0x278u,0)=x1[0];
M32(ebp-0x274u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda0f08;}
Lda0ee4:;
eax=M32(eax,128);
ecx=0x3u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xda0ef0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lda0efe;}
Lda0ef6:;
ecx=(esi-0x13u);
esi=(edx+24);
goto Lda0f08;
Lda0efe:;
ecx=0xeu;
esi=0;
edx=(ecx-0x8u);
Lda0f08:;
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x88u,0);
eax=eax+ecx;
M32(edi,52)=eax;
eax=(esi+edx*2);
edx=(eax+eax*2);
esi=edi;
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x34u,0);
eax=eax+edx;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,60)=eax;
if((fa==fb)){goto Lda0f40;}
Lda0f2f:;
eax=M32(ebp-0x90u,0);
eax=eax+ecx;
M32(esi,56)=eax;
eax=(edx+edi);
M32(esi,64)=eax;
Lda0f40:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda2b3e;}
Lda0f49:;
edi=M32(ebx,24);
ecx=(ebp-0x28u);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0xda0f5d)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(edi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lda0f7f;}
Lda0f65:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x26u,0));
M8(ebp-0x2cu,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
M8(ebp-0x2au,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x25u,0));
M8(ebp-0x2bu,0)=(u8)(eax>>8);
M8(ebp-0x29u,0)=(u8)eax;
esi=M32(ebp-0x2cu,0);
goto Lda0f82;
Lda0f7f:;
esi=M32(ebp-0x28u,0);
Lda0f82:;
eax=M32(ebp-0x40u,0);
ecx=(ebp-0x6cu);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x94u,0)=esi;
{u32 t=M32(eax,76);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=esi;
CP(0xda0f9d)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(ebp-0xe4u,0));
esp=esp+0x8u;
x5=v_d(M32(0x398fc00u,0));
x1=v_d(M32(edi,16));
x4=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x3990f4cu,0));
x0=S_mulss(x0,x5);
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=x1[0];
x1=v_d(M32(edi,4));
M32(ebp-0xe8u,0)=x0[0];
x0=v_d(M32(edi,28));
M32(ebp-0x11cu,0)=x0[0];
M32(ebp-0x140u,0)=x0[0];
x0=v_d(M32(edi,32));
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(edi,24));
M32(ebp-0x180u,0)=x0[0];
x0=v_d(M32(edi,20));
M32(ebp-0x17cu,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0xf4u,0)=x1[0];
x1=v_d(M32(edi,12));
M32(ebp-0x184u,0)=x0[0];
x0=v_d(M32(edi,36));
edi=M32(eax,76);
M32(ebp-0xf0u,0)=x1[0];
x1=v_d(M32(0x3990e88u,0));
M32(ebp-0x118u,0)=x0[0];
x3=x1;
M32(ebp-0x134u,0)=x0[0];
x0=(V){0,0,0,0};
x2=S_subss(x2,x0);
x3=S_subss(x3,x4);
x1=S_subss(x1,x0);
x2=S_subss(x2,x0);
x3=S_subss(x3,x0);
x1=S_subss(x1,x4);
M32(ebp-0xcu,0)=x2[0];
M32(ebp-0x3cu,0)=x3[0];
M32(ebp-0x4cu,0)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lda108e;}
Lda108a:;
edx=0;
goto Lda10fd;
Lda108e:;
ecx=M32(ebx,16);
CP(0xda1096)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
ecx=edi;
eax=M32(eax,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x68u,0)=eax;
CP(0xda10b2)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lda10e7;}
Lda10b8:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(eax);SG(ebx);CP(0xda10c2)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda10e7;}
Lda10c8:;
eax=M32(ebp-0x68u,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda10e5;}
Lda10d0:;
ecx=M32(edx,56);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda10e7;}
Lda10d7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda10e5;}
Lda10db:;
esp-=4;M32(esp,0)=edi;
CP(0xda10e1)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda10e7;}
Lda10e5:;
edx=0;
Lda10e7:;
x4=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x5=v_d(M32(0x398fc00u,0));
eax=M32(ebp-0x40u,0);
Lda10fd:;
eax=M32(eax,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda1111;}
Lda1104:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x6u,0)=0x1u;
if((fa!=fb)){goto Lda1115;}
Lda1111:;
M8(ebp-0x6u,0)=0x0u;
Lda1115:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda114e;}
Lda111c:;
edx=eax;
ecx=(ebp-0x250u);
CP(0xda1129)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x24u,0)=x0[0];
goto Lda139b;
Lda114e:;
eax=M32(ebx,16);
eax=M32(eax,196);
eax=M16(eax,536);
M32(ebp-0x30u,0)=eax;
edi=(u16)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda118e;}
Lda1168:;
eax=M32(edx,100);
ecx=(edx+100);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
eax=M32(eax,12);
{u32 t=eax;CP(0xda117d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x30u,0));
goto Lda1396;
Lda118e:;
eax=M32(ebx,28);
edx=0x100u;
ecx=eax;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0x3fu;
ecx=ecx&0x3fu;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda1217;}
Lda11a9:;
edx=0x110u;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda1217;}
Lda11b3:;
edx=0x350u;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda121d;}
Lda11bd:;
edx=0x210u;
{u16 a=M16(ebp-0x30u,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda121d;}
Lda11c8:;
x0=v_d(M32(ebp-0x110u,0));
x0=S_addss(x0,v_d(M32(ebp-0x80u,0)));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x2=v_d(M32(eax*4+0x29a47a0u,0));
x1=S_addss(x1,x1);
x2=S_addss(x2,x2);
x0=S_addss(x0,v_d(M32(ebp-0x10cu,0)));
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x24u,0)=x2[0];
goto Lda1235;
Lda1217:;
ecx=ecx&0xfffffffeu;
eax=eax&0xfffffffeu;
Lda121d:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x24u,0)=x0[0];
Lda1235:;
{u8 a=M8(ebp-0x6u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
eax=M32(eax,196);
eax=M16(eax,536);
if((fa==fb)){goto Lda1258;}
Lda124b:;
x0=v_d(M32(0x398fa30u,0));
goto Lda1396;
Lda1258:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda12e7;}
Lda1263:;
if((fa==fb)){goto Lda12c0;}
Lda1265:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda12a8;}
Lda126c:;
if((fa==fb)){goto Lda12c0;}
Lda126e:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda128b;}
Lda1275:;
if((fa==fb)){goto Lda1281;}
Lda1277:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda124b;}
Lda127e:;
eax=eax-0x10u;
Lda1281:;
M32(ebp-0x4u,0)=x4[0];
goto Lda139b;
Lda128b:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda131f;}
Lda1296:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda1281;}
Lda129b:;
x0=v_d(M32(0x398fa30u,0));
goto Lda1396;
Lda12a8:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1281;}
Lda12b2:;
eax=M8(eax+0xda2ce8u,0);
switch(eax){case 0:goto Lda124b;case 1:goto Lda12c0;case 2:goto Lda12cd;case 3:goto Lda12da;case 4:goto Lda1281;default:BADJMP(0xda12b9,eax);}
Lda12c0:;
x0=v_d(M32(0x398f9f4u,0));
goto Lda1396;
Lda12cd:;
x0=v_d(M32(0x398fa60u,0));
goto Lda1396;
Lda12da:;
x0=v_d(M32(0x398f9c0u,0));
goto Lda1396;
Lda12e7:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1345;}
Lda12ee:;
if((fa==fb)){goto Lda124b;}
Lda12f4:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1329;}
Lda12fb:;
if((fa==fb)){goto Lda124b;}
Lda1301:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1281;}
Lda1311:;
eax=M8(eax+0xda2d78u,0);
switch(eax){case 0:goto Lda131f;case 1:goto Lda12c0;case 2:goto Lda12cd;case 3:goto Lda1281;default:BADJMP(0xda1318,eax);}
Lda131f:;
x0=v_d(M32(0x398fab0u,0));
goto Lda1396;
Lda1329:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda12c0;}
Lda1330:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda12cd;}
Lda1335:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda124b;}
Lda133e:;
M32(ebp-0x4u,0)=x4[0];
goto Lda139b;
Lda1345:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1370;}
Lda134c:;
if((fa==fb)){goto Lda124b;}
Lda1352:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda1281;}
Lda1362:;
eax=M8(eax+0xda2e68u,0);
switch(eax){case 0:goto Lda124b;case 1:goto Lda12c0;case 2:goto Lda1281;default:BADJMP(0xda1369,eax);}
Lda1370:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda138e;}
Lda1377:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda138e;}
Lda137c:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda1281;}
Lda1387:;
M32(ebp-0x4u,0)=x4[0];
goto Lda139b;
Lda138e:;
x0=v_d(M32(0x398fae0u,0));
Lda1396:;
M32(ebp-0x4u,0)=x0[0];
Lda139b:;
x1=v_d(M32(ebp-0x3cu,0));
eax=(ebp-0x2c0u);
x3=v_d(M32(0x39905bcu,0));
x4=x1;
x6=v_d(M32(ebp-0x4cu,0));
x5=(V){0,0,0,0};
x7=v_d(M32(ebp-0xcu,0));
x4=S_addss(x4,x5);
M32(ebp-0x21cu,0)=x1[0];
x0=x6;
x0=S_addss(x0,x3);
M32(ebp-0x220u,0)=x7[0];
x1=S_addss(x1,x3);
M32(ebp-0x218u,0)=x6[0];
x2=x7;
M32(ebp-0x330u,0)=0xbf800000u;
x6=S_addss(x6,x5);
M32(ebp-0x210u,0)=x4[0];
x7=S_addss(x7,x3);
M32(ebp-0x1ecu,0)=x4[0];
M32(ebp-0x20cu,0)=x0[0];
x2=S_addss(x2,x5);
M32(ebp-0x204u,0)=x1[0];
ecx=0x6u;
x1=S_addss(x1,x5);
M32(ebp-0x32cu,0)=0x80000000u;
M32(ebp-0x200u,0)=x6[0];
M32(ebp-0x1f0u,0)=x7[0];
x7=S_addss(x7,x5);
M32(ebp-0x1e8u,0)=x6[0];
M32(ebp-0x214u,0)=x2[0];
M32(ebp-0x3cu,0)=x1[0];
x1=x6;
x0=v_d(M32(ebp-0x3cu,0));
x6=S_addss(x6,x5);
M32(ebp-0x1f8u,0)=x0[0];
x1=S_addss(x1,x3);
x0=x4;
M32(ebp-0x208u,0)=x2[0];
x0=S_addss(x0,x5);
M32(ebp-0x1e4u,0)=x7[0];
x4=S_addss(x4,x3);
M32(ebp-0x1d8u,0)=x7[0];
M32(ebp-0x1d0u,0)=x6[0];
x2=S_addss(x2,x5);
x7=S_addss(x7,x5);
M32(ebp-0x1f4u,0)=x1[0];
x6=S_addss(x6,x3);
M32(ebp-0x1dcu,0)=x1[0];
M32(ebp-0x1e0u,0)=x0[0];
x0=MV(0x399a9e0u,0);
MV(ebp-0x370u,0)=x0;
M32(ebp-0x378u,0)=0x0u;
x0=MV(0x399d2c0u,0);
MV(ebp-0x360u,0)=x0;
M32(ebp-0x374u,0)=0x0u;
x0=MV(0x399aa00u,0);
MV(ebp-0x350u,0)=x0;
x0=MV(0x399a9a0u,0);
MV(ebp-0x340u,0)=x0;
x0=MV(0x3999e80u,0);
MV(ebp-0x3b8u,0)=x0;
x0=MV(0x399a9f0u,0);
M32(ebp-0x1d4u,0)=x4[0];
x4=S_addss(x4,x5);
MV(ebp-0x3a8u,0)=x0;
x0=MV(0x399d2b0u,0);
MV(ebp-0x398u,0)=x0;
x0=MV(0x3999960u,0);
M32(ebp-0x1fcu,0)=x2[0];
M32(ebp-0x1ccu,0)=x7[0];
M32(ebp-0x1c8u,0)=x4[0];
M32(ebp-0x1c4u,0)=x6[0];
MV(ebp-0x388u,0)=x0;
Lda1571:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda1571;}
Lda158e:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(ebp-0xf0u,0));
x1=v_d(M32(ebp-0xf4u,0));
x2=S_xorps(x2,x3);
x6=v_d(M32(ebp-0x28u,0));
x1=S_xorps(x1,x3);
x0=v_d(M32(ebp-0x118u,0));
x4=x6;
x7=v_d(M32(ebp-0x2cu,0));
x0=S_xorps(x0,x3);
M32(ebp-0xd4u,0)=x0[0];
x4=S_xorps(x4,x3);
eax=M32(ebp-0xd4u,0);
x0=x4;
x2=S_unpcklps(x2,x1);
x1=v_d(M32(ebp-0x11cu,0));
M64(ebp-0x2c8u,0)=v_lo64(x2);
x1=S_xorps(x1,x3);
x2=x7;
M32(ebp-0x2c0u,0)=eax;
x2=S_xorps(x2,x3);
M32(ebp-0xd4u,0)=x1[0];
eax=M32(ebp-0xd4u,0);
x3=v_d(M32(ebp-0xf4u,0));
x0=S_unpcklps(x0,x2);
M64(ebp-0x2bcu,0)=v_lo64(x0);
x0=x6;
x0=S_unpcklps(x0,x7);
M64(ebp-0x2b0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xf0u,0));
M32(ebp-0x2b4u,0)=eax;
eax=M32(ebp-0x140u,0);
x0=S_unpcklps(x0,x3);
M32(ebp-0x2a8u,0)=eax;
eax=M32(ebp-0x134u,0);
M64(ebp-0x2a4u,0)=v_lo64(x0);
x0=x4;
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x29cu,0)=eax;
M32(ebp-0xd4u,0)=x1[0];
eax=M32(ebp-0xd4u,0);
edx=M32(ecx,0);
x0=S_unpcklps(x0,x2);
M32(ebp-0x290u,0)=eax;
M32(ebp-0xd4u,0)=x1[0];
eax=M32(ebp-0xd4u,0);
x4=S_unpcklps(x4,x2);
M64(ebp-0x298u,0)=v_lo64(x0);
M64(ebp-0x28cu,0)=v_lo64(x4);
M32(ebp-0x284u,0)=eax;
if((fa==fb)){goto Lda16b7;}
Lda16a9:;
eax=M32(ecx,4);
edi=M32(ecx,20);
M32(ebp-0x84u,0)=eax;
goto Lda16d3;
Lda16b7:;
x0=v_d(M32(ebp-0x20u,0));
edi=0;
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x84u,0)=edi;
M32(ebp-0x24u,0)=x0[0];
Lda16d3:;
eax=0;
esi=M32(ebp-0x84u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0x90u,0);
ecx=M32(ecx,16);
x0=v_q(M64(ebp-0x1ccu,0));
x3=v_d(M32(0x398fa7cu,0));
eax=(eax+eax*2);
M64(ebp-0x2e8u,0)=v_lo64(x0);
esi=(esi+eax*8);
x0=v_q(M64(ebp-0x1d8u,0));
eax=M32(ebp-0x88u,0);
M64(ebp-0x2f8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1e4u,0));
M64(ebp-0x2f0u,0)=v_lo64(x0);
eax=(eax+eax*8);
x0=v_q(M64(ebp-0x1f0u,0));
edx=(edx+eax*4);
M64(ebp-0x318u,0)=v_lo64(x0);
eax=(esi+16);
x0=v_q(M64(ebp-0x1fcu,0));
M32(ebp-0x7cu,0)=eax;
eax=(edx+4);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x2u;
M64(ebp-0x2e0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x208u,0));
M64(ebp-0x250u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x214u,0));
eax=(ecx+eax*2);
M32(ebp-0x68u,0)=edi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x2u;
M64(ebp-0x2d8u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x220u,0));
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x94u,0);
eax=(edi+eax*2);
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x8cu,0)=eax;
edi=0;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x45u,0));
ecx=0;
M8(ebp-0x6u,0)=(u8)eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0xecu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6au,0));
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(g_fs,44);
M32(ebp-0x16cu,0)=eax;
eax=M32(ebp-0x1c4u,0);
M32(ebp-0x158u,0)=eax;
eax=M32(ebp-0x1d0u,0);
M32(ebp-0x14cu,0)=eax;
eax=M32(ebp-0x1dcu,0);
M32(ebp-0x154u,0)=eax;
eax=M32(ebp-0x1e8u,0);
M32(ebp-0x150u,0)=eax;
eax=M32(ebp-0x1f4u,0);
M32(ebp-0x15cu,0)=eax;
eax=M32(ebp-0x200u,0);
M32(ebp-0x168u,0)=eax;
eax=M32(ebp-0x20cu,0);
M32(ebp-0x160u,0)=eax;
eax=M32(ebp-0x218u,0);
M32(ebp-0x164u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x64u,0)=edi;
M64(ebp-0x2d0u,0)=v_lo64(x0);

Lda1850:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda1860;}
Lda1854:;
{u32 a=M32(eax,128),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda291e;}
Lda1860:;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda21e0;}
Lda1874:;
eax=M32(ebp-0x16cu,0);
ecx=M32(eax,0);
eax=M32(0x42bd1e8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lda2b49;}
Lda188d:;
eax=M32(ebp-0x98u,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&0x74u;
M32(ebp-0xa8u,0)=edi;
eax=M32(edi+0x42bd258u,0);
x0=v_q(M64(edi+0x42bd250u,0));
M32(ebp-0x224u,0)=eax;
eax=M32(ebp-0x88u,0);
eax=eax+M32(ebp-0x74u,0);
M32(ebp-0x104u,0)=eax;
eax=M32(ebp-0x90u,0);
eax=eax+M32(ebp-0x74u,0);
M32(ebp-0x108u,0)=eax;
eax=M32(ebx,20);
M64(ebp-0x22cu,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda18fd;}
Lda18e1:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x27cu);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x320u);
CP(0xda18f8)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
esp=esp+0x8u;
goto Lda191b;
Lda18fd:;
x0=v_d(M32(ebp-0xe4u,0));
eax=(ebp-0x258u);
M32(ebp-0x258u,0)=x0[0];
M32(ebp-0x254u,0)=x0[0];
Lda191b:;
x0=v_d(M32(eax,0));
x2=v_d(M32(ebp-0x228u,0));
x1=v_d(M32(ebp-0x224u,0));
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x70u,0)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
MV(ebp-0x130u,0)=x2;
MV(ebp-0x1b0u,0)=x1;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda196c;}
Lda195b:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda196c;}
Lda1964:;
x0=x2;
x6=x1;
goto Lda19a7;
Lda196c:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda1983)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x6=v_d(M32(ebp-0x1b0u,0));
x0=v_d(M32(ebp-0x130u,0));
x6=S_mulss(x6,x1);
x0=S_mulss(x0,x1);
Lda19a7:;
x4=v_d(M32(ebp-0xe8u,0));
eax=M32(ebx,24);
x4=S_mulss(x4,x0);
ecx=M32(ebx,12);
x0=v_d(M32(ebp-0x22cu,0));
x7=MV(eax,4);
x4=S_addss(x4,v_d(M32(ecx,4)));
x2=MV(eax,20);
x6=S_mulss(x6,v_d(M32(ebp-0xe8u,0)));
x5=x0;
x5=S_mulss(x5,v_d(M32(ebp-0x80u,0)));
x1=x7;
x6=S_addss(x6,v_d(M32(ecx,8)));
x3=MV(eax,36);
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
MV(ebp-0x1a0u,0)=x0;
x1=S_shufps(x1,x2,197);
x0=x7;
x5=S_addss(x5,v_d(M32(ecx,0)));
x0=S_shufps(x0,x2,172);
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x4);
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x0);
x0=x7;
x0=S_shufps(x0,x2,90);
x2=x7;
x0=S_shufps(x0,x3,8);
x6=S_shufps(x6,x6,0);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x1);
x3=S_shufps(x3,x3,57);
x1=v_d(M32(eax,32));
x4=MV(ebp-0x1b0u,0);
x5=S_addps(x5,x0);
x4=S_shufps(x4,x4,0);
MV(ebp-0x1b0u,0)=x4;
x5=S_addps(x5,x3);
x3=MV(eax,16);
x2=S_unpcklps(x2,x3);
x0=x5;
MV(ebp-0x1c0u,0)=x5;
x0=S_shufps(x0,x5,170);
x6=x5;
MV(ebp-0x270u,0)=x0;
M32(ebp-0x230u,0)=x0[0];
x0=MV(ebp-0x130u,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x1a0u,0);
x6=S_shufps(x6,x5,85);
x0=S_shufps(x0,x0,0);
MV(ebp-0x1a0u,0)=x0;
x0=v_d(M32(ebp-0xacu,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x238u,0)=x5[0];
x5=x2;
x5=S_shufps(x5,x1,78);
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x5=S_mulps(x5,MV(ebp-0x130u,0));
x1=v_d(M32(eax,36));
x2=S_shufps(x2,x3,244);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_mulps(x2,MV(ebp-0x1a0u,0));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x7=S_unpckhps(x7,x3);
x5=S_addps(x5,x2);
x7=S_shufps(x7,x1,68);
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
x7=S_mulps(x7,x4);
M32(ebp-0x234u,0)=x6[0];
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x5=S_addps(x5,x7);
M32(ebp-0xcu,0)=x0[0];
x4=x5;
x3=x5;
x4=S_shufps(x4,x5,170);
x3=S_shufps(x3,x5,85);
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x64u,0);
edx=M32(ebp-0x78u,0);
x7=MV(ebp-0x1c0u,0);
M8(ebp-0xb1u,0)=0x0u;
x0=v_d(M32(ebp+eax-0x2c8u,0));
x1=v_d(M32(ebp+eax-0x2c4u,0));
x2=v_d(M32(ebp+eax-0x2c0u,0));
M32(ecx,0)=x7[0];
M32(edx,0)=x6[0];
x6=MV(ebp-0x270u,0);
M8(ebp-0xb5u,0)=0xfeu;
M32(ecx,8)=x6[0];
x6=v_d(M32(0x3990bfcu,0));
x7=v_d(M32(0x3990c00u,0));
x5=S_mulss(x5,x6);
x3=S_mulss(x3,x6);
x5=S_addss(x5,x7);
x4=S_mulss(x4,x6);
x3=S_addss(x3,x7);
x0=S_mulss(x0,x6);
x4=S_addss(x4,x7);
x1=S_mulss(x1,x6);
eax=S_tt(v_f(x5));
x0=S_addss(x0,x7);
x2=S_mulss(x2,x6);
M8(ebp-0xb4u,0)=(u8)eax;
x1=S_addss(x1,x7);
eax=S_tt(v_f(x3));
x3=v_d(M32(ebp-0x30u,0));
x2=S_addss(x2,x7);
M8(ebp-0xb3u,0)=(u8)eax;
eax=S_tt(v_f(x4));
x4=v_d(M32(ebp-0xcu,0));
M8(ebp-0xb2u,0)=(u8)eax;
eax=M32(ebp-0xb4u,0);
M32(ecx,12)=eax;
eax=M32(ebp-0xecu,0);
M32(ecx,24)=x3[0];
M32(ecx,28)=x4[0];
M32(ecx,16)=esi;
esi=M32(ebp-0x5cu,0);
M32(ecx,20)=eax;
ecx=S_tt(v_f(x0));
M8(ebp-0xb8u,0)=(u8)ecx;
ecx=S_tt(v_f(x1));
M8(ebp-0xb7u,0)=(u8)ecx;
ecx=S_tt(v_f(x2));
M8(ebp-0xb6u,0)=(u8)ecx;
ecx=M32(ebp-0xb8u,0);
M32(esi,32)=ecx;
esi=M32(ebp-0x94u,0);
if((fa==fb)){goto Lda1c8c;}
Lda1c36:;
ecx=M32(ebp-0x60u,0);
edi=M32(ebp-0x60u,0);
x0=v_q(M64(ebp-0x238u,0));
M8(ebp-0xbcu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M64(ecx,0)=v_lo64(x0);
ecx=M32(ebp-0x230u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0x7cu,0);
M8(ebp-0xbau,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M8(ebp-0xbbu,0)=(u8)(eax>>8);
M8(ebp-0xb9u,0)=(u8)eax;
eax=M32(ebp-0xbcu,0);
M32(ecx,0)=x3[0];
M32(ecx,4)=x4[0];
M32(edi,12)=eax;
edi=M32(ebp-0xa8u,0);
goto Lda1c8f;
Lda1c8c:;
ecx=M32(ebp-0x7cu,0);
Lda1c8f:;
eax=M32(ebp-0x74u,0);
edx=edx+0x24u;
{u32 t=(ebp-0x5cu),b=0x414u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x60u),b=0x2b8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x18u;
M32(ebp-0x9cu,0)=eax;
eax=eax+0x1cu;
M32(ebp-0x34u,0)=edx;
edx=edx+0x3f0u;
M32(ebp-0x38u,0)=ecx;
ecx=ecx+0x2a0u;
M32(ebp-0x7cu,0)=ecx;
ecx=(edi+0x42bd228u);
M32(ebp-0xcu,0)=0x4u;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x4cu,0)=ecx;

Lda1ce0:;
x0=v_q(M64(ecx-0x38u,0));
x1=v_d(M32(ecx-0x4u,0));
x2=v_d(M32(ecx,0));
x1=S_addss(x1,x1);
x3=v_d(M32(0x398fa7cu,0));
x2=S_addss(x2,x2);
eax=M32(ecx-0x30u,0);
M64(ebp-0x244u,0)=v_lo64(x0);
x0=v_d(M32(ecx-0x8u,0));
ecx=M32(ebp-0x38u,0);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x3);
edi=ecx;
ecx=ecx+0xa8u;
M32(ebp-0x23cu,0)=eax;
x2=S_mulss(x2,x3);
eax=M32(ebp-0x34u,0);
edx=eax;
x0=S_mulss(x0,x3);
eax=eax+0xfcu;
M32(ebp-0x44u,0)=edx;
M32(ebp-0xfcu,0)=x1[0];
x1=v_d(M32(ebp-0x23cu,0));
M32(ebp-0xf8u,0)=x0[0];
x0=v_d(M32(ebp-0x244u,0));
M32(ebp-0xa0u,0)=x2[0];
x2=v_d(M32(ebp-0x240u,0));
M32(ebp-0x48u,0)=0x7u;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x0[0];
Lda1d88:;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda1da2;}
Lda1d94:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda1da2;}
Lda1d9d:;
x0=x1;
goto Lda1dda;
Lda1da2:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda1db9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edx=M32(ebp-0x44u,0);
x0=v_d(M32(ebp-0x1cu,0));
x2=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
Lda1dda:;
ecx=M32(ebx,24);
x5=x0;
x6=v_d(M32(ebp-0x80u,0));
x6=S_mulss(x6,v_d(M32(ebp-0x14u,0)));
eax=M32(ebx,12);
x4=v_d(M32(ebp-0xe8u,0));
x5=S_mulss(x5,v_d(M32(ebp-0xe8u,0)));
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
x5=S_addss(x5,v_d(M32(eax,8)));
M32(ebp-0xa4u,0)=x0[0];
x0=MV(ecx,4);
x6=S_addss(x6,v_d(M32(eax,0)));
x3=MV(ecx,36);
x4=S_mulss(x4,x2);
x1=x0;
M32(ebp-0x10u,0)=x2[0];
x2=MV(ecx,20);
x4=S_addss(x4,v_d(M32(eax,4)));
x0=S_shufps(x0,x2,172);
x1=S_shufps(x1,x2,197);
x1=S_shufps(x1,x1,248);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x0);
eax=M32(ebp-0xa8u,0);
x4=S_shufps(x4,x4,0);
x1=S_mulps(x1,x4);
x4=MV(ecx,4);
x5=S_shufps(x5,x5,0);
x0=x4;
x6=S_addps(x6,x1);
x0=S_shufps(x0,x2,90);
x2=x4;
x0=S_shufps(x0,x3,8);
x0=S_mulps(x0,x5);
x1=v_d(M32(ecx,32));
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x3);
x3=MV(ecx,16);
x2=S_unpcklps(x2,x3);
MV(ebp-0x1c0u,0)=x6;
x7=x6;
x0=MV(ebp-0x1c0u,0);
x5=x2;
M32(ebp-0x13cu,0)=x0[0];
x7=S_shufps(x7,x6,170);
x6=S_shufps(x6,x0,85);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax+0x42bd260u,0)));
MV(ebp-0x270u,0)=x7;
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x134u,0)=x7[0];
x7=v_d(M32(ebp-0xa4u,0));
x7=S_mulss(x7,v_d(M32(eax+0x42bd25cu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x7=S_addss(x7,v_d(M32(0x398fe6cu,0)));
x5=S_shufps(x5,x1,78);
x0=S_mulss(x0,v_d(M32(ebp-0x70u,0)));
x5=S_mulps(x5,MV(ebp-0x130u,0));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
x1=v_d(M32(ecx,36));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,MV(ebp-0x1a0u,0));
x7=S_mulss(x7,v_d(M32(ebp-0xacu,0)));
x4=S_unpckhps(x4,x3);
M32(ebp-0x10u,0)=x0[0];
x5=S_addps(x5,x2);
x0=v_d(M32(ebp-0x20u,0));
x4=S_shufps(x4,x1,68);
x0=S_addss(x0,x7);
x4=S_mulps(x4,MV(ebp-0x1b0u,0));
M32(ebp-0x138u,0)=x6[0];
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x5=S_addps(x5,x4);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x4=x5;
x3=x5;
x4=S_shufps(x4,x5,170);
x3=S_shufps(x3,x5,85);
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
eax=M32(ebp-0x64u,0);
x7=MV(ebp-0x1c0u,0);
M8(ebp-0xbdu,0)=0x0u;
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp+eax-0x2c8u,0));
x1=v_d(M32(ebp+eax-0x2c4u,0));
x2=v_d(M32(ebp+eax-0x2c0u,0));
M32(edx-0x4u,0)=x7[0];
x7=MV(ebp-0x270u,0);
M8(ebp-0xc1u,0)=0xfeu;
M32(edx,0)=x6[0];
M32(edx,4)=x7[0];
x6=v_d(M32(0x3990bfcu,0));
x7=v_d(M32(0x3990c00u,0));
x5=S_mulss(x5,x6);
x0=S_mulss(x0,x6);
x5=S_addss(x5,x7);
x3=S_mulss(x3,x6);
x0=S_addss(x0,x7);
x1=S_mulss(x1,x6);
x3=S_addss(x3,x7);
x4=S_mulss(x4,x6);
eax=S_tt(v_f(x5));
ecx=S_tt(v_f(x0));
M8(ebp-0xc0u,0)=(u8)eax;
x1=S_addss(x1,x7);
x2=S_mulss(x2,x6);
M8(ebp-0xc4u,0)=(u8)ecx;
eax=S_tt(v_f(x3));
x3=v_d(M32(ebp-0x30u,0));
x4=S_addss(x4,x7);
ecx=S_tt(v_f(x1));
M8(ebp-0xbfu,0)=(u8)eax;
x2=S_addss(x2,x7);
eax=S_tt(v_f(x4));
M8(ebp-0xc3u,0)=(u8)ecx;
x4=v_d(M32(ebp-0x44u,0));
ecx=S_tt(v_f(x2));
M8(ebp-0xbeu,0)=(u8)eax;
eax=M32(ebp-0xc0u,0);
M32(edx,8)=eax;
eax=M32(ebp-0xecu,0);
M32(edx,20)=x3[0];
M32(edx,24)=x4[0];
M8(ebp-0xc2u,0)=(u8)ecx;
ecx=M32(ebp-0xc4u,0);
M32(edx,12)=esi;
M32(edx,16)=eax;
M32(edx,28)=ecx;
if((fa==fb)){goto Lda20b8;}
Lda2072:;
x0=v_q(M64(ebp-0x13cu,0));
ecx=M32(ebp-0x134u,0);
M8(ebp-0xc8u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ebp-0xc6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M64(edi-0x10u,0)=v_lo64(x0);
M32(edi-0x8u,0)=ecx;
M8(ebp-0xc7u,0)=(u8)(eax>>8);
M8(ebp-0xc5u,0)=(u8)eax;
eax=M32(ebp-0xc8u,0);
M32(edi,0)=x3[0];
M32(edi,4)=x4[0];
M32(edi-0x4u,0)=eax;
Lda20b8:;
x2=v_d(M32(ebp-0x18u,0));
edx=edx+0x24u;
x1=v_d(M32(ebp-0x1cu,0));
edi=edi+0x18u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=v_d(M32(ebp-0xf8u,0));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x2=S_addss(x2,v_d(M32(ebp-0xfcu,0)));
x1=S_addss(x1,v_d(M32(ebp-0xa0u,0)));
M32(ebp-0x44u,0)=edx;
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x1cu,0)=x1[0];
if((fa!=fb)){goto Lda1d88;}
Lda2101:;
ecx=M32(ebp-0x4cu,0);
ecx=ecx+0xcu;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=ecx;
if((fa!=fb)){goto Lda1ce0;}
Lda2114:;
ecx=M32(ebp-0x9cu,0);
ecx=ecx+M32(ebp-0x88u,0);
edi=M32(ebp-0x8cu,0);
eax=ecx;
eax=eax-M32(ebp-0x88u,0);
edx=edi;
eax=eax+M32(ebp-0x90u,0);
edi=edi+0x90u;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=eax;
eax=esi;
esi=esi+0x90u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=0x4u;
M32(ebp-0x8cu,0)=edi;
M32(ebp-0x3cu,0)=esi;
Lda2160:;
{u32 t=(ebp-0x14u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
edi=eax;
eax=eax+0x24u;
M32(ebp-0xa0u,0)=eax;
Lda2171:;
eax=M32(ebp-0x104u,0);
M16(edi-0x4u,0)=(u16)eax;
eax=(u16)esi;
ecx=ecx+eax;
M32(ebp-0x9cu,0)=eax;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(edi,0)=(u16)ecx;
eax=(ecx+1);
M16(edi-0x2u,0)=(u16)eax;
if((fa==fb)){goto Lda21b3;}
Lda2196:;
ecx=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x9cu,0);
eax=M32(ebp-0x108u,0);
M16(edx-0x4u,0)=(u16)eax;
M16(edx,0)=(u16)ecx;
eax=(ecx+1);
M16(edx-0x2u,0)=(u16)eax;
Lda21b3:;
ecx=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x6u;
edx=edx+0x6u;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda2171;}
Lda21c2:;
{u32 t=(ebp-0x18u),b=0x7u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x7u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0xa0u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto Lda2160;}
Lda21db:;
goto Lda2901;
Lda21e0:;
{u8 a=M8(ebp-0x6cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp+edi-0x370u,0));
x2=v_d(M32(ebp+edi-0x368u,0));
x1=v_d(M32(ebp+edi-0x36cu,0));
ecx=M32(ebp-0x98u,0);
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
eax=M32(ecx*4+0x37d2524u,0);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x3);
x2=S_addss(x2,x2);
eax=(eax+eax*2);
x1=S_addss(x1,x1);
M32(ebp-0x170u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3b8u,0));
x0=S_addss(x0,x0);
M32(ebp-0x178u,0)=x2[0];
x2=v_q(M64(ebp+eax*4-0x220u,0));
M32(ebp-0x174u,0)=x1[0];
M64(ebp-0x128u,0)=v_lo64(x2);
M64(ebp-0x58u,0)=v_lo64(x2);
M32(ebp-0x9cu,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3b4u,0));
x0=S_addss(x0,x0);
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x3b0u,0));
edi=M32(ebp+eax*4-0x218u,0);
x0=S_addss(x0,x0);
M32(ebp-0xa8u,0)=edi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0xfcu,0)=x0[0];
if((fa!=fb)){goto Lda22c1;}
Lda22a6:;
eax=M32(ebx,24);
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda22c1;}
Lda22ae:;
eax=M32(ebx,16);
eax=M32(eax,196);
edx=M8(eax+ecx,544);
goto Lda22c3;
Lda22c1:;
edx=0;
Lda22c3:;
ecx=(ebp-0xe0u);
CP(0xda22ce)g_esp=esp;eax=f_d8e020(ecx,edx);esp+=4;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda22fc;}
Lda22d5:;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x114u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x328u);
CP(0xda22ec)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
x2=v_q(M64(ebp-0x128u,0));
esp=esp+0x8u;
x5=(V){0,0,0,0};
goto Lda231f;
Lda22fc:;
x0=v_d(M32(ebp-0x80u,0));
eax=(ebp-0x260u);
M32(ebp-0x260u,0)=x0[0];
x0=v_d(M32(ebp-0xe4u,0));
M32(ebp-0x25cu,0)=x0[0];
Lda231f:;
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(0x398fa7cu,0)));
edx=M32(ebp-0x7cu,0);
x0=v_d(M32(eax,0));
x3=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(ebp-0x24u,0));
x3=S_addss(x3,x0);
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x78u,0);
{u32 t=(ebp-0x5cu),b=0x1f8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x78u),b=0x1f8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x60u),b=0x150u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18cu,0)=x1[0];
x1=(V){0,0,0,0};
MV(ebp-0x270u,0)=x1;
M32(ebp-0x30u,0)=eax;
eax=eax+0xeu;
x1=v_d(M32(ebp-0x50u,0));
M32(ebp-0xf8u,0)=x0[0];
x0=x4;
M32(ebp-0xacu,0)=x1[0];
x0=S_addss(x0,x5);
x1=v_d(M32(ebp-0x54u,0));
M32(ebp-0xcu,0)=edx;
edx=edx+0x150u;
M32(ebp-0x74u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xe0u,0));
M32(ebp-0x70u,0)=x1[0];
x1=v_d(M32(ebp-0x58u,0));
M32(ebp-0x188u,0)=x3[0];
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0x7cu,0)=edx;
M16(ebp-0xeu,0)=(u16)eax;
M32(ebp-0x44u,0)=x1[0];

Lda23e0:;
eax=M32(ebp-0xcu,0);
x4=S_addss(x4,x0);
M32(ebp-0x140u,0)=edi;
edx=ecx;
M64(ebp-0x148u,0)=v_lo64(x2);
edi=eax;
x2=v_d(M32(ebp-0x140u,0));
eax=eax+0x30u;
x0=v_d(M32(ebp-0x148u,0));
ecx=ecx+0x48u;
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x34u,0)=x3[0];
x3=v_d(M32(ebp-0x144u,0));
M32(ebp-0x104u,0)=x4[0];
M32(ebp-0x48u,0)=0x2u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x100u,0)=ecx;
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x18u,0)=x3[0];
M32(ebp-0x1cu,0)=x0[0];

Lda2450:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda246a;}
Lda2459:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lda246a;}
Lda2462:;
x1=x3;
x0=x2;
goto Lda249d;
Lda246a:;
x0=x2;
x1=x3;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda2481)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edx=M32(ebp-0x4cu,0);
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
Lda249d:;
eax=M32(ebx,24);
x4=x1;
x4=S_mulss(x4,v_d(M32(ebp-0xe8u,0)));
x5=x0;
ecx=M32(ebx,12);
x6=v_d(M32(ebp-0x1cu,0));
x6=S_mulss(x6,v_d(M32(ebp-0x80u,0)));
x4=S_addss(x4,v_d(M32(ecx,4)));
x2=MV(eax,20);
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0xe8u,0)));
x6=S_addss(x6,v_d(M32(ecx,0)));
x3=MV(eax,36);
x5=S_addss(x5,v_d(M32(ecx,8)));
MV(ebp-0x1b0u,0)=x0;
x0=MV(eax,4);
MV(ebp-0x1c0u,0)=x1;
x1=x0;
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x2,197);
x0=S_shufps(x0,x2,172);
x1=S_shufps(x1,x1,248);
x1=S_mulps(x1,x4);
x4=MV(eax,4);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x0);
x0=x4;
x0=S_shufps(x0,x2,90);
x2=x4;
x0=S_shufps(x0,x3,8);
x5=S_shufps(x5,x5,0);
x0=S_mulps(x0,x5);
x6=S_addps(x6,x1);
x1=v_d(M32(eax,32));
x3=S_shufps(x3,x3,57);
x6=S_addps(x6,x0);
x6=S_addps(x6,x3);
x3=MV(eax,16);
x2=S_unpcklps(x2,x3);
MV(ebp-0x1a0u,0)=x6;
x7=x6;
x0=MV(ebp-0x1a0u,0);
x5=x2;
M32(ebp-0xdcu,0)=x0[0];
x7=S_shufps(x7,x6,170);
x6=S_shufps(x6,x0,85);
x0=MV(ebp-0x1c0u,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,36));
eax=M32(ebp-0x64u,0);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x1=v_d(M32(ebp-0x20u,0));
x1=S_addss(x1,v_d(M32(ebp-0x34u,0)));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=MV(ebp-0x1b0u,0);
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,MV(ebp-0x270u,0));
x3=v_d(M32(ebp+eax-0x2c0u,0));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
M32(ebp-0xd4u,0)=x7[0];
x2=v_d(M32(ebp+eax-0x2c4u,0));
MV(ebp-0x310u,0)=x7;
x7=MV(ebp-0x1a0u,0);
x5=S_addps(x5,x4);
M32(ebp-0xd8u,0)=x6[0];
M32(ebp-0x108u,0)=x1[0];
x1=v_d(M32(ebp+eax-0x2c8u,0));
M32(edx-0x4u,0)=x7[0];
x7=MV(ebp-0x310u,0);
M32(edx,0)=x6[0];
x4=x5;
x0=x5;
M32(edx,4)=x7[0];
x6=v_d(M32(0x3990bfcu,0));
x4=S_shufps(x4,x5,170);
x0=S_shufps(x0,x5,85);
{u32 a=M32(ebp-0x84u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(0x3990c00u,0));
x5=S_mulss(x5,x6);
M8(ebp-0xadu,0)=0xfeu;
x1=S_mulss(x1,x6);
x5=S_addss(x5,x7);
x0=S_mulss(x0,x6);
x1=S_addss(x1,x7);
x2=S_mulss(x2,x6);
x0=S_addss(x0,x7);
x4=S_mulss(x4,x6);
eax=S_tt(v_f(x5));
x5=v_d(M32(ebp-0x108u,0));
x2=S_addss(x2,x7);
ecx=S_tt(v_f(x1));
M8(ebp-0xccu,0)=(u8)eax;
x4=S_addss(x4,x7);
x3=S_mulss(x3,x6);
M8(ebp-0xb0u,0)=(u8)ecx;
eax=S_tt(v_f(x0));
ecx=S_tt(v_f(x2));
M8(ebp-0xcbu,0)=(u8)eax;
x3=S_addss(x3,x7);
eax=S_tt(v_f(x4));
M8(ebp-0xafu,0)=(u8)ecx;
x4=v_d(M32(ebp-0x104u,0));
ecx=S_tt(v_f(x3));
M8(ebp-0xcau,0)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xeu,0));
M8(ebp-0xc9u,0)=(u8)(eax>>8);
eax=M32(ebp-0xccu,0);
M32(edx,8)=eax;
eax=M32(ebp-0xecu,0);
M32(edx,20)=x5[0];
M32(edx,24)=x4[0];
M8(ebp-0xaeu,0)=(u8)ecx;
ecx=M32(ebp-0xb0u,0);
M32(edx,12)=esi;
M32(edx,16)=eax;
M32(edx,28)=ecx;
if((fa==fb)){goto Lda272d;}
Lda26e7:;
x0=v_q(M64(ebp-0xdcu,0));
ecx=M32(ebp-0xd4u,0);
M8(ebp-0xd0u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x5u,0));
M8(ebp-0xceu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
M64(edi-0x10u,0)=v_lo64(x0);
M32(edi-0x8u,0)=ecx;
M8(ebp-0xcfu,0)=(u8)(eax>>8);
M8(ebp-0xcdu,0)=(u8)eax;
eax=M32(ebp-0xd0u,0);
M32(edi,0)=x5[0];
M32(edi,4)=x4[0];
M32(edi-0x4u,0)=eax;
Lda272d:;
x0=v_d(M32(ebp-0x9cu,0));
edx=edx+0x24u;
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
x3=v_d(M32(ebp-0xa0u,0));
edi=edi+0x18u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x5=(V){0,0,0,0};
x2=v_d(M32(ebp-0xfcu,0));
x3=S_addss(x3,v_d(M32(ebp-0x18u,0)));
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_subss(x0,v_d(M32(ebp-0xf8u,0)));
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x18u,0)=x3[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x34u,0)=x0[0];
if((fa!=fb)){goto Lda2450;}
Lda278b:;
ecx=M32(ebp-0xa4u,0);
x0=v_d(M32(ebp-0x38u,0));
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lda280b;}
Lda279b:;
x7=v_d(M32(ebp-0x170u,0));
x6=v_d(M32(ebp-0x174u,0));
x7=S_addss(x7,v_d(M32(ebp-0x44u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x70u,0)));
x1=v_d(M32(ebp-0x178u,0));
x1=S_addss(x1,v_d(M32(ebp-0xacu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x18cu,0)));
M32(ebp-0x58u,0)=x7[0];
M32(ebp-0x54u,0)=x6[0];
x2=v_q(M64(ebp-0x58u,0));
M32(ebp-0x50u,0)=x1[0];
edi=M32(ebp-0x50u,0);
M32(ebp-0x44u,0)=x7[0];
M32(ebp-0x70u,0)=x6[0];
M32(ebp-0xacu,0)=x1[0];
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0xa8u,0)=edi;
M64(ebp-0x128u,0)=v_lo64(x2);
goto Lda2819;
Lda280b:;
x2=v_q(M64(ebp-0x128u,0));
edi=M32(ebp-0xa8u,0);
Lda2819:;
x3=v_d(M32(ebp-0x188u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=v_d(M32(ebp-0x24u,0));
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xa4u,0)=ecx;
ecx=M32(ebp-0x100u,0);
if((ca<cb)){goto Lda23e0;}
Lda283c:;
eax=M32(ebp-0x30u,0);
edi=0;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x88u,0);
esi=M32(ebp-0x8cu,0);
{u32 t=(ebp-0x8cu),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)eax;
ecx=ecx+eax;
M32(ebp-0x10u,0)=edx;
eax=edx;
M32(ebp-0xcu,0)=ecx;
edx=edx+0x48u;
M32(ebp-0x3cu,0)=edx;

Lda2870:;
edx=(ecx+edi*2);
M16(eax-0x4u,0)=(u16)edx;
ecx=(ecx+edi*2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x100u,0)=edx;
edx=M32(ebp-0x10u,0);
M16(eax-0x2u,0)=(u16)ecx;
eax=M32(ebp-0xcu,0);
eax=(eax+edi*2);
eax=eax+0x2u;
M16(edx,0)=(u16)eax;
M16(edx,2)=(u16)eax;
eax=edx;
M16(eax,4)=(u16)ecx;
ecx=edx;
eax=M32(ebp-0x100u,0);
eax=eax+0x3u;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M16(ecx,6)=(u16)eax;
if((fa==fb)){goto Lda28e8;}
Lda28b3:;
ecx=M32(ebp-0x30u,0);
eax=(u16)ecx;
eax=eax+M32(ebp-0x90u,0);
edx=(eax+edi*2);
ecx=(eax+1);
M16(esi-0x4u,0)=(u16)edx;
eax=(eax+edi*2);
eax=eax+0x2u;
ecx=(ecx+edi*2);
M16(esi,0)=(u16)eax;
M16(esi,2)=(u16)eax;
eax=(edx+3);
M16(esi-0x2u,0)=(u16)ecx;
M16(esi,4)=(u16)ecx;
M16(esi,6)=(u16)eax;
Lda28e8:;
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0xcu,0);
eax=eax+0xcu;
esi=esi+0xcu;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda2870;}
Lda2901:;
eax=M32(ebx,20);
x5=(V){0,0,0,0};
ecx=M32(ebp-0x98u,0);
edi=M32(ebp-0x64u,0);
esi=M32(ebp-0x94u,0);
x3=v_d(M32(0x398fa7cu,0));
Lda291e:;
edi=edi+0xcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x98u,0)=ecx;
M32(ebp-0x64u,0)=edi;
{u32 a=edi,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lda1850;}
Lda2934:;
eax=M32(ebx,24);
x7=v_d(M32(ebp-0x28u,0));
x2=MV(eax,20);
x4=MV(eax,4);
x3=MV(eax,36);
eax=M32(ebx,12);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp-0x40u,0);
x4=S_shufps(x4,x2,90);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
edi=(eax+36);
esi=(eax+24);
eax=M32(ebx,8);
x0=v_d(M32(0x398fc00u,0));
x3=S_shufps(x3,x3,57);
x1=v_d(M32(eax,0));
x6=S_addps(x6,x4);
x2=v_d(M32(eax,4));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x6=S_addps(x6,x3);
x3=v_d(M32(eax,8));
x3=S_mulss(x3,x0);
x0=v_d(M32(0x399a940u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x5=x6;
x5=S_shufps(x5,x6,170);
x4=x6;
MV(ebp-0x310u,0)=x5;
x5=v_d(M32(ebp-0x184u,0));
x5=S_andps(x5,x0);
x4=S_shufps(x4,x6,85);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0xf0u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x3);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x17cu,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x2);
M32(ebp-0x28u,0)=x7[0];
x7=v_d(M32(ebp-0x2cu,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0xf4u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x3);
x7=S_addss(x7,x5);
M32(ebp-0x2cu,0)=x7[0];
x7=v_d(M32(ebp-0x11cu,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x1=v_d(M32(ebp-0x180u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x2);
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x118u,0));
x1=S_andps(x1,x0);
x0=x4;
x1=S_mulss(x1,x3);
x3=x6;
x3=S_subss(x3,v_d(M32(ebp-0x28u,0)));
x7=S_addss(x7,x1);
M32(ebp-0x58u,0)=x3[0];
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
x5=MV(ebp-0x310u,0);
ecx=(esi+4);
edx=(esi+8);
x2=x5;
eax=(ebp-0x54u);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x2=S_subss(x2,x7);
M32(ebp-0x54u,0)=x0[0];
x4=S_addss(x4,v_d(M32(ebp-0x2cu,0)));
if((da>db)){eax=ecx;}
x5=S_addss(x5,x7);
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
M32(ebp-0x50u,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0x50u);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x58u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x54u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
x6=S_addss(x6,v_d(M32(ebp-0x28u,0)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x58u,0)=x6[0];
if((da>db)){eax=ecx;}
M32(ebp-0x54u,0)=x4[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0x50u,0)=x5[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x50u);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x58u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Lda2b3e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lda2b49:;
esp-=4;M32(esp,0)=0x42bd1e8u;
CP(0xda2b53)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bd1e8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda188d;}
Lda2b63:;
x0=v_q(M64(ebp-0x2f8u,0));
M64(0x42bd1f0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x318u,0));
M64(0x42bd1fcu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2f0u,0));
M64(0x42bd208u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2e8u,0));
eax=M32(ebp-0x14cu,0);
M64(0x42bd214u,0)=v_lo64(x0);
x0=MV(0x3994960u,0);
MV(0x42bd220u,0)=x0;
M32(0x42bd1f8u,0)=eax;
x0=MV(0x3999a00u,0);
eax=M32(ebp-0x150u,0);
MV(0x42bd230u,0)=x0;
M32(0x42bd204u,0)=eax;
x0=MV(0x399d2a0u,0);
eax=M32(ebp-0x154u,0);
MV(0x42bd240u,0)=x0;
M32(0x42bd210u,0)=eax;
x0=MV(0x399cc70u,0);
eax=M32(ebp-0x158u,0);
MV(0x42bd250u,0)=x0;
M32(0x42bd21cu,0)=eax;
x0=v_q(M64(ebp-0x2e0u,0));
eax=M32(ebp-0x15cu,0);
M64(0x42bd264u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2d8u,0));
M64(0x42bd270u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x2d0u,0));
M64(0x42bd27cu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x250u,0));
M64(0x42bd288u,0)=v_lo64(x0);
x0=MV(0x399a9e0u,0);
MV(0x42bd294u,0)=x0;
M32(0x42bd26cu,0)=eax;
x0=MV(0x3999a30u,0);
eax=M32(ebp-0x160u,0);
MV(0x42bd2a4u,0)=x0;
M32(0x42bd278u,0)=eax;
x0=MV(0x3999950u,0);
eax=M32(ebp-0x164u,0);
MV(0x42bd2b4u,0)=x0;
M32(0x42bd284u,0)=eax;
x0=MV(0x3999970u,0);
eax=M32(ebp-0x168u,0);
esp-=4;M32(esp,0)=0x42bd1e8u;
M32(0x42bd260u,0)=0xbf800000u;
M32(0x42bd290u,0)=eax;
MV(0x42bd2c4u,0)=x0;
M32(0x42bd2d4u,0)=0xbf800000u;
CP(0xda2cc9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lda188d;
}
u32 f_da2f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lda2f20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x368u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
M8(ebp-0x3bu,0)=(u8)eax;
M32(ebp-0x14u,0)=edi;
x0=v_q(M64(ecx,0));
x1=v_d(M32(ecx,4));
eax=M32(edi,52);
esi=M32(edi,64);
M64(ebp-0x20cu,0)=v_lo64(x0);
x0=v_d(M32(ecx,8));
M32(ebp-0x220u,0)=x0[0];
M32(ebp-0x214u,0)=x0[0];
M32(ebp-0x224u,0)=x1[0];
M32(ebp-0x21cu,0)=x1[0];
M32(ebp-0x218u,0)=x1[0];
x0=S_mulss(x0,x0);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,60);
x1=S_mulss(x1,x1);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,56);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx,8);
x0=S_addss(x0,x1);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x204u,0)=eax;
g_x0=x0;CP(0xda2fc2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,20);
eax=0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x210u,0)=x0[0];
edx=0x14u;
esi=0x6u;
if(!((i32)fr==0)){edx=eax;}
eax=M32(ebp-0x64u,0);
eax=eax+edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(edi,52)=eax;
eax=0x1eu;
if(!((i32)fr==0)){eax=esi;}
esi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x10u,0);
{u8 a=M8(ebp-0x3bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=eax;
if((fa==fb)){goto Lda3018;}
Lda3008:;
eax=M32(ebp-0x60u,0);
eax=eax+edx;
M32(edi,56)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+esi;
M32(edi,64)=eax;
Lda3018:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda4f33;}
Lda3021:;
esi=M32(ebx,24);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xda3033)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lda3055;}
Lda303b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x32u,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x34u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x31u,0));
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
goto Lda3058;
Lda3055:;
eax=M32(ebp-0x34u,0);
Lda3058:;
edx=M32(ebx,16);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=eax;
CP(0xda306a)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(esi,4));
esp=esp+0x8u;
M32(ebp-0x100u,0)=x0[0];
x0=v_d(M32(esi,16));
eax=M32(ebx,8);
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(esi,8));
ecx=M32(ebx,12);
M32(ebp-0xfcu,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
x6=v_d(M32(ecx,0));
x5=MV(esi,4);
x3=MV(esi,20);
M32(ebp-0xe4u,0)=x0[0];
x2=x5;
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(esi,12));
x7=v_d(M32(eax,4));
M32(ebp-0xc0u,0)=x0[0];
x0=v_d(M32(esi,24));
x1=v_d(M32(eax,8));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x114u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=MV(esi,36);
x6=S_subss(x6,x0);
M32(ebp-0x18u,0)=x1[0];
x1=v_d(M32(ecx,4));
x0=x5;
x0=S_shufps(x0,x3,172);
x2=S_shufps(x2,x3,197);
x2=S_shufps(x2,x2,248);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x5=S_shufps(x5,x3,90);
x5=S_shufps(x5,x4,8);
x1=S_subss(x1,x0);
x4=S_shufps(x4,x4,57);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x2=v_d(M32(ebp-0x18u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_addps(x6,x1);
x1=v_d(M32(ecx,8));
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xc0u,0)));
x1=S_shufps(x1,x1,0);
x5=S_mulps(x5,x1);
x1=x2;
M32(ebp-0x2cu,0)=x0[0];
x6=S_addps(x6,x5);
x5=x7;
x5=S_mulss(x5,v_d(M32(ebp-0xfcu,0)));
x6=S_addps(x6,x4);
x4=x6;
MV(ebp-0x110u,0)=x6;
x3=x6;
x4=S_shufps(x4,x6,170);
x3=S_shufps(x3,x6,85);
x6=x7;
x6=S_mulss(x6,v_d(M32(ebp-0x10u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0xe4u,0)));
MV(ebp-0x1e0u,0)=x4;
x0=S_addss(x0,v_d(M32(ebp-0x110u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x34u,0)));
esi=M32(edi,76);
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x4=MV(ebp-0x110u,0);
M32(ebp-0x17cu,0)=x0[0];
x0=x1;
x0=S_addss(x0,x3);
M32(ebp-0x48u,0)=x1[0];
M32(ebp-0x188u,0)=x4[0];
x1=x6;
x4=MV(ebp-0x1e0u,0);
M32(ebp-0x38u,0)=x2[0];
x1=S_addss(x1,x3);
M32(ebp-0x178u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
M32(ebp-0x180u,0)=x4[0];
x2=x5;
M32(ebp-0x184u,0)=x3[0];
x2=S_addss(x2,v_d(M32(ebp-0x110u,0)));
M32(ebp-0x16cu,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x174u,0)=x0[0];
x0=x7;
x0=S_addss(x0,x4);
x4=MV(ebp-0x1e0u,0);
M32(ebp-0x170u,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x168u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x160u,0)=x1[0];
M32(ebp-0x164u,0)=x2[0];
M32(ebp-0x15cu,0)=x0[0];
x0=v_d(M32(eax,0));
x1=x0;
x2=x0;
x0=S_mulss(x0,v_d(M32(ebp-0x70u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x100u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x6cu,0)));
x0=S_addss(x0,x4);
x2=S_addss(x2,v_d(M32(ebp-0x110u,0)));
x1=S_addss(x1,x3);
M32(ebp-0x4cu,0)=x0[0];
M32(ebp-0x150u,0)=x0[0];
x0=x2;
M32(ebp-0x158u,0)=x2[0];
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x154u,0)=x1[0];
x2=S_addss(x2,x5);
M32(ebp-0x14cu,0)=x0[0];
x0=x1;
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
x1=S_addss(x1,x6);
M32(ebp-0x140u,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x148u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x13cu,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x48u,0)));
M32(ebp-0x134u,0)=x2[0];
M32(ebp-0x144u,0)=x0[0];
x0=v_d(M32(ebp-0x4cu,0));
x0=S_addss(x0,x7);
M32(ebp-0x130u,0)=x1[0];
x1=v_d(M32(ebp-0xc0u,0));
M32(ebp-0x138u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
M32(ebp-0x12cu,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_divss(x0,v_d(M32(eax,4)));
x1=S_mulss(x1,x0);
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0xb4u,0)=x1[0];
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,x0);
M32(ebp-0xc4u,0)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x0);
M32(ebp-0x38u,0)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda33ff;}
Lda33a8:;
ecx=M32(ebx,16);
CP(0xda33b0)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
ecx=esi;
eax=M32(eax,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
CP(0xda33cc)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lda3401;}
Lda33d2:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(eax);SG(ebx);CP(0xda33dc)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3401;}
Lda33e2:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda33ff;}
Lda33ea:;
ecx=M32(edx,56);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda3401;}
Lda33f1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda33ff;}
Lda33f5:;
esp-=4;M32(esp,0)=esi;
CP(0xda33fb)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda3401;}
Lda33ff:;
edx=0;
Lda3401:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3415;}
Lda3408:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x25u,0)=0x1u;
if((fa!=fb)){goto Lda3419;}
Lda3415:;
M8(ebp-0x25u,0)=0x0u;
Lda3419:;
eax=M32(ebx,16);
x3=v_d(M32(0x398fe6cu,0));
eax=M32(eax,196);
eax=M16(eax,536);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3440;}
Lda3435:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
goto Lda34d6;
Lda3440:;
ecx=M32(ebx,28);
esi=ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0x3fu;
ecx=ecx&0x3fu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda34c2;}
Lda3458:;
{u32 a=eax,b=0x110u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda34c2;}
Lda345f:;
{u32 a=eax,b=0x350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda34c8;}
Lda3466:;
{u32 a=eax,b=0x210u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda34c8;}
Lda346d:;
edi=M32(ebx,8);
x2=v_d(M32(esi*4+0x29a47a0u,0));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x2=S_addss(x2,x2);
x1=S_addss(x1,x1);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(edi,0)));
x2=S_subss(x2,x3);
x1=S_subss(x1,x3);
x0=S_addss(x0,v_d(M32(edi,8)));
edi=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
M32(ebp-0xc8u,0)=x2[0];
M32(ebp-0x68u,0)=x1[0];
goto Lda34e3;
Lda34c2:;
esi=esi&0xfffffffeu;
ecx=ecx&0xfffffffeu;
Lda34c8:;
x0=v_d(ecx);
x1=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
Lda34d6:;
M32(ebp-0xc8u,0)=x1[0];
M32(ebp-0x68u,0)=x0[0];
Lda34e3:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda34f3;}
Lda34e9:;
M32(ebp-0x8u,0)=x3[0];
goto Lda3665;
Lda34f3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3513;}
Lda34f7:;
eax=M32(edx,100);
ecx=(edx+100);
eax=M32(eax,12);
{u32 t=eax;CP(0xda3502)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x20u,0));
goto Lda3660;
Lda3513:;
{u8 a=M8(ebp-0x25u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda3526;}
Lda3519:;
x0=v_d(M32(0x398fa30u,0));
goto Lda3660;
Lda3526:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda35c3;}
Lda3531:;
if((fa==fb)){goto Lda359c;}
Lda3533:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3580;}
Lda353a:;
if((fa==fb)){goto Lda359c;}
Lda353c:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda355f;}
Lda3543:;
if((fa==fb)){goto Lda3555;}
Lda3545:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda3519;}
Lda354c:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda3653;}
Lda3555:;
M32(ebp-0x8u,0)=x3[0];
goto Lda3665;
Lda355f:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda35f7;}
Lda356a:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda3653;}
Lda3573:;
x0=v_d(M32(0x398fa30u,0));
goto Lda3660;
Lda3580:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3653;}
Lda358e:;
eax=M8(eax+0xda4f54u,0);
switch(eax){case 0:goto Lda3519;case 1:goto Lda359c;case 2:goto Lda35a9;case 3:goto Lda35b6;case 4:goto Lda3653;default:BADJMP(0xda3595,eax);}
Lda359c:;
x0=v_d(M32(0x398f9f4u,0));
goto Lda3660;
Lda35a9:;
x0=v_d(M32(0x398fa60u,0));
goto Lda3660;
Lda35b6:;
x0=v_d(M32(0x398f9c0u,0));
goto Lda3660;
Lda35c3:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda361b;}
Lda35ca:;
if((fa==fb)){goto Lda3519;}
Lda35d0:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3601;}
Lda35d7:;
if((fa==fb)){goto Lda3519;}
Lda35dd:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3653;}
Lda35e9:;
eax=M8(eax+0xda4fe4u,0);
switch(eax){case 0:goto Lda35f7;case 1:goto Lda359c;case 2:goto Lda35a9;case 3:goto Lda3653;default:BADJMP(0xda35f0,eax);}
Lda35f7:;
x0=v_d(M32(0x398fab0u,0));
goto Lda3660;
Lda3601:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda359c;}
Lda3608:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda35a9;}
Lda360d:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda3519;}
Lda3616:;
x0=x3;
goto Lda3660;
Lda361b:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3642;}
Lda3622:;
if((fa==fb)){goto Lda3519;}
Lda3628:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda3653;}
Lda3634:;
eax=M8(eax+0xda50d4u,0);
switch(eax){case 0:goto Lda3519;case 1:goto Lda359c;case 2:goto Lda3653;default:BADJMP(0xda363b,eax);}
Lda3642:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda3658;}
Lda3649:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda3658;}
Lda364e:;
eax=eax-0xd0u;
Lda3653:;
x0=x3;
goto Lda3660;
Lda3658:;
x0=v_d(M32(0x398fae0u,0));
Lda3660:;
M32(ebp-0x8u,0)=x0[0];
Lda3665:;
ecx=0x6u;
eax=(ebp-0x1c8u);
Lda3670:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda3670;}
Lda368d:;
x2=v_d(M32(ebp-0x6cu,0));
x5=v_d(M32(ebp-0xfcu,0));
x0=v_d(M32(ebp-0x100u,0));
x7=v_d(M32(ebp-0x10u,0));
x1=v_d(M32(0x399a9d0u,0));
x4=v_d(M32(ebp-0xc0u,0));
x0=S_unpcklps(x0,x2);
x2=S_xorps(x2,x1);
x6=v_d(M32(ebp-0x34u,0));
x3=v_d(M32(ebp-0x100u,0));
esi=M32(ebp-0x80u,0);
x3=S_xorps(x3,x1);
MV(ebp-0x280u,0)=x0;
eax=M32(ebp-0x50u,0);
M64(ebp-0x1d0u,0)=v_lo64(x0);
x0=x5;
x0=S_unpcklps(x0,x7);
M64(ebp-0x1c4u,0)=v_lo64(x0);
x0=x4;
x0=S_unpcklps(x0,x6);
x4=S_xorps(x4,x1);
MV(ebp-0x1e0u,0)=x0;
M32(ebp-0x1bcu,0)=eax;
eax=M32(ebp-0x114u,0);
M64(ebp-0x1b8u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x70u,0));
x0=S_xorps(x0,x1);
M32(ebp-0xbcu,0)=x2[0];
M32(ebp-0x80u,0)=x0[0];
M32(ebp-0xb8u,0)=x0[0];
x0=x3;
x0=S_unpcklps(x0,x2);
x2=x7;
x2=S_xorps(x2,x1);
M64(ebp-0x1acu,0)=v_lo64(x0);
x0=x5;
M32(ebp-0x4cu,0)=x3[0];
x3=v_d(M32(ebp-0xe4u,0));
x0=S_xorps(x0,x1);
x3=S_xorps(x3,x1);
M32(ebp-0x30u,0)=x2[0];
MV(ebp-0x110u,0)=x0;
M32(ebp-0x1b0u,0)=eax;
x0=S_unpcklps(x0,x2);
x2=x6;
eax=M32(ebp-0x80u,0);
x2=S_xorps(x2,x1);
M64(ebp-0x1a0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_xorps(x0,x1);
M32(ebp-0x80u,0)=x3[0];
M32(ebp-0x44u,0)=x3[0];
x1=x7;
x3=x5;
M32(ebp-0x2cu,0)=x2[0];
x5=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x5);
M32(ebp-0x1a4u,0)=eax;
eax=M32(ebp-0x80u,0);
x3=S_mulss(x3,x5);
M32(ebp-0x1c8u,0)=esi;
x1=S_addss(x1,x2);
M32(ebp-0x48u,0)=x0[0];
x2=v_d(M32(ebp-0xe4u,0));
x2=S_mulss(x2,x5);
x3=S_addss(x3,x4);
M32(ebp-0x198u,0)=eax;
M32(ebp-0x7cu,0)=x4[0];
M32(ebp-0x78u,0)=x1[0];
x2=S_addss(x2,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x74u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda3813)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp-0x3bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edi=M32(edi,0);
M32(ebp-0x250u,0)=esi;
x3=MV(ebp-0x280u,0);
x2=x1;
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x20u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
x2=S_unpcklps(x2,x0);
x0=v_d(M32(ebp-0x7cu,0));
M32(ebp-0x270u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x26cu,0)=x0[0];
x0=v_d(M32(ebp-0x48u,0));
M32(ebp-0x80u,0)=x1[0];
eax=M32(ebp-0x80u,0);
x1=v_d(M32(ebp-0xbcu,0));
M64(ebp-0x258u,0)=v_lo64(x3);
x3=MV(ebp-0x1e0u,0);
M32(ebp-0x18cu,0)=eax;
eax=M32(ebp-0x114u,0);
M64(ebp-0x194u,0)=v_lo64(x2);
x2=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x268u,0)=x0[0];
x0=v_d(M32(ebp-0xb8u,0));
M32(ebp-0x264u,0)=x2[0];
M32(ebp-0x260u,0)=x1[0];
M32(ebp-0x25cu,0)=x0[0];
M64(ebp-0x24cu,0)=v_lo64(x3);
M32(ebp-0x244u,0)=eax;
M32(ebp-0x240u,0)=x2[0];
M32(ebp-0x23cu,0)=x1[0];
M32(ebp-0x238u,0)=x0[0];
M32(ebp-0x234u,0)=x2[0];
M32(ebp-0x230u,0)=x1[0];
M32(ebp-0x22cu,0)=x0[0];
M32(ebp-0x7cu,0)=edi;
if((fa==fb)){goto Lda3920;}
Lda390c:;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,20);
esi=M32(ecx,4);
M32(ebp-0xdcu,0)=eax;
eax=M32(ecx,16);
goto Lda3932;
Lda3920:;
eax=M32(ebp-0x14u,0);
esi=0;
M32(ebp-0xdcu,0)=0x0u;
eax=M32(eax,16);
Lda3932:;
ecx=M32(ebx,20);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0xbcu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda4112;}
Lda3946:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,128);
edx=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x124u);
M32(ebp-0x8u,0)=eax;
CP(0xda3962)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
edx=M32(ebx,20);
ecx=(ebp-0x54u);
esp=esp+0x8u;
CP(0xda3970)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
eax=(ebp-0xb0u);
ecx=0x4u;

Lda3980:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda3980;}
Lda3995:;
x5=v_d(M32(ebp-0x54u,0));
x0=(V){0,0,0,0};
x4=v_d(M32(ebp-0x50u,0));
x3=x5;
eax=M32(ebp-0x8u,0);
x5=S_addss(x5,x0);
x6=x4;
x6=S_addss(x6,x0);
x3=S_addss(x3,v_d(M32(ebp-0x124u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x120u,0)));
x7=x5;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda39ce;}
Lda39cb:;
x7=x3;
Lda39ce:;
ecx=M32(ebp-0x64u,0);
esi=(eax+eax*2);
x2=v_d(M32(0x3990bfcu,0));
x1=v_d(M32(0x3990c00u,0));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx+ecx*8);
M32(ebp-0x8u,0)=eax;
M8(ebp-0x1u,0)=0x0u;
eax=M32(eax+0x37d22d8u,0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x188u,0));
eax=M32(ebp+eax*4-0x180u,0);
M64(edi+edx*4,0)=v_lo64(x0);
M32(edi+edx*4,8)=eax;
x0=v_d(M32(ebp+esi*4-0x1d0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1ccu,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1c8u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(edi+edx*4,12)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi+edx*4,24)=x3[0];
M32(edi+edx*4,28)=x6[0];
M32(edi+edx*4,16)=eax;
eax=M32(ebp-0x40u,0);
M32(edi+edx*4,20)=eax;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,32)=ecx;
ecx=M32(ebp-0x8u,0);
M8(ebp-0x1u,0)=0x0u;
ecx=M32(ecx+0x37d22dcu,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(edi+edx*4,36)=v_lo64(x0);
M32(edi+edx*4,44)=ecx;
x0=v_d(M32(ebp+esi*4-0x1d0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1ccu,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1c8u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,48)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(edi+edx*4,60)=x7[0];
M32(edi+edx*4,64)=x6[0];
M32(edi+edx*4,52)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,68)=ecx;
ecx=M32(ebp-0x64u,0);
M32(edi+edx*4,56)=eax;
edx=(ecx+ecx*8);
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx+0x37d22e0u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(edi+edx*4,72)=v_lo64(x0);
M32(edi+edx*4,80)=ecx;
x0=v_d(M32(ebp+esi*4-0x1d0u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x1u,0)=0x0u;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1ccu,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1c8u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,84)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(edi+edx*4,96)=x3[0];
M32(edi+edx*4,100)=x4[0];
M32(edi+edx*4,88)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,104)=ecx;
ecx=M32(ebp-0x64u,0);
M32(edi+edx*4,92)=eax;
M8(ebp-0x1u,0)=0x0u;
edx=(ecx+ecx*8);
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx+0x37d22e4u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(edi+edx*4,108)=v_lo64(x0);
M32(edi+edx*4,116)=ecx;
x0=v_d(M32(ebp+esi*4-0x1d0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1ccu,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1c8u,0));
esi=M32(ebp-0xbcu,0);
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,120)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(edi+edx*4,132)=x5[0];
M32(edi+edx*4,136)=x4[0];
M32(edi+edx*4,124)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,128)=eax;
M32(edi+edx*4,140)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3dbe;}
Lda3c8a:;
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x60u,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d22d8u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(esi+edx*8,0)=v_lo64(x0);
M32(esi+edx*8,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M32(esi+edx*8,16)=x3[0];
M32(esi+edx*8,20)=x6[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,12)=ecx;
ecx=M32(edi+0x37d22dcu,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(esi+edx*8,24)=v_lo64(x0);
M32(esi+edx*8,32)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M32(esi+edx*8,40)=x7[0];
M32(esi+edx*8,44)=x6[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,36)=ecx;
ecx=M32(ebp-0x60u,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d22e0u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(esi+edx*8,48)=v_lo64(x0);
M32(esi+edx*8,56)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M32(esi+edx*8,64)=x3[0];
M32(esi+edx*8,68)=x4[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,60)=ecx;
ecx=M32(ebp-0x60u,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d22e4u,0);
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x188u,0));
ecx=M32(ebp+ecx*4-0x180u,0);
M64(esi+edx*8,72)=v_lo64(x0);
M32(esi+edx*8,80)=ecx;
M32(esi+edx*8,88)=x5[0];
M32(esi+edx*8,92)=x4[0];
M32(esi+edx*8,84)=eax;
Lda3dbe:;
esi=M32(ebp-0x5cu,0);
eax=M32(ebp-0x64u,0);
edi=M32(ebp-0x24u,0);
edx=(u16)eax;
eax=M32(ebp-0x24u,0);
ecx=(edx+1);
M16(esi+eax*2,2)=(u16)ecx;
M16(esi+eax*2,0)=(u16)edx;
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=edi;
M16(esi+eax*2,8)=(u16)ecx;
ecx=edi;
edi=M32(ebp-0x8u,0);
eax=(edx+3);
M16(esi+ecx*2,10)=(u16)eax;
esi=M32(ebp-0xdcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda3e3d;}
Lda3e04:;
eax=M32(ebp-0x60u,0);
edi=M32(ebp-0xcu,0);
edx=(u16)eax;
eax=M32(ebp-0xcu,0);
ecx=(edx+1);
M16(esi+eax*2,2)=(u16)ecx;
M16(esi+eax*2,0)=(u16)edx;
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=edi;
M16(esi+eax*2,8)=(u16)ecx;
ecx=edi;
edi=M32(ebp-0x8u,0);
eax=(edx+3);
M16(esi+ecx*2,10)=(u16)eax;
Lda3e3d:;
eax=M32(edi+0x37d22d8u,0);
ecx=(ebp-0x188u);
eax=(eax+eax*2);
eax=(ecx+eax*4);
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(eax,4));
esi=(eax+4);
M32(ebp-0x10u,0)=eax;
edx=(ecx+32);
ecx=ecx+0x1cu;
edi=(eax+8);
eax=esi;
M32(ebp-0x20u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x14u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edi=M32(ebp-0x20u,0);
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x10u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x14u,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=x2[0];
ecx=(ebp-0x188u);
M32(edx,0)=x1[0];
eax=M32(eax+0x37d22dcu,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
ecx=(edi+24);
esi=(eax+4);
M32(ebp-0x10u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x20u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x14u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(edi,4)=x2[0];
M32(edx,0)=x1[0];
eax=M32(ebp-0x14u,0);
x0=v_d(M32(eax,40));
ecx=(eax+40);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edx=(eax+44);
edi=M32(ebp-0x20u,0);
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x10u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x14u,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=x2[0];
ecx=(ebp-0x188u);
M32(edx,0)=x1[0];
eax=M32(eax+0x37d22e0u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x10u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x20u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x14u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x20u,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x10u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x14u,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
eax=M32(eax+0x37d22e4u,0);
ecx=(ebp-0x188u);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x10u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x20u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x14u,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x10u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x20u,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x10u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
esi=M32(ebp-0x14u,0);
esi=(esi+36);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lda4112:;
ecx=0x6u;
eax=(ebp-0x34cu);

Lda4120:;
M32(eax-0x14u,0)=0x0u;
eax=(eax+32);
M32(eax-0x30u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x24u,0)=0x0u;
M32(eax-0x20u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda4120;}
Lda4152:;
eax=M32(ebx,8);
x5=v_d(M32(ebp-0x110u,0));
x4=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(ebp-0x44u,0));
x2=v_d(M32(eax,8));
x1=v_d(M32(eax,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xc0u,0)));
x5=S_mulss(x5,x1);
x4=S_mulss(x4,x1);
x5=S_subss(x5,x0);
x3=S_mulss(x3,x1);
x0=x2;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
x1=x5;
M32(ebp-0x20u,0)=x5[0];
x3=S_subss(x3,x2);
x1=S_mulss(x1,x5);
x4=S_subss(x4,x0);
M32(ebp-0x74u,0)=x3[0];
x0=x4;
M32(ebp-0x78u,0)=x4[0];
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda41d2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(ebp-0x110u,0);
M32(ebp-0x94u,0)=0x0u;
x7=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(ebp-0x30u,0));
x3=x6;
x3=S_subss(x3,v_d(M32(ebp-0xb4u,0)));
x2=S_subss(x2,v_d(M32(ebp-0xc4u,0)));
x7=S_divss(x7,x0);
x0=v_d(M32(ebp-0x44u,0));
M32(ebp-0x50u,0)=x0[0];
x1=x0;
x1=S_subss(x1,v_d(M32(ebp-0x38u,0)));
x0=x3;
x5=x7;
x0=S_unpcklps(x0,x2);
x4=x7;
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=x6;
x6=v_d(M32(ebp-0x30u,0));
x0=S_unpcklps(x0,x6);
x6=(V){0,0,0,0};
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
x5=S_mulss(x5,v_d(M32(ebp-0x20u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x78u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0x80u,0)=x1[0];
eax=M32(ebp-0x80u,0);
M32(ebp-0xa8u,0)=eax;
x0=MV(ebp-0xb0u,0);
eax=M32(ebp-0x50u,0);
M32(ebp-0x9cu,0)=eax;
MV(ebp-0x360u,0)=x0;
M32(ebp-0x80u,0)=0x0u;
x0=MV(ebp-0xa0u,0);
eax=M32(ebp-0x80u,0);
M32(ebp-0xa8u,0)=eax;
MV(ebp-0x350u,0)=x0;
M32(ebp-0x50u,0)=0x0u;
eax=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x6);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x6);
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=MV(ebp-0xb0u,0);
M32(ebp-0x9cu,0)=eax;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
MV(ebp-0x340u,0)=x0;
x0=MV(ebp-0xa0u,0);
ecx=0x4u;
M32(ebp-0x98u,0)=0x0u;
x6=v_d(M32(ebp-0x30u,0));
MV(ebp-0x330u,0)=x0;
M32(ebp-0x94u,0)=0x0u;
x0=v_d(M32(ebp-0x44u,0));
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(ebp-0x110u,0));
eax=M32(ebp-0x80u,0);
x0=S_unpcklps(x0,x6);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x110u,0));
x0=S_unpcklps(x0,x6);
M64(ebp-0xa4u,0)=v_lo64(x0);
M32(ebp-0xa8u,0)=eax;
x0=MV(ebp-0xb0u,0);
eax=M32(ebp-0x50u,0);
M32(ebp-0x9cu,0)=eax;
MV(ebp-0x320u,0)=x0;
M32(ebp-0x1e8u,0)=0x0u;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x50u,0)=x1[0];
x1=x6;
MV(ebp-0x310u,0)=x0;
M32(ebp-0x1e4u,0)=0x0u;
x0=v_d(M32(ebp-0x44u,0));
x6=(V){0,0,0,0};
M32(ebp-0x80u,0)=x0[0];
x0=MV(ebp-0x110u,0);
eax=M32(ebp-0x80u,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x50u,0);
x0=S_unpcklps(x0,x1);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x94u,0)=x0[0];
x3=S_unpcklps(x3,x2);
M64(ebp-0xa4u,0)=v_lo64(x3);
x0=MV(ebp-0xb0u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp-0x114u,0);
MV(ebp-0x300u,0)=x0;
M32(ebp-0xa8u,0)=eax;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x9cu,0)=eax;
eax=(ebp-0xb0u);
M32(ebp-0x98u,0)=0x0u;
MV(ebp-0x2f0u,0)=x0;
M32(ebp-0x94u,0)=0x0u;
x0=MV(ebp-0x1e0u,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x200u,0)=x5[0];
M64(ebp-0xb0u,0)=v_lo64(x0);
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=MV(ebp-0xb0u,0);
M32(ebp-0x1fcu,0)=x4[0];
MV(ebp-0x2e0u,0)=x0;
x0=MV(ebp-0xa0u,0);
M32(ebp-0x1f8u,0)=x7[0];
MV(ebp-0x2d0u,0)=x0;
M32(ebp-0x1f4u,0)=x5[0];
x0=MV(ebp-0x200u,0);
M32(ebp-0x1f0u,0)=x4[0];
M32(ebp-0x1ecu,0)=x7[0];
MV(ebp-0x2c0u,0)=x0;
x0=MV(ebp-0x1f0u,0);
MV(ebp-0x2b0u,0)=x0;

Lda44c0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda44c0;}
Lda44d5:;
edx=M32(ebp-0xcu,0);
eax=0;
M32(ebp-0x48u,0)=eax;
edx=edx+0x2u;
eax=(ebp-0x348u);
M32(ebp-0x20u,0)=0x6u;
M32(ebp-0x2cu,0)=eax;
ecx=0x37d23c0u;
eax=M32(ebp-0xdcu,0);
M32(ebp-0x30u,0)=ecx;
edi=(eax+edx*2);
edx=M32(ebp-0x24u,0);
eax=M32(ebp-0x5cu,0);
M32(ebp-0x78u,0)=edi;
eax=(eax+edx*2);
edx=M32(ebp-0x7cu,0);
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x60u,0);
eax=(eax+eax*2);
esi=(esi+eax*8);
eax=M32(ebp-0x64u,0);
esi=esi+0x44u;
eax=(eax+eax*8);
eax=(eax+25);
eax=(edx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
edx=0;

Lda4540:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda4d06;}
Lda4549:;
{u8 a=M8(ecx,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx-0x8u,0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x188u,0));
eax=M32(ebp+eax*4-0x180u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ecx-0x4u,0);
M64(ebp-0x88u,0)=v_lo64(x0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x188u,0));
eax=M32(ebp+eax*4-0x180u,0);
M64(ebp-0x11cu,0)=v_lo64(x0);
M32(ebp-0x114u,0)=eax;
if((fa==fb)){goto Lda459e;}
Lda4594:;
x1=v_d(M32(ebp-0x204u,0));
goto Lda45a6;
Lda459e:;
x1=v_d(M32(ebp-0x20cu,0));
Lda45a6:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ebp-0xc8u,0));
x0=v_d(M32(ebp-0x68u,0));
x1=S_addss(x1,x2);
M32(ebp-0xacu,0)=x0[0];
x7=x2;
M32(ebp-0xa4u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x3990a00u,0)));
M32(ebp-0xa8u,0)=x7[0];
x4=x1;
M32(ebp-0xb0u,0)=x1[0];
M32(ebp-0xa0u,0)=x4[0];
M32(ebp-0x98u,0)=x2[0];
M32(ebp-0x9cu,0)=x0[0];
M32(ebp-0x94u,0)=x0[0];
if((fa!=fb)){goto Lda4626;}
Lda460b:;
eax=M32(ebx,24);
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda4626;}
Lda4613:;
eax=M32(ebx,16);
eax=M32(eax,196);
edx=M8(eax+edx,544);
goto Lda4628;
Lda4626:;
edx=0;
Lda4628:;
ecx=(ebp-0x3cu);
CP(0xda4630)g_esp=esp;eax=f_d8e020(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda4647;}
Lda4641:;
x7=x1;
x2=x1;
Lda4647:;
x3=v_d(M32(ecx,0));
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda465a;}
Lda4654:;
x1=x7;
x4=x2;
Lda465a:;
eax=M32(ebp-0x48u,0);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x5=v_d(M32(ebp+eax*4-0x224u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda467b;}
Lda466f:;
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x2=S_subss(x2,x0);
Lda467b:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda468c;}
Lda4684:;
x3=S_mulss(x3,x5);
x4=S_addss(x4,x3);
Lda468c:;
x3=v_d(M32(ebp-0x84u,0));
x0=v_d(M32(ebp-0x68u,0));
x3=S_addss(x3,x6);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x18u,0);
x1=S_mulss(x1,v_d(M32(ebp-0x8u,0)));
M8(ebp-0xc9u,0)=0xfeu;
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp-0x88u,0));
x0=S_addss(x0,x6);
M32(ebp-0x7cu,0)=x3[0];
x3=v_d(M32(ebp-0x80u,0));
x3=S_addss(x3,x6);
x7=S_mulss(x7,v_d(M32(ebp-0x8u,0)));
MV(ebp-0x290u,0)=x0;
M32(ebp-0x294u,0)=x3[0];
eax=M32(ebp-0x294u,0);
M32(ebp-0x120u,0)=x3[0];
x3=v_d(M32(ebp-0x7cu,0));
x0=S_unpcklps(x0,x3);
M64(edx-0x64u,0)=v_lo64(x0);
M32(edx-0x5cu,0)=eax;
x0=v_d(M32(ebp+edi-0x1d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x3=v_d(M32(ebp-0x118u,0));
x3=S_addss(x3,x6);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
M32(ebp-0x74u,0)=x3[0];
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x1ccu,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M8(ebp-0x44u,0)=(u8)eax;
x3=v_d(M32(ebp-0x114u,0));
x3=S_addss(x3,x6);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
M32(ebp-0x50u,0)=x3[0];
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x1c8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M8(ebp-0x43u,0)=(u8)eax;
M32(ebp-0x274u,0)=x3[0];
x3=v_d(M32(ebp-0x74u,0));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
M8(ebp-0x42u,0)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3cu,0));
M8(ebp-0x41u,0)=(u8)(eax>>8);
ecx=M32(ebp-0x44u,0);
M32(edx-0x58u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(edx-0x48u,0)=x0[0];
x0=v_d(M32(ebp+edi-0x270u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M32(edx-0x4cu,0)=x1[0];
M32(edx-0x54u,0)=ecx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
ecx=M32(ebp-0x40u,0);
M32(edx-0x50u,0)=ecx;
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x26cu,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M32(ebp-0xc4u,0)=edx;
M8(ebp-0xccu,0)=(u8)edx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x268u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
edi=M32(ebp-0xcu,0);
M32(ebp-0xb4u,0)=edx;
M8(ebp-0xcbu,0)=(u8)edx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x11cu,0));
x0=S_addss(x0,x6);
M8(ebp-0xcau,0)=(u8)edx;
M32(ebp-0xb8u,0)=edx;
edx=M32(ebp-0xccu,0);
M32(edi-0x44u,0)=edx;
MV(ebp-0x1f0u,0)=x0;
x0=S_unpcklps(x0,x3);
edx=edi;
M8(ebp-0xcdu,0)=(u8)(eax>>8);
M8(ebp-0xd1u,0)=0xfeu;
x5=S_addss(x5,v_d(M32(ebp-0x68u,0)));
M64(edx-0x40u,0)=v_lo64(x0);
edx=M32(ebp-0x274u,0);
M32(edi-0x38u,0)=edx;
edx=M32(ebp-0x18u,0);
x3=v_d(M32(ebp-0x8u,0));
M8(ebp-0xf5u,0)=(u8)(eax>>8);
x4=S_mulss(x4,x3);
x0=v_d(M32(ebp+edx-0x1d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x5=S_mulss(x5,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xd0u,0)=(u8)edx;
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edx-0x1ccu,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xcfu,0)=(u8)edx;
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edx-0x1c8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
M8(ebp-0xceu,0)=(u8)edx;
edx=M32(ebp-0xd0u,0);
M32(edi-0x34u,0)=edx;
edx=edi;
edi=M32(ebp-0x1cu,0);
M32(edx-0x24u,0)=x0[0];
M32(edx-0x28u,0)=x7[0];
M32(edx-0x30u,0)=edi;
edi=M32(ebp-0xcu,0);
M32(edx-0x2cu,0)=ecx;
edx=M32(ebp-0xc4u,0);
M8(ebp-0xd4u,0)=(u8)edx;
edx=M32(ebp-0xb4u,0);
M8(ebp-0xd3u,0)=(u8)edx;
edx=M32(ebp-0xb8u,0);
M8(ebp-0xd2u,0)=(u8)edx;
edx=M32(ebp-0xd4u,0);
M32(edi-0x20u,0)=edx;
edx=M32(ebp-0x30u,0);
edx=M32(edx,0);
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x188u,0));
edx=M32(ebp+edx*4-0x180u,0);
M64(edi-0x1cu,0)=v_lo64(x0);
M32(edi-0x14u,0)=edx;
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edx-0x1d0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xf8u,0)=(u8)edx;
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edx-0x1ccu,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xf7u,0)=(u8)edx;
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edx-0x1c8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xf6u,0)=(u8)edx;
edx=M32(ebp-0xf8u,0);
M32(edi-0x10u,0)=edx;
edx=edi;
edi=M32(ebp-0x1cu,0);
M32(edx-0x4u,0)=x4[0];
M32(edx,0)=x5[0];
M32(edx-0xcu,0)=edi;
M32(edx-0x8u,0)=ecx;
{u32 a=M32(ebp-0xbcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xc4u,0);
edi=M32(ebp-0xcu,0);
M8(ebp-0xd8u,0)=(u8)edx;
edx=M32(ebp-0xb4u,0);
M8(ebp-0xd7u,0)=(u8)edx;
edx=M32(ebp-0xb8u,0);
M8(ebp-0xd6u,0)=(u8)edx;
M8(ebp-0xd5u,0)=0xfeu;
edx=M32(ebp-0xd8u,0);
M32(edi,4)=edx;
edx=M32(ebp-0x30u,0);
x2=S_mulss(x2,x3);
M8(ebp-0xf1u,0)=(u8)(eax>>8);
x3=v_d(M32(0x3990bfcu,0));
edx=M32(edx,4);
M8(ebp-0xedu,0)=0xfeu;
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x188u,0));
edx=M32(ebp+edx*4-0x180u,0);
M64(edi,8)=v_lo64(x0);
M32(edi,16)=edx;
edi=M32(ebp-0x18u,0);
x0=v_d(M32(ebp+edi-0x1d0u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x1ccu,0));
x0=S_mulss(x0,x3);
M8(ebp-0xf4u,0)=(u8)edx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp+edi-0x1c8u,0));
x0=S_mulss(x0,x3);
edi=M32(ebp-0x78u,0);
M8(ebp-0xf3u,0)=(u8)edx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0xf2u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
eax=M32(ebp-0xf4u,0);
M32(edx,20)=eax;
eax=M32(ebp-0x1cu,0);
M32(edx,32)=x2[0];
M32(edx,36)=x5[0];
M32(edx,24)=eax;
eax=M32(ebp-0xc4u,0);
M8(ebp-0xf0u,0)=(u8)eax;
eax=M32(ebp-0xb4u,0);
M8(ebp-0xefu,0)=(u8)eax;
eax=M32(ebp-0xb8u,0);
M8(ebp-0xeeu,0)=(u8)eax;
eax=M32(ebp-0xf0u,0);
M32(edx,28)=ecx;
M32(edx,40)=eax;
if((fa==fb)){goto Lda4c77;}
Lda4b2f:;
x0=v_d(M32(ebp-0x120u,0));
x3=v_d(M32(ebp-0x7cu,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x19u,0))<<8);
M32(ebp-0x1d4u,0)=x0[0];
x0=MV(ebp-0x290u,0);
eax=M32(ebp-0x1d4u,0);
M8(ebp-0xeau,0)=(u8)edx;
x0=S_unpcklps(x0,x3);
x3=v_d(M32(ebp-0x74u,0));
M64(esi-0x44u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x50u,0));
M32(esi-0x3cu,0)=eax;
M32(esi-0x34u,0)=x1[0];
x1=v_d(M32(ebp-0x4cu,0));
M32(esi-0x30u,0)=x1[0];
M32(ebp-0x104u,0)=x0[0];
x0=MV(ebp-0x1f0u,0);
M8(ebp-0xe9u,0)=(u8)(edx>>8);
M8(ebp-0xecu,0)=(u8)ecx;
M8(ebp-0xebu,0)=(u8)(ecx>>8);
eax=M32(ebp-0xecu,0);
M32(esi-0x38u,0)=eax;
eax=M32(ebp-0x104u,0);
x0=S_unpcklps(x0,x3);
M64(esi-0x2cu,0)=v_lo64(x0);
M32(esi-0x24u,0)=eax;
M32(esi-0x1cu,0)=x7[0];
M32(esi-0x18u,0)=x1[0];
M8(ebp-0xe6u,0)=(u8)edx;
M8(ebp-0xe5u,0)=(u8)(edx>>8);
edx=M32(ebp-0x30u,0);
M8(ebp-0xe8u,0)=(u8)ecx;
M8(ebp-0xe7u,0)=(u8)(ecx>>8);
eax=M32(ebp-0xe8u,0);
M32(esi-0x20u,0)=eax;
eax=M32(edx,0);
M8(ebp-0xe0u,0)=(u8)ecx;
M8(ebp-0xdfu,0)=(u8)(ecx>>8);
M8(ebp-0x5cu,0)=(u8)ecx;
eax=(eax+eax*2);
M8(ebp-0x5bu,0)=(u8)(ecx>>8);
x0=v_q(M64(ebp+eax*4-0x188u,0));
eax=M32(ebp+eax*4-0x180u,0);
M64(esi-0x14u,0)=v_lo64(x0);
M32(esi-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0xdeu,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M8(ebp-0xddu,0)=(u8)eax;
eax=M32(ebp-0xe0u,0);
M32(esi-0x4u,0)=x4[0];
M32(esi,0)=x5[0];
M32(esi-0x8u,0)=eax;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x188u,0));
eax=M32(ebp+eax*4-0x180u,0);
M64(esi,4)=v_lo64(x0);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x5au,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x19u,0));
M8(ebp-0x59u,0)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M32(esi,20)=x2[0];
M32(esi,24)=x5[0];
M32(esi,16)=eax;
Lda4c77:;
{u32 a=M32(ebp-0xdcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x64u,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x24u,0);
ecx=(edx+1);
M16(eax-0x2u,0)=(u16)ecx;
ecx=M32(ebp-0x24u,0);
M16(eax-0x4u,0)=(u16)edx;
eax=(edx+2);
M16(ecx,0)=(u16)eax;
M16(ecx,2)=(u16)eax;
ecx=(edx+1);
eax=M32(ebp-0x24u,0);
M16(eax,4)=(u16)ecx;
eax=(edx+3);
ecx=M32(ebp-0x24u,0);
M16(ecx,6)=(u16)eax;
if((fa==fb)){goto Lda4ce4;}
Lda4cb8:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x60u,0);
edx=(ecx+eax*4);
eax=(edx+2);
M16(edi-0x4u,0)=(u16)edx;
ecx=(edx+1);
M16(edi,0)=(u16)eax;
M16(edi,2)=(u16)eax;
eax=(edx+3);
M16(edi-0x2u,0)=(u16)ecx;
M16(edi,4)=(u16)ecx;
ecx=M32(ebp-0x24u,0);
M16(edi,6)=(u16)eax;
Lda4ce4:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0xcu;
{u32 t=(ebp-0xcu),b=0x90u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x60u;
edx=M32(ebp-0x48u,0);
edi=edi+0xcu;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x78u,0)=edi;
Lda4d06:;
{u32 t=(ebp-0x2cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x14u;
M32(ebp-0x48u,0)=edx;
eax=eax+0xcu;
M32(ebp-0x30u,0)=ecx;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto Lda4540;}
Lda4d24:;
eax=M32(ebx,24);
x7=v_d(M32(ebp-0xfcu,0));
x2=MV(eax,20);
x4=MV(eax,4);
x3=MV(eax,36);
eax=M32(ebx,12);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp-0x14u,0);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x6=S_addps(x6,x1);
x0=v_d(M32(0x398fc00u,0));
edi=(eax+36);
x3=S_shufps(x3,x3,57);
esi=(eax+24);
eax=M32(ebx,8);
x6=S_addps(x6,x4);
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x6=S_addps(x6,x3);
x1=S_mulss(x1,x0);
x3=v_d(M32(eax,8));
x3=S_mulss(x3,x0);
x4=x6;
x2=S_mulss(x2,x0);
x0=v_d(M32(0x399a940u,0));
x5=x6;
x4=S_shufps(x4,x6,85);
x7=S_andps(x7,x0);
x5=S_shufps(x5,x6,170);
MV(ebp-0x1f0u,0)=x4;
x4=v_d(M32(ebp-0x100u,0));
MV(ebp-0x290u,0)=x5;
x5=v_d(M32(ebp-0xc0u,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x1);
x5=S_andps(x5,x0);
x5=S_mulss(x5,x3);
x7=S_mulss(x7,x2);
x7=S_addss(x7,x4);
x4=v_d(M32(ebp-0x10u,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x2);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x6cu,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x1);
x5=S_addss(x5,x4);
x4=v_d(M32(ebp-0x34u,0));
x4=S_andps(x4,x0);
x4=S_mulss(x4,x3);
x5=S_addss(x5,x4);
M32(ebp-0x6cu,0)=x5[0];
x5=v_d(M32(ebp-0x70u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x1);
x1=v_d(M32(ebp-0xe4u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x2);
x5=S_addss(x5,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x3);
x3=x6;
x3=S_subss(x3,x7);
x5=S_addss(x5,x1);
M32(ebp-0x58u,0)=x3[0];
M32(ebp-0x70u,0)=x5[0];
x4=MV(ebp-0x1f0u,0);
ecx=(esi+4);
x5=MV(ebp-0x290u,0);
edx=(esi+8);
x0=x4;
eax=(ebp-0x54u);
x0=S_subss(x0,v_d(M32(ebp-0x6cu,0)));
x2=x5;
x6=S_addss(x6,x7);
x2=S_subss(x2,v_d(M32(ebp-0x70u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x6cu,0)));
x5=S_addss(x5,v_d(M32(ebp-0x70u,0)));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x54u,0)=x0[0];
M32(ebp-0x50u,0)=x2[0];
if((da>db)){eax=ecx;}
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x50u);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x58u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0x54u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0x58u,0)=x6[0];
if((da>db)){eax=ecx;}
M32(ebp-0x54u,0)=x4[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0x50u,0)=x5[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x50u);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x58u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Lda4f33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_da5190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lda5190:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x378u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,268));
M8(ebp-0x3bu,0)=(u8)eax;
M32(ebp-0x1cu,0)=edi;
esi=M32(edi,64);
eax=M32(edi,52);
M32(ebp-0x28u,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x68u,0)=eax;
eax=M32(edi,60);
M32(ebp-0x2cu,0)=eax;
x0=v_q(M64(esi,0));
x2=v_d(M32(esi,8));
eax=M32(edi,56);
M64(ebp-0x22cu,0)=v_lo64(x0);
x0=v_d(M32(esi,4));
x1=x0;
M32(ebp-0x208u,0)=x0[0];
x1=S_mulss(x1,x0);
x0=x2;
M32(ebp-0x6cu,0)=eax;
eax=M32(esi,8);
x0=S_mulss(x0,x2);
M32(ebp-0x224u,0)=eax;
M32(ebp-0x204u,0)=x2[0];
M32(ebp-0x14u,0)=x1[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda5225)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x200u,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
g_x0=x0;CP(0xda523f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,20);
eax=0x4u;
x1=v_d(M32(esi,8));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=0x14u;
M32(ebp-0x1f8u,0)=x1[0];
x1=v_d(M32(esi,4));
if(!((i32)fr==0)){edx=eax;}
eax=M32(ebp-0x68u,0);
esi=0x6u;
eax=eax+edx;
M32(ebp-0x1fcu,0)=x0[0];
M32(edi,52)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x1eu;
M32(ebp-0x1f4u,0)=x1[0];
if(!((i32)fr==0)){eax=esi;}
esi=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x8u,0);
{u8 a=M8(ebp-0x3bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=eax;
if((fa==fb)){goto Lda52af;}
Lda529f:;
eax=M32(ebp-0x6cu,0);
eax=eax+edx;
M32(edi,56)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+esi;
M32(edi,64)=eax;
Lda52af:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda7485;}
Lda52b8:;
esi=M32(ebx,24);
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
CP(0xda52ca)g_esp=esp;eax=f_d8ea70(ecx,edx);esp+=4;
esp=esp+0xcu;
{u8 a=M8(esi,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lda52ec;}
Lda52d2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x36u,0));
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x35u,0));
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
goto Lda52ef;
Lda52ec:;
eax=M32(ebp-0x38u,0);
Lda52ef:;
edx=M32(ebx,16);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
CP(0xda5301)g_esp=esp;eax=f_d8ed50(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(esi,4));
esp=esp+0x8u;
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(esi,16));
eax=M32(ebx,8);
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x8cu,0)=x0[0];
M32(ebp-0xa0u,0)=x0[0];
x0=v_d(M32(esi,8));
x1=v_d(M32(eax,0));
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(esi,20));
ecx=M32(ebx,12);
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(esi,12));
x6=v_d(M32(ecx,0));
x5=MV(esi,4);
x3=MV(esi,20);
M32(ebp-0x84u,0)=x0[0];
x2=x5;
x0=v_d(M32(esi,24));
x7=v_d(M32(eax,4));
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x78u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x34u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=MV(esi,36);
x6=S_subss(x6,x0);
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(ecx,4));
x0=x5;
x0=S_shufps(x0,x3,172);
x2=S_shufps(x2,x3,197);
x2=S_shufps(x2,x2,248);
x6=S_shufps(x6,x6,0);
x6=S_mulps(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x5=S_shufps(x5,x3,90);
x3=v_d(M32(eax,4));
x1=S_subss(x1,x0);
x3=S_mulss(x3,v_d(M32(ebp-0xacu,0)));
x5=S_shufps(x5,x4,8);
x4=S_shufps(x4,x4,57);
M32(ebp-0x14u,0)=x3[0];
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x2=v_d(M32(ebp-0x34u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x6=S_addps(x6,x1);
x1=v_d(M32(ecx,8));
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x84u,0)));
x1=S_shufps(x1,x1,0);
x5=S_mulps(x5,x1);
M32(ebp-0x8u,0)=x0[0];
x6=S_addps(x6,x5);
x6=S_addps(x6,x4);
x5=x6;
MV(ebp-0x140u,0)=x6;
x4=x6;
x5=S_shufps(x5,x6,170);
x4=S_shufps(x4,x6,85);
x6=x7;
x6=S_mulss(x6,v_d(M32(ebp-0x44u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x48u,0)));
MV(ebp-0x220u,0)=x5;
x0=S_addss(x0,v_d(M32(ebp-0x140u,0)));
x5=MV(ebp-0x140u,0);
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x88u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x78u,0)));
M32(ebp-0x194u,0)=x0[0];
x0=x1;
x0=S_addss(x0,x4);
M32(ebp-0x1a0u,0)=x5[0];
x5=MV(ebp-0x220u,0);
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x24u,0)=x1[0];
x1=x7;
M32(ebp-0x190u,0)=x0[0];
x1=S_addss(x1,x4);
x0=x2;
M32(ebp-0x19cu,0)=x4[0];
x0=S_addss(x0,x5);
M32(ebp-0x198u,0)=x5[0];
x2=x6;
x2=S_addss(x2,v_d(M32(ebp-0x140u,0)));
M32(ebp-0x184u,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x18cu,0)=x0[0];
x0=x3;
x0=S_addss(x0,x5);
M32(ebp-0x188u,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x178u,0)=x1[0];
M32(ebp-0x180u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x17cu,0)=x2[0];
M32(ebp-0x174u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x3=x0;
x2=x0;
x3=S_mulss(x3,v_d(M32(ebp-0x70u,0)));
x1=x0;
x2=S_mulss(x2,v_d(M32(ebp-0x74u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x140u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x8cu,0)));
x2=S_addss(x2,x4);
x0=x3;
M32(ebp-0x170u,0)=x3[0];
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x5);
M32(ebp-0x16cu,0)=x2[0];
x3=S_addss(x3,x6);
M32(ebp-0x164u,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x168u,0)=x1[0];
x2=S_addss(x2,x7);
M32(ebp-0x158u,0)=x3[0];
x3=S_addss(x3,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x160u,0)=x0[0];
x0=x1;
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x154u,0)=x2[0];
x2=S_addss(x2,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x14cu,0)=x3[0];
M32(ebp-0x150u,0)=x1[0];
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x15cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x148u,0)=x2[0];
x2=v_d(M32(ebp-0xcu,0));
M32(ebp-0x144u,0)=x1[0];
x1=v_d(M32(ebp-0x34u,0));
x1=S_divss(x1,x0);
x2=S_divss(x2,x0);
x0=x1;
M32(ebp-0x34u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(ebp-0x84u,0)));
M32(ebp-0xcu,0)=x2[0];
MV(ebp-0x290u,0)=x0;
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x88u,0)));
M32(ebp-0x64u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x78u,0)));
esi=M32(edi,76);
M32(ebp-0x94u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x70u,0)));
M32(ebp-0x98u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
M32(ebp-0x9cu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x8cu,0)));
M32(ebp-0x90u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda56d1;}
Lda567a:;
ecx=M32(ebx,16);
CP(0xda5682)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,16);
ecx=esi;
eax=M32(eax,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
CP(0xda569e)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lda56d3;}
Lda56a4:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(eax);SG(ebx);CP(0xda56ae)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda56d3;}
Lda56b4:;
eax=M32(ebp-0x8u,0);
{u32 a=M32(edx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda56d1;}
Lda56bc:;
ecx=M32(edx,56);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda56d3;}
Lda56c3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda56d1;}
Lda56c7:;
esp-=4;M32(esp,0)=esi;
CP(0xda56cd)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda56d3;}
Lda56d1:;
edx=0;
Lda56d3:;
eax=M32(edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda56e7;}
Lda56da:;
{u8 a=M8(eax,1332),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x2du,0)=0x1u;
if((fa!=fb)){goto Lda56eb;}
Lda56e7:;
M8(ebp-0x2du,0)=0x0u;
Lda56eb:;
eax=M32(ebx,16);
x3=v_d(M32(0x398fe6cu,0));
eax=M32(eax,196);
eax=M16(eax,536);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda5717;}
Lda5707:;
x1=(V){0,0,0,0};
M32(ebp-0xb8u,0)=x1[0];
goto Lda57b0;
Lda5717:;
ecx=M32(ebx,28);
esi=ecx;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi&0x3fu;
ecx=ecx&0x3fu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda5794;}
Lda572f:;
{u32 a=eax,b=0x110u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda5794;}
Lda5736:;
{u32 a=eax,b=0x350u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda579a;}
Lda573d:;
{u32 a=eax,b=0x210u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda579a;}
Lda5744:;
edi=M32(ebx,8);
x2=v_d(M32(esi*4+0x29a47a0u,0));
x1=v_d(M32(ecx*4+0x29a47a0u,0));
x2=S_addss(x2,x2);
x1=S_addss(x1,x1);
x0=v_d(M32(edi,4));
x0=S_addss(x0,v_d(M32(edi,0)));
x2=S_subss(x2,x3);
x1=S_subss(x1,x3);
x0=S_addss(x0,v_d(M32(edi,8)));
edi=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=S_mulss(x2,x0);
x1=S_mulss(x1,x0);
M32(ebp-0xb8u,0)=x2[0];
goto Lda57b0;
Lda5794:;
esi=esi&0xfffffffeu;
ecx=ecx&0xfffffffeu;
Lda579a:;
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0xb8u,0)=x1[0];
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
Lda57b0:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=x1[0];
if((fa==fb)){goto Lda57c5;}
Lda57bb:;
M32(ebp-0x10u,0)=x3[0];
goto Lda5937;
Lda57c5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda57e5;}
Lda57c9:;
eax=M32(edx,100);
ecx=(edx+100);
eax=M32(eax,12);
{u32 t=eax;CP(0xda57d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
goto Lda5932;
Lda57e5:;
{u8 a=M8(ebp-0x2du,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda57f8;}
Lda57eb:;
x0=v_d(M32(0x398fa30u,0));
goto Lda5932;
Lda57f8:;
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5895;}
Lda5803:;
if((fa==fb)){goto Lda586e;}
Lda5805:;
{u32 a=eax,b=0x310u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5852;}
Lda580c:;
if((fa==fb)){goto Lda586e;}
Lda580e:;
{u32 a=eax,b=0x120u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5831;}
Lda5815:;
if((fa==fb)){goto Lda5827;}
Lda5817:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda57eb;}
Lda581e:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5925;}
Lda5827:;
M32(ebp-0x10u,0)=x3[0];
goto Lda5937;
Lda5831:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda58c9;}
Lda583c:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5925;}
Lda5845:;
x0=v_d(M32(0x398fa30u,0));
goto Lda5932;
Lda5852:;
eax=eax-0x314u;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5925;}
Lda5860:;
eax=M8(eax+0xda74a4u,0);
switch(eax){case 0:goto Lda57eb;case 1:goto Lda586e;case 2:goto Lda587b;case 3:goto Lda5888;case 4:goto Lda5925;default:BADJMP(0xda5867,eax);}
Lda586e:;
x0=v_d(M32(0x398f9f4u,0));
goto Lda5932;
Lda587b:;
x0=v_d(M32(0x398fa60u,0));
goto Lda5932;
Lda5888:;
x0=v_d(M32(0x398f9c0u,0));
goto Lda5932;
Lda5895:;
{u32 a=eax,b=0x540u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda58ed;}
Lda589c:;
if((fa==fb)){goto Lda57eb;}
Lda58a2:;
{u32 a=eax,b=0x504u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda58d3;}
Lda58a9:;
if((fa==fb)){goto Lda57eb;}
Lda58af:;
eax=eax-0x420u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5925;}
Lda58bb:;
eax=M8(eax+0xda7534u,0);
switch(eax){case 0:goto Lda58c9;case 1:goto Lda586e;case 2:goto Lda587b;case 3:goto Lda5925;default:BADJMP(0xda58c2,eax);}
Lda58c9:;
x0=v_d(M32(0x398fab0u,0));
goto Lda5932;
Lda58d3:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda586e;}
Lda58da:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda587b;}
Lda58df:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda57eb;}
Lda58e8:;
x0=x3;
goto Lda5932;
Lda58ed:;
{u32 a=eax,b=0x610u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5914;}
Lda58f4:;
if((fa==fb)){goto Lda57eb;}
Lda58fa:;
eax=eax-0x550u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda5925;}
Lda5906:;
eax=M8(eax+0xda7624u,0);
switch(eax){case 0:goto Lda57eb;case 1:goto Lda586e;case 2:goto Lda5925;default:BADJMP(0xda590d,eax);}
Lda5914:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda592a;}
Lda591b:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda592a;}
Lda5920:;
eax=eax-0xd0u;
Lda5925:;
x0=x3;
goto Lda5932;
Lda592a:;
x0=v_d(M32(0x398fae0u,0));
Lda5932:;
M32(ebp-0x10u,0)=x0[0];
Lda5937:;
ecx=0x6u;
eax=(ebp-0x1e0u);
Lda5942:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5942;}
Lda595f:;
eax=M32(ebx,8);
x0=v_d(M32(ebp-0x44u,0));
x6=v_d(M32(ebp-0x74u,0));
x2=v_d(M32(ebp-0x8cu,0));
x1=v_d(M32(eax,0));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x3=v_d(M32(eax,4));
x5=x1;
x5=S_mulss(x5,v_d(M32(ebp-0x70u,0)));
esi=M32(ebp-0xa0u,0);
x0=S_mulss(x0,x3);
M32(ebp-0x1e0u,0)=esi;
x4=v_d(M32(eax,8));
x7=v_d(M32(ebp-0x44u,0));
x5=S_subss(x5,x0);
x6=S_mulss(x6,x1);
eax=M32(ebp-0xacu,0);
x0=v_d(M32(ebp-0x48u,0));
x0=S_mulss(x0,x3);
M32(ebp-0x1d4u,0)=eax;
x2=S_mulss(x2,x1);
x6=S_subss(x6,x0);
x1=v_d(M32(ebp-0x88u,0));
x0=v_d(M32(ebp-0xacu,0));
x0=S_mulss(x0,x3);
x3=S_xorps(x3,MV(0x399a9d0u,0));
x7=S_mulss(x7,x3);
x2=S_subss(x2,x0);
x1=S_mulss(x1,x4);
x0=v_d(M32(ebp-0x84u,0));
x0=S_mulss(x0,x4);
M32(ebp-0x50u,0)=x5[0];
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(ebp-0x78u,0));
x5=S_addss(x5,x0);
x7=S_addss(x7,x0);
x2=S_mulss(x2,x4);
x0=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x4=S_addss(x4,x2);
M32(ebp-0x58u,0)=x6[0];
x6=S_addss(x6,x1);
M32(ebp-0x7cu,0)=x5[0];
x0=S_addss(x0,x1);
M32(ebp-0x8u,0)=x7[0];
x1=v_d(M32(ebp-0xacu,0));
x1=S_mulss(x1,x3);
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x74u,0));
x0=S_unpcklps(x0,x2);
x2=v_d(M32(ebp-0x48u,0));
MV(ebp-0x220u,0)=x0;
M64(ebp-0x1e8u,0)=v_lo64(x0);
x3=x1;
x0=v_d(M32(ebp-0x44u,0));
x0=S_unpcklps(x0,x2);
x2=v_d(M32(ebp-0x5cu,0));
M64(ebp-0x1dcu,0)=v_lo64(x0);
x0=x2;
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x6);
M32(ebp-0x54u,0)=x1[0];
x1=x7;
x1=S_mulss(x1,x4);
x3=S_subss(x3,x0);
x2=S_mulss(x2,x5);
x0=v_d(M32(ebp-0x54u,0));
x0=S_mulss(x0,x5);
M32(ebp-0x80u,0)=x4[0];
M32(ebp-0x14u,0)=x3[0];
x1=S_subss(x1,x0);
x0=x7;
x0=S_mulss(x0,x6);
x2=S_subss(x2,x0);
M32(ebp-0x24u,0)=x1[0];
x0=x1;
M32(ebp-0x4cu,0)=x2[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda5b02)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x4=v_d(M32(ebp-0x18u,0));
x3=v_d(M32(ebp-0x80u,0));
x2=x1;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x4cu,0)));
x2=S_unpcklps(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0x50u,0)));
M64(ebp-0x1d0u,0)=v_lo64(x2);
x2=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x50u,0)));
x2=S_subss(x2,x0);
M32(ebp-0xa0u,0)=x1[0];
x0=v_d(M32(ebp-0x7cu,0));
x1=x0;
eax=M32(ebp-0xa0u,0);
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x1c8u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
x1=S_subss(x1,x3);
M32(ebp-0x14u,0)=x2[0];
x4=S_subss(x4,x0);
x0=x1;
M32(ebp-0x24u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x18u,0)=x4[0];
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda5bb5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x4=v_d(M32(0x399a9d0u,0));
x5=v_d(M32(ebp-0x84u,0));
x2=x1;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x3=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x3=S_xorps(x3,x4);
x6=v_d(M32(ebp-0x88u,0));
x2=S_unpcklps(x2,x0);
x0=v_d(M32(ebp-0xacu,0));
M32(ebp-0xa0u,0)=x1[0];
x0=S_xorps(x0,x4);
x1=v_d(M32(ebp-0x44u,0));
eax=M32(ebp-0xa0u,0);
x1=S_xorps(x1,x4);
M64(ebp-0x1c4u,0)=v_lo64(x2);
x2=v_d(M32(ebp-0x48u,0));
x2=S_xorps(x2,x4);
M32(ebp-0xa0u,0)=x0[0];
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x0=S_unpcklps(x0,x2);
M32(ebp-0x4cu,0)=x2[0];
x2=x6;
M32(ebp-0x1bcu,0)=eax;
x2=S_xorps(x2,x4);
eax=M32(ebp-0xa0u,0);
MV(ebp-0x140u,0)=x1;
M32(ebp-0x1b0u,0)=eax;
M64(ebp-0x1b8u,0)=v_lo64(x0);
{u8 a=M8(ebp-0x3bu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=x3;
x7=v_d(M32(ebp-0x78u,0));
edi=M32(edi,0);
x1=x7;
x0=S_unpcklps(x0,x2);
x1=S_xorps(x1,x4);
M32(ebp-0xa0u,0)=x1[0];
eax=M32(ebp-0xa0u,0);
M64(ebp-0x1acu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x8cu,0));
M32(ebp-0x274u,0)=x2[0];
x0=S_xorps(x0,x4);
x2=v_d(M32(ebp-0x70u,0));
M32(ebp-0x270u,0)=x1[0];
x2=S_xorps(x2,x4);
x1=v_d(M32(ebp-0x74u,0));
M32(ebp-0x278u,0)=x3[0];
x1=S_xorps(x1,x4);
x3=MV(ebp-0x220u,0);
M32(ebp-0x1a4u,0)=eax;
M32(ebp-0x26cu,0)=x2[0];
M32(ebp-0x268u,0)=x1[0];
M32(ebp-0x264u,0)=x0[0];
M64(ebp-0x260u,0)=v_lo64(x3);
M32(ebp-0x258u,0)=esi;
M32(ebp-0x254u,0)=x5[0];
M32(ebp-0x250u,0)=x6[0];
M32(ebp-0x24cu,0)=x7[0];
M32(ebp-0x248u,0)=x2[0];
M32(ebp-0x244u,0)=x1[0];
M32(ebp-0x240u,0)=x0[0];
M32(ebp-0x23cu,0)=x2[0];
M32(ebp-0x238u,0)=x1[0];
M32(ebp-0x234u,0)=x0[0];
if((fa==fb)){goto Lda5d58;}
Lda5d44:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,20);
esi=M32(ecx,4);
M32(ebp-0xc0u,0)=eax;
eax=M32(ecx,16);
goto Lda5d6a;
Lda5d58:;
eax=M32(ebp-0x1cu,0);
esi=0;
M32(ebp-0xc0u,0)=0x0u;
eax=M32(eax,16);
Lda5d6a:;
ecx=M32(ebx,20);
M32(ebp-0x60u,0)=eax;
M32(ebp-0xc4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda65c8;}
Lda5d7e:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,128);
edx=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x124u);
M32(ebp-0xcu,0)=eax;
CP(0xda5d9a)g_esp=esp;eax=f_d9eb90(ecx,edx);esp+=4;
edx=M32(ebx,20);
ecx=(ebp-0x12cu);
esp=esp+0x8u;
CP(0xda5dab)g_esp=esp;eax=f_d8f6f0(ecx,edx);esp+=4;
eax=(ebp-0x110u);
ecx=0x4u;

Lda5dc0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5dc0;}
Lda5dd5:;
eax=M32(ebp-0xcu,0);
x0=(V){0,0,0,0};
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5e25;}
Lda5de0:;
x6=v_d(M32(ebp-0x128u,0));
x3=v_d(M32(ebp-0x12cu,0));
x2=x6;
x2=S_addss(x2,v_d(M32(ebp-0x120u,0)));
x1=x3;
x6=S_addss(x6,x0);
x1=S_addss(x1,v_d(M32(ebp-0x124u,0)));
x3=S_addss(x3,x0);
M32(ebp-0x24u,0)=x2[0];
x4=x2;
x7=x6;
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x8u,0)=x1[0];
goto Lda5e6e;
Lda5e25:;
x5=v_d(M32(ebp-0x12cu,0));
x7=v_d(M32(ebp-0x128u,0));
x3=x5;
x5=S_addss(x5,x0);
x4=x7;
x4=S_addss(x4,x0);
x3=S_addss(x3,v_d(M32(ebp-0x124u,0)));
x7=S_addss(x7,v_d(M32(ebp-0x120u,0)));
M32(ebp-0x8u,0)=x5[0];
x6=x4;
M32(ebp-0x18u,0)=x3[0];
M32(ebp-0x24u,0)=x7[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda5e6e;}
Lda5e69:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda5e71;}
Lda5e6e:;
x5=x3;
Lda5e71:;
ecx=M32(ebp-0x68u,0);
esi=(eax+eax*2);
x2=v_d(M32(0x3990bfcu,0));
x1=v_d(M32(0x3990c00u,0));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx+ecx*8);
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=0x0u;
eax=M32(eax+0x37d2440u,0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x1a0u,0));
eax=M32(ebp+eax*4-0x198u,0);
M64(edi+edx*4,0)=v_lo64(x0);
M32(edi+edx*4,8)=eax;
x0=v_d(M32(ebp+esi*4-0x1e8u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e4u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e0u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(edi+edx*4,12)=eax;
eax=M32(ebp-0x20u,0);
M32(edi+edx*4,24)=x3[0];
M32(edi+edx*4,28)=x6[0];
M32(edi+edx*4,16)=eax;
eax=M32(ebp-0x40u,0);
M32(edi+edx*4,20)=eax;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,32)=ecx;
ecx=M32(ebp-0xcu,0);
M8(ebp-0x1u,0)=0x0u;
ecx=M32(ecx+0x37d2444u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(edi+edx*4,36)=v_lo64(x0);
M32(edi+edx*4,44)=ecx;
x0=v_d(M32(ebp+esi*4-0x1e8u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e4u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e0u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,48)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi+edx*4,60)=x5[0];
M32(edi+edx*4,64)=x4[0];
M32(edi+edx*4,52)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,68)=ecx;
ecx=M32(ebp-0x68u,0);
M32(edi+edx*4,56)=eax;
edx=(ecx+ecx*8);
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx+0x37d2448u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(edi+edx*4,72)=v_lo64(x0);
M32(edi+edx*4,80)=ecx;
x0=v_d(M32(ebp+esi*4-0x1e8u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x1u,0)=0x0u;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e4u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e0u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x18u,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,84)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi+edx*4,96)=x0[0];
M32(edi+edx*4,100)=x7[0];
M32(edi+edx*4,88)=ecx;
M32(ebp-0x4u,0)=0xfe7f7f7fu;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,104)=ecx;
ecx=M32(ebp-0x68u,0);
M32(edi+edx*4,92)=eax;
M8(ebp-0x1u,0)=0x0u;
edx=(ecx+ecx*8);
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx+0x37d244cu,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(edi+edx*4,108)=v_lo64(x0);
M32(edi+edx*4,116)=ecx;
x0=v_d(M32(ebp+esi*4-0x1e8u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e4u,0));
x0=S_mulss(x0,x2);
M8(ebp-0x4u,0)=(u8)ecx;
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp+esi*4-0x1e0u,0));
esi=M32(ebp-0xc4u,0);
x0=S_mulss(x0,x2);
M8(ebp-0x3u,0)=(u8)ecx;
x2=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x24u,0));
ecx=S_tt(v_f(x0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,120)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi+edx*4,132)=x2[0];
M32(edi+edx*4,136)=x1[0];
M32(ebp-0x4u,0)=0xfe7f7f7fu;
M32(edi+edx*4,124)=ecx;
ecx=M32(ebp-0x4u,0);
M32(edi+edx*4,128)=eax;
M32(edi+edx*4,140)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda6275;}
Lda613c:;
edi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x6cu,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d2440u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(esi+edx*8,0)=v_lo64(x0);
M32(esi+edx*8,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,16)=x3[0];
M32(esi+edx*8,20)=x6[0];
M32(esi+edx*8,12)=ecx;
ecx=M32(edi+0x37d2444u,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(esi+edx*8,24)=v_lo64(x0);
M32(esi+edx*8,32)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,40)=x5[0];
M32(esi+edx*8,44)=x4[0];
M32(esi+edx*8,36)=ecx;
ecx=M32(ebp-0x6cu,0);
M8(ebp-0x4u,0)=(u8)eax;
M8(ebp-0x3u,0)=(u8)(eax>>8);
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d2448u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(esi+edx*8,48)=v_lo64(x0);
x0=v_d(M32(ebp-0x18u,0));
M32(esi+edx*8,56)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M32(esi+edx*8,64)=x0[0];
M8(ebp-0x1u,0)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
M32(esi+edx*8,68)=x7[0];
M32(esi+edx*8,60)=ecx;
ecx=M32(ebp-0x6cu,0);
M8(ebp-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
edx=(ecx+ecx*2);
ecx=M32(edi+0x37d244cu,0);
M8(ebp-0x3u,0)=(u8)(eax>>8);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
ecx=(ecx+ecx*2);
x0=v_q(M64(ebp+ecx*4-0x1a0u,0));
ecx=M32(ebp+ecx*4-0x198u,0);
M64(esi+edx*8,72)=v_lo64(x0);
M32(esi+edx*8,80)=ecx;
M32(esi+edx*8,88)=x2[0];
M32(esi+edx*8,92)=x1[0];
M32(esi+edx*8,84)=eax;
Lda6275:;
esi=M32(ebp-0x60u,0);
eax=M32(ebp-0x68u,0);
edi=M32(ebp-0x2cu,0);
edx=(u16)eax;
eax=M32(ebp-0x2cu,0);
ecx=(edx+1);
M16(esi+eax*2,2)=(u16)ecx;
M16(esi+eax*2,0)=(u16)edx;
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=edi;
M16(esi+eax*2,8)=(u16)ecx;
ecx=edi;
edi=M32(ebp-0xcu,0);
eax=(edx+3);
M16(esi+ecx*2,10)=(u16)eax;
esi=M32(ebp-0xc0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda62f4;}
Lda62bb:;
eax=M32(ebp-0x6cu,0);
edi=M32(ebp-0x28u,0);
edx=(u16)eax;
eax=M32(ebp-0x28u,0);
ecx=(edx+1);
M16(esi+eax*2,2)=(u16)ecx;
M16(esi+eax*2,0)=(u16)edx;
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
M16(esi+edi*2,6)=(u16)eax;
eax=edi;
M16(esi+eax*2,8)=(u16)ecx;
ecx=edi;
edi=M32(ebp-0xcu,0);
eax=(edx+3);
M16(esi+ecx*2,10)=(u16)eax;
Lda62f4:;
eax=M32(edi+0x37d2440u,0);
ecx=(ebp-0x1a0u);
eax=(eax+eax*2);
eax=(ecx+eax*4);
ecx=M32(ebp-0x1cu,0);
x0=v_d(M32(eax,4));
esi=(eax+4);
edx=(ecx+32);
M32(ebp-0x8u,0)=eax;
ecx=ecx+0x1cu;
edi=(eax+8);
eax=esi;
M32(ebp-0x14u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x1cu,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x14u,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x1cu,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,0)=x2[0];
ecx=(ebp-0x1a0u);
M32(edx,0)=x1[0];
eax=M32(eax+0x37d2444u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
ecx=(edi+24);
esi=(eax+4);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x14u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x1cu,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(edi,4)=x2[0];
eax=M32(ebp-0x1cu,0);
M32(edx,0)=x1[0];
ecx=(eax+40);
x0=v_d(M32(ecx,0));
edx=(eax+44);
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
edi=M32(ebp-0x14u,0);
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x1cu,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,0)=x2[0];
ecx=(ebp-0x1a0u);
M32(edx,0)=x1[0];
eax=M32(eax+0x37d2448u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x14u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x1cu,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x14u,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
edi=M32(ebp-0x1cu,0);
esi=(edi+36);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
eax=M32(eax+0x37d244cu,0);
ecx=(ebp-0x1a0u);
eax=(eax+eax*2);
eax=(ecx+eax*4);
x0=v_d(M32(eax,4));
esi=(eax+4);
ecx=(edi+24);
M32(ebp-0x8u,0)=eax;
edx=(ecx+8);
ecx=ecx+0x4u;
edi=(eax+8);
eax=esi;
M32(ebp-0x14u,0)=edi;
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=edi;
edi=M32(ebp-0x1cu,0);
if((da>db)){eax=edx;}
edi=edi+0x18u;
x1=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=x2[0];
ecx=(eax+40);
edi=M32(ebp-0x14u,0);
M32(edx,0)=x1[0];
edx=(eax+44);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(edx,0));
if((da>db)){esi=ecx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
x0=v_d(M32(eax,36));
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi,0));
if((da>db)){edi=edx;}
esi=M32(ebp-0x1cu,0);
esi=(esi+36);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x1=v_d(M32(edi,0));
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lda65c8:;
ecx=0x6u;
eax=(ebp-0x35cu);
Lda65d3:;
M32(eax-0x14u,0)=0x0u;
eax=(eax+32);
M32(eax-0x30u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x24u,0)=0x0u;
M32(eax-0x20u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda65d3;}
Lda6605:;
x1=v_d(M32(ebp-0x8u,0));
x0=v_d(M32(ebp-0x5cu,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x54u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda662d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(ebp-0x58u,0));
M32(ebp-0x7cu,0)=x1[0];
x1=v_d(M32(ebp-0x50u,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xda6685)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,8);
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
M32(ebp-0xf8u,0)=0x0u;
x0=v_d(M32(eax,0));
x0=S_divss(x0,v_d(M32(ebp-0x200u,0)));
x2=v_d(M32(ebp-0x4cu,0));
x4=x7;
M32(ebp-0x8u,0)=x0[0];
x3=x7;
x0=v_d(M32(eax,8));
x0=S_divss(x0,v_d(M32(ebp-0x1fcu,0)));
x1=MV(ebp-0x140u,0);
x5=MV(ebp-0x290u,0);
x6=v_d(M32(ebp-0x94u,0));
M32(ebp-0x18u,0)=x0[0];
x5=S_addss(x5,x1);
x0=v_d(M32(ebp-0x64u,0));
x0=S_addss(x0,x2);
x4=S_mulss(x4,v_d(M32(ebp-0x50u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x58u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x6=S_addss(x6,x0);
M32(ebp-0xa0u,0)=x0[0];
eax=M32(ebp-0xa0u,0);
x0=x1;
x0=S_unpcklps(x0,x2);
M64(ebp-0x110u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x64u,0));
x5=S_unpcklps(x5,x0);
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0xf4u,0)=x0[0];
M32(ebp-0x108u,0)=eax;
M64(ebp-0x104u,0)=v_lo64(x5);
x0=MV(ebp-0x110u,0);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x114u,0)=x6[0];
x6=(V){0,0,0,0};
eax=M32(ebp-0x114u,0);
MV(ebp-0x370u,0)=x0;
M32(ebp-0xfcu,0)=eax;
x0=MV(ebp-0x100u,0);
eax=M32(ebp-0xa0u,0);
M32(ebp-0x114u,0)=0x0u;
MV(ebp-0x360u,0)=x0;
M32(ebp-0x108u,0)=eax;
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x6);
M64(ebp-0x110u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x6);
eax=M32(ebp-0x114u,0);
M64(ebp-0x104u,0)=v_lo64(x0);
x0=MV(ebp-0x110u,0);
M32(ebp-0xfcu,0)=eax;
x1=v_d(M32(ebp-0x14u,0));
MV(ebp-0x350u,0)=x0;
M32(ebp-0xf8u,0)=0x0u;
x2=v_d(M32(ebp-0x80u,0));
M32(ebp-0xf4u,0)=0x0u;
x0=MV(ebp-0x100u,0);
M32(ebp-0xd8u,0)=0x0u;
x5=v_d(M32(ebp-0x7cu,0));
MV(ebp-0x340u,0)=x0;
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x70u,0)));
M32(ebp-0xf0u,0)=x1[0];
M32(ebp-0xecu,0)=x2[0];
x1=S_subss(x1,x0);
M32(ebp-0xe8u,0)=x5[0];
M32(ebp-0xe4u,0)=x1[0];
x1=v_d(M32(ebp-0x8u,0));
x0=x1;
M32(ebp-0xd4u,0)=x1[0];
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8cu,0)));
x1=v_d(M32(ebp-0x18u,0));
x5=S_subss(x5,x0);
M32(ebp-0xe0u,0)=x2[0];
x0=MV(ebp-0xf0u,0);
x2=v_d(M32(ebp-0x84u,0));
MV(ebp-0x330u,0)=x0;
M32(ebp-0xdcu,0)=x5[0];
x0=MV(ebp-0xe0u,0);
M32(ebp-0xd4u,0)=0x0u;
x5=v_d(M32(ebp-0x88u,0));
MV(ebp-0x320u,0)=x0;
x0=x2;
M32(ebp-0xe4u,0)=x4[0];
x0=S_mulss(x0,x1);
M32(ebp-0xd8u,0)=x1[0];
M32(ebp-0xe0u,0)=x3[0];
x0=S_addss(x0,x4);
M32(ebp-0xdcu,0)=x7[0];
x4=v_d(M32(ebp-0x4cu,0));
M32(ebp-0xf0u,0)=x0[0];
x0=x5;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
x3=MV(ebp-0x140u,0);
M32(ebp-0xecu,0)=x0[0];
x0=v_d(M32(ebp-0x78u,0));
x0=S_mulss(x0,x1);
x1=x3;
x1=S_subss(x1,v_d(M32(ebp-0x98u,0)));
x0=S_addss(x0,x7);
M32(ebp-0xe8u,0)=x0[0];
x0=MV(ebp-0xf0u,0);
M32(ebp-0xf0u,0)=x2[0];
MV(ebp-0x310u,0)=x0;
x0=MV(ebp-0xe0u,0);
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xe4u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
MV(ebp-0x300u,0)=x0;
M32(ebp-0xd4u,0)=0x0u;
x0=v_d(M32(ebp-0x78u,0));
M32(ebp-0xe8u,0)=x0[0];
M32(ebp-0xdcu,0)=x0[0];
M32(ebp-0xecu,0)=x5[0];
x0=MV(ebp-0xf0u,0);
M32(ebp-0xe0u,0)=x5[0];
MV(ebp-0x2f0u,0)=x0;
x0=MV(ebp-0xe0u,0);
M32(ebp-0x114u,0)=x2[0];
x2=S_subss(x2,v_d(M32(ebp-0x90u,0)));
MV(ebp-0x2e0u,0)=x0;
x0=x4;
x0=S_subss(x0,v_d(M32(ebp-0x9cu,0)));
M32(ebp-0xa0u,0)=x2[0];
eax=M32(ebp-0xa0u,0);
ecx=0x4u;
x1=S_unpcklps(x1,x0);
M32(ebp-0x108u,0)=eax;
eax=M32(ebp-0x114u,0);
x3=S_unpcklps(x3,x4);
M64(ebp-0x110u,0)=v_lo64(x1);
x1=v_d(M32(ebp-0xcu,0));
M64(ebp-0x104u,0)=v_lo64(x3);
x0=MV(ebp-0x110u,0);
M32(ebp-0xfcu,0)=eax;
eax=(ebp-0x110u);
M32(ebp-0xf8u,0)=x1[0];
M32(ebp-0xf4u,0)=0x0u;
MV(ebp-0x2d0u,0)=x0;
M32(ebp-0x18u,0)=0x0u;
x0=MV(ebp-0x100u,0);
MV(ebp-0x2c0u,0)=x0;

Lda6a40:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda6a40;}
Lda6a55:;
esi=M32(ebp-0x28u,0);
eax=(ebp-0x358u);
M32(ebp-0x8u,0)=eax;
edx=0;
eax=M32(ebp-0xc0u,0);
ecx=0x37d2348u;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x14u,0)=0x6u;
eax=(eax+esi*2);
esi=M32(ebp-0x2cu,0);
eax=eax+0x4u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x60u,0);
eax=(eax+esi*2);
esi=M32(ebp-0xc4u,0);
eax=eax+0x4u;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x6cu,0);
eax=(eax+eax*2);
esi=(esi+eax*8);
eax=M32(ebp-0x68u,0);
esi=esi+0x44u;
eax=(eax+eax*8);
edi=(edi+eax*4);
edi=edi+0x64u;
eax=0;
M32(ebp-0xcu,0)=eax;
Lda6ab6:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda7242;}
Lda6abf:;
{u8 a=M8(ecx,9),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx-0x8u,0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x1a0u,0));
eax=M32(ebp+eax*4-0x198u,0);
M32(ebp-0x114u,0)=eax;
eax=M32(ecx-0x4u,0);
M64(ebp-0x11cu,0)=v_lo64(x0);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x1a0u,0));
eax=M32(ebp+eax*4-0x198u,0);
M64(ebp-0xa8u,0)=v_lo64(x0);
M32(ebp-0xa0u,0)=eax;
if((fa==fb)){goto Lda6b17;}
Lda6b0d:;
x0=v_d(M32(ebp-0x224u,0));
goto Lda6b1f;
Lda6b17:;
x0=v_d(M32(ebp-0x22cu,0));
Lda6b1f:;
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp-0xb8u,0));
x7=v_d(M32(ebp-0x38u,0));
x2=x1;
x2=S_addss(x2,x0);
M32(ebp-0x10cu,0)=x7[0];
x0=x7;
M32(ebp-0x104u,0)=x7[0];
x0=S_addss(x0,v_d(M32(0x3990a00u,0)));
x5=x1;
M32(ebp-0xf8u,0)=x1[0];
M32(ebp-0x108u,0)=x5[0];
x4=x2;
M32(ebp-0x110u,0)=x2[0];
M32(ebp-0x100u,0)=x4[0];
M32(ebp-0xfcu,0)=x0[0];
M32(ebp-0xf4u,0)=x0[0];
if((fa!=fb)){goto Lda6ba5;}
Lda6b8a:;
eax=M32(ebx,24);
{u8 a=M8(eax,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lda6ba5;}
Lda6b92:;
eax=M32(ebx,16);
eax=M32(eax,196);
edx=M8(edx+eax,544);
goto Lda6ba7;
Lda6ba5:;
edx=0;
Lda6ba7:;
ecx=(ebp-0x3cu);
CP(0xda6baf)g_esp=esp;eax=f_d8e020(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda6bc6;}
Lda6bc0:;
x5=x2;
x1=x2;
Lda6bc6:;
x3=v_d(M32(ecx,0));
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda6bd9;}
Lda6bd3:;
x2=x5;
x4=x1;
Lda6bd9:;
ecx=M32(ebp-0x4u,0);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda6bf2;}
Lda6be5:;
x0=S_mulss(x0,v_d(M32(ebp+ecx*4-0x208u,0)));
x1=S_subss(x1,x0);
Lda6bf2:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lda6c0c;}
Lda6bfb:;
x0=v_d(M32(ebp+ecx*4-0x208u,0));
x0=S_mulss(x0,x3);
x4=S_addss(x4,x0);
Lda6c0c:;
x3=v_d(M32(ebp-0x114u,0));
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x3=S_addss(x3,x6);
edx=M32(ebp-0xcu,0);
x7=v_d(M32(ebp-0x118u,0));
x7=S_addss(x7,x6);
x2=S_mulss(x2,v_d(M32(ebp-0x10u,0)));
M8(ebp-0xc5u,0)=0xfeu;
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x11cu,0));
x0=S_addss(x0,x6);
M32(ebp-0x294u,0)=x3[0];
eax=M32(ebp-0x294u,0);
x5=S_mulss(x5,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x1f0u,0)=x7[0];
MV(ebp-0x2b0u,0)=x0;
x0=S_unpcklps(x0,x7);
M64(edi-0x64u,0)=v_lo64(x0);
M32(edi-0x5cu,0)=eax;
x0=v_d(M32(ebp+edx-0x1e8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x7=v_d(M32(ebp-0xa4u,0));
M32(ebp-0x1ecu,0)=x3[0];
x7=S_addss(x7,x6);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
x3=v_d(M32(ebp-0xa0u,0));
x3=S_addss(x3,x6);
M32(ebp-0x128u,0)=x7[0];
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edx-0x1e4u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M8(ebp-0xbcu,0)=(u8)eax;
M32(ebp-0x120u,0)=x3[0];
M32(ebp-0x284u,0)=x3[0];
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp+edx-0x1e0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M8(ebp-0xbbu,0)=(u8)eax;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x24u,0));
M8(ebp-0xbau,0)=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3cu,0));
M8(ebp-0xb9u,0)=(u8)(eax>>8);
ecx=M32(ebp-0xbcu,0);
M32(edi-0x58u,0)=ecx;
M32(edi-0x48u,0)=x0[0];
x0=v_d(M32(ebp+edx-0x278u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
ecx=M32(ebp-0x20u,0);
M32(edi-0x4cu,0)=x2[0];
M32(edi-0x54u,0)=ecx;
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
ecx=M32(ebp-0x40u,0);
M32(edi-0x50u,0)=ecx;
edx=S_tt(v_f(x0));
M32(ebp-0x7cu,0)=edx;
M8(ebp-0xc8u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x274u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M32(ebp-0x80u,0)=edx;
M8(ebp-0xc7u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x270u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0xa8u,0));
x0=S_addss(x0,x6);
M8(ebp-0xc6u,0)=(u8)edx;
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp-0xc8u,0);
M32(edi-0x44u,0)=edx;
MV(ebp-0xe0u,0)=x0;
x0=S_unpcklps(x0,x7);
M64(edi-0x40u,0)=v_lo64(x0);
edx=M32(ebp-0x284u,0);
M32(edi-0x38u,0)=edx;
edx=M32(ebp-0xcu,0);
x7=v_d(M32(ebp-0x38u,0));
M8(ebp-0x8du,0)=(u8)(eax>>8);
M8(ebp-0x99u,0)=0xfeu;
x0=v_d(M32(ebp+edx-0x1e8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
M8(ebp-0x95u,0)=(u8)(eax>>8);
x3=v_d(M32(ebp-0x10u,0));
x4=S_mulss(x4,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x90u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e4u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x8fu,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x24u,0));
M8(ebp-0x8eu,0)=(u8)edx;
edx=M32(ebp-0x90u,0);
M32(edi-0x34u,0)=edx;
edx=M32(ebp-0x20u,0);
M32(edi-0x24u,0)=x0[0];
M32(edi-0x28u,0)=x5[0];
M32(edi-0x30u,0)=edx;
edx=M32(ebp-0x7cu,0);
M8(ebp-0x9cu,0)=(u8)edx;
edx=M32(ebp-0x80u,0);
M8(ebp-0x9bu,0)=(u8)edx;
edx=M32(ebp-0x4cu,0);
M8(ebp-0x9au,0)=(u8)edx;
edx=M32(ebp-0x9cu,0);
M32(edi-0x20u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(edi-0x2cu,0)=ecx;
x7=S_addss(x7,v_d(M32(ebp+edx*4-0x208u,0)));
edx=M32(ebp-0x34u,0);
edx=M32(edx,0);
x7=S_mulss(x7,x3);
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x1a0u,0));
edx=M32(ebp+edx*4-0x198u,0);
M64(edi-0x1cu,0)=v_lo64(x0);
M32(edi-0x14u,0)=edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e8u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x98u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e4u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x97u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e0u,0));
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x96u,0)=(u8)edx;
edx=M32(ebp-0x98u,0);
M32(edi-0x10u,0)=edx;
edx=M32(ebp-0x20u,0);
M32(edi-0x4u,0)=x4[0];
M32(edi,0)=x7[0];
M32(edi-0xcu,0)=edx;
edx=M32(ebp-0x7cu,0);
M8(ebp-0x94u,0)=(u8)edx;
edx=M32(ebp-0x80u,0);
M32(edi-0x8u,0)=ecx;
M8(ebp-0x93u,0)=(u8)edx;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x4cu,0);
M8(ebp-0x92u,0)=(u8)edx;
M8(ebp-0x91u,0)=0xfeu;
edx=M32(ebp-0x94u,0);
M32(edi,4)=edx;
edx=M32(ebp-0x34u,0);
x1=S_mulss(x1,x3);
M8(ebp-0x5du,0)=(u8)(eax>>8);
x3=v_d(M32(0x3990bfcu,0));
edx=M32(edx,4);
M8(ebp-0x61u,0)=0xfeu;
edx=(edx+edx*2);
x0=v_q(M64(ebp+edx*4-0x1a0u,0));
edx=M32(ebp+edx*4-0x198u,0);
M64(edi,8)=v_lo64(x0);
M32(edi,16)=edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e8u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x60u,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e4u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x5fu,0)=(u8)edx;
edx=M32(ebp-0xcu,0);
x0=v_d(M32(ebp+edx-0x1e0u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
edx=S_tt(v_f(x0));
M8(ebp-0x5eu,0)=(u8)edx;
eax=M32(ebp-0x60u,0);
M32(edi,20)=eax;
eax=M32(ebp-0x20u,0);
M32(edi,32)=x1[0];
M32(edi,36)=x7[0];
M32(edi,24)=eax;
eax=M32(ebp-0x7cu,0);
M8(ebp-0x64u,0)=(u8)eax;
eax=M32(ebp-0x80u,0);
M8(ebp-0x63u,0)=(u8)eax;
eax=M32(ebp-0x4cu,0);
M8(ebp-0x62u,0)=(u8)eax;
eax=M32(ebp-0x64u,0);
M32(edi,28)=ecx;
M32(edi,40)=eax;
if((fa==fb)){goto Lda71a0;}
Lda707c:;
x0=v_d(M32(ebp-0x1ecu,0));
x3=v_d(M32(ebp-0x1f0u,0));
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1du,0))<<8);
M32(ebp-0x214u,0)=x0[0];
x0=MV(ebp-0x2b0u,0);
eax=M32(ebp-0x214u,0);
M8(ebp-0x56u,0)=(u8)edx;
x0=S_unpcklps(x0,x3);
x3=v_d(M32(ebp-0x128u,0));
M64(esi-0x44u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x120u,0));
M32(esi-0x3cu,0)=eax;
M32(esi-0x34u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
M32(esi-0x30u,0)=x2[0];
M32(ebp-0x134u,0)=x0[0];
x0=MV(ebp-0xe0u,0);
M8(ebp-0x55u,0)=(u8)(edx>>8);
M8(ebp-0x58u,0)=(u8)ecx;
M8(ebp-0x57u,0)=(u8)(ecx>>8);
eax=M32(ebp-0x58u,0);
M32(esi-0x38u,0)=eax;
eax=M32(ebp-0x134u,0);
x0=S_unpcklps(x0,x3);
M64(esi-0x2cu,0)=v_lo64(x0);
M32(esi-0x24u,0)=eax;
M32(esi-0x1cu,0)=x5[0];
M32(esi-0x18u,0)=x2[0];
M8(ebp-0x4eu,0)=(u8)edx;
M8(ebp-0x4du,0)=(u8)(edx>>8);
edx=M32(ebp-0x34u,0);
M8(ebp-0x50u,0)=(u8)ecx;
M8(ebp-0x4fu,0)=(u8)(ecx>>8);
eax=M32(ebp-0x50u,0);
M32(esi-0x20u,0)=eax;
eax=M32(edx,0);
M8(ebp-0x54u,0)=(u8)ecx;
M8(ebp-0x53u,0)=(u8)(ecx>>8);
M8(ebp-0x5cu,0)=(u8)ecx;
eax=(eax+eax*2);
M8(ebp-0x5bu,0)=(u8)(ecx>>8);
x0=v_q(M64(ebp+eax*4-0x1a0u,0));
eax=M32(ebp+eax*4-0x198u,0);
M64(esi-0x14u,0)=v_lo64(x0);
M32(esi-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x52u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(ebp-0x51u,0)=(u8)eax;
eax=M32(ebp-0x54u,0);
M32(esi-0x4u,0)=x4[0];
M32(esi,0)=x7[0];
M32(esi-0x8u,0)=eax;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(ebp+eax*4-0x1a0u,0));
eax=M32(ebp+eax*4-0x198u,0);
M64(esi,4)=v_lo64(x0);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x3eu,0));
M8(ebp-0x5au,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1du,0));
M8(ebp-0x59u,0)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M32(esi,20)=x1[0];
M32(esi,24)=x7[0];
M32(esi,16)=eax;
Lda71a0:;
{u32 a=M32(ebp-0xc0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x68u,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x2cu,0);
ecx=(edx+1);
M16(eax-0x2u,0)=(u16)ecx;
ecx=M32(ebp-0x2cu,0);
M16(eax-0x4u,0)=(u16)edx;
eax=(edx+2);
M16(ecx,0)=(u16)eax;
M16(ecx,2)=(u16)eax;
ecx=(edx+1);
eax=M32(ebp-0x2cu,0);
M16(eax,4)=(u16)ecx;
eax=(edx+3);
edx=M32(ebp-0x2cu,0);
M16(edx,6)=(u16)eax;
if((fa==fb)){goto Lda721e;}
Lda71e1:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x6cu,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x28u,0);
ecx=(edx+1);
M16(eax-0x2u,0)=(u16)ecx;
ecx=M32(ebp-0x28u,0);
M16(eax-0x4u,0)=(u16)edx;
eax=(edx+2);
M16(ecx,0)=(u16)eax;
M16(ecx,2)=(u16)eax;
ecx=(edx+1);
eax=M32(ebp-0x28u,0);
M16(eax,4)=(u16)ecx;
eax=(edx+3);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
M16(ecx,6)=(u16)eax;
goto Lda7221;
Lda721e:;
ecx=M32(ebp-0x28u,0);
Lda7221:;
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+0xcu;
eax=M32(ebp-0xcu,0);
edi=edi+0x90u;
esi=esi+0x60u;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x4u,0);
ecx=ecx+0xcu;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x34u,0);
Lda7242:;
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x14u;
M32(ebp-0x4u,0)=edx;
eax=eax+0xcu;
M32(ebp-0x34u,0)=ecx;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto Lda6ab6;}
Lda7260:;
eax=M32(ebx,24);
x7=v_d(M32(ebp-0x44u,0));
x2=MV(eax,20);
x4=MV(eax,4);
x3=MV(eax,36);
eax=M32(ebx,12);
x6=x4;
x1=x4;
x6=S_shufps(x6,x2,197);
x1=S_shufps(x1,x2,172);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x6,248);
x6=S_mulps(x6,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,8));
eax=M32(ebp-0x1cu,0);
x4=S_shufps(x4,x2,90);
x6=S_addps(x6,x1);
x4=S_shufps(x4,x3,8);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
edi=(eax+36);
esi=(eax+24);
eax=M32(ebx,8);
x0=v_d(M32(0x398fc00u,0));
x3=S_shufps(x3,x3,57);
x1=v_d(M32(eax,4));
x6=S_addps(x6,x4);
x2=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x6=S_addps(x6,x3);
x3=v_d(M32(eax,0));
x3=S_mulss(x3,x0);
x0=v_d(M32(0x399a940u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x5=x6;
x5=S_shufps(x5,x6,170);
x4=x6;
MV(ebp-0xe0u,0)=x5;
x5=v_d(M32(ebp-0x70u,0));
x5=S_andps(x5,x0);
x4=S_shufps(x4,x6,85);
x5=S_mulss(x5,x3);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x84u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x74u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x3);
M32(ebp-0x44u,0)=x7[0];
x7=v_d(M32(ebp-0x48u,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x7=S_addss(x7,x5);
x5=v_d(M32(ebp-0x88u,0));
x5=S_andps(x5,x0);
x5=S_mulss(x5,x2);
x7=S_addss(x7,x5);
M32(ebp-0x48u,0)=x7[0];
x7=v_d(M32(ebp-0xacu,0));
x7=S_andps(x7,x0);
x7=S_mulss(x7,x1);
x1=v_d(M32(ebp-0x8cu,0));
x1=S_andps(x1,x0);
x1=S_mulss(x1,x3);
x3=x6;
x3=S_subss(x3,v_d(M32(ebp-0x44u,0)));
x7=S_addss(x7,x1);
x1=v_d(M32(ebp-0x78u,0));
x1=S_andps(x1,x0);
x0=x4;
x1=S_mulss(x1,x2);
M32(ebp-0xb4u,0)=x3[0];
x7=S_addss(x7,x1);
x0=S_subss(x0,v_d(M32(ebp-0x48u,0)));
x5=MV(ebp-0xe0u,0);
ecx=(esi+4);
edx=(esi+8);
x2=x5;
eax=(ebp-0xb0u);
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
x2=S_subss(x2,x7);
M32(ebp-0xb0u,0)=x0[0];
x4=S_addss(x4,v_d(M32(ebp-0x48u,0)));
if((da>db)){eax=ecx;}
x5=S_addss(x5,x7);
x6=S_addss(x6,v_d(M32(ebp-0x44u,0)));
{double a=v_f(x2),b=MF(edx,0);da=a;db=b;}
M32(ebp-0xacu,0)=x2[0];
x1=v_d(M32(eax,0));
eax=(ebp-0xacu);
if((da>db)){eax=edx;}
{double a=v_f(x3),b=MF(esi,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0xb4u);
if((da>db)){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(ebp-0xb0u);
M32(ecx,0)=x1[0];
ecx=(edi+4);
M32(edx,0)=x0[0];
edx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(edx,0));
M32(ebp-0xb4u,0)=x6[0];
if((da>db)){eax=ecx;}
M32(ebp-0xb0u,0)=x4[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(edi,0));
M32(ebp-0xacu,0)=x5[0];
x2=v_d(M32(eax,0));
eax=(ebp-0xacu);
if((da>db)){eax=edx;}
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0xb4u);
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(edi,0)=eax;
M32(ecx,0)=x2[0];
M32(edx,0)=x1[0];
Lda7485:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_da76e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lda76e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273a16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xda7720)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7757;}
Lda7727:;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=edi;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37d6d08u;
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
Lda7757:;
ecx=(ebp-0x18u);
CP(0xda775f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xda776d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xda776d);
}
u32 f_da7770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lda7770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fe5bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto Lda7985;}
Lda77a2:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda797c;}
Lda77ad:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda77c0;}
Lda77b4:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda77c2;}
Lda77bb:;
CP(0xda77c0)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
Lda77c0:;
ebx=eax;
Lda77c2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda797c;}
Lda77ca:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0xda77d2)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda797c;}
Lda77f1:;
ecx=ebx;
SG(ebx);CP(0xda77f8)g_esp=esp;eax=f_7fed10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda797c;}
Lda7802:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7815;}
Lda7809:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7817;}
Lda7810:;
CP(0xda7815)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
Lda7815:;
ebx=eax;
Lda7817:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda797c;}
Lda781f:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0xda7827)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda797c;}
Lda7846:;
ecx=ebx;
SG(ebx);CP(0xda784d)g_esp=esp;eax=f_9e0400(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda797c;}
Lda785a:;
x3=v_d(M32(ebp,20));
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
g_x3=x3;CP(0xda7876)g_esp=esp;eax=f_118a220(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(eax,0);
esi=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda78c3;}
Lda78a5:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda78c3;}
Lda78ae:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xda78b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda78c3;}
Lda78be:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xda78c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lda78c3:;
eax=M32(ebp-0x18u,0);
ecx=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lda7925;}
Lda78cd:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lda78f7;}
Lda78d2:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda78e7;}
Lda78d7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda7933;}
Lda78dc:;
eax=M32(ebp,16);
M32(eax,0)=0x2u;
goto Lda7933;
Lda78e7:;
eax=M32(ebp,16);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda7933;}
Lda78ef:;
M32(eax,0)=0x0u;
goto Lda7933;
Lda78f7:;
ecx=M32(ebp,12);
CP(0xda78ff)g_esp=esp;eax=f_bb3890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda790a;}
Lda7903:;
ecx=eax;
CP(0xda790a)g_esp=esp;eax=f_1238810(ecx,edx);esp+=4;edx=RG(edx);
Lda790a:;
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lda7925:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,16);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xda7933)g_esp=esp;eax=f_1a2eaa0(ecx,edx);esp+=12;edx=RG(edx);
Lda7933:;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7999;}
Lda794b:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda7999;}
Lda7954:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xda795a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lda7999;}
Lda7962:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xda7969)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lda797c:;
eax=M32(ebp,16);
M32(eax,0)=0x2u;
Lda7985:;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
Lda7999:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_da79b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lda79b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fe5bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto Lda7bc5;}
Lda79e2:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bbc;}
Lda79ed:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7a00;}
Lda79f4:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7a02;}
Lda79fb:;
CP(0xda7a00)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
Lda7a00:;
ebx=eax;
Lda7a02:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bbc;}
Lda7a0a:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0xda7a12)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda7bbc;}
Lda7a31:;
ecx=ebx;
SG(ebx);CP(0xda7a38)g_esp=esp;eax=f_7fed10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bbc;}
Lda7a42:;
ebx=M32(eax,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7a55;}
Lda7a49:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7a57;}
Lda7a50:;
CP(0xda7a55)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
Lda7a55:;
ebx=eax;
Lda7a57:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bbc;}
Lda7a5f:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0xda7a67)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda7bbc;}
Lda7a86:;
ecx=ebx;
SG(ebx);CP(0xda7a8d)g_esp=esp;eax=f_c47e30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bbc;}
Lda7a9a:;
x3=v_d(M32(ebp,20));
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
g_x3=x3;CP(0xda7ab6)g_esp=esp;eax=f_118a220(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(eax,0);
esi=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=esi;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7b03;}
Lda7ae5:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda7b03;}
Lda7aee:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xda7af2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda7b03;}
Lda7afe:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xda7b03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lda7b03:;
eax=M32(ebp-0x18u,0);
ecx=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lda7b65;}
Lda7b0d:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lda7b37;}
Lda7b12:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lda7b27;}
Lda7b17:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda7b73;}
Lda7b1c:;
eax=M32(ebp,16);
M32(eax,0)=0x2u;
goto Lda7b73;
Lda7b27:;
eax=M32(ebp,16);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda7b73;}
Lda7b2f:;
M32(eax,0)=0x0u;
goto Lda7b73;
Lda7b37:;
ecx=M32(ebp,12);
CP(0xda7b3f)g_esp=esp;eax=f_bb3890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7b4a;}
Lda7b43:;
ecx=eax;
CP(0xda7b4a)g_esp=esp;eax=f_1238810(ecx,edx);esp+=4;edx=RG(edx);
Lda7b4a:;
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lda7b65:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,16);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xda7b73)g_esp=esp;eax=f_1a2eaa0(ecx,edx);esp+=12;edx=RG(edx);
Lda7b73:;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7bd9;}
Lda7b8b:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lda7bd9;}
Lda7b94:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xda7b9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lda7bd9;}
Lda7ba2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xda7ba9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lda7bbc:;
eax=M32(ebp,16);
M32(eax,0)=0x2u;
Lda7bc5:;
x0=(V){0,0,0,0};
M64(edi,0)=v_lo64(x0);
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
Lda7bd9:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_da7bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lda7bf0:;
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
if(((i32)fr==0)){goto Lda7c27;}
Lda7c10:;
ecx=esi;
SG(ebx);CP(0xda7c17)g_esp=esp;eax=f_9d9a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xda7c24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lda7c27:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_da7c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lda7c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273a190u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
ecx=(esi+100);
CP(0xda7cb8)g_esp=esp;eax=f_a640f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,32)=0x180u;
M32(esi,36)=0x168u;
M32(esi,40)=0x300u;
CP(0xda7ce1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0x40u;
M32(esi,48)=0xau;
ecx=0x4000u;
M32(esi,44)=0x44800000u;
M32(esi,12)=0x100u;
SG(ebx);CP(0xda7d05)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=eax;
CP(0xda7d14)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,12);
eax=0x2u;
edx=eax;
M16(esi,8)=(u16)eax;
esp=esp+0x18u;
ebx=0xffffu;
eax=(ecx-0x1u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lda7d55;}
Lda7d31:;
esp-=4;M32(esp,0)=edi;
edi=0x80u;
Lda7d37:;
ecx=M32(esi,0);
eax=(edx+1);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+64);
M16(ecx+edi-0x40u,0)=(u16)eax;
M16(ecx+edi-0x3eu,0)=(u16)ebx;
ecx=M32(esi,12);
eax=(ecx-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda7d37;}
Lda7d54:;
edi=M32(esp,0);esp+=4;
Lda7d55:;
eax=M32(esi,0);
edx=0x40u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ecx+eax-0x40u,0)=0xffffffffu;
ecx=0x2000u;
M32(esi,20)=0x400u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
SG(ebx);CP(0xda7d86)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,20);
ecx=0;
M32(esi,4)=eax;
M32(esi,16)=0x0u;
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7dbb;}
Lda7d9c:;

Lda7da0:;
eax=M32(esi,4);
M32(eax+ecx*8,4)=0xc100ffffu;
eax=(eax+ecx*8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
edx=M32(esi,20);
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda7da0;}
Lda7dbb:;
eax=M32(esi,4);
ecx=M32(ebp-0xcu,0);
M32(eax+edx*8-0x8u,0)=0xffffffffu;
M32(eax+edx*8-0x4u,0)=0xc100ffffu;
eax=esi;
M32(esi,96)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_da7df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lda7df0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffc0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xf8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=M32(edi,48);
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lda8032;}
Lda7e1f:;

Lda7e20:;
eax=M32(edi,0);
esi=0;
M32(ebp-0x18u,0)=esi;
x0=MV(eax,64);
MV(ebp-0xc0u,0)=x0;
x0=MV(eax,80);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,96);
MV(ebp-0xa0u,0)=x0;
x0=MV(eax,112);
MV(ebp-0x90u,0)=x0;
x0=(V){0,0,0,0};
MV(eax,84)=x0;
MV(eax,100)=x0;
M32(eax,116)=0x0u;
eax=M32(edi,0);
M32(eax,80)=0x0u;
eax=M32(edi,0);
M32(eax,120)=0x0u;
eax=0x40u;
M32(ebp-0x1cu,0)=eax;

Lda7e80:;
ecx=M16(ebp+eax-0x100u,0);
eax=M32(ebp+esi*4-0xacu,0);
edx=M32(ebp+esi*4-0xa8u,0);
esi=edx;
esi=esi-eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=edx;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lda7eb0;}
Lda7ea8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda8009;}
Lda7eb0:;
ecx=edi;
CP(0xda7eb7)g_esp=esp;eax=f_da9e50(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
edx=(u16)eax;
eax=M32(edi,0);
M32(ebp-0x24u,0)=edx;
M16(ecx+eax,0)=(u16)edx;
eax=M32(ebp-0x18u,0);
edx=(u16)edx;
eax=eax^0x7u;
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x4u,0)=edx;
eax=M32(edi,0);
edi=M32(ebp-0xcu,0);
M16(eax+ecx*2,0)=(u16)edi;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda8009;}
Lda7ef4:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lda7f27;}
Lda7f00:;
eax=edx;
edx=0x9u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
edx=edx-M32(ebp-0xcu,0);
ecx=(eax*4+20);
Lda7f16:;
eax=M32(edi,0);
ecx=(ecx+4);
M32(ecx+eax-0x4u,0)=esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lda7f16;}
Lda7f24:;
edx=M32(ebp-0x4u,0);
Lda7f27:;
eax=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|0x10u;
M32(ebp-0x4u,0)=edx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=0x1u;
ecx=(ecx-0x2u);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax-0x1u);
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=ecx+esi;
ecx=ecx&eax;
eax=M32(edi,0);
M32(ebp-0x28u,0)=ecx;
M32(edx+eax,16)=ecx;
edx=0x40u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
SG(ebx);CP(0xda7f5e)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
M32(ebp-0x10u,0)=0x0u;
M32(edx+ecx,56)=eax;
edx=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x88u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda7fe9;}
Lda7f81:;
ecx=0;
M32(ebp-0xcu,0)=ecx;
Lda7f86:;
eax=M32(edi,0);
x0=MV(edx,0);
edi=M32(ebp-0x4u,0);
eax=M32(edi+eax,56);
edi=M32(ebp-0x14u,0);
MV(eax+ecx,0)=x0;
x0=MV(edx,16);
MV(eax+ecx,16)=x0;
ecx=M32(edx,12);
eax=M32(edi,4);
ecx=ecx^0x41000000u;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
M32(eax+ecx*8,0)=edi;
edi=M32(ebp-0x14u,0);
eax=M32(edi,4);
M16(eax+ecx*8,4)=(u16)edx;
eax=M32(edi,4);
edx=M32(ebp-0x20u,0);
M8(eax+ecx*8,6)=(u8)edx;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x8u,0);
ecx=ecx+0x20u;
edx=edx+0x20u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda7f86;}
Lda7fe9:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x4u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=0x0u;
esi=esi+M32(ecx+eax,56);
esp-=4;M32(esp,0)=esi;
CP(0xda8006)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lda8009:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x18u,0);
eax=eax+0x2u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda7e80;}
Lda8022:;
eax=M32(edi,48);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,48)=eax;
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lda7e20;}
Lda8032:;
x5=MV(0x3999f90u,0);
eax=eax+0x7fu;
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=0x0u;
x4=v_d(eax);
eax=M32(edi,0);
M32(edi,44)=x4[0];
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
esi=M32(eax,52);
x4=S_shufps(x4,x4,0);
x5=S_mulps(x5,x4);
MV(ebp-0x40u,0)=x4;
MV(ebp-0x50u,0)=x5;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda8158;}
Lda8073:;
edx=0;
M32(ebp-0x8u,0)=edx;
Lda8078:;
eax=M32(edi,0);
x0=MV(0x399a9d0u,0);
x3=x0;
ecx=M32(eax,56);
x1=MV(ecx+edx,0);
x2=MV(ecx+edx,16);
x0=S_andnps(x0,x1);
x0=S_subps(x0,x4);
MV(ebp-0x70u,0)=x1;
MV(ebp-0x60u,0)=x2;
x3=S_andnps(x3,x0);
x3=S_addps(x3,x2);
x3=S_cmpps(x3,x5,2);
eax=S_pmovmskb(x3);
eax=eax&0xfffu;
{u32 a=eax,b=0xfffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lda8163;}
Lda80bc:;
eax=M32(ecx+edx,12);
ecx=edi;
eax=eax^0x41000000u;
esp-=4;M32(esp,0)=eax;
CP(0xda80cd)g_esp=esp;eax=f_da9a70(ecx,0);esp+=8;
eax=(ebp-0x60u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0xda80dd)g_esp=esp;eax=f_da9790(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=M32(eax,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lda8142;}
Lda80e5:;
esp-=4;M32(esp,0)=0x37d6ebcu;
esp-=4;M32(esp,0)=0x107u;
esp-=4;M32(esp,0)=0x37d6e70u;
esp-=4;M32(esp,0)=0x37d6e2cu;
CP(0xda80fe)g_esp=esp;eax=f_1ccf400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lda8142;}
Lda8105:;
TRAP(0xda8105);
Lda8142:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
x5=MV(ebp-0x50u,0);
x4=MV(ebp-0x40u,0);
Lda8150:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lda8078;}
Lda8158:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
Lda8163:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x20u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edx;
goto Lda8150;
}
