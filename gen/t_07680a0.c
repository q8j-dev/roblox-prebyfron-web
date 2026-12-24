#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_701550(u32,u32);
u32 f_718f20(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_767f10(u32,u32);
u32 f_7680a0(u32,u32);
u32 f_768200(u32,u32);
u32 f_768360(u32,u32);
u32 f_7683f0(u32,u32);
u32 f_768550(u32,u32);
u32 f_7685b0(u32,u32);
u32 f_768640(u32,u32);
u32 f_7687a0(u32,u32);
u32 f_768850(u32,u32);
u32 f_768ab0(u32,u32);
u32 f_768e60(u32,u32);
u32 f_768e90(u32,u32);
u32 f_768ec0(u32,u32);
u32 f_7690e0(u32,u32);
u32 f_769170(u32,u32);
u32 f_769680(u32,u32);
u32 f_769760(u32,u32);
u32 f_769870(u32,u32);
u32 f_769910(u32,u32);
u32 f_769930(u32,u32);
u32 f_769b50(u32,u32);
u32 f_769b90(u32,u32);
u32 f_769c10(u32,u32);
u32 f_769c50(u32,u32);
u32 f_769f90(u32,u32);
u32 f_76a000(u32,u32);
u32 f_76a090(u32,u32);
u32 f_76a240(u32,u32);
u32 f_76a2a0(u32,u32);
u32 f_76a2d0(u32,u32);
u32 f_76a590(u32,u32);
u32 f_76a630(u32,u32);
u32 f_76a6c0(u32,u32);
u32 f_76a700(u32,u32);
u32 f_76ac80(u32,u32);
u32 f_76adb0(u32,u32);
u32 f_76ae70(u32,u32);
u32 f_76aed0(u32,u32);
u32 f_76af30(u32,u32);
u32 f_76afd0(u32,u32);
u32 f_76b080(u32,u32);
u32 f_76b5f0(u32,u32);
u32 f_76b6a0(u32,u32);
u32 f_76b730(u32,u32);
u32 f_76ba60(u32,u32);
u32 f_76bb40(u32,u32);
u32 f_76bbf0(u32,u32);
u32 f_76bc40(u32,u32);
u32 f_76bcc0(u32,u32);
u32 f_76bd60(u32,u32);
u32 f_76bf10(u32,u32);
u32 f_76c0a0(u32,u32);
u32 f_76ca40(u32,u32);
u32 f_76ccb0(u32,u32);
u32 f_76cdc0(u32,u32);
u32 f_76ceb0(u32,u32);
u32 f_76d050(u32,u32);
u32 f_76d0e0(u32,u32);
u32 f_76d1c0(u32,u32);
u32 f_76d260(u32,u32);
u32 f_76d380(u32,u32);
u32 f_76d4a0(u32,u32);
u32 f_76d530(u32,u32);
u32 f_76d760(u32,u32);
u32 f_76d950(u32,u32);
u32 f_76d9b0(u32,u32);
u32 f_76daf0(u32,u32);
u32 f_76e230(u32,u32);
u32 f_76e5e0(u32,u32);
u32 f_76e640(u32,u32);
u32 f_76e6a0(u32,u32);
u32 f_76e6d0(u32,u32);
u32 f_76e710(u32,u32);
u32 f_76e780(u32,u32);
u32 f_76e7e0(u32,u32);
u32 f_76eda0(u32,u32);
u32 f_76edd0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269de90(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ef61(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b3790(u32,u32);
u32 f_26b37a1(u32,u32);
u32 f_26b37b1(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26b37da(u32,u32);
u32 f_7680a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7680a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x8u,0)=ecx;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76811c;}
L7680bc:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7680f3;}
L7680c3:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L7680f3;}
L7680cb:;

L7680d0:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7680e0;}
L7680d9:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7680e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7680e0:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7680d0;}
L7680f3:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
ecx=(ebp-0x18u);
CP(0x768101)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x768110)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76811c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x24u);
CP(0x768127)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp,20);
ecx=esi;
ecx=ecx-M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(ebp-0xcu,0)=eax;
esi=esi&ecx;
eax=M32(edi,12);
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768170;}
L76815e:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x76816b)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L768170:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L76819b;}
L768178:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768188;}
L768181:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768188:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768178;}
L76819b:;
edx=M32(ebp-0x20u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
M8(ebp,19)=0x30u;
CP(0x7681af)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x30u);
esi=M32(eax,0);
CP(0x7681bf)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7681ce)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7681e7;}
L7681d5:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x7681e2)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7681e7:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L768200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x4u,0)=ecx;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L768279;}
L76821c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768253;}
L768223:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L768253;}
L76822b:;

L768230:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768240;}
L768239:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768240:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768230;}
L768253:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
ecx=(ebp+16);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x768265)g_esp=esp;eax=f_76e7e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=M32(ebp,16);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768279:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x768284)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp,28);
ecx=esi;
ecx=ecx-M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=v_q(M64(ebp,20));
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(edi,12);
esi=esi&ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M64(ebp-0x20u,0)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7682d1;}
L7682bf:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x7682cc)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7682d1:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L768303;}
L7682d9:;

L7682e0:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7682f0;}
L7682e9:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7682f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7682f0:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7682e0;}
L768303:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x768317)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x20u,0);
ecx=(ebp+16);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x76832a)g_esp=esp;eax=f_76e7e0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
esp=esp+0x14u;
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768349;}
L768337:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x768344)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L768349:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L768360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,4);
esp=esp-0x24u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,8);
edi=(ebx+edx);
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7683af;}
L76837c:;
if((ca<cb)){edi=M32(esi,12);}
ecx=M32(esi,4);
M32(esi,8)=edi;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7683af;}
L76838a:;
edx=edx+ecx;

L768390:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
M8(edx,0)=(u8)ecx;
if(!zf){goto L768390;}
L7683a1:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7683af:;
edi=(ebp-0x24u);
edi=edi+edx;
edx=edi;
L7683b6:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
M8(edx,0)=(u8)ecx;
if(!zf){goto L7683b6;}
L7683c7:;
ecx=M32(ebp,12);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7683d4)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_7683f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7683f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x8u,0)=ecx;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L768460;}
L76840c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768443;}
L768413:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L768443;}
L76841b:;

L768420:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768430;}
L768429:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768430)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768430:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768420;}
L768443:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0x768450)g_esp=esp;eax=f_768360(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768460:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x76846b)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,24);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x1cu,0)=eax;
eax=esi;
eax=eax-edx;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7684c1;}
L7684af:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x7684bc)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7684c1:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L7684f3;}
L7684c9:;

L7684d0:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7684e0;}
L7684d9:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7684e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7684e0:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7684d0;}
L7684f3:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x768507)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x1cu);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x768518)g_esp=esp;eax=f_768360(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768534;}
L768522:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x76852f)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L768534:;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L768550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ecx,4)=0x0u;
esi=(edi+ebx);
M32(ecx,0)=esi;
eax=M32(edx,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76858f;}
L768577:;
edx=M32(edx,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7685a2;}
L76857d:;
eax=edx;
M32(ecx,0)=edx;
eax=eax-esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L76858f:;
eax=M32(edx,4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7685a2;}
L768596:;
eax=eax+edi;
M32(ecx,0)=eax;
eax=M32(edx,4);
eax=eax-ebx;
M32(ecx,4)=eax;
L7685a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_7685b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7685b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,4);
esp=esp-0xcu;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,8);
edi=(ebx+edx);
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L768602;}
L7685cc:;
if((ca<cb)){edi=M32(esi,12);}
ecx=M32(esi,4);
M32(esi,8)=edi;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L768602;}
L7685da:;
edx=edx+ecx;

L7685e0:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(edx,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7685e0;}
L7685f4:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L768602:;
edi=(ebp-0xcu);
edi=edi+edx;
edx=edi;

L768610:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(edx,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768610;}
L768624:;
ecx=M32(ebp,12);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x768631)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_768640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L768640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x8u,0)=ecx;
eax=M32(edi,4);
esi=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L7686b0;}
L76865c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768693;}
L768663:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L768693;}
L76866b:;

L768670:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768680;}
L768679:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768680)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768680:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768670;}
L768693:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0x7686a0)g_esp=esp;eax=f_7685b0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7686b0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x7686bb)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,24);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x1cu,0)=eax;
eax=esi;
eax=eax-edx;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768711;}
L7686ff:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x76870c)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L768711:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L768743;}
L768719:;

L768720:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768730;}
L768729:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768730)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768730:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L768720;}
L768743:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x768757)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x1cu);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x768768)g_esp=esp;eax=f_7685b0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768784;}
L768772:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x76877f)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L768784:;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7687a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7687a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x1u,0)=(u8)edx;
ecx=M32(ebp,12);
edx=0x1u;
eax=M32(ecx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
esi=(eax-0x1u);
eax=M32(ecx,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&esi;
esi=M32(ebp,8);
edx=ebx;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714ccu,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7687f2;}
L7687dd:;
eax=M32(ebp,12);
ecx=(ebp-0x8u);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7687ed)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7687f2:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768802;}
L7687fb:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L768802:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768837;}
L768815:;
eax=M32(ebp,12);
ecx=(ebp+12);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x768827)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768837:;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L768850:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x1u,0)=(u8)eax;
edi=ecx;
eax=(u8)eax;
ecx=esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L768a6c;}
L76888a:;
eax=M8(eax+0x768aa0u,0);
switch(eax){case 0:goto L768898;case 1:goto L7689e0;case 2:goto L768901;case 3:goto L768988;case 4:goto L768a50;case 5:goto L768a6c;default:BADJMP(0x768891,eax);}
L768898:;
{u8 a=M8(edx,16),b=0x2u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebx,16);
if(((i8)fr==0)){goto L7688c0;}
L7688a1:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7688b2)g_esp=esp;eax=f_767f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L768a76;}
L7688bd:;
eax=M32(ebx,16);
L7688c0:;
eax=eax|0x1u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebx,16);
edx=0;
{u32 b=M32(ecx*8+0x37711f0u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ecx*8+0x37711f4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x7688f3)g_esp=esp;eax=f_7680a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768901:;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x2u,0)=((fa==fb)?1:0);
{u8 a=M8(edx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76892f;}
L76890f:;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7830u;
edx=0x5830u;
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768927;}
L768924:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L768927:;
esi=esi|eax;
esi=esi+0x2000000u;
L76892f:;
ecx=M32(ebx,16);
esp=esp-0xcu;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
eax=eax|0x1u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=esp;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ebp-0x14u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=edx;
x0=v_q(M64(ebp-0x1cu,0));
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=edi;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x76897a)g_esp=esp;eax=f_768200(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768988:;
{u8 a=M8(edx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7689ae;}
L76898e:;
{u8 a=M8(ebp-0x1u,0),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x6230u;
edx=0x4230u;
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7689a6;}
L7689a3:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L7689a6:;
esi=esi|eax;
esi=esi+0x2000000u;
L7689ae:;
ecx=M32(ebx,16);
eax=ecx;
eax=eax|0x1u;
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax;if(a){edx=31-__builtin_clz(a);}}
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x7689d2)g_esp=esp;eax=f_7683f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7689e0:;
eax=M32(ebx,16);
eax=eax|0x1u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,16);
eax=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
{u8 a=M8(eax,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768a34;}
L768a0b:;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L768a34;}
L768a10:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768a34;}
L768a14:;
ecx=M32(ebp-0xcu,0);
esi=0x3000u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=0x30u;
if(((i32)fr==0)){esi=M32(ebp-0x8u,0);}
esi=esi|ecx;
ecx=M32(ebx,16);
esi=esi+0x1000000u;
L768a34:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x768a42)g_esp=esp;eax=f_768640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768a50:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
ecx=edi;
CP(0x768a5e)g_esp=esp;eax=f_7687a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768a6c:;
ecx=0x37714b4u;
CP(0x768a76)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L768a76:;
eax=M32(ebx,8);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L768ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L768aca;}
L768ac1:;
eax=0x100002du;
{u32 a=edx;u32 r=0-a;edx=r;}
goto L768af3;
L768aca:;
eax=M32(esi,12);
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x100002bu;
M32(ebp-0x4u,0)=0x1000020u;
eax=M32(ebp+eax*4-0x10u,0);
L768af3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x768b02)g_esp=esp;eax=f_768850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L768b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768b5b;}
L768b27:;
{u8 a=(u8)eax,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768b5b;}
L768b2b:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768b39;}
L768b2f:;
ecx=0x37714b4u;
CP(0x768b39)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L768b39:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(u32)(i32)(i8)(u8)ebx;
ecx=(ebp+12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x768b4b)g_esp=esp;eax=f_768ab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L768b5b:;
ecx=M32(esi,12);
eax=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768b71;}
L768b66:;
{u8 a=(u8)ecx,b=0x70u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L768b71;}
L768b6b:;
{u8 a=M8(esi,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768b7b;}
L768b71:;
ecx=0x3770638u;
CP(0x768b7b)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L768b7b:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ebp-0x4u);
CP(0x768b89)g_esp=esp;eax=f_7687a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L768ba0:;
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
esp-=4;M32(esp,0)=0x26ed080u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x238u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x30u);
x0=x2;
edi=ecx;
M32(ebp-0x18u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebx+16);
CP(0x768bea)g_esp=esp;eax=f_769680(ecx,0);esp+=4;
ecx=M32(ebx,28);
{u32 n=25;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=29;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=MV(eax,0);
MV(ebp-0x30u,0)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(esp,0)=x0[0];
ecx=ecx^eax;
ecx=(u8)ecx;
ecx=ecx^eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
CP(0x768c1f)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x1cu,0);
if(((i32)fr==0)){goto L768c44;}
L768c29:;
x0=v_d(M32(ebp-0x18u,0));
eax=eax&0xffffff01u;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=eax|0x1u;
M32(ebp-0x18u,0)=x0[0];
goto L768c4d;
L768c44:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768c53;}
L768c48:;
eax=eax&0xffffff00u;
L768c4d:;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L768c53:;
fp_push((double)MF(ebp-0x18u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x768c5f)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L768c9a;}
L768c67:;
x0=MV(ebx,16);
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=esp-0x18u;
eax=esp;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
x0=v_q(M64(ebx,32));
M64(eax,16)=v_lo64(x0);
CP(0x768c92)g_esp=esp;eax=f_769760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
goto L768e3d;
L768c9a:;
eax=M32(ebx,28);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768ce2;}
L768ca3:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768ce5;}
L768caa:;
esi=M32(ebx,8);
ecx=(ebp-0x34u);
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp-0x34u,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x768cc8)g_esp=esp;eax=f_76e6d0(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,16);
ecx=ecx&0xffffff00u;
M32(ebx,8)=esi;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768ce2;}
L768cde:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,16)=eax;
L768ce2:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x28u,0));
L768ce5:;
ecx=(ebp-0x238u);
M32(ebp-0x240u,0)=0x0u;
M32(ebp-0x248u,0)=0x3771480u;
M32(ebp-0x244u,0)=ecx;
M32(ebp-0x23cu,0)=0x1f4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768d8b;}
L768d1e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768d3d;}
L768d22:;
eax=(u32)(i32)(i8)(u8)eax;
ecx=(ebp-0x248u);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x768d3d)g_esp=esp;eax=f_76e6a0(ecx,edx);esp+=8;
L768d3d:;
x0=MV(ebp-0x30u,0);
ecx=M32(ebx,20);
edx=(ebp-0x248u);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x18u,0));
x2=S_cvtps2pd(x2,x0);
g_x2=x2;CP(0x768d5f)g_esp=esp;eax=f_768ec0(ecx,edx);esp+=4;
eax=M32(ebx,8);
esp=esp+0x8u;
ecx=M32(ebp-0x244u,0);
edx=esp;
esi=M32(ebp-0x240u,0);
esp-=4;M32(esp,0)=eax;
M32(edx,0)=ecx;
ecx=edi;
M32(edx,4)=esi;
edx=(ebx+16);
CP(0x768d83)g_esp=esp;eax=f_769870(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L768e14;
L768d8b:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L768d9d;}
L768d92:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768d9d;}
L768d98:;
esi=0x6u;
L768d9d:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768db7;}
L768da2:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768db6;}
L768daa:;
ecx=0x37712f0u;
CP(0x768db4)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L768db7;
L768db6:;
{u32 a=esi;u32 r=a+1;esi=r;}
L768db7:;
{u32 t=(ebp-0x24u),b=0x4u;M8(t,0)=(u8)(M8(t,0)|b);}
edx=(ebp-0x248u);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esi;
eax=esp;
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x18u,0));
x2=S_cvtps2pd(x2,x0);
g_x2=x2;CP(0x768ddc)g_esp=esp;eax=f_769170(ecx,edx);esp+=4;
ecx=M32(ebp-0x244u,0);
edx=(ebp-0x40u);
M32(ebp-0x38u,0)=eax;
eax=esp;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=esi;
x0=MV(ebp-0x30u,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x240u,0);
MV(eax,0)=x0;
eax=(ebx+16);
M32(ebp-0x3cu,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x768e11)g_esp=esp;eax=f_76daf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L768e14:;
eax=M32(ebp-0x244u,0);
ecx=(ebp-0x238u);
M32(ebp-0x248u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768e3d;}
L768e2e:;
{u32 t=M32(ebp-0x23cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x768e3d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L768e3d:;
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
u32 f_768e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;u32 fr=0;
L768e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
esp=esp-0x8u;
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x768e7e)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i16)fr<=0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_768e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;
L768e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x40u;
esp=esp-0x8u;
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x768eae)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(u32)(i32)(i16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_768ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L768ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
x0=x2;
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768ee4;}
L768edf:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768ef4;}
L768ee4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x6u;
if(!((i32)fr<0)){eax=edx;}
edx=(eax-0x1u);
M32(ebp-0x8u,0)=edx;
L768ef4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
ecx=(ebp-0x13u);
M8(ebp-0x14u,0)=0x25u;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L768f0e;}
L768f02:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L768f0e;}
L768f07:;
M8(ebp-0x13u,0)=0x23u;
ecx=(ebp-0x12u);
L768f0e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L768f1a;}
L768f12:;
M16(ecx,0)=0x2a2eu;
ecx=ecx+0x2u;
L768f1a:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768f29;}
L768f1f:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x65u);
goto L768f32;
L768f29:;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x41u);
L768f32:;
edi=M32(esi,8);
M8(ecx,0)=(u8)eax;
M8(ecx,1)=0x0u;
M32(ebp-0x4u,0)=edi;

L768f40:;
eax=M32(esi,4);
ecx=(ebp-0x14u);
ebx=M32(esi,12);
esp=esp-0x8u;
eax=eax+edi;
ebx=ebx-edi;
M32(ebp-0xcu,0)=eax;
M64(esp,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L768f6a;}
L768f5c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x768f65)g_esp=esp;eax=f_769910(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L768f75;
L768f6a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x768f72)g_esp=esp;eax=f_769910(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L768f75:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L768fa1;}
L768f7b:;
eax=M32(esi,12);
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
ecx=(eax+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768f40;}
L768f90:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768f97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
goto L768f40;
L768fa1:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L768fcf;}
L768fa5:;
ecx=M32(ebp-0x4u,0);
x0=v_q(M64(ebp-0x20u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768f40;}
L768fbb:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768fc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
goto L768f40;
L768fcf:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76901f;}
L768fd6:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L769026;}
L768fdc:;
ebx=M32(ebp-0xcu,0);
ebx=ebx+edi;
ecx=ebx;
L768fe3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
edx=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768fe3;}
L768fef:;
ebx=ebx-ecx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x768ffa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a-1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76900d;}
L769003:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x76900a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L76900d:;
if((fa>fb)){edi=M32(esi,12);}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(esi,8)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76901f:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769045;}
L769023:;
edi=edi+M32(ebp-0x4u,0);
L769026:;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769035;}
L76902b:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x769032)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L769035:;
if((fa>fb)){edi=M32(esi,12);}
eax=0;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769045:;
eax=M32(ebp-0xcu,0);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
edx=eax;

L769050:;
eax=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769050;}
L769058:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edi=(edx+2);
ebx=M32(ebp-0x8u,0);
ecx=0;
M8(ebp,23)=(u8)eax;
L769065:;
eax=(u32)(i32)(i8)M8(edi,0);
ecx=(ecx+ecx*4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax+ecx*2);
M32(ebp-0x8u,0)=eax;
ecx=(eax-0x30u);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769065;}
L769079:;
ebx=M32(ebp-0xcu,0);
eax=0x30u;
eax=eax-M32(ebp-0x8u,0);
{u8 a=M8(ebp,23),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=(ebx+1);
edi=0;
M32(ebp,20)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7690b7;}
L769097:;
{u8 a=M8(edx-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(edx-0x1u);
if((fa!=fb)){goto L7690a6;}
L7690a0:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=M8(edi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7690a0;}
L7690a6:;
edi=edi-ebx;
eax=(ebx+2);
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x7690b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L7690b7:;
ebx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+edi;
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7690cc;}
L7690c2:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);CP(0x7690c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L7690cc:;
if((fa>fb)){ebx=M32(esi,12);}
eax=M32(ebp,20);
eax=eax-edi;
M32(esi,8)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_7690e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7690e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x8u,0)=v_lo64(x1);
ecx=M32(ebp-0x4u,0);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
edx=edx&0xfffffu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edi;
ecx=ecx&0x7ffu;
M32(esi,0)=edi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esi,4)=edx;
if(!((i32)fr==0)){goto L769135;}
L769111:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769135;}
L769116:;
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x100000u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx+0xfffffbcdu;
M32(esi,4)=edx;
M32(esi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L769135:;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L769158;}
L76913b:;
{u32 b=0x0u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x100000u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx+0xfffffbcdu;
M32(esi,4)=edx;
M32(esi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L769158:;
ecx=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=ecx+0xfffffbcdu;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_769170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L769170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
{u8 a=M8(ebp,12),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x1);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(((fa==fb)?1:0))<<8);
esi=ecx;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
if((!(da>=db))){goto L7691f3;}
L769195:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7691cd;}
L769199:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7691cd;}
L76919d:;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7691a9;}
L7691a2:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x7691a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7691a9:;
eax=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x30u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
if((fa<=fb)){eax=esi;}
M32(edi,8)=eax;
CP(0x7691bf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7691cd:;
ecx=M32(edi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7691dd;}
L7691d6:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,0);CP(0x7691dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7691dd:;
eax=M32(edi,8);
ecx=M32(edi,4);
M8(ecx+eax,0)=0x30u;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7691f3:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,20));
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769216;}
L7691fb:;
x0=MV(ebp,8);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
g_x2=x2;CP(0x76920c)g_esp=esp;eax=f_768ec0(ecx,edx);esp+=4;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769216:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L769289;}
L76921a:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769244;}
L76921f:;
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
g_x0=x0;CP(0x76922b)g_esp=esp;eax=f_769c50(0,0);esp+=4;edx=RG(edx);
esi=edx;
ecx=(ebp+20);
esp-=4;M32(esp,0)=edi;
edx=eax;
SG(esi);CP(0x769238)g_esp=esp;eax=f_76a000(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769244:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x76924d)g_esp=esp;eax=f_76a700(0,0);esp+=4;
esp=esp+0x4u;
ecx=(ebp+20);
x1=MV(eax,0);
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
MV(ebp-0x28u,0)=x1;
esp-=4;M32(esp,0)=eax;
eax=x1[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x769272)g_esp=esp;eax=f_76adb0(ecx,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x28u,0);
esp=esp+0xcu;
x0=S_psrldq(x0,8);
eax=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769289:;
ecx=(ebp-0x28u);
M32(ebp,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
g_x1=x1;CP(0x76929f)g_esp=esp;eax=f_7690e0(ecx,0);esp+=4;ecx=RG(ecx);
x0=MV(ebp-0x28u,0);
esp=esp-0x10u;
ecx=(ebp-0x28u);
eax=esp;
MV(eax,0)=x0;
CP(0x7692b3)g_esp=esp;eax=f_76ae70(ecx,0);esp+=4;
eax=(ebp-0x4u);
edx=0xffffff84u;
edx=edx-M32(ebp-0x20u,0);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x7692c7)g_esp=esp;eax=f_76aed0(ecx,edx);esp+=4;
x0=MV(ebp-0x38u,0);
esp=esp+0x4u;
ecx=(ebp-0x38u);
eax=esp;
esp=esp-0x10u;
MV(eax,0)=x0;
eax=esp;
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
CP(0x7692e7)g_esp=esp;eax=f_76af30(ecx,0);esp+=4;
ecx=M32(edi,4);
edx=eax;
M32(ebp-0x28u,0)=ecx;
esp=esp+0x10u;
M32(ebp-0x20u,0)=esi;
eax=esp;
esi=M32(ebp-0x4u,0);
esp=esp-0x8u;
x0=MV(edx,0);
ecx=esi;
M32(ebp-0x24u,0)=0x0u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M8(ebp-0x18u,0)=(u8)(ebx>>8);
M32(ebp-0x1cu,0)=ecx;
edx=(ebp-0x28u);
ecx=(ebp+20);
MV(eax,0)=x0;
CP(0x76931f)g_esp=esp;eax=f_76b080(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L769339;}
L769327:;
esi=M32(ebp,20);
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esi=esi+M32(ebp-0x1cu,0);
CP(0x769337)g_esp=esp;eax=f_76e710(ecx,edx);esp+=8;edx=RG(edx);
goto L7693a0;
L769339:;
ecx=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
eax=M32(ebp,20);
ecx=ecx-esi;
esi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
x1=v_q(M64(ebp-0x10u,0));
eax=eax+ecx;
M32(ebp,20)=eax;
ecx=(ebp-0x28u);
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x0u;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769371;}
L769366:;
x1=S_cvtpd2ps(x1,x1);
g_x1=x1;CP(0x76936f)g_esp=esp;eax=f_76b5f0(ecx,0);esp+=4;ecx=RG(ecx);
goto L769376;
L769371:;
g_x1=x1;CP(0x769376)g_esp=esp;eax=f_7690e0(ecx,0);esp+=4;ecx=RG(ecx);
L769376:;
x0=MV(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
eax=0x2ffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
esp=esp-0x10u;
eax=esp;
edx=esi;
MV(eax,0)=x0;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x76939a)g_esp=esp;eax=f_76c0a0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,20);
esp=esp+0x18u;
L7693a0:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7693ca;}
L7693a4:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7693ca;}
L7693a9:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7693c2;}
L7693b0:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
L7693b6:;
{u8 a=M8(eax,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7693c2;}
L7693bb:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7693b6;}
L7693c2:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x7693ca)g_esp=esp;eax=f_76e710(ecx,edx);esp+=8;edx=RG(edx);
L7693ca:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_7693e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7693e0:;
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
esp-=4;M32(esp,0)=0x26ed010u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x240u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x38u);
M64(ebp-0x20u,0)=v_lo64(x3);
edi=ecx;
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
CP(0x769427)g_esp=esp;eax=f_769680(ecx,0);esp+=4;
ecx=M32(ebx,28);
{u32 n=25;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=29;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=MV(eax,0);
MV(ebp-0x38u,0)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
x0=v_q(M64(ebp-0x20u,0));
ecx=ecx^eax;
ecx=(u8)ecx;
ecx=ecx^eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
M64(esp,0)=v_lo64(x0);
CP(0x76945d)g_esp=esp;eax=f_26b37a1(0,0);esp+=4;
x0=v_q(M64(ebp-0x20u,0));
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x18u,0);
if(((i32)fr==0)){goto L769482;}
L76946c:;
x0=S_xorps(x0,MV(0x399a990u,0));
eax=eax&0xffffff01u;
eax=eax|0x1u;
M64(ebp-0x20u,0)=v_lo64(x0);
goto L76948b;
L769482:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769491;}
L769486:;
eax=eax&0xffffff00u;
L76948b:;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=eax;
L769491:;
g_x0=x0;CP(0x769496)g_esp=esp;eax=f_768e60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7694d6;}
L76949a:;
x0=v_q(M64(ebp-0x20u,0));
g_x0=x0;CP(0x7694a4)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
x0=MV(ebx,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=esp-0x18u;
eax=esp;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
x0=v_q(M64(ebx,32));
M64(eax,16)=v_lo64(x0);
CP(0x7694ce)g_esp=esp;eax=f_769760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
goto L76966b;
L7694d6:;
eax=M32(ebx,28);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L76951d;}
L7694e2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76951d;}
L7694e6:;
esi=M32(ebx,8);
ecx=(ebp-0x24u);
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp-0x24u,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x769504)g_esp=esp;eax=f_76e6d0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,16);
eax=eax&0xffffff00u;
M32(ebx,8)=esi;
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76951d;}
L769519:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebx,16)=ecx;
L76951d:;
ecx=(ebp-0x240u);
M32(ebp-0x248u,0)=0x0u;
M32(ebp-0x250u,0)=0x3771480u;
M32(ebp-0x24cu,0)=ecx;
M32(ebp-0x244u,0)=0x1f4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7695c0;}
L769556:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769575;}
L76955a:;
eax=(u32)(i32)(i8)(u8)eax;
ecx=(ebp-0x250u);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x769575)g_esp=esp;eax=f_76e6a0(ecx,edx);esp+=8;
L769575:;
x0=MV(ebp-0x38u,0);
edx=(ebp-0x250u);
ecx=M32(ebx,20);
x2=v_q(M64(ebp-0x20u,0));
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
g_x2=x2;CP(0x769594)g_esp=esp;eax=f_768ec0(ecx,edx);esp+=4;
eax=M32(ebx,8);
esp=esp+0x8u;
ecx=M32(ebp-0x24cu,0);
edx=esp;
esi=M32(ebp-0x248u,0);
esp-=4;M32(esp,0)=eax;
M32(edx,0)=ecx;
ecx=edi;
M32(edx,4)=esi;
edx=(ebx+16);
CP(0x7695b8)g_esp=esp;eax=f_769870(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L769642;
L7695c0:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7695d2;}
L7695c7:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7695d2;}
L7695cd:;
esi=0x6u;
L7695d2:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7695ec;}
L7695d7:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7695eb;}
L7695df:;
ecx=0x37712f0u;
CP(0x7695e9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L7695ec;
L7695eb:;
{u32 a=esi;u32 r=a+1;esi=r;}
L7695ec:;
x0=MV(ebp-0x38u,0);
edx=(ebp-0x250u);
esp=esp-0x10u;
x2=v_q(M64(ebp-0x20u,0));
eax=esp;
ecx=esi;
MV(eax,0)=x0;
g_x2=x2;CP(0x76960a)g_esp=esp;eax=f_769170(ecx,edx);esp+=4;
ecx=M32(ebp-0x24cu,0);
edx=(ebp-0x44u);
M32(ebp-0x3cu,0)=eax;
eax=esp;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x38u,0)=esi;
x0=MV(ebp-0x38u,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x248u,0);
MV(eax,0)=x0;
eax=(ebx+16);
M32(ebp-0x40u,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x76963f)g_esp=esp;eax=f_76daf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L769642:;
eax=M32(ebp-0x24cu,0);
ecx=(ebp-0x240u);
M32(ebp-0x250u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76966b;}
L76965c:;
{u32 t=M32(ebp-0x244u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76966b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76966b:;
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
u32 f_769680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L769680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,16));
x0=(V){0,0,0,0};
edx=(edx&0xffffff00u)|(u8)((u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x2u);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M8(ecx,8);
MV(esi,0)=x0;
M8(esi,12)=(u8)edx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76970d;}
L7696a8:;
switch(eax){case 0:goto L769717;case 1:case 2:case 3:case 4:case 5:case 6:goto L76970d;case 7:goto L769704;case 8:goto L7696fe;case 9:goto L7696c1;case 10:goto L7696be;case 11:goto L7696e1;case 12:goto L7696de;case 13:goto L7696b5;case 14:goto L7696af;default:BADJMP(0x7696a8,eax);}
L7696af:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
M8(esi,12)=(u8)edx;
L7696b5:;
M8(esi,4)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7696be:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
L7696c1:;
eax=M32(ecx,4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M8(esi,4)=0x1u;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(esi,12)=(u8)eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7696de:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
L7696e1:;
eax=M32(ecx,4);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M8(esi,4)=0x2u;
{u32 c=(ca<cb)?1:0;u8 a=0,b=0;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x10u);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(esi,12)=(u8)eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7696fe:;
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x1u);
M8(esi,12)=(u8)edx;
L769704:;
M8(esi,4)=0x3u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76970d:;
ecx=0x37714b4u;
CP(0x769717)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L769717:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_769760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L769760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,12));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769783;}
L769777:;
edi=0x3770664u;
edx=0x377065cu;
goto L76978d;
L769783:;
edi=0x3770660u;
edx=0x3770668u;
L76978d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(u32)(i32)(i8)M8(ecx,8);
M32(ebp-0x4u,0)=eax;
if(((i8)fr==0)){edi=edx;}
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,32);
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+0x3u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7697c4;}
L7697ad:;
eax=M32(ebp,28);
esi=0x20u;
ecx=M8(ebp,29);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
M8(ebp,29)=(u8)ecx;
L7697c4:;
ecx=M32(ebp,12);
eax=M32(ebp,24);
ecx=ecx-edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx&ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714ccu,0));
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L769803;}
L7697ef:;
ecx=(ebp+29);
edx=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xcu);
CP(0x7697fe)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L769803:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L769832;}
L76980a:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,39)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769823;}
L76981c:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x769823)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L769823:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,39));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L769832:;
eax=(edi+3);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x76983e)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L769862;}
L769845:;
eax=(ebp+29);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+36);
CP(0x769852)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769862:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_769870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L769870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=eax;
ecx=M32(ebp,16);
esi=esi-ecx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=ebx;
M32(ebp-0x10u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x4u,0)=esi;
ebx=ebx-esi;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7698ca;}
L7698b6:;
eax=(edx+17);
edx=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x4u);
CP(0x7698c5)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7698ca:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x7698db)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L769901;}
L7698df:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x10u);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7698f1)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769901:;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_769910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L769910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
SG(ebx);CP(0x769929)g_esp=esp;eax=f_718f20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_769930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L769930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
x0=x2;
M64(ebp-0x20u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769954;}
L76994f:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769964;}
L769954:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x6u;
if(!((i32)fr<0)){eax=edx;}
edx=(eax-0x1u);
M32(ebp-0x8u,0)=edx;
L769964:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
ecx=(ebp-0x13u);
M8(ebp-0x14u,0)=0x25u;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76997e;}
L769972:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76997e;}
L769977:;
M8(ebp-0x13u,0)=0x23u;
ecx=(ebp-0x12u);
L76997e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76998a;}
L769982:;
M16(ecx,0)=0x2a2eu;
ecx=ecx+0x2u;
L76998a:;
M8(ecx,0)=0x4cu;
{u8 a=(u8)ebx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76999c;}
L769992:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x65u);
goto L7699a5;
L76999c:;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x41u);
L7699a5:;
edi=M32(esi,8);
M8(ecx,1)=(u8)eax;
M8(ecx,2)=0x0u;
M32(ebp-0x4u,0)=edi;
L7699b2:;
eax=M32(esi,4);
ecx=(ebp-0x14u);
ebx=M32(esi,12);
esp=esp-0x8u;
eax=eax+edi;
ebx=ebx-edi;
M32(ebp-0xcu,0)=eax;
M64(esp,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7699dc;}
L7699ce:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7699d7)g_esp=esp;eax=f_769910(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
goto L7699e7;
L7699dc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x7699e4)g_esp=esp;eax=f_769910(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L7699e7:;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L769a13;}
L7699ed:;
eax=M32(esi,12);
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
ecx=(eax+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7699b2;}
L769a02:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x769a09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
goto L7699b2;
L769a13:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L769a41;}
L769a17:;
ecx=M32(ebp-0x4u,0);
x0=v_q(M64(ebp-0x20u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7699b2;}
L769a2d:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x769a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x8u,0);
goto L7699b2;
L769a41:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769a91;}
L769a48:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L769a98;}
L769a4e:;
ebx=M32(ebp-0xcu,0);
ebx=ebx+edi;
ecx=ebx;
L769a55:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx-0x1u,0));
edx=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769a55;}
L769a61:;
ebx=ebx-ecx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x769a6c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a-1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769a7f;}
L769a75:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x769a7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L769a7f:;
if((fa>fb)){edi=M32(esi,12);}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(esi,8)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769a91:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769ab7;}
L769a95:;
edi=edi+M32(ebp-0x4u,0);
L769a98:;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769aa7;}
L769a9d:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x769aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L769aa7:;
if((fa>fb)){edi=M32(esi,12);}
eax=0;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769ab7:;
eax=M32(ebp-0xcu,0);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
edx=eax;
L769ac1:;
eax=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=M8(edx,0),b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769ac1;}
L769ac9:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edi=(edx+2);
ebx=M32(ebp-0x8u,0);
ecx=0;
M8(ebp,23)=(u8)eax;
L769ad6:;
eax=(u32)(i32)(i8)M8(edi,0);
ecx=(ecx+ecx*4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(eax+ecx*2);
M32(ebp-0x8u,0)=eax;
ecx=(eax-0x30u);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769ad6;}
L769aea:;
ebx=M32(ebp-0xcu,0);
eax=0x30u;
eax=eax-M32(ebp-0x8u,0);
{u8 a=M8(ebp,23),b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=(ebx+1);
edi=0;
M32(ebp,20)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L769b28;}
L769b08:;
{u8 a=M8(edx-0x1u,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(edx-0x1u);
if((fa!=fb)){goto L769b17;}
L769b11:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=M8(edi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L769b11;}
L769b17:;
edi=edi-ebx;
eax=(ebx+2);
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x769b25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L769b28:;
ebx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+edi;
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L769b3d;}
L769b33:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);CP(0x769b3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L769b3d:;
if((fa>fb)){ebx=M32(esi,12);}
eax=M32(ebp,20);
eax=eax-edi;
M32(esi,8)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_769b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L769b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L769b84;}
L769b5b:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L769b65;}
L769b60:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769b65:;
{u32 a=edx,b=0x27u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L769b84;}
L769b6a:;
ecx=M32(ebp,8);
eax=M32(ecx*8+0x37708e0u,0);
eax=eax*esi;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=M32(ecx*8+0x37708e4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa<=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769b84:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_769b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L769b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
eax=M32(esi,0);
{u32 a=eax;if(a){ebx=__builtin_ctz(a);}}
{u32 a=ebx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L769bb9;}
L769baf:;
ebx=0x7u;
edi=(ebx-0x1u);
goto L769bc2;
L769bb9:;
edi=(ebx-0x1u);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L769bee;}
L769bc2:;
esi=eax;
ecx=0;

L769bd0:;
edx=esi*0xc28f5c29u;
eax=esi;
{u32 a=edx,b=0xa3d70a3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L769beb;}
L769be0:;
ecx=ecx+0x2u;
esi=edx;
eax=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L769bd0;}
L769beb:;
esi=M32(ebp-0x4u,0);
L769bee:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L769c03;}
L769bf2:;
edx=eax*0xcccccccdu;
{u32 a=edx,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L769c03;}
L769c00:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
L769c03:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_769c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L769c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
eax=M32(esi,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=0x40u;
ecx=ecx-M32(ebp,8);
edx=edx+edi;
SG(eax);CP(0x769c31)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax&0x1u;
edx=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L769c40;}
L769c3a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L769c40:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_769c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L769c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
M32(ebp-0x1cu,0)=x0[0];
eax=M32(ebp-0x1cu,0);
ecx=eax;
esp-=4;M32(esp,0)=ebx;
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x7fffffu;
M32(ebp-0x10u,0)=ecx;
edx=(u8)eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769d90;}
L769c7a:;
edx=edx+0xffffff6au;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L769d85;}
L769c8b:;
eax=edx*0x134413u;
ecx=0x3770768u;
edi=0x28u;
eax=eax-0x7feffu;
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax*0xffe56cb1u;
M32(ebp-0x8u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 n=19;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+edx;
edx=M32(ecx,4);
edi=edi-esi;
ebx=M32(ecx,0);
ecx=ebx;
M32(ebp-0x18u,0)=esi;
eax=ebx;
esi=edx;
M32(ebp-0x1cu,0)=edx;
{u32 n=25,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 n=25;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x40u,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
SG(eax);CP(0x769ce1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
esi=eax;
eax=ebx;
ecx=edi;
{u32 n=24,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
SG(eax);CP(0x769cfb)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
ebx=(esi+1);
edx=eax;
eax=0xcccccccdu;
ecx=(edi-0x2u);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=esi;}
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x28u,0)=edx;
eax=(edx+edx*4);
eax=eax+eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L769d42;}
L769d22:;
eax=M32(ebp-0x8u,0);
ecx=(ebp-0x28u);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0x769d31)g_esp=esp;eax=f_769b90(ecx,0);esp+=4;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
edx=edx+eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769d42:;
x1=v_q(M64(ebp-0x40u,0));
eax=0x27u;
eax=eax-M32(ebp-0x18u,0);
edx=M32(ebp-0x8u,0);
x0=v_d(eax);
eax=(edi+35);
x1=S_psrlq(x1,v_lo64(x0));
ecx=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L769d77;}
L769d68:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769d7c;}
L769d6d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769d77:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L769d7c;}
L769d7b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L769d7c:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769d85:;
ecx=ecx|0x800000u;
M32(ebp-0x10u,0)=ecx;
goto L769da7;
L769d90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L769d9f;}
L769d94:;
eax=0;
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769d9f:;
edx=0xffffff6bu;
M32(ebp-0xcu,0)=edx;
L769da7:;
eax=edx*0x134413u;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
M8(ebp-0x1u,0)=(u8)ecx;
ecx=0x3770768u;
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
ebx=(eax-0x1u);
eax=(ebx*8);
M32(ebp-0x8u,0)=ebx;
ecx=ecx-eax;
ebx=ebx*0xffe56cb1u;
edi=M32(ecx,0);
eax=edi;
esi=M32(ecx,4);
ecx=0x3fu;
{u32 n=19;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+edx;
M32(ebp-0x40u,0)=edi;
ecx=ecx-ebx;
M32(ebp-0x3cu,0)=esi;
edx=esi;
M32(ebp-0x1cu,0)=ebx;
SG(eax);CP(0x769df8)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ecx+ecx);
ecx=ebx;
M32(ebp-0x10u,0)=eax;
eax=eax|0x1u;
M32(ebp-0x20u,0)=eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x769e1b)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
ebx=M32(eax,0);
eax=0x51eb851fu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx*0x64u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
ebx=ebx-eax;
eax=M32(ebp-0x14u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L769ec5;}
L769e45:;
if((ca>=cb)){goto L769e70;}
L769e47:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L769ea8;}
L769e4b:;
{u8 a=M8(ebp-0x1u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769ea8;}
L769e50:;
edi=M32(ebp-0xcu,0);
edx=edi;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
CP(0x769e5e)g_esp=esp;eax=f_769b50(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769ea8;}
L769e65:;
ecx=M32(ebp-0x18u,0);
ebx=0x64u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L769ecd;
L769e70:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa==fb)){goto L769e94;}
L769e80:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=eax;
CP(0x769e8a)g_esp=esp;eax=f_769b50(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L769ea8;}
L769e91:;
eax=M32(ebp-0x20u,0);
L769e94:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x40u);
ecx=eax;
CP(0x769ea1)g_esp=esp;eax=f_769c10(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769eca;}
L769ea8:;
eax=(esi+2);
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=eax;
SG(ebx);CP(0x769eb6)g_esp=esp;eax=f_769b90(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
edx=edx+eax;
eax=M32(ebp-0x30u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769ec5:;
edi=M32(ebp-0xcu,0);
goto L769ed0;
L769eca:;
ecx=M32(ebp-0x18u,0);
L769ecd:;
eax=M32(ebp-0x14u,0);
L769ed0:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx+ecx*4);
ebx=ebx-eax;
ecx=ecx+ecx;
ebx=ebx+0x5u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L769f6d;}
L769ee5:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp-0x1u,0)=(u8)eax;
eax=ebx*0xcccdu;
ebx=eax;
{u32 n=18;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
{u16 a=(u16)eax,b=0x3333u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L769f78;}
L769f03:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x40u);
CP(0x769f11)g_esp=esp;eax=f_769c10(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=M8(ebp-0x1u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L769f60;}
L769f19:;
{u32 a=edi,b=0x27u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L769f78;}
L769f1e:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L769f3a;}
L769f23:;
eax=M32(esi*8+0x37708e0u,0);
eax=eax*M32(ebp-0x10u,0);
{u32 a=eax,b=M32(esi*8+0x37708e4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa<=fb)?1:0));
goto L769f57;
L769f3a:;
{u32 a=edi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L769f5b;}
L769f3f:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
ecx=ecx-edi;
M32(ebp-0x20u,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
L769f57:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769f78;}
L769f5b:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L769f78;}
L769f60:;
edx=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769f6d:;
ebx=ebx*0xcccdu;
{u32 n=19;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
L769f78:;
edx=M32(ebp-0x24u,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_769f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L769f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esi=esi+M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L769fc9;}
L769fa5:;
eax=0x51eb851fu;
esi=esi-0x2u;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx*0x64u;
ebx=ebx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebx*2+0x37713b0u,0));
ebx=edx;
M16(esi,0)=(u16)eax;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L769fa5;}
L769fc9:;
edx=edi;
{u32 a=ebx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L769fdf;}
L769fd0:;
{u32 a=esi;u32 r=a-1;esi=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
eax=esi;
M8(esi,0)=(u8)ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L769fdf:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx*2+0x37713b0u,0));
esi=esi-0x2u;
edi=M32(esp,0);esp+=4;
eax=esi;
M16(esi,0)=(u16)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76a000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76a000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=0x0u;
eax=ebx;
edx=0;
eax=eax|0x1u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;if(a){esi=31-__builtin_clz(a);}}
eax=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 b=M32(esi*8+0x37711f0u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi*8+0x37711f4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(ebp,8);
eax=M32(esi,8);
ecx=(eax+edx);
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76a063;}
L76a03c:;
if((ca<cb)){ecx=M32(esi,12);}
M32(esi,8)=ecx;
ecx=M32(esi,4);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L76a063;}
L76a04a:;
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x76a052)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76a063:;
esp-=4;M32(esp,0)=edx;
edx=ebx;
ecx=(ebp-0x14u);
CP(0x76a06e)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76a07d)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76a090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76a090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
eax=0x4bda12f7u;
M32(ebp-0x10u,0)=edi;
ecx=(edi+292);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=edi;
eax=esi*0x1bu;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
x0=MV(esi+0x3770938u,0);
eax=eax+0xfffffedcu;
M32(ebp-0x4u,0)=eax;
MV(ebp-0x20u,0)=x0;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L76a0e9;}
L76a0d6:;
x0=MV(esi+0x3770938u,0);
eax=ebx;
MV(ebx,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a0e9:;
esi=M32(edx*8+0x3770b4cu,0);
eax=eax*0x1a934fu;
ecx=edi*0x1a934fu;
edi=M32(edx*8+0x3770b48u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 n=19;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 n=19;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx-edx;
M32(ebp-0xcu,0)=ecx;
ecx=(ebp-0x30u);
CP(0x76a120)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
eax=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
CP(0x76a13f)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
edi=M32(ebp-0x28u,0);
esp=esp+0x20u;
eax=M32(ebp-0x24u,0);
edx=edi;
{u32 b=M32(ebp-0x40u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x3cu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a171;}
L76a15b:;
if((ca<cb)){goto L76a161;}
L76a15d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76a171;}
L76a161:;
M32(ebp-0x8u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
goto L76a179;
L76a171:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
L76a179:;
ecx=M32(ebp-0xcu,0);
eax=0x40u;
x2=v_q(M64(ebp-0x30u,0));
eax=eax-ecx;
x0=v_q(M64(ebp-0x8u,0));
x1=v_q(M64(ebp-0x18u,0));
x2=S_paddq(x2,x0);
x0=v_d(eax);
x2=S_psllq(x2,v_lo64(x0));
x0=v_d(ecx);
x1=S_psrlq(x1,v_lo64(x0));
x0=v_d(eax);
x2=S_por(x2,x1);
x1=v_q(M64(ebp-0x38u,0));
M64(ebp-0x30u,0)=v_lo64(x2);
x2=v_q(M64(ebp-0x18u,0));
x2=S_psllq(x2,v_lo64(x0));
x0=v_d(ecx);
x1=S_psrlq(x1,v_lo64(x0));
x2=S_por(x2,x1);
M64(ebp-0x28u,0)=v_lo64(x2);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76a1e2;}
L76a1d6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x30u);
CP(0x76a1e2)g_esp=esp;eax=f_76a240(ecx,0);esp+=12;
L76a1e2:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x30u,0);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebx,0)=eax;
ecx=ecx+0x124u;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L76a20e;}
L76a209:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L76a20e:;
edx=M32(eax*4+0x3770aa8u,0);
ecx=ecx+ecx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=0;
edx=edx&0x3u;
{u32 b=M32(ebp-0x28u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebx,12)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L76a240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
edx=esi;
{u32 b=M32(ebp,8),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,12),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a278;}
L76a258:;
if((ca<cb)){goto L76a25e;}
L76a25a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76a278;}
L76a25e:;
eax=0x1u;
M32(ecx,8)=edx;
esi=0;
M32(ecx,12)=edi;
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=ecx;
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L76a278:;
x0=(V){0,0,0,0};
M32(ecx,12)=edi;
M64(ebp,8)=v_lo64(x0);
eax=M32(ebp,8);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=ecx;
esi=M32(ebp,12);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
M32(ecx,8)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_76a2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L76a2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76a2c8;}
L76a2a8:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L76a2b1;}
L76a2ad:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a2b1:;
{u32 a=ecx,b=0x56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L76a2c8;}
L76a2b6:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x76a2c3)g_esp=esp;eax=f_76a6c0(ecx,0);esp+=4;
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a2c8:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76a2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=M32(esi,4);
{u32 a=eax;if(a){ebx=__builtin_ctz(a);}zf=(a==0);}
M32(ebp-0x8u,0)=ebx;
if(!zf){goto L76a2f8;}
L76a2ef:;
{u32 a=ecx;if(a){ebx=__builtin_ctz(a);}}
ebx=ebx+0x20u;
M32(ebp-0x8u,0)=ebx;
L76a2f8:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76a307;}
L76a2fd:;
ebx=0x10u;
M32(ebp-0x8u,0)=ebx;
goto L76a30c;
L76a307:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76a36a;}
L76a30c:;
esp-=4;M32(esp,0)=0xc767074bu;
esp-=4;M32(esp,0)=0x22e90e21u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x76a31d)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edx,b=0x2af3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a36a;}
L76a327:;
if((ca<cb)){goto L76a331;}
L76a329:;
{u32 a=edi,b=0x1dc46118u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a36a;}
L76a331:;
eax=0x8u;
{u32 n=8,b=edx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76a355;}
L76a33e:;

L76a340:;
ecx=edi*0xcccccccdu;
{u32 a=ecx,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a355;}
L76a34e:;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76a340;}
L76a355:;
ecx=(eax-0x8u);
M32(esi,4)=0x0u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esi,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a36a:;
eax=M32(esi,0);
edx=0x8461cefdu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=0xabcc7711u;
ecx=0x8461cefdu;
M32(ebp-0x20u,0)=eax;
edi=edx;
eax=M32(esi,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(ebp-0x14u,0)=edx;
eax=M32(esi,4);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=edx;
ecx=eax;
eax=M32(esi,4);
edx=0xabcc7711u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x4u,0)=eax;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 t=(ebp-0x4u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=26,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76a578;}
L76a3d8:;
edi=M32(esi,0)*0xcccccccdu;
eax=edx*0x1312d00u;
edi=edi-eax;
{u32 a=edi,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a578;}
L76a3f2:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a556;}
L76a3fb:;
ebx=edi*0xcccccccdu;
{u32 a=ebx,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a556;}
L76a40d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a533;}
L76a416:;
edi=ebx*0xcccccccdu;
{u32 a=edi,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a533;}
L76a428:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a510;}
L76a431:;
ebx=edi*0xcccccccdu;
{u32 a=ebx,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a510;}
L76a443:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a4ed;}
L76a44c:;
edi=ebx*0xcccccccdu;
{u32 a=edi,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a4ed;}
L76a45e:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a4ca;}
L76a463:;
ebx=edi*0xcccccccdu;
{u32 a=ebx,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a4ca;}
L76a471:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76a4a7;}
L76a476:;
edi=ebx*0xcccccccdu;
{u32 a=edi,b=0x33333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a4a7;}
L76a484:;
eax=edx;
{u32 n=7;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=0xau;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=0x7u;
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a4a7:;
eax=edx;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=0x64u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=0x6u;
M32(esi,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a4ca:;
eax=edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=0x3e8u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=0x5u;
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a4ed:;
eax=edx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=0x2710u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=0x4u;
M32(esi,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a510:;
eax=edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=0x186a0u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=0x3u;
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a533:;
eax=edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=0xf4240u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=0x2u;
M32(esi,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a556:;
eax=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=0x989680u;
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=0x1u;
M32(esi,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a578:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L76a590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x76a5ae)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=eax;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x76a5c0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x76a5d2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
edi=0;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=edx;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
CP(0x76a5f4)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0xcu,0);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(ebp-0x4u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(ebp-0x8u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=0;
{u32 b=M32(ebp-0x10u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebx,8)=eax;
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebx,4)=edx;
esi=M32(esp,0);esp+=4;
M32(ebx,12)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fr=0;
L76a630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(ebp-0x18u);
x0=MV(esi,0);
x0=S_psrldq(x0,12);
eax=x0[0];
x0=MV(esi,0);
esp-=4;M32(esp,0)=eax;
x0=S_psrldq(x0,8);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x76a668)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
x1=MV(esi,0);
esp=esp+0x10u;
M32(ebp,12)=eax;
x0=x1;
eax=x1[0];
x0=S_psrldq(x0,4);
esp-=4;M32(esp,0)=ebx;
ecx=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x76a68a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 b=M32(ecx,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ecx,4),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=0x40u;
ecx=ecx-M32(ebp-0x4u,0);
SG(eax);CP(0x76a69f)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax&0x1u;
edx=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L76a6b1;}
L76a6a8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a6b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76a6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 t=M32(esi+0x3770c24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x3770c20u,0);esp-=4;M32(esp,0)=t;}
CP(0x76a6e0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=M32(esi+0x3770c2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a6f7;}
L76a6e8:;
if((ca<cb)){goto L76a6f2;}
L76a6ea:;
{u32 a=eax,b=M32(esi+0x3770c28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a6f7;}
L76a6f2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a6f7:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76a700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76a700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x3cu,0)=v_lo64(x1);
edi=M32(ebp-0x38u,0);
ebx=edi;
ecx=M32(ebp-0x3cu,0);
ebx=ebx&0xfffffu;
{u32 n=20;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=ecx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x7ffu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L76a8fe;}
L76a730:;
edi=edi+0xfffffbcdu;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x14u,0)=edi;
if(!((i32)fr==0)){goto L76a8f3;}
L76a741:;
eax=edi*0x134413u;
ecx=(ebp-0x54u);
eax=eax-0x7feffu;
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
M32(ebp-0xcu,0)=eax;
{u32 a=edx;u32 r=0-a;edx=r;}
ebx=edx*0x1a934fu;
{u32 n=19;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+edi;
M32(ebp-0x30u,0)=ebx;
CP(0x76a76c)g_esp=esp;eax=f_76a090(ecx,edx);esp+=4;
x0=v_q(M64(ebp-0x54u,0));
eax=0xbu;
x1=v_q(M64(ebp-0x54u,0));
eax=eax-ebx;
x0=S_psrlq(x0,0x36ull);
x1=S_psubq(x1,x0);
x0=v_d(eax);
x1=S_psrlq(x1,v_lo64(x0));
x0=v_q(M64(ebp-0x54u,0));
M64(ebp-0x3cu,0)=v_lo64(x1);
x1=v_q(M64(ebp-0x54u,0));
x1=S_psrlq(x1,0x35ull);
x1=S_paddq(x1,x0);
x0=v_d(eax);
x1=S_psrlq(x1,v_lo64(x0));
eax=(edi-0x2u);
M64(ebp-0x2cu,0)=v_lo64(x1);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76a7cf;}
L76a7bb:;
eax=M32(ebp-0x3cu,0);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x10u,0)=eax;
goto L76a7db;
L76a7cf:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=eax;
L76a7db:;
eax=M32(ebp-0x2cu,0);
ebx=0xcccccccdu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=(ebx-0x1u);
M32(ebp-0x3cu,0)=eax;
esi=edx;
eax=M32(ebp-0x2cu,0);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x34u,0)=edx;
eax=M32(ebp-0x28u,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(ebp-0x28u,0);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x28u,0)=eax;
esi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=M32(ebp-0x10u,0);
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=3,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=esi;
ecx=edx;
M32(ebp-0x44u,0)=esi;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0x40u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esi=esi+esi;
M32(ebp-0x28u,0)=esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76a882;}
L76a855:;
if((fa>fb)){goto L76a85f;}
L76a857:;
esi=M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76a885;}
L76a85f:;
eax=M32(ebp-0xcu,0);
ecx=(ebp-0x44u);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
SG(ebx);CP(0x76a86e)g_esp=esp;eax=f_76a2d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,8);
x0=MV(ebp-0x44u,0);
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a882:;
esi=M32(ebp-0x18u,0);
L76a885:;
eax=M32(ebp-0x54u,0);
ecx=0xau;
ecx=ecx-M32(ebp-0x30u,0);
edx=M32(ebp-0x50u,0);
SG(eax);CP(0x76a898)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(ebp-0xcu,0);
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=edx;
{u32 b=0x4du,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L76a8cc;}
L76a8ba:;
eax=ecx;
eax=eax&0x1u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L76a8e2;}
L76a8c4:;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L76a8dc;
L76a8cc:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a8e2;}
L76a8d0:;
if((ca<cb)){goto L76a8d6;}
L76a8d2:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76a8e2;}
L76a8d6:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L76a8dc:;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x44u,0)=ecx;
L76a8e2:;
eax=M32(ebp,8);
x0=MV(ebp-0x44u,0);
MV(eax,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a8f3:;
M32(ebp-0xcu,0)=ecx;
ebx=ebx|0x100000u;
goto L76a928;
L76a8fe:;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76a920;}
L76a902:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76a920:;
edi=0xfffffbceu;
M32(ebp-0x14u,0)=edi;
L76a928:;
eax=ecx;
M8(ebp-0x5u,0)=0x1u;
eax=eax&0x1u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L76a93a;}
L76a936:;
M8(ebp-0x5u,0)=0x0u;
L76a93a:;
eax=edi*0x134413u;
ecx=(ebp-0x54u);
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
esi=(eax-0x2u);
{u32 a=esi;u32 r=0-a;esi=r;}
edx=esi;
CP(0x76a955)g_esp=esp;eax=f_76a090(ecx,edx);esp+=4;
x1=v_q(M64(ebp-0x54u,0));
eax=0x3fu;
ecx=esi*0x1a934fu;
{u32 n=19;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edi;
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
x0=v_d(eax);
eax=M32(ebp-0xcu,0);
{u32 n=1,b=eax,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
x1=S_psrlq(x1,v_lo64(x0));
eax=eax+eax;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0xcu,0)=eax;
edx=ebx;
eax=eax|0x1u;
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x38u,0)=eax;
SG(eax);CP(0x76a998)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=edx;
ecx=(ebp-0x64u);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x76a9ac)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x76a9bc)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
esi=M32(ebp-0x5cu,0);
esp=esp+0x20u;
edx=esi;
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(eax,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76a9e0;}
L76a9d1:;
if((ca<cb)){goto L76a9d7;}
L76a9d3:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76a9e0;}
L76a9d7:;
eax=0x1u;
ecx=0;
goto L76a9ee;
L76a9e0:;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
L76a9ee:;
ebx=M32(ebp-0x64u,0);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=0x83126e97u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x8d4fdf3cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x76aa0c)g_esp=esp;eax=f_76a590(ecx,0);esp+=4;
esi=M32(ebp,8);
esp=esp+0x10u;
edi=M32(eax,0);
edx=M32(eax,4);
{u32 n=9,b=edx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=edi*0x3e8u;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=edx;
M32(esi,0)=edi;
M32(esi,4)=edx;
ebx=ebx-eax;
{u32 a=ebx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76aad9;}
L76aa37:;
if((ca>=cb)){goto L76aa6d;}
L76aa39:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76aabc;}
L76aa3d:;
{u8 a=M8(ebp-0x5u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76aabc;}
L76aa42:;
edx=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
edx=(edx-0x2u);
CP(0x76aa56)g_esp=esp;eax=f_76a2a0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76aabc;}
L76aa5d:;
edx=M32(ebp-0x18u,0);
{u32 b=0xffffffffu,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=0x3e8u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a+b+c);edx=r;}
goto L76aad9;
L76aa6d:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x28u,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp,8)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
if((fa==fb)){goto L76aaa5;}
L76aa85:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
edx=(edx-0x2u);
CP(0x76aa95)g_esp=esp;eax=f_76a2a0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76aabc;}
L76aa9c:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp,8);
ecx=M32(ebp-0x38u,0);
L76aaa5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=edx;
ecx=(ebp-0x54u);
edx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
CP(0x76aab5)g_esp=esp;eax=f_76a630(ecx,edx);esp+=4;
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76aad6;}
L76aabc:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=ecx;
ecx=esi;
SG(ebx);CP(0x76aaca)g_esp=esp;eax=f_76a2d0(ecx,0);esp+=4;
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76aad6:;
edx=M32(ebp-0x18u,0);
L76aad9:;
eax=edi;
ecx=edx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
M32(esi,8)=eax;
eax=M32(ebp-0x30u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=1,b=edi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ebx=ebx-eax;
ebx=ebx+0x32u;
edi=edi+edi;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76abfd;}
L76ab07:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=0;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ebx=ebx*0xa429u;
M8(ebp,11)=(u8)eax;
eax=(u8)ebx;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(esi,0)=ebx;
M32(esi,4)=ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ac11;}
L76ab34:;
edi=M32(ebp-0x28u,0);
ecx=(ebp-0x54u);
edx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x76ab46)g_esp=esp;eax=f_76a630(ecx,edx);esp+=4;
esp=esp+0x8u;
{u8 a=(u8)eax,b=M8(ebp,11);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ab65;}
L76ab4e:;
eax=M32(ebp-0x18u,0);
{u32 b=0xffffffffu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esi,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76ab65:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x56u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L76ac11;}
L76ab71:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76abb0;}
L76ab76:;
edi=M32(ebp-0x10u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edi=(edi-0x2u);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 t=M32(edi+0x3770c24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0x3770c20u,0);esp-=4;M32(esp,0)=t;}
CP(0x76ab96)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=M32(edi+0x3770c2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76abac;}
L76ab9e:;
if((ca<cb)){goto L76aba8;}
L76aba0:;
{u32 a=eax,b=M32(edi+0x3770c28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76abac;}
L76aba8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L76abd8;
L76abac:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L76abd8;
L76abb0:;
{u32 a=eax,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76abdc;}
L76abb5:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0xfffffffeu;
M32(ebp,8)=0x0u;
ecx=ecx-eax;
eax=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;if(a){eax=__builtin_ctz(a);}zf=(a==0);}
if(!zf){goto L76abd3;}
L76abcd:;
{u32 a=edi;if(a){eax=__builtin_ctz(a);}}
eax=eax+0x20u;
L76abd3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
L76abd8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ac11;}
L76abdc:;
eax=ebx;
eax=eax&0x1u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(ebp-0x18u,0);
if(((i32)fr==0)){goto L76abef;}
L76abe9:;
{u32 b=0xffffffffu,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
L76abef:;
M32(esi,4)=eax;
eax=esi;
M32(esi,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76abfd:;
ecx=ebx*0xa3d8u;
eax=0;
{u32 n=22;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esi,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esi,4)=eax;
L76ac11:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76ac20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 zf=0;
L76ac20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
edx=M32(ebp,12);
eax=eax|0x1u;
esp-=4;M32(esp,0)=esi;
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp-0x4u,0)=0x0u;
if(zf){goto L76ac41;}
L76ac3c:;
eax=(esi+32);
goto L76ac44;
L76ac41:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
L76ac44:;
eax=eax^0x3fu;
eax=eax^0x3fu;
eax=M8(eax+0x3770e48u,0);
{u32 a=edx,b=M32(eax*8+0x3770da4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ac71;}
L76ac5a:;
if((ca<cb)){goto L76ac65;}
L76ac5c:;
{u32 a=ecx,b=M32(eax*8+0x3770da0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76ac71;}
L76ac65:;
ecx=0x1u;
eax=eax-ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76ac71:;
ecx=0;
eax=eax-ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76ac80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76ac80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
edx=ecx;
ecx=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=esi|0x1u;
{u32 a=edi;if(a){eax=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp,12)=eax;
if(!zf){goto L76aca6;}
L76aca0:;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
M32(ebp,12)=eax;
L76aca6:;
edx=edx+ebx;
ebx=edx;
M32(ebp-0x24u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76acc0;}
L76acb1:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ad6d;}
L76acba:;

L76acc0:;
edx=edx-0x2u;
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=edx;
eax=ecx;
esi=0xe147ae15u;
ebx=0x47ae147au;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
edi=edx;
M32(ebp-0x20u,0)=eax;
eax=ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x14u,0)=edx;
ebx=eax;
eax=M32(ebp-0x4u,0);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0xcu,0)=edx;
esi=eax;
eax=M32(ebp-0x4u,0);
edx=0x47ae147au;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x18u,0)=eax;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=0;
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=ebx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 n=1,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=6,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx*0x64u;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx*2+0x37713b0u,0));
ecx=M32(ebp,12);
M16(ecx,0)=(u16)eax;
ecx=edx;
edx=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L76acc0;}
L76ad5c:;
if(0){goto L76ad67;}
L76ad5e:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76acc0;}
L76ad67:;
edx=M32(ebp,12);
ebx=M32(ebp-0x24u,0);
L76ad6d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L76ad89;}
L76ad71:;
if(0){goto L76ad78;}
L76ad73:;
{u32 a=ecx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76ad89;}
L76ad78:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
eax=edx;
M8(edx,0)=(u8)ecx;
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ad89:;
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx*2+0x37713b0u,0));
edx=edx-0x2u;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
M16(edx,0)=(u16)ecx;
edx=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76adb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76adb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=eax|0x1u;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi;if(a){ecx=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp,16)=0x0u;
if(zf){goto L76add8;}
L76add3:;
eax=(ecx+32);
goto L76addb;
L76add8:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
L76addb:;
eax=eax^0x3fu;
eax=eax^0x3fu;
edx=M8(eax+0x3770e48u,0);
{u32 a=edi,b=M32(edx*8+0x3770da4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ae03;}
L76adf1:;
if((ca<cb)){goto L76adfc;}
L76adf3:;
{u32 a=esi,b=M32(edx*8+0x3770da0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76ae03;}
L76adfc:;
eax=0x1u;
goto L76ae05;
L76ae03:;
eax=0;
L76ae05:;
ebx=M32(ebp,8);
edx=edx-eax;
eax=M32(ebx,8);
ecx=(eax+edx);
{u32 a=M32(ebx,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ae3e;}
L76ae15:;
if((ca<cb)){ecx=M32(ebx,12);}
M32(ebx,8)=ecx;
ecx=M32(ebx,4);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L76ae3e;}
L76ae23:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(eax);CP(0x76ae2a)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ae3e:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x18u);
SG(eax);CP(0x76ae48)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76ae57)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76ae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L76ae70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=0;
edx=esi;
ebx=ecx;
edx=edx&0x100000u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
edx=M32(ebp,8);
if(!((i32)fr==0)){goto L76aea5;}
L76ae8f:;

L76ae90:;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=0;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=esi;
edx=edx+edx;
ecx=ecx&0x100000u;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L76ae90;}
L76aea5:;
{u32 n=11,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
eax=ebx;
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi-0xbu;
M32(ebp,12)=esi;
M32(ebp,16)=edi;
M32(ebp,8)=edx;
x0=MV(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(ebx,0)=x0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76aed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L76aed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edx+63);
ecx=0x4d104d42u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=(edx+347);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
esi=(edx+eax);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(esi*8+0x3770e94u,0);
edx=(esi*8-0x154u);
M32(edi,4)=eax;
eax=(u32)(i32)(i16)M16(esi*2+0x3771142u,0);
M32(ecx,0)=edx;
ecx=M32(esi*8+0x3770e90u,0);
M32(edi,8)=eax;
eax=edi;
M32(edi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76af30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L76af30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x76af4e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=eax;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x76af60)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=eax;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x76af72)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=0;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x80000000u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=0;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x76af95)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(ebp-0x4u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(ebp-0x8u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax+0x40u;
eax=eax+M32(ebp,16);
M32(edx,0)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
M32(edx,8)=eax;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76afd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76afd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,28);
{u32 b=edx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 c=(ca<cb)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b041;}
L76aff6:;
if((ca<cb)){goto L76affc;}
L76aff8:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b041;}
L76affc:;
eax=edx;
ecx=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
ecx=M32(ebp,24);
M32(ebp,20)=eax;
eax=M32(ebp,28);
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ecx=ecx+ecx;
M32(ebp,12)=ecx;
ecx=M32(ebp,24);
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b03e;}
L76b028:;
if((ca<cb)){goto L76b032;}
L76b02a:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b03e;}
L76b032:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b03e:;
eax=M32(ebp,28);
L76b041:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76b069;}
L76b045:;
if((fa>fb)){goto L76b04b;}
L76b047:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76b069;}
L76b04b:;
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76b069;}
L76b057:;
if((fa>fb)){goto L76b05d;}
L76b059:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76b069;}
L76b05d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b069:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76b080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76b080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed09du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
eax=M32(ebp,24);
x1=v_q(M64(ebp,16));
M32(ebp-0x20u,0)=ecx;
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x10u,0)=ecx;
edx=0;
M32(ebp-0x2cu,0)=0x0u;
eax=ecx;
x0=v_d(ecx);
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
M32(ebp-0x3cu,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_psrlq(x1,v_lo64(x0));
if((ca>=cb)){edi=edx;}
edx=edx^edi;
esi=x1[0];
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x38u,0)=edx;
if((ca>=cb)){edi=edx;}
M32(ebp-0x14u,0)=esi;
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x34u,0)=edi;
eax=esi;
M32(ebp-0x44u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x50u,0)=esi;
edx=edx&M32(ebp,16);
eax=eax|0x1u;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
M32(ebp-0x48u,0)=edi;
edi=edi&M32(ebp,20);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x58u,0)=edx;
ecx=M32(eax*8+0x37711f0u,0);
edx=M32(eax*8+0x37711f4u,0);
eax=esi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x54u,0)=edi;
edi=0;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(ebp-0x20u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edi;
M32(ecx,0)=edi;
if((fa==fb)){goto L76b27a;}
L76b143:;
edi=M32(ebx,12);
edi=edi+M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76b1ac;}
L76b14d:;
eax=0x7fffffffu;
eax=eax-edi;
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76b1ac;}
L76b159:;
eax=(ebp-0x60u);
M32(ebp-0x64u,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x30u,0)=0x37712f0u;
x0=(V){0,0,0,0};
M8(ebp-0x2cu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x60u,0)=v_lo64(x0);
CP(0x76b180)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=0x3771524u;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0x0u;
CP(0x76b196)g_esp=esp;eax=f_76eda0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x60u);
M32(ebp-0x64u,0)=0x2947c64u;
esp-=4;M32(esp,0)=eax;
CP(0x76b1a6)g_esp=esp;eax=f_269ef61(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
L76b1ac:;
{u32 t=(ebx+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76b27a;}
L76b1ba:;
if(((i32)fr<0)){goto L76b5ae;}
L76b1c0:;
eax=M32(ebp,16);
ebx=0xcccccccdu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=(ebx-0x1u);
M32(ebp-0x58u,0)=eax;
esi=edx;
eax=M32(ebp,16);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
edi=eax;
M32(ebp-0x38u,0)=edx;
eax=M32(ebp,20);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0xau;
ebx=edx;
ecx=eax;
eax=M32(ebp,20);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x20u,0);
M32(ebp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x38u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x58u,0)=edi;
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(ebp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=3,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
edx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
eax=M32(edx*8+0x3771300u,0);
edx=M32(edx*8+0x3771304u,0);
SG(eax);CP(0x76b237)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76b23e)g_esp=esp;eax=f_76afd0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76b25b;}
L76b245:;
eax=0x2u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b25b:;
esi=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
edx=M32(esi,4);
eax=M32(esi,0);
M8(edx+eax,0)=(u8)ecx;
eax=(edx+1);
M32(esi,4)=eax;
goto L76b5ae;
L76b27a:;
edi=M32(ebx,0);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;}
goto L76b284;
L76b281:;
ecx=M32(ebp-0x20u,0);
L76b284:;
ecx=M32(ecx,0);
eax=0;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b321;}
L76b298:;
switch(ecx){case 0:goto L76b314;case 1:goto L76b307;case 2:goto L76b2fa;case 3:goto L76b2ed;case 4:goto L76b2e0;case 5:goto L76b2d3;case 6:goto L76b2c6;case 7:goto L76b2b9;case 8:goto L76b2ac;case 9:goto L76b29f;default:BADJMP(0x76b298,ecx);}
L76b29f:;
eax=esi;
edx=0;
esi=0x3b9aca00u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2a8);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2ac:;
eax=esi;
edx=0;
esi=0x5f5e100u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2b5);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2b9:;
eax=esi;
edx=0;
esi=0x989680u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2c2);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2c6:;
eax=esi;
edx=0;
esi=0xf4240u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2cf);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2d3:;
eax=esi;
edx=0;
esi=0x186a0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2dc);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2e0:;
eax=esi;
edx=0;
esi=0x2710u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2e9);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2ed:;
eax=esi;
edx=0;
esi=0x3e8u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b2f6);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b2fa:;
eax=esi;
edx=0;
esi=0x64u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b303);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b307:;
eax=esi;
edx=0;
esi=0xau;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x76b310);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L76b318;
L76b314:;
eax=esi;
edx=0;
L76b318:;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=eax;
L76b321:;
esi=M32(ebp-0x24u,0);
eax=M32(ebp-0x20u,0);
x1=v_d(M32(ebp-0x50u,0));
edx=M32(ecx*8+0x377130cu,0);
x0=v_d(esi);
x1=S_psllq(x1,v_lo64(x0));
x0=v_q(M64(ebp-0x58u,0));
M32(eax,0)=ecx;
x1=S_paddq(x1,x0);
eax=M32(ecx*8+0x3771308u,0);
ecx=esi;
M64(ebp-0x40u,0)=v_lo64(x1);
SG(eax);CP(0x76b359)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,4);
ecx=eax;
eax=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(esi+edi,0)=(u8)eax;
eax=(esi+1);
M32(ebp-0x10u,0)=eax;
M32(ebx,4)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76b53a;}
L76b378:;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76b281;}
L76b386:;
edx=0x1u;

L76b390:;
esi=M32(ebp-0x28u,0);
eax=esi;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=ecx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x1cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(ebp-0x18u,0);
{u32 n=1,b=esi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
esi=esi+esi;
eax=edx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(ebp-0x18u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(ebp-0x24u,0);
{u32 n=1,b=edx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
edx=edx+edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edx;
eax=esi;
edx=M32(ebp-0x1cu,0);
SG(eax);CP(0x76b3e1)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
esi=esi&M32(ebp-0x44u,0);
edx=M32(ebp-0x1cu,0);
edx=edx&M32(ebp-0x48u,0);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(ebp-0x28u,0)=esi;
esi=ecx;
M8(ecx+edi,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b517;}
L76b40c:;
edx=M32(ebp-0x14u,0);
if((ca<cb)){goto L76b41a;}
L76b411:;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76b517;}
L76b41a:;
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76b390;}
L76b423:;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b517;}
L76b42c:;
eax=M32(ebp-0x38u,0);
if((ca<cb)){goto L76b439;}
L76b431:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76b517;}
L76b439:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x18u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b517;}
L76b44d:;
if((ca<cb)){goto L76b458;}
L76b44f:;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76b517;}
L76b458:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x76b46e)g_esp=esp;eax=f_76afd0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x18u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76b4a0;}
L76b479:;
esi=M32(ebp-0x20u,0);
edx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,4)=ecx;
eax=M32(ebp-0x2cu,0);
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,0)=eax;
eax=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b4a0:;
{u32 t=(ecx+edi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76b4bb;}
L76b4a8:;
{u8 a=M8(edi+esi,0),b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L76b4bb;}
L76b4ae:;
M8(edi+esi,0)=0x30u;
{u32 t=(edi+esi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76b4a8;}
L76b4bb:;
{u8 a=M8(edi,0),b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L76b4f4;}
L76b4c0:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,0)=0x31u;
if((fa==fb)){goto L76b4f1;}
L76b4c9:;
esi=M32(ebp-0x20u,0);
edx=0x1u;
eax=M32(ebp-0x2cu,0);
M8(edi+ecx,0)=0x30u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,4)=ecx;
M32(esi,0)=eax;
eax=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b4f1:;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76b4f4:;
esi=M32(ebp-0x20u,0);
edx=0x1u;
eax=M32(ebp-0x2cu,0);
M32(ebx,4)=ecx;
M32(esi,0)=eax;
eax=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b517:;
esi=M32(ebp-0x20u,0);
edx=0x2u;
eax=M32(ebp-0x2cu,0);
M32(ebx,4)=ecx;
M32(esi,0)=eax;
eax=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b53a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x76b54b)g_esp=esp;eax=f_76afd0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x18u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76b56f;}
L76b555:;
eax=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76b56f:;
eax=M32(ebp-0x10u,0);
{u32 t=(eax+edi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76b593;}
L76b57a:;

L76b580:;
{u8 a=M8(edi+esi,0),b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L76b593;}
L76b586:;
M8(edi+esi,0)=0x30u;
{u32 t=(edi+esi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76b580;}
L76b593:;
{u8 a=M8(edi,0),b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L76b5ae;}
L76b598:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,0)=0x31u;
if((fa==fb)){goto L76b5ab;}
L76b5a1:;
M8(edi+eax,0)=0x30u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,4)=eax;
goto L76b5ae;
L76b5ab:;
{u32 t=(ebx+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76b5ae:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76b5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76b5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
ecx=M32(ebp-0x4u,0);
edx=ecx;
edx=edx&0x7fffffu;
{u32 n=23;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esi,0)=edx;
eax=edx;
M32(esi,4)=edi;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76b63b;}
L76b618:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b63b;}
L76b61d:;
{u32 b=0x800000u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx+0xffffff6au;
M32(esi,4)=edi;
M32(esi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L76b63b:;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76b65d;}
L76b641:;
{u32 b=0x800000u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esi,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx+0xffffff6au;
M32(esi,4)=edi;
M32(esi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L76b65d:;
ecx=0x1u;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=ecx+0xffffff6au;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_76b6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L76b6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b6c0;}
L76b6bc:;
edi=eax;
goto L76b6d2;
L76b6c0:;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b6d2;}
L76b6c8:;
edi=0x3fffffffu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
L76b6d2:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b724;}
L76b6e0:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76b6ed)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
esi=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x76b6ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebx+16);
esp=esp+0x10u;
M32(ebx,12)=edi;
M32(ebx,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76b71e;}
L76b715:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x76b71e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76b71e:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
L76b724:;
CP(0x76b729)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x76b729);
}
u32 f_76b730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76b730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed0c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x2cu,0)=edi;
ebx=M32(edi,8);
M32(ebp-0x24u,0)=ebx;
eax=(ebx+ebx);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+16);
edx=M32(edi,4);
eax=0x37713acu;
esi=M32(edi,12);
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xe8u,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xdcu,0)=esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76b7cd;}
L76b794:;
eax=(ebp-0xd8u);
M32(ebp-0xe4u,0)=eax;
eax=(ebx*4+16);
eax=eax-ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
CP(0x76b7b9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xe4u,0);
esp=esp+0xcu;
eax=M32(ebp-0xe8u,0);
M32(ebp-0x10u,0)=edx;
goto L76b7dd;
L76b7cd:;
M32(ebp-0xe4u,0)=edx;
M32(edi,4)=ecx;
M32(edi,12)=0x0u;
L76b7dd:;
{u32 a=ebx,b=M32(ebp-0xdcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b817;}
L76b7e5:;
eax=M32(eax,0);
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76b7fc;}
L76b7f5:;
CP(0x76b7fa)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76b7fe;
L76b7fc:;
{u32 t=eax;CP(0x76b7fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76b7fe:;
eax=M32(ebp-0xdcu,0);
edx=M32(ebp-0xe4u,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0xe0u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b81d;}
L76b817:;
M32(ebp-0xe0u,0)=ebx;
L76b81d:;
esi=(ebx+ebx);
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b83c;}
L76b82c:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76b833)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xe4u,0);
M32(ebp-0x10u,0)=edx;
L76b83c:;
eax=M32(edi,12);
x0=(V){0,0,0,0};
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M64(ebp-0x50u,0)=v_lo64(x0);
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=M32(ebp-0x38u,0);
if((fa<=fb)){eax=esi;}
esi=M32(ebp-0x34u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x4cu,0);
M32(edi,8)=eax;
edi=M32(ebp-0x50u,0);
M32(ebp-0x20u,0)=0x0u;
if(((i32)fr<=0)){goto L76b8f0;}
L76b86f:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x14u,0)=esi;
L76b877:;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;

L76b880:;
esi=M32(ebp-0x10u,0);
eax=M32(eax,0);
{u64 r=(u64)eax*M32(esi+edx*4,0);eax=(u32)r;edx=(u32)(r>>32);}
esi=M32(ebp-0x14u,0);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b8a2;}
L76b893:;
if((ca<cb)){goto L76b899;}
L76b895:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76b8a2;}
L76b899:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14u,0)=esi;
L76b8a2:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;
if(!((i32)(fa-fb)<0)){goto L76b880;}
L76b8b6:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x20u,0);
eax=M32(eax,4);
M32(eax+edx*4,0)=edi;
edi=ebx;
eax=M32(ebp-0x24u,0);
ebx=0;
ebx=ebx|ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=esi;
M32(ebp-0x20u,0)=edx;
esi=0;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76b8e5;}
L76b8da:;
eax=M32(ebp-0xe4u,0);
M32(ebp-0x10u,0)=eax;
goto L76b877;
L76b8e5:;
edx=M32(ebp-0xe4u,0);
M32(ebp-0x10u,0)=edx;
goto L76b8f3;
L76b8f0:;
eax=M32(ebp-0x24u,0);
L76b8f3:;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76b9ab;}
L76b8fc:;
edx=(eax*4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=edx;
edx=(eax-0x1u);
M32(ebp-0x1cu,0)=0x1u;
eax=0x1u;
M32(ebp-0x34u,0)=edx;

L76b920:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L76b974;}
L76b92e:;
eax=M32(ebp-0x34u,0);
eax=(edx+eax*4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);

L76b940:;
eax=M32(edx+eax*4,0);
edx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
{u64 r=(u64)eax*M32(edx,0);eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=M32(ebp-0x20u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76b96c;}
L76b95f:;
if((ca<cb)){goto L76b966;}
L76b961:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76b96c;}
L76b966:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L76b96c:;
edx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76b940;}
L76b974:;
eax=M32(ebp-0x2cu,0);
edx=M32(ebp-0x3cu,0);
eax=M32(eax,4);
M32(edx+eax,0)=edi;
edi=ebx;
eax=M32(ebp-0x1cu,0);
ebx=0;
ebx=ebx|ecx;
edx=edx+0x4u;
ecx=esi;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0xe4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=0;
M32(ebp-0x1cu,0)=eax;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L76b9ab;}
L76b9a3:;
M32(ebp-0x10u,0)=edx;
goto L76b920;
L76b9ab:;
ebx=M32(ebp-0x2cu,0);
ecx=M32(ebx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76b9cd;}
L76b9b6:;
eax=M32(ebx,4);
eax=(eax+ecx*4);

L76b9c0:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76b9cd;}
L76b9c5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax-0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76b9c0;}
L76b9cd:;
esi=(ecx+1);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76b9e5;}
L76b9d5:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76b9dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0xe4u,0);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L76b9e5:;
if((fa>fb)){esi=M32(ebx,12);}
M32(ebx,8)=esi;
eax=M32(ebx,148);
eax=eax+eax;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebx,148)=eax;
eax=(ebp-0xd8u);
M32(ebp-0xe8u,0)=0x37713acu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ba44;}
L76ba15:;
eax=M32(ebp-0xdcu,0);
ecx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ba34;}
L76ba27:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ba55;}
L76ba34:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x76ba41)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76ba44:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76ba55:;
SG(ebx);SG(edi);CP(0x76ba5a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76ba5a);
}
u32 f_76ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76ba83;}
L76ba72:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
CP(0x76ba7a)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L76ba83:;
edi=0x1u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76ba96;}
L76ba8c:;

L76ba90:;
edi=edi+edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76ba90;}
L76ba96:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
CP(0x76ba9f)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bb21;}
L76baa9:;

L76bab0:;
ecx=esi;
CP(0x76bab7)g_esp=esp;eax=f_76b730(ecx,0);esp+=4;
{u32 a=ebx,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bb1a;}
L76babb:;
eax=M32(esi,8);
edx=0;
ebx=0;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bb17;}
L76bac9:;
edi=edx;

L76bad0:;
eax=M32(esi,4);
edx=0x5u;
ecx=(eax+ebx*4);
eax=M32(ecx,0);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ecx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edx;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76bad0;}
L76baee:;
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x8u,0);
if(((i32)fr==0)){goto L76bb17;}
L76baf8:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bb08;}
L76bb01:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76bb08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76bb08:;
ecx=M32(esi,8);
eax=M32(esi,4);
edx=M32(ebp-0x4u,0);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76bb17:;
ebx=M32(ebp,8);
L76bb1a:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;zf=((i32)r==0);}
M32(ebp-0x8u,0)=edi;
if(!zf){goto L76bab0;}
L76bb21:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x76bb29)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_76bb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L76bb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
eax=eax+edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(esi+148),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x8000001fu,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L76bb6d;}
L76bb66:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xffffffe0u;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L76bb6d:;
M32(ebp,8)=edi;
if(zf){goto L76bbe2;}
L76bb72:;
eax=M32(esi,8);
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bbd7;}
L76bb84:;
eax=0x20u;
eax=eax-edi;
M32(ebp-0x8u,0)=eax;

L76bb90:;
eax=M32(esi,4);
edi=M32(eax+ecx*4,0);
edx=(eax+ecx*4);
ecx=M32(ebp,8);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x8u,0);
eax=eax+ebx;
ebx=edi;
M32(edx,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76bb90;}
L76bbb7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bbd7;}
L76bbbb:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bbcb;}
L76bbc4:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76bbcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76bbcb:;
ecx=M32(esi,8);
eax=M32(esi,4);
M32(eax+ecx*4,0)=ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76bbd7:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L76bbe2:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_76bbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76bbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
ecx=M32(ebp,12);

L76bc00:;
eax=M32(edi,4);
M32(eax+esi*4,0)=edx;
edx=ecx;
ecx=0;
eax=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76bc00;}
L76bc11:;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bc20;}
L76bc16:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76bc1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L76bc20:;
if((fa>fb)){esi=M32(edi,12);}
M32(edi,8)=esi;
M32(edi,148)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_76bc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76bc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
eax=M32(esi,8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bcab;}
L76bc61:;
eax=M32(esi,4);
ebx=(eax+ecx*4);
ecx=M32(ebp-0x8u,0);
eax=0;
{u64 r=(u64)eax*M32(ebx,0);eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
eax=M32(ebp,8);
{u64 r=(u64)eax*M32(ebx,0);eax=(u32)r;edx=(u32)(r>>32);}
edi=edi+edx;
{u32 b=M32(ebp-0x4u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76bc61;}
L76bc8b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bcab;}
L76bc8f:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bc9f;}
L76bc98:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76bc9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76bc9f:;
ecx=M32(esi,8);
eax=M32(esi,4);
M32(eax+ecx*4,0)=edi;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76bcab:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_76bcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76bcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=eax;
ecx=M32(eax,8);
esi=M32(eax,148);
edi=M32(ebx,148);
esi=esi+ecx;
eax=M32(ebx,8);
edi=edi+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76bcff;}
L76bcea:;
eax=0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=(eax*2-0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76bcff:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=(eax-0x1u);
eax=ecx;
edx=0x0u;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){edx=eax;}
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76bd3a;}
L76bd16:;
eax=M32(ebx,4);
edx=(eax+esi*4);
eax=M32(ebp-0x4u,0);
eax=M32(eax,4);
eax=(eax+ecx*4);
L76bd25:;
edi=M32(eax,0);
ebx=M32(edx,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L76bd51;}
L76bd2d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax-0x4u;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=edx-0x4u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76bd25;}
L76bd3a:;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76bd4a;}
L76bd40:;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=(eax*2-0x1u);
L76bd4a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76bd51:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax&0x2u;
esi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76bd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L76bd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
CP(0x76bd76)g_esp=esp;eax=f_76bcc0(ecx,edx);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76bd85;}
L76bd7a:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L76bd85:;
edx=M32(ebp,8);
esi=M32(ebx,148);
esi=esi-M32(edx,148);
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76be26;}
L76bd9f:;
eax=M32(ebx,8);
M32(ebp-0xcu,0)=eax;
edi=(eax+esi);
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bdb7;}
L76bdad:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x76bdb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L76bdb7:;
if((fa>fb)){edi=M32(ebx,12);}
edx=M32(ebp-0xcu,0);
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebx,8)=edi;
eax=(edx+esi);
if(((i32)fr<0)){goto L76bde5;}
L76bdc9:;
esi=(eax*4);
L76bdd0:;
ecx=M32(ebx,4);
esi=(esi-0x4u);
eax=M32(ecx+edx*4,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esi+ecx,4)=eax;
if(!((i32)(fa-fb)<0)){goto L76bdd0;}
L76bde2:;
esi=M32(ebp-0x8u,0);
L76bde5:;
edi=M32(ebx,4);
eax=(ebp-0xcu);
M32(ebp-0xcu,0)=0x0u;
ecx=(ebp-0x8u);
eax=M32(eax,0);
M32(ebp-0x8u,0)=0x0u;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76be17;}
L76be02:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x76be12)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L76be1d;
L76be17:;
ecx=esi;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L76be1d:;
{u32 t=(ebx+148),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp,8);
L76be26:;
M32(ebp-0xcu,0)=0x0u;

L76be30:;
ecx=M32(edx,148);
edi=0;
ecx=ecx-M32(ebx,148);
eax=M32(edx,8);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bea7;}
L76be4e:;

L76be50:;
eax=M32(ebx,4);
ebx=M32(ebp-0x4u,0);
esi=(eax+ecx*4);
eax=M32(edx,4);
ecx=0;
edx=M32(esi,0);
{u32 b=M32(eax+ebx*4,0),a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
ebx=M32(ebp-0x14u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=edi,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esi,0)=edx;
edx=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
edi=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76be50;}
L76be89:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76bea7;}
L76be8d:;
esi=(ecx*4);
L76be94:;
edx=M32(ebx,4);
eax=0;
{u32 t=(edx+esi);u32 b=edi,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76be94;}
L76bea7:;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76bec2;}
L76beaf:;
ecx=M32(ebx,4);
ecx=(ecx+eax*4);
L76beb5:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76bec2;}
L76beba:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx-0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76beb5;}
L76bec2:;
esi=(eax+1);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76bed4;}
L76beca:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76bed1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L76bed4:;
if((fa>fb)){esi=M32(ebx,12);}
ecx=ebx;
edx=M32(ebp,8);
M32(ebx,8)=esi;
esi=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
CP(0x76beec)g_esp=esp;eax=f_76bcc0(ecx,edx);esp+=4;
edx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76be30;}
L76bef7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_76bf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76bf10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=eax;
ebx=M32(eax,148);
edx=M32(eax,8);
eax=M32(ecx,8);
edx=edx+ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,148);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
esi=eax;
M32(ebp-0x2cu,0)=edx;
eax=M32(ebp,8);
if(((i32)fa<(i32)fb)){esi=edx;}
M32(ebp-0x24u,0)=edi;
ecx=M32(eax,8);
edx=M32(eax,148);
ecx=ecx+edx;
eax=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76c08e;}
L76bf60:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L76c082;}
L76bf68:;
eax=M32(ebp-0x10u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
if(((i32)fa<(i32)fb)){eax=esi;}
M64(ebp-0x34u,0)=v_lo64(x0);
eax=M32(eax,148);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76c079;}
L76bf92:;
eax=M32(ebp-0x30u,0);
edi=ecx;
edi=edi-edx;
M32(ebp-0x8u,0)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ecx;
ebx=ebx-M32(esi,148);
edx=ecx;
esi=M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x24u,0);
edx=edx-edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=edx;
L76bfc0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76bfd4;}
L76bfc4:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76bfd4;}
L76bfc9:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
edx=M32(edx+eax,0);
goto L76bfd6;
L76bfd4:;
edx=0;
L76bfd6:;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(eax,148);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76bfee;}
L76bfe1:;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76bfee;}
L76bfe6:;
eax=M32(eax,4);
edi=M32(ebx+eax,0);
goto L76bff0;
L76bfee:;
edi=0;
L76bff0:;
eax=0;
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(edx,148);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76c018;}
L76c006:;
eax=eax+M32(edx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76c018;}
L76c00d:;
eax=M32(edx,4);
edx=M32(ebp-0xcu,0);
edx=M32(edx+eax,0);
goto L76c01a;
L76c018:;
edx=0;
L76c01a:;
ebx=0;
eax=edx;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x30u,0)=eax;
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76c082;}
L76c02d:;
if((ca<cb)){goto L76c034;}
L76c02f:;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76c082;}
L76c034:;
eax=M32(ebp-0x8u,0);
{u32 b=edi,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x18u,0),a=ebx;u32 r=(u32)(a-b-c);ebx=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L76c08e;}
L76c044:;
if(0){goto L76c04b;}
L76c046:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76c08e;}
L76c04b:;
edx=M32(ebp-0x1cu,0);
eax=esi;
ebx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-0x4u;
edi=M32(ebp-0x24u,0);
ebx=ebx-0x4u;
esi=0;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=ebx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76bfc0;}
L76c075:;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L76c08e;}
L76c079:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76c082:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76c08e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76c0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76c0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed101u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x298u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xd0u,0)=0x0u;
eax=(ebp-0xc8u);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0xd8u,0)=0x37713acu;
M32(ebp-0xd4u,0)=eax;
M32(ebp-0xccu,0)=0x20u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x290u);
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x2a0u,0)=0x37713acu;
M32(ebp-0x29cu,0)=eax;
M32(ebp-0x294u,0)=0x20u;
M32(ebp-0x20cu,0)=0x0u;
eax=(ebp-0x160u);
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x170u,0)=0x37713acu;
M32(ebp-0x16cu,0)=eax;
M32(ebp-0x164u,0)=0x20u;
M32(ebp-0xdcu,0)=0x0u;
eax=(ebp-0x1f8u);
M32(ebp-0x200u,0)=0x0u;
M32(ebp-0x208u,0)=0x37713acu;
M32(ebp-0x204u,0)=eax;
M32(ebp-0x1fcu,0)=0x20u;
M32(ebp-0x174u,0)=0x0u;
ebx=(u8)ecx;
eax=0;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(ebp-0x4u,0)=0x3u;
edx=M32(ebp,20);
ecx=ebx;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;
SG(eax);CP(0x76c1b7)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x40u,0)=edx;
if(((i32)fa<(i32)fb)){goto L76c252;}
L76c1c9:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
CP(0x76c1d6)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd8u);
CP(0x76c1e4)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x170u);
CP(0x76c1f3)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x170u);
CP(0x76c201)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c22e;}
L76c206:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x208u);
CP(0x76c215)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,24);
ecx=(ebp-0x208u);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x76c225)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x208u);
M32(ebp-0x10u,0)=eax;
L76c22e:;
esi=M32(ebp,12);
ecx=(ebp-0x2a0u);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x76c23e)g_esp=esp;eax=f_76ba60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x2a0u);
CP(0x76c24a)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
goto L76c4b1;
L76c252:;
esi=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76c459;}
L76c25f:;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
CP(0x76c26d)g_esp=esp;eax=f_76ba60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xd0u,0);
{u32 a=esi,b=M32(ebp-0x164u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c2a4;}
L76c27b:;
eax=M32(ebp-0x170u,0);
ecx=(ebp-0x170u);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c298;}
L76c291:;
CP(0x76c296)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c29a;
L76c298:;
{u32 t=eax;CP(0x76c29a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76c29a:;
eax=M32(ebp-0x164u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76c2a6;}
L76c2a4:;
eax=esi;
L76c2a6:;
M32(ebp-0x168u,0)=eax;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x16cu,0);esp-=4;M32(esp,0)=t;}
CP(0x76c2c5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x44u,0);
esp=esp+0xcu;
M32(ebp-0xdcu,0)=eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c350;}
L76c2d6:;
esi=M32(ebp-0xd0u,0);
{u32 a=esi,b=M32(ebp-0x1fcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c30d;}
L76c2e4:;
eax=M32(ebp-0x208u,0);
ecx=(ebp-0x208u);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c301;}
L76c2fa:;
CP(0x76c2ff)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c303;
L76c301:;
{u32 t=eax;CP(0x76c303)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76c303:;
eax=M32(ebp-0x1fcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76c30f;}
L76c30d:;
eax=esi;
L76c30f:;
M32(ebp-0x200u,0)=eax;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x204u,0);esp-=4;M32(esp,0)=t;}
CP(0x76c32e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x44u,0);
ecx=(ebp-0x208u);
esp=esp+0xcu;
M32(ebp-0x174u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
CP(0x76c347)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x208u);
M32(ebp-0x10u,0)=eax;
L76c350:;
eax=M32(ebp-0xd0u,0);
ecx=0;
M32(ebp-0x2cu,0)=eax;
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c433;}
L76c36e:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=eax;

L76c380:;
eax=M32(ebp-0xd4u,0);
ebx=M32(eax+ecx*4,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x76c39c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
edi=eax;
esi=edx;
{u32 b=M32(ebp-0x20u,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
CP(0x76c3b3)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x34u,0);
ebx=eax;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(ebp-0x24u,0),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ecx,0)=edi;
ecx=M32(ebp-0x28u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ebx;
esi=edx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=esi;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c380;}
L76c3d9:;
eax=ebx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L76c42d;}
L76c3df:;

L76c3e0:;
ecx=M32(ebp-0xd0u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c40e;}
L76c3ef:;
eax=M32(ebp-0xd8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c40c;}
L76c405:;
CP(0x76c40a)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c40e;
L76c40c:;
{u32 t=eax;CP(0x76c40e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76c40e:;
eax=M32(ebp-0xd0u,0);
ecx=M32(ebp-0xd4u,0);
M32(ecx+eax*4,0)=ebx;
ebx=esi;
{u32 t=(ebp-0xd0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=0;
eax=ebx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76c3e0;}
L76c42d:;
edi=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x14u,0);
L76c433:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x2a0u);
CP(0x76c442)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=ebx-M32(ebp,24);
ecx=(ebp-0x2a0u);
esp-=4;M32(esp,0)=ebx;
CP(0x76c451)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esi=M32(ebp,12);
goto L76c4b1;
L76c459:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
CP(0x76c466)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2a0u);
CP(0x76c473)g_esp=esp;eax=f_76ba60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ecx=(ebp-0x2a0u);
eax=eax-M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x76c484)g_esp=esp;eax=f_76bb40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x170u);
CP(0x76c493)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c4af;}
L76c498:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x208u);
CP(0x76c4a7)g_esp=esp;eax=f_76bbf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x208u);
goto L76c4b1;
L76c4af:;
eax=0;
L76c4b1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76c728;}
L76c4b9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(ebp-0x170u);
if(!((i32)fr==0)){ebx=eax;}
eax=M32(ebp,16);
eax=eax&0x1u;
M32(ebp-0x24u,0)=ebx;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L76c4db;}
L76c4d2:;
M32(ebp-0x14u,0)=0x1u;
goto L76c4e0;
L76c4db:;
eax=0;
M32(ebp-0x14u,0)=eax;
L76c4e0:;
eax=M32(ebp,8);
M32(ebp-0x28u,0)=0x0u;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
L76c4f0:;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd8u);
CP(0x76c502)g_esp=esp;eax=f_76bd60(ecx,0);esp+=8;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0xdcu,0);
esi=M32(ebp-0xd0u,0);
edx=edx+esi;
edi=M32(ebp-0x168u,0);
ecx=ecx+edi;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c528;}
L76c522:;
ebx=0;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L76c564;
L76c528:;
ecx=(esi-0x1u);
edx=(edi-0x1u);
eax=ecx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
edi=0x0u;
if(!((i32)(fa-fb)<0)){edi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76c55e;}
L76c53e:;
ebx=M32(ebp-0xd4u,0);
L76c544:;
esi=M32(ebp-0x16cu,0);
eax=M32(ebx+ecx*4,0);
esi=M32(esi+edx*4,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L76c61c;}
L76c558:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76c544;}
L76c55e:;
ebx=0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c56e;}
L76c564:;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ebx=(ebx*2-0x1u);
L76c56e:;
ebx=ebx-M32(ebp-0x14u,0);
eax=(ebp-0x2a0u);
edx=M32(ebp-0x24u,0);
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
CP(0x76c589)g_esp=esp;eax=f_76bf10(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
edi=M32(ebp-0x2cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x20u,0));
eax=eax+M32(ebp-0x14u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(edi+esi,0)=(u8)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76c6d2;}
L76c5aa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76c6f9;}
L76c5b2:;
eax=M32(ebp-0xd0u,0);
edi=0;
esi=0;
M32(ebp-0x34u,0)=eax;
ebx=(edi+10);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c63e;}
L76c5c6:;

L76c5d0:;
eax=M32(ebp-0xd4u,0);
ecx=(eax+esi*4);
eax=M32(ecx,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ecx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edx;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c5d0;}
L76c5ec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c63e;}
L76c5f0:;
ecx=M32(ebp-0xd0u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c629;}
L76c5ff:;
eax=M32(ebp-0xd8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c627;}
L76c615:;
CP(0x76c61a)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c629;
L76c61c:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0x2u;
{u32 a=ebx;u32 r=a-1;ebx=r;}
goto L76c56e;
L76c627:;
{u32 t=eax;CP(0x76c629)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76c629:;
eax=M32(ebp-0xd0u,0);
ecx=M32(ebp-0xd4u,0);
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0xd0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76c63e:;
eax=M32(ebp-0x168u,0);
edi=0;
esi=0;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c6b3;}
L76c64f:;

L76c650:;
eax=M32(ebp-0x16cu,0);
ecx=(eax+esi*4);
eax=M32(ecx,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ecx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edx;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c650;}
L76c66c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c6b3;}
L76c670:;
ecx=M32(ebp-0x168u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x164u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c69e;}
L76c67f:;
eax=M32(ebp-0x170u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x170u);
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c69c;}
L76c695:;
CP(0x76c69a)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c69e;
L76c69c:;
{u32 t=eax;CP(0x76c69e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76c69e:;
eax=M32(ebp-0x168u,0);
ecx=M32(ebp-0x16cu,0);
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0x168u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76c6b3:;
ebx=M32(ebp-0x24u,0);
eax=(ebp-0x170u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c4f0;}
L76c6c4:;
esp-=4;M32(esp,0)=0xau;
ecx=ebx;
CP(0x76c6cd)g_esp=esp;eax=f_76bc40(ecx,0);esp+=8;
goto L76c4f0;
L76c6d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76c6fd;}
L76c6d6:;
eax=(ebp-0x2a0u);
edx=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x76c6ea)g_esp=esp;eax=f_76bf10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76c6f9;}
L76c6f1:;
if(!((i32)fr==0)){goto L76c6fd;}
L76c6f3:;
{u8 a=M8(ebp-0x20u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76c6fd;}
L76c6f9:;
{u32 t=(edi+esi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
L76c6fd:;
ebx=M32(ebp,8);
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c70c;}
L76c705:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76c70c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76c70c:;
eax=M32(ebx,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa<=fb)){eax=esi;}
M32(ebx,8)=eax;
eax=0x1u;
eax=eax-esi;
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L76c8e9;
L76c728:;
ebx=M32(ebp,8);
eax=0x1u;
eax=eax-edi;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76c78a;}
L76c738:;
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0x2a0u);
CP(0x76c745)g_esp=esp;eax=f_76bc40(ecx,0);esp+=8;
eax=(ebp-0x2a0u);
edx=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x76c759)g_esp=esp;eax=f_76bf10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebp-0x15u,0)=(u8)eax;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c776;}
L76c76f:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,0);CP(0x76c776)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76c776:;
eax=M32(ebx,8);
ecx=M32(ebx,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x15u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L76c8e9;
L76c78a:;
{u32 a=edi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c796;}
L76c78f:;
eax=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x76c796)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76c796:;
eax=M32(ebx,12);
esi=(edi-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=0;
M32(ebx,8)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76c85a;}
L76c7b1:;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd8u);
CP(0x76c7c3)g_esp=esp;eax=f_76bd60(ecx,0);esp+=8;
ecx=M32(ebx,4);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
esi=0;
M8(edi+ecx,0)=(u8)eax;
edi=0;
eax=M32(ebp-0xd0u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c847;}
L76c7dc:;
ebx=0xau;
L76c7e1:;
eax=M32(ebp-0xd4u,0);
ecx=(eax+esi*4);
eax=M32(ecx,0);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ecx,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edx;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c7e1;}
L76c7fd:;
ebx=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76c847;}
L76c804:;
ecx=M32(ebp-0xd0u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76c832;}
L76c813:;
eax=M32(ebp-0xd8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
eax=M32(eax,0);
{u32 a=eax,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c830;}
L76c829:;
CP(0x76c82e)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76c832;
L76c830:;
{u32 t=eax;CP(0x76c832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76c832:;
eax=M32(ebp-0xd0u,0);
ecx=M32(ebp-0xd4u,0);
M32(ecx+eax*4,0)=edi;
{u32 t=(ebp-0xd0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76c847:;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76c7b1;}
L76c85a:;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd8u);
CP(0x76c86c)g_esp=esp;eax=f_76bd60(ecx,0);esp+=8;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0xd8u);
eax=(ebp-0x2a0u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76c883)g_esp=esp;eax=f_76bf10(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76c894;}
L76c88d:;
if(!((i32)fr==0)){goto L76c8dc;}
L76c88f:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76c8dc;}
L76c894:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c8db;}
L76c899:;
eax=M32(ebx,4);
edx=M32(ebp-0x1cu,0);
M8(eax+edx-0x1u,0)=0x3au;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76c8c9;}
L76c8a8:;

L76c8b0:;
eax=M32(ebx,4);
{u8 a=M8(eax+esi,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c8c9;}
L76c8b9:;
M8(eax+esi,0)=0x30u;
eax=M32(ebx,4);
{u32 t=(eax+esi-0x1u);u8 a=M8(t,0);u8 r=a+1;M8(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76c8b0;}
L76c8c9:;
eax=M32(ebx,4);
{u8 a=M8(eax,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76c8e9;}
L76c8d1:;
ecx=M32(ebp,12);
M8(eax,0)=0x31u;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L76c8e9;
L76c8db:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L76c8dc:;
eax=M32(ebx,4);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
edx=M32(ebp-0x1cu,0);
M8(eax+edx-0x1u,0)=(u8)ecx;
L76c8e9:;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x1f8u);
ecx=M32(ebp-0x204u,0);
M32(ebp-0x208u,0)=0x37713acu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c937;}
L76c907:;
eax=M32(ebp-0x1fcu,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c92a;}
L76c919:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ca30;}
L76c92a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x76c934)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76c937:;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x160u);
ecx=M32(ebp-0x16cu,0);
M32(ebp-0x170u,0)=0x37713acu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c985;}
L76c955:;
eax=M32(ebp-0x164u,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c978;}
L76c967:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ca30;}
L76c978:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x76c982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76c985:;
M8(ebp-0x4u,0)=0x0u;
eax=(ebp-0x290u);
ecx=M32(ebp-0x29cu,0);
M32(ebp-0x2a0u,0)=0x37713acu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76c9cf;}
L76c9a3:;
eax=M32(ebp-0x294u,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76c9c2;}
L76c9b5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ca30;}
L76c9c2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x76c9cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76c9cf:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(ebp-0xc8u);
ecx=M32(ebp-0xd4u,0);
M32(ebp-0xd8u,0)=0x37713acu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ca1f;}
L76c9f0:;
eax=M32(ebp-0xccu,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76ca0f;}
L76ca02:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76ca30;}
L76ca0f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x76ca1c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76ca1f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ca30:;
SG(ebx);SG(edi);CP(0x76ca35)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76ca35);
}
u32 f_76ca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L76ca40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
{u8 a=M8(ebp,12),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=x2;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M64(ebp-0x10u,0)=v_lo64(x1);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(((fa==fb)?1:0))<<8);
esi=ecx;
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
if((!(da>=db))){goto L76cac3;}
L76ca65:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76ca9d;}
L76ca69:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76ca9d;}
L76ca6d:;
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ca79;}
L76ca72:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x76ca79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76ca79:;
eax=M32(edi,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x30u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
if((fa<=fb)){eax=esi;}
M32(edi,8)=eax;
CP(0x76ca8f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76ca9d:;
ecx=M32(edi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76caad;}
L76caa6:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,0);CP(0x76caad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76caad:;
eax=M32(edi,8);
ecx=M32(edi,4);
M8(ecx+eax,0)=0x30u;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76cac3:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,20));
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76cae6;}
L76cacb:;
x0=MV(ebp,8);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
g_x2=x2;CP(0x76cadc)g_esp=esp;eax=f_769930(ecx,edx);esp+=4;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76cae6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76cb59;}
L76caea:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76cb14;}
L76caef:;
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
g_x0=x0;CP(0x76cafb)g_esp=esp;eax=f_769c50(0,0);esp+=4;edx=RG(edx);
esi=edx;
ecx=(ebp+20);
esp-=4;M32(esp,0)=edi;
edx=eax;
SG(esi);CP(0x76cb08)g_esp=esp;eax=f_76a000(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76cb14:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
g_x1=x1;CP(0x76cb1d)g_esp=esp;eax=f_76a700(0,0);esp+=4;
esp=esp+0x4u;
ecx=(ebp+20);
x1=MV(eax,0);
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
MV(ebp-0x28u,0)=x1;
esp-=4;M32(esp,0)=eax;
eax=x1[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x76cb42)g_esp=esp;eax=f_76adb0(ecx,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x28u,0);
esp=esp+0xcu;
x0=S_psrldq(x0,8);
eax=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L76cb59:;
ecx=(ebp-0x28u);
M32(ebp,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
g_x1=x1;CP(0x76cb6f)g_esp=esp;eax=f_7690e0(ecx,0);esp+=4;ecx=RG(ecx);
x0=MV(ebp-0x28u,0);
esp=esp-0x10u;
ecx=(ebp-0x28u);
eax=esp;
MV(eax,0)=x0;
CP(0x76cb83)g_esp=esp;eax=f_76ae70(ecx,0);esp+=4;
eax=(ebp-0x4u);
edx=0xffffff84u;
edx=edx-M32(ebp-0x20u,0);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x76cb97)g_esp=esp;eax=f_76aed0(ecx,edx);esp+=4;
x0=MV(ebp-0x38u,0);
esp=esp+0x4u;
ecx=(ebp-0x38u);
eax=esp;
esp=esp-0x10u;
MV(eax,0)=x0;
eax=esp;
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
CP(0x76cbb7)g_esp=esp;eax=f_76af30(ecx,0);esp+=4;
ecx=M32(edi,4);
edx=eax;
M32(ebp-0x28u,0)=ecx;
esp=esp+0x10u;
M32(ebp-0x20u,0)=esi;
eax=esp;
esi=M32(ebp-0x4u,0);
esp=esp-0x8u;
x0=MV(edx,0);
ecx=esi;
M32(ebp-0x24u,0)=0x0u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M8(ebp-0x18u,0)=(u8)(ebx>>8);
M32(ebp-0x1cu,0)=ecx;
edx=(ebp-0x28u);
ecx=(ebp+20);
MV(eax,0)=x0;
CP(0x76cbef)g_esp=esp;eax=f_76b080(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76cc09;}
L76cbf7:;
esi=M32(ebp,20);
ecx=edi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esi=esi+M32(ebp-0x1cu,0);
CP(0x76cc07)g_esp=esp;eax=f_76e710(ecx,edx);esp+=8;edx=RG(edx);
goto L76cc70;
L76cc09:;
ecx=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
eax=M32(ebp,20);
ecx=ecx-esi;
esi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
x1=v_q(M64(ebp-0x10u,0));
eax=eax+ecx;
M32(ebp,20)=eax;
ecx=(ebp-0x28u);
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x0u;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76cc41;}
L76cc36:;
x1=S_cvtpd2ps(x1,x1);
g_x1=x1;CP(0x76cc3f)g_esp=esp;eax=f_76b5f0(ecx,0);esp+=4;ecx=RG(ecx);
goto L76cc46;
L76cc41:;
g_x1=x1;CP(0x76cc46)g_esp=esp;eax=f_7690e0(ecx,0);esp+=4;ecx=RG(ecx);
L76cc46:;
x0=MV(ebp-0x28u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
eax=0x2ffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
esp=esp-0x10u;
eax=esp;
edx=esi;
MV(eax,0)=x0;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x76cc6a)g_esp=esp;eax=f_76c0a0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,20);
esp=esp+0x18u;
L76cc70:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76cc9a;}
L76cc74:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76cc9a;}
L76cc79:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76cc92;}
L76cc80:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
L76cc86:;
{u8 a=M8(eax,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76cc92;}
L76cc8b:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L76cc86;}
L76cc92:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x76cc9a)g_esp=esp;eax=f_76e710(ecx,edx);esp+=8;edx=RG(edx);
L76cc9a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76ccb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76ccb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76cce6;}
L76ccc9:;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ccd5;}
L76ccce:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76ccd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76ccd5:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=0x2du;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
goto L76ccff;
L76cce6:;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ccf2;}
L76cceb:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76ccf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76ccf2:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=0x2bu;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76ccff:;
ecx=M32(esi,8);
{u32 a=edi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76cd6e;}
L76cd07:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=edi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76cd43;}
L76cd20:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cd2d;}
L76cd26:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cd2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76cd2d:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx*2+0x37713b0u,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,8);
L76cd43:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cd50;}
L76cd49:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cd50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76cd50:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx*2+0x37713b1u,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,8);
eax=ebx*0xffffff9cu;
ebx=M32(ebp-0x4u,0);
edi=edi+eax;
L76cd6e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cd7b;}
L76cd74:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cd7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76cd7b:;
edx=M32(esi,8);
ecx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edi*2+0x37713b0u,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cd9e;}
L76cd97:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cd9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76cd9e:;
edx=M32(esi,8);
ecx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edi*2+0x37713b1u,0));
edi=M32(esp,0);esp+=4;
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
M32(ebx,0)=eax;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76cdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76cdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76cdf6;}
L76cdd1:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cdea;}
L76cde3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cdea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76cdea:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76cdf6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
ebx=M32(edi,4);
esi=M32(ebp,12);
ecx=esi;
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(edi,8);
M32(ebp-0x8u,0)=eax;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x76ce14)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76ce4a;}
L76ce1a:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ce2a;}
L76ce23:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76ce2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76ce2a:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx+eax,0)=(u8)edx;
ecx=esi;
eax=M32(ebp-0x8u,0);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
CP(0x76ce4a)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
L76ce4a:;
edx=M32(edi,16);
M32(ebp,12)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76ce69;}
L76ce54:;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x8u);
CP(0x76ce61)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
M32(ebp,12)=esi;
L76ce69:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76ce79;}
L76ce72:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76ce79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76ce79:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,21));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,24);
ecx=M32(ebp,8);
CP(0x76ce96)g_esp=esp;eax=f_76ccb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_76ceb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76ceb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed120u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x218u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76cf00;}
L76cedb:;
esi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76cef4;}
L76ceed:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76cef4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76cef4:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76cf00:;
eax=M32(edi,12);
edx=M32(edi,16);
esi=M32(ebp,12);
M32(ebp-0x18u,0)=edx;
ebx=M32(eax,8);
eax=M32(edi,4);
ecx=M32(eax,0);
eax=M32(edi,8);
eax=M32(eax,0);
eax=eax+ecx;
{u8 a=M8(edx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76cf45;}
L76cf21:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x76cf2a)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x30u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=(ebp-0x14u);
CP(0x76cf3d)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L76cfe8;
L76cf45:;
edx=(ebp-0x210u);
M32(ebp-0x218u,0)=0x0u;
M32(ebp-0x220u,0)=0x3771480u;
M32(ebp-0x21cu,0)=edx;
M32(ebp-0x214u,0)=0x1f4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x220u);
M32(ebp-0x4u,0)=0x0u;
CP(0x76cf83)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x30u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x220u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x76cf9c)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x14u);
esp=esp+0x8u;
{u32 t=M32(ebp-0x218u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x21cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x76cfb8)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp-0x210u);
eax=M32(ebp-0x21cu,0);
M32(ebp-0x220u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76cfe8;}
L76cfd9:;
{u32 t=M32(ebp-0x214u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76cfe8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76cfe8:;
eax=M32(edi,20);
esi=M32(ebp-0x14u,0);
M32(ebp,12)=esi;
{u8 a=M8(eax,12),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76d034;}
L76cff7:;
ecx=M32(esi,8);
ebx=M32(edi,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d00a;}
L76d003:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d00a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76d00a:;
edx=M32(esi,4);
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76d034;}
L76d021:;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x18u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x76d02f)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76d034:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_76d050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L76d050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d089;}
L76d073:;
edi=M32(edi,4);
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x76d07d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,4)=edi;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x76d087)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L76d0a8;
L76d089:;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0x76d097)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(esi,4)=edi;
ecx=M32(edi,0);
edx=M32(ecx,4);
ecx=edi;
{u32 t=edx;CP(0x76d0a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d0a8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d0bf;}
L76d0ac:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x76d0b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d0bf;}
L76d0b7:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x76d0bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d0bf:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_76d0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76d0e0:;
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
esp-=4;M32(esp,0)=0x26ed145u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x76d122)g_esp=esp;eax=f_76d050(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x76d12f)g_esp=esp;eax=f_701550(0,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d157;}
L76d142:;
edx=M32(ecx,0);
edx=M32(edx,8);
{u32 t=edx;CP(0x76d149)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d157;}
L76d14d:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=eax;
{u32 t=edx;CP(0x76d157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d157:;
eax=M32(edi,0);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,20);CP(0x76d162)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d173;}
L76d16f:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L76d17c;
L76d173:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,16);
{u32 t=eax;CP(0x76d17c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d17c:;
x0=MV(ebp-0x30u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
edi=M32(esp,0);esp+=4;
x0=v_q(M64(ebp-0x20u,0));
M64(esi,16)=v_lo64(x0);
M8(esi,24)=(u8)eax;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76d1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L76d1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e589du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x2cu);
M32(ebp-0x10u,0)=esi;
CP(0x76d1ec)g_esp=esp;eax=f_76d0e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x76d201)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
M8(esi,24)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d240;}
L76d216:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d230;}
L76d223:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76d251;}
L76d230:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x76d23d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76d240:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76d251:;
SG(ebx);SG(edi);CP(0x76d256)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76d256);
}
u32 f_76d260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L76d260:;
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
esp-=4;M32(esp,0)=0x26ed16du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa==fb)){goto L76d350;}
L76d2be:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0x76d2c9)g_esp=esp;eax=f_76d1c0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d333;}
L76d2d2:;
ecx=M32(esi,20);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d301;}
L76d2da:;
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d2f4;}
L76d2e5:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76d36b;}
L76d2f2:;
eax=ecx;
L76d2f4:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x76d2fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76d301:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
L76d333:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
M8(esi,24)=(u8)eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d354;}
L76d341:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x76d34e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L76d354;
L76d350:;
M8(esi,24)=0x0u;
L76d354:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
L76d36b:;
SG(ebx);SG(edi);CP(0x76d370)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76d370);
}
u32 f_76d380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76d380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,20);
ebx=0;
edx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d395;}
L76d393:;
edx=M32(ecx,0);
L76d395:;
edi=0;
L76d397:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,24));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76d3e2;}
L76d39e:;
eax=ecx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d3a7;}
L76d3a5:;
eax=M32(ecx,0);
L76d3a7:;
esi=M32(ecx,16);
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d3c8;}
L76d3b0:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){goto L76d3ba;}
L76d3b8:;
eax=M32(ecx,0);
L76d3ba:;
eax=(u32)(i32)(i8)M8(esi+eax-0x1u,0);
esi=M32(ecx,20);
edi=edi+eax;
eax=edi;
goto L76d3e7;
L76d3c8:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L76d3df;}
L76d3ce:;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d3df;}
L76d3d2:;
esi=M32(ecx,20);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u32)(i32)(i8)(u8)eax;
edi=edi+eax;
eax=edi;
goto L76d3e7;
L76d3df:;
esi=M32(ecx,20);
L76d3e2:;
eax=0x7fffffffu;
L76d3e7:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76d3ef;}
L76d3ec:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L76d397;
L76d3ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_76d400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L76d400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,4);
if((fa>fb)){edi=M32(ebp,8);}
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
SG(ebx);CP(0x76d428)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esi=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x76d436)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebx+16);
esp=esp+0x10u;
M32(ebx,4)=esi;
M32(ebx,12)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d458;}
L76d449:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+516);
SG(ebx);SG(edi);CP(0x76d458)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76d458:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_76d4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L76d4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
eax=eax+ebx;
edi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
M32(ebp,16)=eax;
CP(0x76d4be)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if((fa==fb)){goto L76d4f9;}
L76d4c7:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d4d7;}
L76d4d0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d4d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d4d7:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,20));
M8(ecx+eax,0)=(u8)edx;
eax=M32(ebp,12);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+ebx;
esi=M32(ebp,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x76d4f9)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
L76d4f9:;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_76d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76d530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed190u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x800u;
eax=M32(ebp,20);
edx=0x1f4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x7f8u);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x808u,0)=0x3771488u;
M32(ebp-0x804u,0)=eax;
M32(ebp-0x7fcu,0)=edx;
M32(ebp-0x4u,0)=0x0u;
ecx=0x1u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x7f8u,0)=0x0u;
M32(ebp-0x800u,0)=ecx;
M32(ebp-0x10u,0)=edi;
if((ca<cb)){goto L76d5aa;}
L76d5a5:;
eax=M32(edi,0);
M32(ebp-0x10u,0)=eax;
L76d5aa:;
esi=0;

L76d5b0:;
{u8 a=M8(edi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if((fa==fb)){goto L76d607;}
L76d5b9:;
edx=M32(edi,20);
eax=edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d5c5;}
L76d5c3:;
eax=M32(edi,0);
L76d5c5:;
ebx=M32(edi,16);
eax=eax+ebx;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d5de;}
L76d5cf:;
eax=edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d5d8;}
L76d5d6:;
eax=M32(edi,0);
L76d5d8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+eax-0x1u,0));
goto L76d5ef;
L76d5de:;
edx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L76d601;}
L76d5e7:;
{u8 a=(u8)eax,b=0x7fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d601;}
L76d5eb:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
L76d5ef:;
esi=(u32)(i32)(i8)(u8)eax;
{u32 b=M32(ebp-0x18u,0),a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
ebx=esi;
if(((i32)fr==0)){goto L76d661;}
L76d5f9:;
edx=M32(ebp-0x7fcu,0);
goto L76d60c;
L76d601:;
edx=M32(ebp-0x7fcu,0);
L76d607:;
ebx=0x7fffffffu;
L76d60c:;
eax=M32(ebp-0x1cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76d664;}
L76d613:;
eax=(ecx+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d640;}
L76d61a:;
edx=M32(ebp-0x808u,0);
ecx=(ebp-0x808u);
esp-=4;M32(esp,0)=eax;
edx=M32(edx,0);
{u32 a=edx,b=0x76b6a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d638;}
L76d631:;
CP(0x76d636)g_esp=esp;eax=f_76b6a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L76d63a;
L76d638:;
{u32 t=edx;CP(0x76d63a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76d63a:;
ecx=M32(ebp-0x800u,0);
L76d640:;
eax=M32(ebp-0x804u,0);
M32(eax+ecx*4,0)=ebx;
ecx=M32(ebp-0x800u,0);
edx=M32(ebp-0x7fcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x800u,0)=ecx;
goto L76d5b0;
L76d661:;
eax=M32(ebp-0x1cu,0);
L76d664:;
esi=M32(ebp-0x20u,0);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76d6ed;}
L76d671:;
edx=(ecx*4-0x4u);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=edx;
ecx=eax;
L76d680:;
eax=M32(ebp-0x804u,0);
{u32 a=ecx,b=M32(eax+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d6b4;}
L76d68b:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d6a1;}
L76d69a:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d6a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76d6a1:;
ecx=M32(esi,8);
eax=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x10u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
L76d6b4:;
ecx=M32(esi,8);
eax=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ebx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d6cf;}
L76d6c5:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d6cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
L76d6cf:;
edx=M32(esi,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=M32(ebp-0x18u,0);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76d680;}
L76d6ed:;
esi=M32(ebp,8);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x804u,0);
M32(esi,0)=eax;
eax=(ebp-0x7f8u);
M32(ebp-0x808u,0)=0x3771488u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d745;}
L76d716:;
eax=M32(ebp-0x7fcu,0);
edx=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76d735;}
L76d728:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76d75a;}
L76d735:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x76d742)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L76d745:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L76d75a:;
SG(ebx);SG(edi);CP(0x76d75f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x76d75f);
}
u32 f_76d760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76d760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecfc0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x220u;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x10u,0)=edx;
edi=edi-M32(ebp,16);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&edi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d7c6;}
L76d7b1:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x20u);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76d7c1)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76d7c6:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d7f9;}
L76d7d1:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d7ea;}
L76d7e3:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d7ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76d7ea:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76d7f9:;
eax=M32(edi,20);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(ebp,16)=(u8)eax;
eax=M32(edi,12);
ecx=M32(eax,0);
eax=M32(edi,8);
M32(ebp-0x18u,0)=ecx;
edx=M32(eax,0);
eax=M32(edi,4);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u8 a=M8(edi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76d83d;}
L76d822:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=(ebp+16);
CP(0x76d832)g_esp=esp;eax=f_76d4a0(ecx,edx);esp+=4;
esi=M32(ebp,16);
esp=esp+0x10u;
goto L76d8e7;
L76d83d:;
edi=(ebp-0x218u);
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x228u,0)=0x3771480u;
M32(ebp-0x224u,0)=edi;
M32(ebp-0x21cu,0)=0x1f4u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x228u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+16);
CP(0x76d884)g_esp=esp;eax=f_76d4a0(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
eax=(ebp+16);
esp=esp+0x10u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x76d89d)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
edx=M32(ebp-0x220u,0);
ecx=esi;
edx=edx+M32(ebp-0x224u,0);
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x224u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x76d8bb)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=edi;
eax=M32(ebp-0x224u,0);
M32(ebp-0x228u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76d8e7;}
L76d8d8:;
{u32 t=M32(ebp-0x21cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76d8e7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76d8e7:;
edi=M32(ebp,20);
eax=M32(edi,24);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76d904;}
L76d8f3:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp+20);
esp-=4;M32(esp,0)=esi;
CP(0x76d8ff)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76d904:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d937;}
L76d908:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x10u);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76d91a)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76d937:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76d950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76d950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76d99c;}
L76d965:;
ebx=M32(ebp,12);
L76d968:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76d978;}
L76d971:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76d978)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76d978:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(edx+ecx,0)=(u8)eax;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L76d968;}
L76d98b:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76d99c:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76d9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76d9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x4u,0)=edx;
edi=edi-M32(ebp,16);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx&edi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76d9fe;}
L76d9e9:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76d9f9)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76d9fe:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76da31;}
L76da09:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76da22;}
L76da1b:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76da22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L76da22:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L76da31:;
ecx=M32(esi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76da4a;}
L76da40:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76da47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L76da4a:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=ecx;
eax=M32(edi,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76dab3;}
L76da64:;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76da7a;}
L76da70:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x76da77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L76da7a:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=(ebp+16);
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(edi,16);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
edx=M32(edx,0);
CP(0x76da99)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
eax=M32(edi,20);
ecx=M32(eax,0);
eax=M32(edi,24);
eax=M32(eax,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x76dab3)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
L76dab3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76dadc;}
L76dab7:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76dac9)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=M32(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76dadc:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76daf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76daf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecfedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x2cu,0)=ecx;
ecx=(u32)(i32)(i8)M8(ebp,28);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=esi;
eax=M32(esi,0);
edi=M32(esi,4);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=edi;
M8(ebp-0x12u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(ebp-0x28u,0)=ecx;
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76dba3;}
L76db43:;
eax=M32(ebp,16);
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x76db55)g_esp=esp;eax=f_76d050(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x76db62)g_esp=esp;eax=f_701550(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
edx=M32(eax,0);
eax=M32(edx,12);
{u32 t=eax;CP(0x76db6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76db95;}
L76db7f:;
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x76db84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76db92;}
L76db88:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=eax;
{u32 t=edx;CP(0x76db92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L76db92:;
eax=M32(ebp-0x1cu,0);
L76db95:;
ecx=M32(ebp-0x24u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
edi=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=ecx;
goto L76dba8;
L76dba3:;
eax=(eax&0xffffff00u)|(u8)(0x2eu);
M32(ebp-0x1cu,0)=eax;
L76dba8:;
ecx=M32(esi,8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp,24))<<8);
ecx=ecx+edi;
edx=M32(ebp,20);
M8(ebp-0x11u,0)=(u8)eax;
esi=(ecx-0x1u);
M32(ebp-0x40u,0)=esi;
{u8 a=(u8)(ebx>>8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76de3e;}
L76dbc5:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76dbe4;}
L76dbc9:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76de3e;}
L76dbd2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x10u;
if(((i32)fr>0)){eax=edx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L76de3b;}
L76dbe4:;
esi=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=ecx;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76dcf2;}
L76dbf5:;
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
esi=esi+eax;
M32(ebp-0x20u,0)=edx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76dc22;}
L76dc04:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76dc1f;}
L76dc08:;
{u8 a=(u8)(ebx>>8),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76dc1b;}
L76dc0d:;
M32(ebp-0x20u,0)=0x1u;
edx=0x1u;
goto L76dc1f;
L76dc1b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76dc22;}
L76dc1f:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edx;
L76dc22:;
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ebp-0x60u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x76dc36)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x60u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x76dc48)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
edi=M32(ebp,12);
edx=(eax+esi);
eax=(ebp-0x28u);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x78u,0)=eax;
eax=ecx;
ecx=M32(edi,0);
M32(ebp-0x74u,0)=eax;
ecx=ecx-edx;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp+20);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x6cu,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
eax=(ebp-0x20u);
esi=esi&ecx;
M32(ebp-0x68u,0)=eax;
edx=esi;
eax=(ebp-0x12u);
M32(ebp-0x64u,0)=eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76dcbe;}
L76dcac:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x76dcb9)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L76dcbe:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
CP(0x76dcce)g_esp=esp;eax=f_76ceb0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76dce8;}
L76dcd4:;
ecx=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x76dce3)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L76dce8:;
esi=M32(ebp-0x2cu,0);
M32(esi,0)=eax;
goto L76dd84;
L76dcf2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76ddb0;}
L76dcfa:;
esi=M32(ebp-0x20u,0);
ecx=0;
edx=edx-edi;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=edx;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x40u,0)=ecx;
if(((i32)fr>0)){eax=ecx;}
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ebp-0x60u);
esi=esi+eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x76dd28)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x76dd3a)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
esi=esi+eax;
edx=M32(ebp,12);
eax=(ebp-0x28u);
M32(ebp-0x80u,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x70u,0)=eax;
eax=ecx;
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x12u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x76dd81)g_esp=esp;eax=f_76d760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L76dd84:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76df4f;}
L76dd90:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x76dd9d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76ddb0:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76ddc5;}
L76ddb9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76ddc5;}
L76ddbd:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(ebp-0x34u,0)=ecx;
L76ddc5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76ddd6;}
L76ddc9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76ddd6;}
L76ddcd:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L76ddd6;}
L76ddd2:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L76ddd8;
L76ddd6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L76ddd8:;
esi=M32(ebp-0x20u,0);
edx=(ebp-0x28u);
M32(ebp-0x60u,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(ebp-0x12u);
M8(ebp-0x13u,0)=(u8)eax;
M32(ebp-0x5cu,0)=edx;
edx=(ebp-0x13u);
M32(ebp-0x58u,0)=edx;
edx=(ebp-0x11u);
M32(ebp-0x54u,0)=edx;
edx=(ebp-0x34u);
M32(ebp-0x50u,0)=edx;
edx=(ebp-0x24u);
M32(ebp-0x4cu,0)=edx;
edx=(ebp-0x18u);
eax=(u8)eax;
M32(ebp-0x48u,0)=edx;
eax=eax+ecx;
edx=(ebp-0x60u);
eax=eax+esi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x2cu,0);
CP(0x76de24)g_esp=esp;eax=f_76d9b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x10u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76de3b:;
eax=M32(ebp-0x1cu,0);
L76de3e:;
esi=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=0x0u;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76de5e;}
L76de4d:;
{u32 b=edi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=0x0u;
if(!((i32)(fa-fb)<0)){ecx=edx;}
M32(ebp-0x30u,0)=ecx;
esi=esi+ecx;
goto L76de6f;
L76de5e:;
ecx=0;
eax=(u8)eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x11u,0)=(u8)eax;
L76de6f:;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=0x2u;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76de8e;}
L76de81:;
edx=0;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=edx+0x3u;
L76de8e:;
ecx=M32(ebp-0x1cu,0);
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x58u,0)=edi;
edi=M32(ebp,12);
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
M8(ebp-0x54u,0)=(u8)ecx;
eax=eax+0x2u;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
edx=edx+eax;
{u32 n=5;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=M32(ebp-0x28u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x45u);
ecx=M32(edi,0);
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x4cu,0)=(u8)eax;
eax=M32(ebp-0x40u,0);
M8(ebp-0x4bu,0)=(u8)ebx;
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L76df39;}
L76deda:;
eax=ecx;
eax=eax-edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=esi;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76df12;}
L76df00:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x76df0d)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L76df12:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x76df1f)g_esp=esp;eax=f_76cdc0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76df4a;}
L76df25:;
ecx=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0x76df34)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L76df48;
L76df39:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x76df48)g_esp=esp;eax=f_76cdc0(ecx,edx);esp+=12;edx=RG(edx);
L76df48:;
eax=M32(eax,0);
L76df4a:;
esi=M32(ebp-0x2cu,0);
M32(esi,0)=eax;
L76df4f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_76df70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L76df70:;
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
esp-=4;M32(esp,0)=0x26ed1b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x248u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=x3;
eax=(ebp-0x38u);
edi=ecx;
M64(ebp-0x28u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+16);
M64(ebp-0x40u,0)=v_lo64(x0);
CP(0x76dfbf)g_esp=esp;eax=f_769680(ecx,0);esp+=4;
ecx=M32(ebx,28);
{u32 n=25;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=29;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
x0=MV(eax,0);
MV(ebp-0x38u,0)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
x0=v_q(M64(ebp-0x28u,0));
ecx=ecx^eax;
ecx=(u8)ecx;
ecx=ecx^eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
M64(esp,0)=v_lo64(x0);
CP(0x76dff5)g_esp=esp;eax=f_26b37a1(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x18u,0);
if(((i32)fr==0)){goto L76e01f;}
L76dfff:;
x0=v_q(M64(ebp-0x28u,0));
eax=eax&0xffffff01u;
x0=S_xorps(x0,MV(0x399a990u,0));
eax=eax|0x1u;
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x40u,0)=v_lo64(x0);
goto L76e028;
L76e01f:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e02e;}
L76e023:;
eax=eax&0xffffff00u;
L76e028:;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=eax;
L76e02e:;
fp_push(MD(ebp-0x40u,0));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0x76e03c)g_esp=esp;eax=f_26b3790(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L76e077;}
L76e044:;
x0=MV(ebx,16);
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=esp-0x18u;
eax=esp;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
x0=v_q(M64(ebx,32));
M64(eax,16)=v_lo64(x0);
CP(0x76e06f)g_esp=esp;eax=f_769760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
goto L76e20c;
L76e077:;
eax=M32(ebx,28);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto L76e0be;}
L76e083:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76e0be;}
L76e087:;
esi=M32(ebx,8);
ecx=(ebp-0x1cu);
eax=(u32)(i32)(i8)(u8)eax;
M32(ebp-0x1cu,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x76e0a5)g_esp=esp;eax=f_76e6d0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,16);
eax=eax&0xffffff00u;
M32(ebx,8)=esi;
M32(ebp-0x30u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e0be;}
L76e0ba:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebx,16)=ecx;
L76e0be:;
ecx=(ebp-0x248u);
M32(ebp-0x250u,0)=0x0u;
M32(ebp-0x258u,0)=0x3771480u;
M32(ebp-0x254u,0)=ecx;
M32(ebp-0x24cu,0)=0x1f4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e161;}
L76e0f7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L76e116;}
L76e0fb:;
eax=(u32)(i32)(i8)(u8)eax;
ecx=(ebp-0x258u);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
CP(0x76e116)g_esp=esp;eax=f_76e6a0(ecx,edx);esp+=8;
L76e116:;
x0=MV(ebp-0x38u,0);
edx=(ebp-0x258u);
ecx=M32(ebx,20);
x2=v_q(M64(ebp-0x28u,0));
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
g_x2=x2;CP(0x76e135)g_esp=esp;eax=f_769930(ecx,edx);esp+=4;
eax=M32(ebx,8);
esp=esp+0x8u;
ecx=M32(ebp-0x254u,0);
edx=esp;
esi=M32(ebp-0x250u,0);
esp-=4;M32(esp,0)=eax;
M32(edx,0)=ecx;
ecx=edi;
M32(edx,4)=esi;
edx=(ebx+16);
CP(0x76e159)g_esp=esp;eax=f_769870(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L76e1e3;
L76e161:;
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L76e173;}
L76e168:;
{u8 a=M8(ebx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e173;}
L76e16e:;
esi=0x6u;
L76e173:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e18d;}
L76e178:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e18c;}
L76e180:;
ecx=0x37712f0u;
CP(0x76e18a)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L76e18d;
L76e18c:;
{u32 a=esi;u32 r=a+1;esi=r;}
L76e18d:;
x0=MV(ebp-0x38u,0);
edx=(ebp-0x258u);
esp=esp-0x10u;
x2=v_q(M64(ebp-0x28u,0));
eax=esp;
ecx=esi;
MV(eax,0)=x0;
g_x2=x2;CP(0x76e1ab)g_esp=esp;eax=f_76ca40(ecx,edx);esp+=4;
ecx=M32(ebp-0x254u,0);
edx=(ebp-0x4cu);
M32(ebp-0x44u,0)=eax;
eax=esp;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x38u,0)=esi;
x0=MV(ebp-0x38u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x250u,0);
MV(eax,0)=x0;
eax=(ebx+16);
M32(ebp-0x48u,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x76e1e0)g_esp=esp;eax=f_76daf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L76e1e3:;
eax=M32(ebp-0x254u,0);
ecx=(ebp-0x248u);
M32(ebp-0x258u,0)=0x3771480u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e20c;}
L76e1fd:;
{u32 t=M32(ebp-0x24cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x76e20c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76e20c:;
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
u32 f_76e230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e230:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
edx=0;
x0=MV(0x3995360u,0);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M8(esi,0);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esi,1))<<8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
MV(ebp-0x38u,0)=x0;
M8(ebp-0x1u,0)=(u8)(ecx>>8);
x0=MV(0x3995020u,0);
eax=(u32)(i32)(i8)M8(eax+0x3771494u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=0x7u;
MV(ebp-0x4cu,0)=x0;
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x3cu,0)=0x0u;
edx=edx+eax;
x0=MV(0x3994cc0u,0);
eax=(u32)(i32)(i8)M8(esi,0);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x24u,0)=0x400000u;
edi=(edx*4);
M32(ebp-0x20u,0)=0x0u;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esi,3))<<8);
edx=(edx&0xffffff00u)|(u8)(M8(esi,2));
esi=M32(ebp+edi-0x38u,0);
esi=esi&eax;
M32(ebp-0x1cu,0)=0x80u;
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x8u);u32 n=6;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
esi=M32(ebx,8);
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i8)(u8)(ecx>>8);
ecx=M32(ebp-0x8u,0);
eax=eax&0x3fu;
ecx=ecx|eax;
esi=(u8)edx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&0xc0u;
eax=(u32)(i32)(i8)(u8)edx;
eax=eax&0x3fu;
M32(ebp-0x18u,0)=0x800u;
ecx=ecx|eax;
M32(ebp-0x14u,0)=0x10000u;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u32)(i32)(i8)(u8)(edx>>8);
eax=eax&0x3fu;
M32(ebp-0x50u,0)=0x0u;
ecx=ecx|eax;
eax=(u8)(edx>>8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
M32(ebp-0x8u,0)=ecx;
eax=M8(ebp-0x1u,0);
ecx=M32(ebp+edi-0x4cu,0);
eax=eax&0xc0u;
{u32 t=(ebp-0x8u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
ecx=M32(ebp-0x8u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=M32(ebp+edi-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
MV(ebp-0x60u,0)=x0;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edx=0;
eax=eax&0x40u;
esi=esi|eax;
eax=ecx;
eax=eax&0xfffff800u;
ecx=0x80u;
{u32 a=eax,b=0xd800u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10ffffu;
if((fa==fb)){edx=ecx;}
esi=esi|edx;
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x100u;
esi=esi|eax;
ecx=M32(ebp+edi-0x60u,0);
esi=esi^0x2au;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
{u32 a=edx,b=0x1100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e474;}
L76e38f:;
{u32 a=edx,b=0x115fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e39b:;
{u32 a=edx,b=0x2329u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e46d;}
L76e3a7:;
{u32 a=edx,b=0x232au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e46d;}
L76e3b3:;
eax=(edx-0x2e80u);
{u32 a=eax,b=0x764fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76e3cc;}
L76e3c0:;
{u32 a=edx,b=0x303fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76e46d;}
L76e3cc:;
{u32 a=edx,b=0xac00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e3e0;}
L76e3d4:;
{u32 a=edx,b=0xd7a3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e3e0:;
{u32 a=edx,b=0xf900u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e3f0;}
L76e3e8:;
{u32 a=edx,b=0xfaffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e3f0:;
{u32 a=edx,b=0xfe10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e400;}
L76e3f8:;
{u32 a=edx,b=0xfe19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e400:;
{u32 a=edx,b=0xfe30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e410;}
L76e408:;
{u32 a=edx,b=0xfe6fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e410:;
{u32 a=edx,b=0xff00u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e420;}
L76e418:;
{u32 a=edx,b=0xff60u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e420:;
{u32 a=edx,b=0xffe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e430;}
L76e428:;
{u32 a=edx,b=0xffe6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e430:;
{u32 a=edx,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e440;}
L76e438:;
{u32 a=edx,b=0x2fffdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e440:;
{u32 a=edx,b=0x30000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e450;}
L76e448:;
{u32 a=edx,b=0x3fffdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e450:;
{u32 a=edx,b=0x1f300u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e460;}
L76e458:;
{u32 a=edx,b=0x1f64fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76e46d;}
L76e460:;
eax=(edx-0x1f900u);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76e474;}
L76e46d:;
eax=0x2u;
goto L76e479;
L76e474:;
eax=0x1u;
L76e479:;
ecx=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ecx,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xcu,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_76e490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L76e490:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(edx,4);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L76e4c8;}
L76e4c1:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76e4c8;}
L76e4c5:;
if((ca<cb)){edi=eax;}
L76e4c8:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76e54e;}
L76e4d1:;
M32(ebp-0xcu,0)=0x0u;
eax=(ebp-0xcu);
M32(ebp-0x8u,0)=eax;
ecx=esi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e509;}
L76e4e5:;
eax=(esi-0x3u);
eax=eax+edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L76e509;}
L76e4ee:;

L76e4f0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8u);
CP(0x76e4fa)g_esp=esp;eax=f_76e230(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e549;}
L76e500:;
eax=(esi-0x3u);
eax=eax+edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76e4f0;}
L76e509:;
esi=esi-ecx;
{u32 b=edi,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L76e549;}
L76e50f:;
eax=0;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
M16(ebp-0x18u,0)=(u16)eax;
M8(ebp-0x16u,0)=(u8)eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x76e526)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x1cu);

L76e530:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8u);
CP(0x76e53a)g_esp=esp;eax=f_76e230(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e549;}
L76e53e:;
ecx=eax;
edx=(ebp-0x1cu);
ecx=ecx-edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L76e530;}
L76e549:;
edx=M32(ebp-0xcu,0);
goto L76e550;
L76e54e:;
edx=0;
L76e550:;
esi=M32(ebp-0x4u,0);
ecx=M32(esi,0);
eax=M32(esi,12);
ecx=ecx-edx;
{u32 a=edx,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx&ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714ccu,0));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx-esi;
M32(ebp-0xcu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e597;}
L76e582:;
eax=M32(ebp-0x4u,0);
ecx=(ebp-0xcu);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76e592)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76e597:;
ecx=M32(ebp-0x14u,0);
eax=(ecx+edi);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x76e5a6)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76e5d2;}
L76e5ad:;
eax=M32(ebp-0x4u,0);
ecx=(ebp-0x14u);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x76e5bd)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76e5d2:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
