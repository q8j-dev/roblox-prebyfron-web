#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7ec4a0(u32,u32);
u32 f_7f2450(u32,u32);
u32 f_7f8510(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_84cda0(u32,u32);
u32 f_8917c0(u32,u32);
u32 f_920510(u32,u32);
u32 f_9710b0(u32,u32);
u32 f_971b70(u32,u32);
u32 f_ad1940(u32,u32);
u32 f_ad3650(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1328950(u32,u32);
u32 f_1329800(u32,u32);
u32 f_132b0c0(u32,u32);
u32 f_1366c30(u32,u32);
u32 f_136ae70(u32,u32);
u32 f_136b1e0(u32,u32);
u32 f_136b580(u32,u32);
u32 f_13fa3e0(u32,u32);
u32 f_1400143(u32,u32);
u32 f_14003c0(u32,u32);
u32 f_1400580(u32,u32);
u32 f_1400b50(u32,u32);
u32 f_177df10(u32,u32);
u32 f_1896710(u32,u32);
u32 f_189c570(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 imp_user32_CloseClipboard(u32,u32);
u32 imp_user32_EmptyClipboard(u32,u32);
u32 imp_user32_OpenClipboard(u32,u32);
u32 imp_user32_SetClipboardData(u32,u32);
u32 f_13ff150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2796c52u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x48u,0)=eax;
esi=(ecx+104);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x13ff192)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13ff5aa;}
L13ff19d:;
edx=M32(ebp-0x1cu,0);
eax=(ebp-0x50u);
ecx=0;
edx=edx+0xc8u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ff1dd;}
L13ff1b5:;
eax=M32(edx,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(edx,8);
M32(edx,0)=ecx;
ecx=M32(edx,4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4cu,0)=ecx;
M32(edx,4)=edi;
M32(edx,8)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=eax;
L13ff1dd:;
esp-=4;M32(esp,0)=esi;
CP(0x13ff1e3)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0x24u,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L13ff506;}
L13ff202:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff506;}
L13ff20d:;
eax=M32(ecx,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff228;}
L13ff217:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff22d;}
L13ff21e:;
CP(0x13ff223)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
goto L13ff22d;
L13ff228:;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
L13ff22d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff506;}
L13ff235:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ff23d)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff506;}
L13ff25c:;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x13ff264)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x4cu,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x10u,0);
if(((i32)fr==0)){goto L13ff50c;}
L13ff277:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ff50c;}
L13ff27f:;
eax=M32(g_fs,44);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;

L13ff2a0:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff2d4;}
L13ff2aa:;
CP(0x13ff2af)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13ff2d7;}
L13ff2b6:;
M32(ebp-0x24u,0)=0x0u;
L13ff2bd:;
M8(ebp-0x4u,0)=0x1u;
CP(0x13ff2c6)g_esp=esp;eax=f_9710b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff300;}
L13ff2d0:;
eax=M32(eax,0);
goto L13ff305;
L13ff2d4:;
M32(ebp-0x24u,0)=eax;
L13ff2d7:;
esi=M32(eax,12);
SG(esi);CP(0x13ff2df)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff2b6;}
L13ff2fa:;
{u32 t=(ebp-0x24u),b=0xfffffff4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L13ff2bd;
L13ff300:;
eax=M32(0x40f64bcu,0);
L13ff305:;
ecx=M32(ebp-0x20u,0);
esi=M32(ecx,180);
M32(ecx,180)=eax;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0xe4u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x13ff325)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff5b0;}
L13ff332:;
M32(ebp-0x2cu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(ebp-0x5cu,0));
eax=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=0xdu;
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=edx;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);SG(edi);CP(0x13ff35d)g_esp=esp;eax=f_136ae70(ecx,edx);esp+=32;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x44u);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x13ff36d)g_esp=esp;eax=f_971b70(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp,4);
edi=edi|0x4u;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ff3a3;}
L13ff385:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=eax;
L13ff3a3:;
edi=M32(ebp-0x10u,0);
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+8);
eax=M32(ebp-0x20u,0);
M32(eax,180)=esi;
if((fa==fb)){goto L13ff3ec;}
L13ff3b8:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff3d4;}
L13ff3cd:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x40u,0);
L13ff3d4:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x34u);
eax=M32(ebp-0x18u,0);
eax=eax|0x1u;
goto L13ff412;
L13ff3ec:;
x0=(V){0,0,0,0};
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x3cu);
eax=M32(ebp-0x18u,0);
eax=eax|0x2u;
L13ff412:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(edi,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ff425;}
L13ff423:;
eax=M32(eax,0);
L13ff425:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x24u,0)=eax;
ecx=(esi+220);
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13ff439)g_esp=esp;eax=f_14003c0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L13ff472;}
L13ff441:;
esi=M32(ebp-0x38u,0);
ecx=ecx&0xfffffffdu;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff472;}
L13ff44e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff472;}
L13ff458:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff45e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff46f;}
L13ff468:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff46f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff46f:;
ecx=M32(ebp-0x14u,0);
L13ff472:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L13ff4af;}
L13ff47e:;
esi=M32(ebp-0x30u,0);
ecx=ecx&0xfffffffeu;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff4af;}
L13ff48b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff4af;}
L13ff495:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff49b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff4ac;}
L13ff4a5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff4ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff4ac:;
ecx=M32(ebp-0x14u,0);
L13ff4af:;
ecx=ecx&0xfffffffbu;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff4e4;}
L13ff4c3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff4e4;}
L13ff4cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff4d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff4e4;}
L13ff4dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff4e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff4e4:;
esi=M32(ebp-0x4cu,0);
edi=edi+0xcu;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L13ff2a0;}
L13ff4f8:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x10u,0)=eax;
goto L13ff50c;
L13ff506:;
esi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x10u,0);
L13ff50c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff59a;}
L13ff51b:;
edi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ff556;}
L13ff521:;
eax=M32(ebp-0x4cu,0);
L13ff524:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff54f;}
L13ff52b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff54c;}
L13ff535:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff53b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff54c;}
L13ff545:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff54c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff54c:;
eax=M32(ebp-0x4cu,0);
L13ff54f:;
edi=edi+0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ff524;}
L13ff556:;
edi=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
ecx=M32(ebp-0x20u,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ff58a;}
L13ff57d:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff5c6;}
L13ff58a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x13ff597)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L13ff59a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L13ff5aa:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x13ff5b0)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x13ff5b0);
L13ff5b0:;
ecx=(ebp-0x68u);
CP(0x13ff5b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x13ff5c6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L13ff5c6:;
SG(ebx);SG(edi);CP(0x13ff5cb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13ff5cb);
}
u32 f_13ff5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2796c75u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=eax;
ebx=ebx|0xffffffffu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff752;}
L13ff605:;
edi=M32(eax,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff618;}
L13ff60c:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff61a;}
L13ff613:;
CP(0x13ff618)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
L13ff618:;
edi=eax;
L13ff61a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff752;}
L13ff622:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ff62a)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff752;}
L13ff649:;
ecx=edi;
SG(ebx);CP(0x13ff650)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff752;}
L13ff65a:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x13ff663)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(0x3d0a834u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L13ff702;}
L13ff675:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ff702;}
L13ff67f:;
edi=M32(edx,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff6ff;}
L13ff686:;
esi=M32(edi,12);
CP(0x13ff68e)g_esp=esp;eax=f_ad3650(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff6fc;}
L13ff6a9:;
x0=(V){0,0,0,0};
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
SG(ebx);CP(0x13ff6d2)g_esp=esp;eax=f_177df10(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff6fc;}
L13ff6dd:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff6fc;}
L13ff6e6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff6ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff6fc;}
L13ff6f5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff6fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L13ff6fc:;
edx=M32(ebp-0x14u,0);
L13ff6ff:;
edi=M32(ebp,8);
L13ff702:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff710;}
L13ff709:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,16);
L13ff710:;
esi=M32(edx,40);
eax=M32(ebp,12);
M32(edx,36)=eax;
M32(edx,40)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff73f;}
L13ff720:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff73f;}
L13ff729:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff72f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff73f;}
L13ff738:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff73f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff73f:;
ecx=M32(ebp-0x18u,0);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=ecx+0x108u;
SG(ebx);CP(0x13ff752)g_esp=esp;eax=f_1400580(ecx,edx);esp+=12;edx=RG(edx);
L13ff752:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff777;}
L13ff759:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ff777;}
L13ff762:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ff768)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L13ff777;}
L13ff770:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13ff777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ff777:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_13ff790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff820;}
L13ff79d:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff7b4;}
L13ff7a4:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff7b6;}
L13ff7ab:;
CP(0x13ff7b0)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L13ff7b6;
L13ff7b4:;
edi=ecx;
L13ff7b6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff820;}
L13ff7ba:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ff7c2)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff820;}
L13ff7dd:;
ecx=edi;
SG(ebx);CP(0x13ff7e4)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff820;}
L13ff7ea:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x13ff7f2)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
edx=eax;
eax=M32(ebp,8);
ecx=M32(edx,40);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff80f;}
L13ff80b:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L13ff80f:;
ecx=M32(edx,36);
M32(eax,0)=ecx;
ecx=M32(edx,40);
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L13ff820:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M64(eax,0)=v_lo64(x0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_13ff840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
CP(0x13ff84e)g_esp=esp;eax=imp_user32_OpenClipboard(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff92b;}
L13ff856:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x13ff85f)g_esp=esp;eax=imp_user32_EmptyClipboard(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=M32(ebp,8);
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(esi+16);
if((ca<cb)){goto L13ff86f;}
L13ff86d:;
eax=M32(esi,0);
L13ff86f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
M32(ebp,8)=eax;
eax=eax+eax;
M32(ebp-0x4u,0)=eax;
ecx=(eax+2);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x42u;
eax=guest_zalloc(M32(esp,4));esp+=8;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
M32(ebp-0x8u,0)=eax;
if((ca<cb)){goto L13ff8ad;}
L13ff8ab:;
ecx=M32(esi,0);
L13ff8ad:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
eax=M32(ebp-0x4u,0);
edx=0;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
M16(eax+ecx,0)=(u16)edx;
eax=1;esp+=4;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xdu;
CP(0x13ff8dd)g_esp=esp;eax=imp_user32_SetClipboardData(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x42u;
eax=guest_zalloc(M32(esp,4));esp+=8;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=eax;
if((ca<cb)){goto L13ff8fd;}
L13ff8fb:;
esi=M32(esi,0);
L13ff8fd:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13ff906)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
M8(ecx+eax,0)=0x0u;
eax=1;esp+=4;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
CP(0x13ff922)g_esp=esp;eax=imp_user32_SetClipboardData(ecx,edx);esp=RG(esp);edx=RG(edx);
CP(0x13ff928)g_esp=esp;eax=imp_user32_CloseClipboard(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L13ff92b:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_13ff940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff9d6;}
L13ff950:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff967;}
L13ff957:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff969;}
L13ff95e:;
CP(0x13ff963)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L13ff969;
L13ff967:;
edi=ecx;
L13ff969:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff9d6;}
L13ff96d:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ff975)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ff9d6;}
L13ff990:;
ecx=edi;
SG(ebx);CP(0x13ff997)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff9d6;}
L13ff99d:;
esp-=4;M32(esp,0)=0x3d0ad7cu;
CP(0x13ff9a7)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13ff9b8)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ff9d6;}
L13ff9c0:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ff9d6;}
L13ff9c7:;
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L13ff9d6:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_13ff9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ff9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2796c9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffae6;}
L13ffa06:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffa1d;}
L13ffa0d:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffa1f;}
L13ffa14:;
CP(0x13ffa19)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L13ffa1f;
L13ffa1d:;
edi=ecx;
L13ffa1f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffae6;}
L13ffa27:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ffa2f)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ffae6;}
L13ffa4e:;
ecx=edi;
SG(ebx);CP(0x13ffa55)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffae6;}
L13ffa5f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x13ffa69)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x13ffa75)g_esp=esp;eax=f_13fa3e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x30u,0);
M32(ebp,8)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ffabc;}
L13ffa88:;

L13ffa90:;
ecx=M32(esi,12);
edi=(esi+12);
eax=M32(ecx,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffaa2;}
L13ffa9d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ffab3;}
L13ffaa2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
SG(esi);CP(0x13ffaab)g_esp=esp;eax=f_136b1e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
SG(ebx);CP(0x13ffab3)g_esp=esp;eax=f_132b0c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L13ffab3:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ffa90;}
L13ffabc:;
ecx=M32(ebp-0x14u,0);
CP(0x13ffac4)g_esp=esp;eax=f_7ec4a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x13ffacc)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x30u,0);
CP(0x13ffad4)g_esp=esp;eax=f_7f8510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x13ffae3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L13ffae6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_13ffb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13ffb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278b028u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x13ffb28)g_esp=esp;eax=f_7f2450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffd0a;}
L13ffb37:;
edi=M32(esi,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffb4e;}
L13ffb3e:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffb50;}
L13ffb45:;
CP(0x13ffb4a)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L13ffb50;
L13ffb4e:;
edi=esi;
L13ffb50:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffd0a;}
L13ffb58:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ffb60)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ffd0a;}
L13ffb7f:;
ecx=edi;
SG(ebx);CP(0x13ffb86)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffd0a;}
L13ffb90:;
esp-=4;M32(esp,0)=0x3d0ad7cu;
CP(0x13ffb9a)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
ecx=M32(eax,4);
esi=M32(ecx,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ffcec;}
L13ffbad:;

L13ffbb0:;
eax=M32(esi,12);
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ffcde;}
L13ffbbd:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffbc8;}
L13ffbc4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L13ffbc8:;
ebx=M32(esi,12);
edi=M32(esi,16);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x13ffbdd)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffbfd;}
L13ffbf9:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
L13ffbfd:;
M32(ebp-0x68u,0)=ebx;
M32(ebp-0x64u,0)=edi;
CP(0x13ffc08)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x6cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x20u,0);
ebx=M32(eax,4);
{u32 a=ebx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ffc8f;}
L13ffc1a:;
eax=M32(ebp-0x70u,0);
M32(ebx,0)=eax;
M32(ebx,4)=0x0u;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffc43;}
L13ffc30:;
ecx=M32(eax,4);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x13ffc3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x6cu,0);
esp=esp+0x8u;
L13ffc43:;
M32(ebx,4)=eax;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffc60;}
L13ffc4d:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x13ffc56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x6cu,0)=0x0u;
L13ffc60:;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x13ffc69)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffc86;}
L13ffc73:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x13ffc7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x6cu,0)=0x0u;
L13ffc86:;
ebx=M32(ebp-0x20u,0);
{u32 t=(ebx+4),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L13ffc9e;
L13ffc8f:;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
CP(0x13ffc9b)g_esp=esp;eax=f_84cda0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x20u,0);
L13ffc9e:;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffcb5;}
L13ffca9:;
eax=M32(eax,8);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x13ffcb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L13ffcb5:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffcde;}
L13ffcbd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ffcde;}
L13ffcc7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x13ffccd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ffcde;}
L13ffcd7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x13ffcde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ffcde:;
eax=M32(ebp-0x14u,0);
esi=M32(esi,0);
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ffbb0;}
L13ffcec:;
eax=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=ebx;
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L13ffd0a:;
edi=M32(ebp,8);
x0=(V){0,0,0,0};
esi=M32(ebp-0x1cu,0);
M64(edi,0)=v_lo64(x0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffd49;}
L13ffd28:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ffd49;}
L13ffd34:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13ffd3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L13ffd49;}
L13ffd42:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x13ffd49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13ffd49:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_13ffd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L13ffd60:;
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
esp-=4;M32(esp,0)=0x2796ccdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140023f;}
L13ffd9b:;
eax=M32(edi,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffdb6;}
L13ffda5:;
ecx=M32(eax,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffdbb;}
L13ffdac:;
CP(0x13ffdb1)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
goto L13ffdbb;
L13ffdb6:;
eax=edi;
M32(ebp-0x14u,0)=edi;
L13ffdbb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140023f;}
L13ffdc3:;
esi=M32(eax,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13ffdcb)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L140023f;}
L13ffdea:;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x13ffdf2)g_esp=esp;eax=f_920510(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140023f;}
L13ffdff:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x13ffe09)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebx,16),b=0x12du;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
M32(ebp-0x14u,0)=esi;
if((fa!=fb)){goto L13ffe27;}
L13ffe17:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ffe27;}
L13ffe1d:;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(esi,32)=(u8)eax;
L13ffe27:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebx+16);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13ffe4b)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13fff97;}
L13ffe56:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffe68;}
L13ffe5d:;
CP(0x13ffe62)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ffe90;}
L13ffe68:;
esi=M32(edi,12);
SG(esi);CP(0x13ffe70)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ffe90;}
L13ffe8b:;
edi=edi+0xfffffff4u;
goto L13ffe92;
L13ffe90:;
edi=0;
L13ffe92:;
eax=M8(ebx,24);
eax=eax^0x1u;
M32(ebp-0x1cu,0)=edi;
eax=eax+eax;
M32(ebp-0x24u,0)=0x8u;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebx+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13ffed2)g_esp=esp;eax=f_1400b50(0,edx);esp+=4;
esp=esp+0x24u;
edi=edi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13fff16;}
L13ffef7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fff16;}
L13fff00:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13fff06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fff16;}
L13fff0f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13fff16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13fff16:;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13fff3c;}
L13fff1d:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fff3c;}
L13fff26:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13fff2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fff3c;}
L13fff35:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13fff3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13fff3c:;
ecx=M32(ebp-0x14u,0);
eax=(ebx+16);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13fff48)g_esp=esp;eax=f_ad1940(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
edx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13fff58;}
L13fff51:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x28u,0);
L13fff58:;
esi=M32(edx,4);
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140004c;}
L13fff6b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L140004c;}
L13fff78:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13fff7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L140004c;}
L13fff8b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13fff92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L140004c;
L13fff97:;
eax=(ebx+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13fffa2)g_esp=esp;eax=f_ad1940(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13fffad;}
L13fffa9:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L13fffad:;
ecx=M32(eax,4);
edi=edi|0xffffffffu;
esi=M32(ebp-0x28u,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13fffe1;}
L13fffc2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fffe1;}
L13fffcb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13fffd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13fffe1;}
L13fffda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13fffe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13fffe1:;
eax=M8(ebx,24);
ecx=M32(ebp-0x2cu,0);
eax=eax^0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x13ffff5)g_esp=esp;eax=f_136b1e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
ecx=0;
{u8 a=M8(ebx,28),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(eax,192)=ecx;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebx,12);
{u32 a=M32(ecx,188),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L140001d;}
L1400014:;
M32(ecx,188)=eax;
ecx=M32(ebp-0x2cu,0);
L140001d:;
eax=M32(ebx,16);
{u32 a=M32(ecx,184),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L140003b;}
L1400028:;
esp-=4;M32(esp,0)=0x40d596cu;
M32(ecx,184)=eax;
SG(esi);CP(0x1400038)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(ebp-0x2cu,0);
L140003b:;
eax=M32(ebx,20);
{u32 a=M32(ecx,156),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L140004f;}
L1400046:;
M32(ecx,156)=eax;
L140004c:;
ecx=M32(ebp-0x2cu,0);
L140004f:;
eax=M32(ebx,8);
edx=(ecx+200);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1400073;}
L140005c:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1400067;}
L1400065:;
eax=M32(eax,0);
L1400067:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1400070)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
L1400073:;
eax=M32(ebp-0x14u,0);
x0=v_d(M32(ecx,112));
x1=v_q(M64(eax,44));
edx=M32(eax,52);
M64(ebp-0x38u,0)=v_lo64(x1);
{double a=v_f(x0),b=MF(ebp-0x38u,0);da=a;db=b;}
M32(ebp-0x30u,0)=edx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L14000b3;}
L1400095:;
x0=v_d(M32(ecx,116));
{double a=v_f(x0),b=MF(ebp-0x34u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L14000b3;}
L14000a4:;
x0=v_d(M32(ecx,120));
{double a=v_f(x0),b=MF(ebp-0x30u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L14000c8;}
L14000b3:;
M64(ecx,112)=v_lo64(x1);
esp-=4;M32(esp,0)=0x40d5904u;
M32(ecx,120)=edx;
SG(esi);CP(0x14000c5)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(ebp-0x2cu,0);
L14000c8:;
eax=M32(ecx,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L14000d4;}
L14000cf:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L14000e3;}
L14000d4:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L14000e3;}
L14000d9:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L14000e3;}
L14000de:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1400143(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);SG(ecx);return eax;}
L14000e3:;
eax=(ecx+200);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
CP(0x14000f2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x18u,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M8(ebp-0x4u,0)=0x1u;
CP(0x1400104)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1400120;}
L1400113:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
SG(ebx);SG(edi);CP(0x1400120)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1400120:;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x140012c)g_esp=esp;eax=f_136b580(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
x0=v_q(M64(eax,0));
M64(ecx,44)=v_lo64(x0);
eax=M32(eax,8);
M32(ecx,52)=eax;
ecx=M32(ebp-0x2cu,0);
goto L1400146;
L1400146:;
{u32 a=M32(ecx,100),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L14001ff;}
L1400150:;
{u32 a=M32(ecx,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L14001ff;}
L140015d:;
eax=(ecx+200);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x140016c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x140017b)g_esp=esp;eax=f_1328950(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esi=eax;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1400196;}
L1400189:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
SG(ebx);SG(edi);CP(0x1400196)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1400196:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
eax=M32(esi,36);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140021a;}
L14001b2:;
esi=M32(eax,12);
CP(0x14001ba)g_esp=esp;eax=f_ad3650(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L140021a;}
L14001d5:;
ecx=M32(ebp-0x24u,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,208);CP(0x14001e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140021a;}
L14001ef:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L140021a;}
L14001f8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x14001fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L140021a;
L14001ff:;
ecx=M32(esi,320);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x140020e)g_esp=esp;eax=f_1366c30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x2cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x140021a)g_esp=esp;eax=f_1329800(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L140021a:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L140023f;}
L1400221:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L140023f;}
L140022a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1400230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L140023f;}
L1400238:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x140023f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L140023f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);return eax;
}
