#include "web.h"
u32 f_701550(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7646e0(u32,u32);
u32 f_764e70(u32,u32);
u32 f_765300(u32,u32);
u32 f_7653b0(u32,u32);
u32 f_765720(u32,u32);
u32 f_765920(u32,u32);
u32 f_765a70(u32,u32);
u32 f_765f60(u32,u32);
u32 f_766620(u32,u32);
u32 f_766680(u32,u32);
u32 f_766830(u32,u32);
u32 f_766910(u32,u32);
u32 f_766990(u32,u32);
u32 f_766af0(u32,u32);
u32 f_766ca0(u32,u32);
u32 f_766d80(u32,u32);
u32 f_766e00(u32,u32);
u32 f_7673c0(u32,u32);
u32 f_767520(u32,u32);
u32 f_767570(u32,u32);
u32 f_767620(u32,u32);
u32 f_767770(u32,u32);
u32 f_767810(u32,u32);
u32 f_767960(u32,u32);
u32 f_767990(u32,u32);
u32 f_767a30(u32,u32);
u32 f_767e20(u32,u32);
u32 f_767f10(u32,u32);
u32 f_768550(u32,u32);
u32 f_7687a0(u32,u32);
u32 f_768ab0(u32,u32);
u32 f_768e90(u32,u32);
u32 f_769760(u32,u32);
u32 f_769c50(u32,u32);
u32 f_769f90(u32,u32);
u32 f_76a000(u32,u32);
u32 f_76a700(u32,u32);
u32 f_76ac20(u32,u32);
u32 f_76ac80(u32,u32);
u32 f_76adb0(u32,u32);
u32 f_76d050(u32,u32);
u32 f_76d260(u32,u32);
u32 f_76d380(u32,u32);
u32 f_76d530(u32,u32);
u32 f_76d950(u32,u32);
u32 f_76e5e0(u32,u32);
u32 f_76e640(u32,u32);
u32 f_76e780(u32,u32);
u32 f_76e8d0(u32,u32);
u32 f_76edd0(u32,u32);
u32 f_269deb0(u32,u32);
u32 f_26b3790(u32,u32);
u32 f_26b37a1(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26b37da(u32,u32);
u32 f_765920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L765920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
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
if(((i32)fr==0)){goto L76596e;}
L765959:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x765969)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76596e:;
edi=M32(ebp,20);
eax=M32(edi,0);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7659a1;}
L765979:;
ecx=M32(esi,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x377148cu,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp,19)=(u8)eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L765992;}
L76598b:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x765992)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L765992:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp,19));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7659a1:;
ecx=M32(esi,8);
eax=M32(edi,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7659ba;}
L7659b0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7659b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L7659ba:;
ecx=M32(esi,8);
edx=M32(esi,4);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx+ecx,0)=(u8)eax;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi,8)=ecx;
eax=M32(edi,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L765a2f;}
L7659d4:;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=eax;
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7659ea;}
L7659e0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7659e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
L7659ea:;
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
CP(0x765a09)g_esp=esp;eax=f_76d950(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x24u);
esi=M32(eax,0);
eax=M32(edi,24);
edx=M32(eax,0);
eax=M32(edi,20);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(eax);CP(0x765a20)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x765a2f)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
L765a2f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765a58;}
L765a33:;
eax=M32(ebp-0x4u,0);
ecx=(ebp+16);
eax=eax+0x11u;
edx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x765a45)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L765a58:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_765a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L765a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed063u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
eax=edx;
M32(ebp-0x34u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,4);
edi=M32(eax,0);
M32(ebp-0x24u,0)=eax;
eax=edi;
eax=eax|0x1u;
M32(ebp-0x38u,0)=edi;
{u32 a=ecx;if(a){edx=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x54u,0)=0x0u;
if(zf){goto L765ac0;}
L765abb:;
eax=(edx+32);
goto L765ac3;
L765ac0:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
L765ac3:;
eax=eax^0x3fu;
eax=eax^0x3fu;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x3770e48u,0));
esi=(u8)eax;
{u32 a=ecx,b=M32(esi*8+0x3770da4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L765aed;}
L765adb:;
if((ca<cb)){goto L765ae6;}
L765add:;
{u32 a=edi,b=M32(esi*8+0x3770da0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L765aed;}
L765ae6:;
eax=0x1u;
goto L765aef;
L765aed:;
eax=0;
L765aef:;
ecx=(u32)(i32)(i8)M8(ebp,28);
esi=esi-eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=esi;
M8(ebp-0x12u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(ebp-0x30u,0)=ecx;
eax=eax+esi;
M32(ebp-0x1cu,0)=eax;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L765b79;}
L765b13:;
eax=M32(ebp,16);
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x765b25)g_esp=esp;eax=f_76d050(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x765b32)g_esp=esp;eax=f_701550(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=eax;
edx=M32(eax,0);
eax=M32(edx,12);
{u32 t=eax;CP(0x765b3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765b65;}
L765b4f:;
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0x765b54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765b62;}
L765b58:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x1u;
edx=M32(ecx,0);
ecx=eax;
{u32 t=edx;CP(0x765b62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L765b62:;
eax=M32(ebp-0x2cu,0);
L765b65:;
ecx=M32(ebp-0x40u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,32));
esi=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=ecx;
goto L765b7e;
L765b79:;
eax=(eax&0xffffff00u)|(u8)(0x2eu);
M32(ebp-0x2cu,0)=eax;
L765b7e:;
ecx=M32(ebp-0x24u,0);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ebp,24))<<8);
edx=M32(ebp,20);
M8(ebp-0x11u,0)=(u8)eax;
ecx=M32(ecx,8);
ecx=ecx+esi;
edi=(ecx-0x1u);
M32(ebp-0x18u,0)=edi;
{u8 a=(u8)(ebx>>8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L765e37;}
L765b9e:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L765bbd;}
L765ba2:;
{u32 a=edi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L765e37;}
L765bab:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x10u;
if(((i32)fr>0)){eax=edx;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L765e34;}
L765bbd:;
edi=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=ecx;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L765ccb;}
L765bce:;
edi=M32(ebp-0x1cu,0);
edx=edx-ecx;
edi=edi+eax;
M32(ebp-0x1cu,0)=edx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L765bfb;}
L765bdd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L765bf8;}
L765be1:;
{u8 a=(u8)(ebx>>8),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L765bf4;}
L765be6:;
M32(ebp-0x1cu,0)=0x1u;
edx=0x1u;
goto L765bf8;
L765bf4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765bfb;}
L765bf8:;
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi+edx;
L765bfb:;
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ebp-0x98u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x765c12)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x98u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x765c27)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
edx=(eax+edi);
edi=M32(ebp,12);
eax=(ebp-0x30u);
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x6cu,0)=eax;
eax=ecx;
ecx=M32(edi,0);
M32(ebp-0x68u,0)=eax;
ecx=ecx-edx;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp+20);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x60u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
eax=(ebp-0x1cu);
esi=esi&ecx;
M32(ebp-0x5cu,0)=eax;
edx=esi;
eax=(ebp-0x12u);
M32(ebp-0x58u,0)=eax;
eax=M32(edi,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765c9a;}
L765c88:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x765c95)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L765c9a:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x765ca7)g_esp=esp;eax=f_7653b0(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765cc1;}
L765cad:;
ecx=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x765cbc)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L765cc1:;
esi=M32(ebp-0x34u,0);
M32(esi,0)=eax;
goto L765d63;
L765ccb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765d94;}
L765cd3:;
edx=edx-esi;
ecx=0;
esi=M32(ebp-0x1cu,0);
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){ecx=edx;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(((i32)fr>0)){eax=ecx;}
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ebp-0x98u);
esi=esi+eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x765d04)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x98u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x765d19)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
esi=esi+eax;
edx=M32(ebp,12);
eax=(ebp-0x30u);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x11u);
M32(ebp-0x64u,0)=eax;
eax=ecx;
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x12u);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x765d60)g_esp=esp;eax=f_765720(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L765d63:;
eax=M32(ebp-0x84u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L765d81;}
L765d6e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x765d81)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L765d81:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L765d94:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x48u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765da9;}
L765d9d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L765da9;}
L765da1:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(ebp-0x48u,0)=ecx;
L765da9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765dba;}
L765dad:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L765dba;}
L765db1:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L765dba;}
L765db6:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L765dbc;
L765dba:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L765dbc:;
edi=M32(ebp-0x1cu,0);
edx=(ebp-0x30u);
M32(ebp-0x98u,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(ebp-0x12u);
M8(ebp-0x1du,0)=(u8)eax;
M32(ebp-0x94u,0)=edx;
edx=(ebp-0x1du);
M32(ebp-0x90u,0)=edx;
edx=(ebp-0x11u);
M32(ebp-0x8cu,0)=edx;
edx=(ebp-0x48u);
M32(ebp-0x88u,0)=edx;
edx=(ebp-0x44u);
M32(ebp-0x84u,0)=edx;
edx=(ebp-0x28u);
eax=(u8)eax;
M32(ebp-0x80u,0)=edx;
eax=eax+ecx;
edx=(ebp-0x98u);
eax=eax+edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
CP(0x765e1d)g_esp=esp;eax=f_765920(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0x10u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L765e34:;
eax=M32(ebp-0x2cu,0);
L765e37:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=0x0u;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L765e57;}
L765e46:;
{u32 b=esi,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=0x0u;
if(!((i32)(fa-fb)<0)){ecx=edx;}
M32(ebp-0x24u,0)=ecx;
edi=edi+ecx;
goto L765e68;
L765e57:;
ecx=0;
eax=(u8)eax;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x11u,0)=(u8)eax;
L765e68:;
eax=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=0x2u;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L765e87;}
L765e7a:;
edx=0;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=edx+0x3u;
L765e87:;
ecx=M32(ebp-0x2cu,0);
eax=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x68u,0)=(u8)ecx;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
M32(ebp-0x6cu,0)=esi;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=eax+0x2u;
{u32 n=5;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=edx+eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x45u);
eax=M32(ebp-0x30u,0);
edx=edx+edi;
edi=M32(ebp,12);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x4cu,0);
ecx=M32(edi,0);
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x64u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M8(ebp-0x60u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(ebp-0x5fu,0)=(u8)ebx;
M32(ebp-0x5cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L765f38;}
L765ed9:;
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
if(((i32)fr==0)){goto L765f11;}
L765eff:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x765f0c)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L765f11:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
CP(0x765f1e)g_esp=esp;eax=f_765300(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L765f49;}
L765f24:;
eax=(edi+17);
edx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
CP(0x765f33)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L765f47;
L765f38:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
CP(0x765f47)g_esp=esp;eax=f_765300(ecx,edx);esp+=12;edx=RG(edx);
L765f47:;
ecx=M32(eax,0);
L765f49:;
eax=M32(ebp-0x34u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_765f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L765f60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edx,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766573;}
L765f92:;
switch(eax){case 0:goto L765f99;case 1:goto L76607e;case 2:goto L766095;case 3:goto L7660af;case 4:case 5:goto L766573;case 6:goto L7660c9;case 7:goto L76611e;case 8:goto L766151;case 9:goto L766253;case 10:goto L766343;case 11:goto L76646b;case 12:goto L7664b5;case 13:goto L7664d4;case 14:goto L76651d;default:BADJMP(0x765f92,eax);}
L765f99:;
edx=M32(edx,0);
eax=edx;
esi=M32(esi,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x14u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L765fb1;}
L765fac:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x3cu,0)=edx;
L765fb1:;
eax=edx;
M32(ebp-0x8u,0)=0x0u;
eax=eax|0x1u;
M32(ebp-0x48u,0)=0x0u;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=edx;
{u32 b=M32(ecx*8+0x37711f0u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=M32(ebp-0x8u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ecx*8+0x37711f4u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(esi,8);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(u8)eax;
eax=eax+ecx;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L766032;}
L765ff7:;
if((ca<cb)){ecx=eax;}
M32(ebp-0x48u,0)=ecx;
edx=ecx;
M32(esi,8)=ecx;
ecx=M32(esi,4);
{u32 b=M32(ebp-0x24u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x3cu,0);
if(((i32)fr==0)){goto L766032;}
L766010:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76601a;}
L766016:;
M8(ecx,0)=0x2du;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L76601a:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x766022)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766032:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766057;}
L766038:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76604a;}
L766040:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x766047)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x3cu,0);
L76604a:;
eax=M32(esi,8);
ecx=M32(esi,4);
M8(ecx+eax,0)=0x2du;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L766057:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
CP(0x766062)g_esp=esp;eax=f_769f90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x766071)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76607e:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
SG(esi);CP(0x766087)g_esp=esp;eax=f_76a000(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766095:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x7660a1)g_esp=esp;eax=f_7646e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7660af:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x7660bb)g_esp=esp;eax=f_76adb0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7660c9:;
eax=M32(esi,0);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
{u32 t=(ebp-0x7cu),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp-0x78u),b=0xfcu;M8(t,0)=(u8)(M8(t,0)&b);}
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0xffffffffu;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x77u,0)=0x20u;
M8(ebp-0x73u,0)=0x1u;
M32(ecx,0)=0x0u;
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x766110)g_esp=esp;eax=f_767e20(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76611e:;
esi=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x1u,0)=(u8)eax;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L766135;}
L76612e:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x766135)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L766135:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ecx+eax,0)=(u8)edx;
eax=edi;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766151:;
x0=v_d(M32(edx,0));
x1=(V){0,0,0,0};
esi=M32(esi,0);
M32(ebp-0x3cu,0)=x0[0];
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x48u,0)=eax;
MV(ebp-0x70u,0)=x1;
MV(ebp-0x60u,0)=x1;
M32(esp,0)=x0[0];
CP(0x76617d)g_esp=esp;eax=f_26b37da(0,0);esp+=4;
x0=v_d(M32(ebp-0x24u,0));
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7661a4;}
L766189:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x58u,0)=0x1u;
x1=MV(ebp-0x60u,0);
M32(ebp-0x3cu,0)=x0[0];
MV(ebp-0x70u,0)=x1;
L7661a4:;
eax=M32(ebp-0x48u,0);
eax=eax&0x7f800000u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0xffffffffu;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x2000u;
M32(ebp-0x7cu,0)=0x100u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76621a;}
L7661e9:;
x0=MV(ebp-0x90u,0);
eax=(ebp-0x60u);
fp_push((double)MF(ebp-0x3cu,0));
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x80u,0));
M64(eax,16)=v_lo64(x0);
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x766212)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L766411;
L76621a:;
g_x0=x0;CP(0x76621f)g_esp=esp;eax=f_769c50(0,0);esp+=4;edx=RG(edx);
x0=MV(ebp-0x70u,0);
esp=esp-0x10u;
M32(ebp-0x18u,0)=eax;
ecx=edi;
eax=esp;
M32(ebp-0x14u,0)=edx;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x0u;
MV(eax,0)=x0;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x766245)g_esp=esp;eax=f_764e70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766253:;
x0=v_q(M64(edx,0));
esp=esp-0x8u;
esi=M32(esi,0);
x1=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
eax=M32(ebp-0x40u,0);
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
MV(ebp-0x70u,0)=x1;
MV(ebp-0x60u,0)=x1;
M64(esp,0)=v_lo64(x0);
CP(0x766281)g_esp=esp;eax=f_26b37a1(0,0);esp+=4;
x0=v_q(M64(ebp-0x50u,0));
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7662a3;}
L76628d:;
x0=S_xorps(x0,MV(0x399a990u,0));
M32(ebp-0x58u,0)=0x1u;
x1=MV(ebp-0x60u,0);
MV(ebp-0x70u,0)=x1;
L7662a3:;
eax=M32(ebp-0x3cu,0);
eax=eax&0x7ff00000u;
M32(ebp-0x90u,0)=0x0u;
ecx=0;
M32(ebp-0x8cu,0)=0xffffffffu;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x88u,0)=0x0u;
eax=(ebp-0x60u);
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x2000u;
M32(ebp-0x7cu,0)=0x100u;
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto L76632c;}
L7662ee:;
x1=MV(ebp-0x90u,0);
esp=esp-0x18u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
MV(eax,0)=x1;
x1=v_q(M64(ebp-0x80u,0));
M64(eax,16)=v_lo64(x1);
g_x0=x0;CP(0x76630d)g_esp=esp;eax=f_768e90(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=esi;
CP(0x76631e)g_esp=esp;eax=f_769760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76632c:;
x1=x0;
g_x1=x1;CP(0x766334)g_esp=esp;eax=f_76a700(0,0);esp+=4;
edx=(ebp-0x30u);
x0=MV(eax,0);
MV(ebp-0x30u,0)=x0;
goto L766440;
L766343:;
x0=v_q(M64(edx,0));
esp=esp-0x8u;
esi=M32(esi,0);
x1=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x18u,0)=eax;
MV(ebp-0x70u,0)=x1;
MV(ebp-0x60u,0)=x1;
M64(esp,0)=v_lo64(x0);
CP(0x766377)g_esp=esp;eax=f_26b37a1(0,0);esp+=4;
x0=v_q(M64(ebp-0x28u,0));
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76639e;}
L766383:;
x0=S_xorps(x0,MV(0x399a990u,0));
M32(ebp-0x58u,0)=0x1u;
x1=MV(ebp-0x60u,0);
M64(ebp-0x40u,0)=v_lo64(x0);
MV(ebp-0x70u,0)=x1;
L76639e:;
eax=M32(ebp-0x48u,0);
eax=eax&0x7ff00000u;
M32(ebp-0x90u,0)=0x0u;
{u32 a=eax,b=0x7ff00000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8cu,0)=0xffffffffu;
eax=(ebp-0x60u);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0x2000u;
M32(ebp-0x7cu,0)=0x100u;
esp-=4;M32(esp,0)=eax;
if((fa!=fb)){goto L76642e;}
L7663e7:;
x0=MV(ebp-0x90u,0);
esp=esp-0x18u;
fp_push(MD(ebp-0x40u,0));
eax=esp;
esp=esp-0x8u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x80u,0));
M64(eax,16)=v_lo64(x0);
MD(esp,0)=ST(0);fp_pop();
CP(0x76640e)g_esp=esp;eax=f_26b3790(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L766411:;
{u16 a=(u16)eax,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
CP(0x766420)g_esp=esp;eax=f_769760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76642e:;
x1=x0;
g_x1=x1;CP(0x766436)g_esp=esp;eax=f_76a700(0,0);esp+=4;
edx=(ebp-0x20u);
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
L766440:;
x0=MV(ebp-0x70u,0);
esp=esp-0xcu;
eax=esp;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
MV(eax,0)=x0;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x76645d)g_esp=esp;eax=f_765a70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76646b:;
edx=M32(edx,0);
esi=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L76648a;}
L766473:;
ecx=0x3770454u;
CP(0x76647d)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76648a:;
ecx=edx;
eax=(ecx+1);
M32(ebp-0x48u,0)=eax;
L766492:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L766492;}
L766499:;
ecx=ecx-M32(ebp-0x48u,0);
eax=(edx+ecx);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x7664a8)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7664b5:;
ecx=M32(edx,0);
eax=M32(edx,4);
esi=M32(esi,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x7664c7)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
M32(edi,0)=esi;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7664d4:;
edx=M32(edx,0);
eax=(ebp-0x88u);
{u32 t=(ebp-0x7cu),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp-0x78u),b=0xfcu;M8(t,0)=(u8)(M8(t,0)&b);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0xffffffffu;
M8(ebp-0x80u,0)=0x0u;
M32(ebp-0x77u,0)=0x20u;
M8(ebp-0x73u,0)=0x1u;
CP(0x76650f)g_esp=esp;eax=f_76e8d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76651d:;
eax=M32(esi,0);
x0=MV(esi,8);
ecx=M32(edx,4);
M32(ebp-0x90u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
MV(ebp-0x88u,0)=x0;
{u32 t=ecx;CP(0x76655d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x90u,0);
esp=esp+0xcu;
M32(edi,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766573:;
eax=M32(esi,0);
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
u32 f_7665c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L7665c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7665d9)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7665e9;}
L7665df:;
ecx=0x3770558u;
CP(0x7665e9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7665e9:;
eax=M32(esi,16);
edx=(ebp-0x30u);
x0=MV(esi,24);
M32(ebp-0x30u,0)=eax;
ecx=(ebp+8);
eax=M32(esi,40);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x28u,0)=x0;
CP(0x76660c)g_esp=esp;eax=f_765f60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=M32(eax,0);
edi=M32(esp,0);esp+=4;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_766620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L766620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L766639;}
L76662f:;
ecx=0x377060cu;
CP(0x766639)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766639:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76665d;}
L766644:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76665d;}
L766649:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76665d;}
L76664e:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76665d;}
L766653:;
ecx=0x3770498u;
CP(0x76665d)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76665d:;
ecx=M32(esi,0);
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax^M32(ecx,12);
eax=eax&0x70u;
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_766680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766680:;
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
edi=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766767;}
L7666b0:;
M32(ebp-0x8u,0)=0x0u;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7666d7;}
L7666bc:;
esp-=4;M32(esp,0)=0x7fffffffu;
ecx=(ebp-0x4u);
CP(0x7666c9)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
goto L7666d8;
L7666d7:;
{u32 a=edi;u32 r=a+1;edi=r;}
L7666d8:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766752;}
L7666dc:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7666e6;}
L7666e2:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766752;}
L7666e6:;
eax=M32(ebx,8);
esi=M32(eax,0);
eax=M32(esi,4);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L766700;}
L7666f4:;
ecx=0x37704ecu;
CP(0x7666fe)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L766707;
L766700:;
M32(eax,8)=0xffffffffu;
L766707:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
CP(0x766719)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766729;}
L76671f:;
ecx=0x3770558u;
CP(0x766729)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766729:;
x0=MV(ebp-0x20u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x766740)g_esp=esp;eax=f_766830(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x14u;
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L766752:;
ecx=0x37705a8u;
CP(0x76675c)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L766767:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766771;}
L76676c:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766780;}
L766771:;
{u8 a=(u8)ecx,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L76677b;}
L766776:;
{u8 a=(u8)ecx,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766780;}
L76677b:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766752;}
L766780:;
esi=edi;
L766782:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7667a5;}
L766787:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766791;}
L76678d:;
{u8 a=(u8)eax,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766782;}
L766791:;
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766799;}
L766795:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766782;}
L766799:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766782;}
L76679d:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L7667a5;}
L7667a1:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766782;}
L7667a5:;
eax=M32(ebx,8);
ecx=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,8);
eax=eax+0x8u;
ecx=eax;
M32(ebp-0xcu,0)=eax;
CP(0x7667c3)g_esp=esp;eax=f_766990(ecx,0);esp+=12;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7667d6;}
L7667c7:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x7667d4)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
goto L7667e0;
L7667d6:;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x20u);
L7667e0:;
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7667fe;}
L7667f4:;
ecx=0x3770558u;
CP(0x7667fe)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7667fe:;
x0=MV(ebp-0x20u,0);
esp=esp-0x10u;
ecx=esp;
eax=(eax&0xffffff00u)|(u8)(0);
MV(ecx,0)=x0;
ecx=(u8)eax;
esp-=4;M32(esp,0)=ecx;
CP(0x766815)g_esp=esp;eax=f_766830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x14u;
ecx=M32(ecx,0);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_766830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp=esp-0xcu;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7668ac;}
L766841:;
switch(eax){case 0:goto L766848;case 1:goto L766860;case 2:goto L766864;case 3:goto L766883;case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:goto L7668ac;default:BADJMP(0x766841,eax);}
L766848:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L766859;}
L76684f:;
ecx=0x37704c4u;
CP(0x766859)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766859:;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=edx;
goto L766889;
L766860:;
esi=0;
goto L766886;
L766864:;
esi=M32(ebp,16);
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L76687e;}
L76686e:;
if(((i32)fr<0)){goto L766874;}
L766870:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L76687e;}
L766874:;
ecx=0x37704c4u;
CP(0x76687e)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76687e:;
M32(ebp-0xcu,0)=edi;
goto L76688c;
L766883:;
esi=M32(ebp,16);
L766886:;
eax=M32(ebp,12);
L766889:;
M32(ebp-0xcu,0)=eax;
L76688c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L766899;}
L766890:;
{u32 a=M32(ebp-0xcu,0),b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7668be;}
L766899:;
ecx=0x37712f0u;
CP(0x7668a3)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7668ac:;
ecx=0x37704d4u;
CP(0x7668b6)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
L7668be:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_766910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
L766925:;
M32(ebp-0x8u,0)=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u32)(i32)(i8)(u8)eax;
edi=(edi+edi*4);
edi=(edi-0x18u);
edi=(eax+edi*2);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766943;}
L766939:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766943;}
L76693f:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766925;}
L766943:;
eax=esi;
M32(ecx,0)=esi;
eax=eax-edx;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L76697b;}
L76694e:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766978;}
L766953:;
eax=M32(ebp-0x8u,0);
edx=0xau;
esi=(u32)(i32)(i8)M8(esi-0x1u,0);
ecx=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esi=esi-0x30u;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L766978;}
L76696e:;
if(0){goto L76697b;}
L766970:;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76697b;}
L766978:;
edi=M32(ebp,8);
L76697b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_766990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
edx=esi;
edx=edx&0x40000000u;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){goto L766a71;}
L7669ae:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7669c1;}
L7669b2:;
if(((i32)fr>0)){goto L7669b9;}
L7669b4:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7669c1;}
L7669b9:;
eax=M32(ecx,8);
eax=eax-0x8u;
goto L7669c7;
L7669c1:;
eax=M32(ecx,8);
eax=eax-0x10u;
L7669c7:;
ecx=M32(eax,4);
ebx=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L766a71;}
L7669d7:;
eax=M32(eax,0);
esi=M32(ebp,12);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=eax;
L7669e2:;
eax=M32(eax,0);
edi=eax;
edx=(edi+1);

L7669f0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7669f0;}
L7669f7:;
edi=edi-edx;
edx=M32(ebp,8);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edi;}
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L766a18;}
L766a07:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766a1d;}
L766a0d:;
eax=eax+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L766a07;}
L766a18:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766a51;}
L766a1d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L766a4a;}
L766a23:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766a51;}
L766a28:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ecx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L766a4a;}
L766a30:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766a51;}
L766a35:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,2));
{u8 a=(u8)ecx,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L766a4a;}
L766a3d:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766a51;}
L766a42:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L766a51;}
L766a4a:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
goto L766a53;
L766a51:;
eax=0;
L766a53:;
esi=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L766a5e;}
L766a5a:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766a7d;}
L766a5e:;
eax=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x8u;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7669e2;}
L766a71:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L766a7d:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax+ebx*8,4);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_766a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L766a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=(ecx+8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x766aa7)g_esp=esp;eax=f_766990(ecx,0);esp+=12;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L766ac7;}
L766aab:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x766ab7)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
x0=MV(eax,0);
eax=M32(ebp,8);
MV(eax,0)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L766ac7:;
eax=(ebp-0x14u);
M32(ebp-0xcu,0)=0x0u;
x0=MV(eax,0);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_766af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766af0:;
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
edi=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x4u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766bd8;}
L766b20:;
M32(ebp-0x8u,0)=0x0u;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766b47;}
L766b2c:;
esp-=4;M32(esp,0)=0x7fffffffu;
ecx=(ebp-0x4u);
CP(0x766b39)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
goto L766b48;
L766b47:;
{u32 a=edi;u32 r=a+1;edi=r;}
L766b48:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766bc3;}
L766b4c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766b56;}
L766b52:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766bc3;}
L766b56:;
eax=M32(ebx,8);
esi=M32(eax,0);
eax=M32(esi,4);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L766b70;}
L766b64:;
ecx=0x37704ecu;
CP(0x766b6e)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L766b77;
L766b70:;
M32(eax,8)=0xffffffffu;
L766b77:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
CP(0x766b89)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766b99;}
L766b8f:;
ecx=0x3770558u;
CP(0x766b99)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766b99:;
x0=MV(ebp-0x20u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x766bb0)g_esp=esp;eax=f_766ca0(0,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x14u;
M32(ecx,4)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L766bc3:;
ecx=0x37705a8u;
CP(0x766bcd)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L766bd8:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766be2;}
L766bdd:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766bf1;}
L766be2:;
{u8 a=(u8)ecx,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766bec;}
L766be7:;
{u8 a=(u8)ecx,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766bf1;}
L766bec:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766bc3;}
L766bf1:;
esi=edi;
L766bf3:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766c16;}
L766bf8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766c02;}
L766bfe:;
{u8 a=(u8)eax,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766bf3;}
L766c02:;
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766c0a;}
L766c06:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766bf3;}
L766c0a:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766bf3;}
L766c0e:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766c16;}
L766c12:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766bf3;}
L766c16:;
eax=M32(ebx,8);
ecx=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,8);
eax=eax+0x8u;
ecx=eax;
M32(ebp-0xcu,0)=eax;
CP(0x766c34)g_esp=esp;eax=f_766990(ecx,0);esp+=12;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L766c47;}
L766c38:;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x766c45)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
goto L766c51;
L766c47:;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x20u);
L766c51:;
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
x0=S_psrldq(x0,8);
eax=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L766c6f;}
L766c65:;
ecx=0x3770558u;
CP(0x766c6f)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766c6f:;
x0=MV(ebp-0x20u,0);
esp=esp-0x10u;
ecx=esp;
eax=(eax&0xffffff00u)|(u8)(0);
MV(ecx,0)=x0;
ecx=(u8)eax;
esp-=4;M32(esp,0)=ecx;
CP(0x766c86)g_esp=esp;eax=f_766ca0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x14u;
ecx=M32(ecx,0);
edi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_766ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp=esp-0xcu;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766d1c;}
L766cb1:;
switch(eax){case 0:goto L766cb8;case 1:goto L766cd0;case 2:goto L766cd4;case 3:goto L766cf3;case 4:case 5:case 6:case 7:case 8:case 9:case 10:case 11:case 12:case 13:case 14:goto L766d1c;default:BADJMP(0x766cb1,eax);}
L766cb8:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L766cc9;}
L766cbf:;
ecx=0x3770528u;
CP(0x766cc9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766cc9:;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=edx;
goto L766cf9;
L766cd0:;
esi=0;
goto L766cf6;
L766cd4:;
esi=M32(ebp,16);
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L766cee;}
L766cde:;
if(((i32)fr<0)){goto L766ce4;}
L766ce0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L766cee;}
L766ce4:;
ecx=0x3770528u;
CP(0x766cee)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L766cee:;
M32(ebp-0xcu,0)=edi;
goto L766cfc;
L766cf3:;
esi=M32(ebp,16);
L766cf6:;
eax=M32(ebp,12);
L766cf9:;
M32(ebp-0xcu,0)=eax;
L766cfc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L766d09;}
L766d00:;
{u32 a=M32(ebp-0xcu,0),b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L766d2e;}
L766d09:;
ecx=0x37712f0u;
CP(0x766d13)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L766d1c:;
ecx=0x377053cu;
CP(0x766d26)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M64(ebp-0xcu,0)=v_lo64(x0);
L766d2e:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_766d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L766d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
edx=M32(ebx,0);
M32(esi,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L766dc5;}
L766d9e:;
if(((i32)fr<0)){goto L766da4;}
L766da0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;}
if(!0){goto L766dc5;}
L766da4:;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L766df5;}
L766dae:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,8);
x0=MV(eax,0);
eax=esi;
MV(esi,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L766dc5:;
edi=M32(ebp,12);
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L766df5;}
L766dcd:;
eax=edx;
ecx=(edi*4);
edx=M32(ebx,4);
SG(eax);CP(0x766dde)g_esp=esp;eax=f_269deb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(esi,8)=eax;
if(((i32)fr==0)){goto L766df5;}
L766de6:;
ecx=M32(ebx,8);
edx=M32(ecx+edi*8,0);
ecx=M32(ecx+edi*8,4);
M32(esi,0)=edx;
M32(esi,4)=ecx;
L766df5:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_766e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L766e00:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax+0xffffffbfu;
{u32 a=eax,b=0x37u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766e4c;}
L766e0b:;
eax=M8(eax+0x766e98u,0);
switch(eax){case 0:goto L766e2e;case 1:goto L766e28;case 2:goto L766e34;case 3:goto L766e3a;case 4:goto L766e40;case 5:goto L766e22;case 6:goto L766e2b;case 7:goto L766e25;case 8:goto L766e43;case 9:goto L766e19;case 10:goto L766e31;case 11:goto L766e37;case 12:goto L766e3d;case 13:goto L766e1c;case 14:goto L766e49;case 15:goto L766e46;case 16:goto L766e1f;case 17:goto L766e4c;default:BADJMP(0x766e12,eax);}
L766e19:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L766e1c:;
eax=(eax&0xffffff00u)|(u8)(0x2u);
esp+=4;return eax;
L766e1f:;
eax=(eax&0xffffff00u)|(u8)(0x3u);
esp+=4;return eax;
L766e22:;
eax=(eax&0xffffff00u)|(u8)(0x4u);
esp+=4;return eax;
L766e25:;
eax=(eax&0xffffff00u)|(u8)(0x5u);
esp+=4;return eax;
L766e28:;
eax=(eax&0xffffff00u)|(u8)(0x6u);
esp+=4;return eax;
L766e2b:;
eax=(eax&0xffffff00u)|(u8)(0x7u);
esp+=4;return eax;
L766e2e:;
eax=(eax&0xffffff00u)|(u8)(0x8u);
esp+=4;return eax;
L766e31:;
eax=(eax&0xffffff00u)|(u8)(0x9u);
esp+=4;return eax;
L766e34:;
eax=(eax&0xffffff00u)|(u8)(0xau);
esp+=4;return eax;
L766e37:;
eax=(eax&0xffffff00u)|(u8)(0xbu);
esp+=4;return eax;
L766e3a:;
eax=(eax&0xffffff00u)|(u8)(0xcu);
esp+=4;return eax;
L766e3d:;
eax=(eax&0xffffff00u)|(u8)(0xdu);
esp+=4;return eax;
L766e40:;
eax=(eax&0xffffff00u)|(u8)(0xeu);
esp+=4;return eax;
L766e43:;
eax=(eax&0xffffff00u)|(u8)(0xfu);
esp+=4;return eax;
L766e46:;
eax=(eax&0xffffff00u)|(u8)(0x10u);
esp+=4;return eax;
L766e49:;
eax=(eax&0xffffff00u)|(u8)(0x11u);
esp+=4;return eax;
L766e4c:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_766ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L766ed0:;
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
esi=ecx;
M32(ebp-0x8u,0)=edx;
eax=edx;
eax=eax-esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L766f4b;}
L766efc:;
{u8 a=M8(esi,1),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+1);
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L766f4b;}
L766f08:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L766f14;}
L766f0f:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L766f21;}
L766f14:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L766f4b;}
L766f1c:;
{u8 a=(u8)ecx,b=0x4cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L766f4b;}
L766f21:;
CP(0x766f26)g_esp=esp;eax=f_766e00(ecx,0);esp+=4;
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L766f3a;}
L766f2d:;
ecx=0x37714b4u;
CP(0x766f37)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L766f3a:;
ecx=M32(edi,0);
M8(ecx,8)=(u8)eax;
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L766f4b:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L766f53:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(u8)eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u32)(i32)(i8)M8(eax+0x3771494u,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=eax+ecx;
ecx=esi;
eax=eax+esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
M32(ebp-0x10u,0)=ecx;

L766f80:;
eax=(u32)(i32)(i8)M8(ecx,0);
{u32 b=0x3cu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L766fb3;}
L766f88:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L766faa;}
L766f8d:;
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L766fa1;}
L766f92:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767035;}
L766f9a:;
ecx=esi;
M32(ebp-0x10u,0)=esi;
goto L766f80;
L766fa1:;
M32(ebp-0xcu,0)=0x3u;
goto L766fba;
L766faa:;
M32(ebp-0xcu,0)=0x2u;
goto L766fba;
L766fb3:;
M32(ebp-0xcu,0)=0x1u;
L766fba:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767026;}
L766fbe:;
{u8 a=M8(ebp-0x1u,0),b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L766fd3;}
L766fc4:;
ecx=0x377046cu;
CP(0x766fce)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
goto L76703d;
L766fd3:;
edx=M32(edi,0);
eax=ecx;
eax=eax-esi;
edx=edx+0x11u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L766ffc;}
L766fe7:;
ecx=0x3770488u;
CP(0x766ff1)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
esi=(ecx+1);
goto L767027;
L766ffc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76701b;}
L767000:;
esi=esi-edx;
edi=eax;
L767004:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,0));
edx=(edx+1);
M8(edx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L767004;}
L767012:;
edi=M32(ebx,8);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L76701b:;
M8(edx,4)=(u8)eax;
esi=(ecx+1);
edx=M32(ebp-0x8u,0);
goto L767027;
L767026:;
{u32 a=esi;u32 r=a+1;esi=r;}
L767027:;
ecx=M32(edi,0);
eax=M32(ecx,12);
eax=eax&0xfffffff0u;
eax=eax|M32(ebp-0xcu,0);
M32(ecx,12)=eax;
L767035:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L76703d:;
eax=(u32)(i32)(i8)M8(esi,0);
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L76705d;}
L767045:;
{u32 b=0xbu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L767056;}
L76704a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L767076;}
L76704f:;
eax=0x1u;
goto L767062;
L767056:;
eax=0x2u;
goto L767062;
L76705d:;
eax=0x3u;
L767062:;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x76706a)g_esp=esp;eax=f_766620(ecx,0);esp+=8;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L767076:;
{u8 a=M8(esi,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7670a0;}
L76707b:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767091;}
L767084:;
ecx=0x377060cu;
CP(0x76708e)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L767091:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(eax+16),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L7670a0:;
{u8 a=M8(esi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7670dc;}
L7670a5:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7670bb;}
L7670ae:;
ecx=0x377060cu;
CP(0x7670b8)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L7670bb:;
ecx=M32(edi,0);
eax=M32(ecx,12);
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7670cd;}
L7670c4:;
eax=eax&0xfffffff4u;
eax=eax|0x4u;
M32(ecx,12)=eax;
L7670cd:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(eax,17)=0x30u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L7670dc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=esi;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L767113;}
L7670e5:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L767113;}
L7670e9:;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(ebp-0xcu);
CP(0x7670f3)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767104;}
L7670fb:;
ecx=M32(edi,0);
esi=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
goto L76714c;
L767104:;
ecx=0x37712f0u;
CP(0x76710e)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xcu,0);
goto L76714c;
L767113:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L76714c;}
L767117:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767142;}
L76711c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x18u,0)=edi;
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76719b;}
L767125:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76719b;}
L767129:;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x767134)g_esp=esp;eax=f_766680(ecx,edx);esp+=4;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7671f9;}
L767142:;
ecx=0x37705a8u;
CP(0x76714c)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76714c:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L767157:;
{u8 a=M8(esi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7672f3;}
L767160:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7672e4;}
L76716c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L76721c;}
L76717a:;
edx=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x767186)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76720a;}
L76718e:;
ecx=M32(edi,0);
esi=M32(ebp-0xcu,0);
M32(ecx,4)=eax;
goto L7672c6;
L76719b:;
edx=M32(edi,4);
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7671ad;}
L7671a5:;
eax=(ecx+1);
M32(edx,8)=eax;
goto L7671b9;
L7671ad:;
ecx=0x377056cu;
CP(0x7671b7)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
L7671b9:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,8);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
CP(0x7671c9)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7671d9;}
L7671cf:;
ecx=0x3770558u;
CP(0x7671d9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7671d9:;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x7671f0)g_esp=esp;eax=f_766830(0,0);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x14u;
M32(ecx,0)=eax;
eax=esi;
L7671f9:;
{u8 a=M8(eax,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L767142;}
L767202:;
esi=(eax+1);
goto L76714c;
L76720a:;
ecx=0x37712f0u;
CP(0x767214)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xcu,0);
goto L7672c6;
L76721c:;
{u8 a=(u8)edx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7672e4;}
L767225:;
eax=(esi+1);
M32(ebp-0x14u,0)=eax;
esi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7672bb;}
L767235:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
M32(ebp-0x18u,0)=edi;
{u8 a=(u8)edx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767256;}
L76723f:;
{u8 a=(u8)edx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767256;}
L767244:;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=eax;
CP(0x767251)g_esp=esp;eax=f_766af0(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L7672b6;
L767256:;
edx=M32(edi,4);
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L767268;}
L767260:;
eax=(ecx+1);
M32(edx,8)=eax;
goto L767274;
L767268:;
ecx=0x377056cu;
CP(0x767272)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
L767274:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,8);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x8u;
CP(0x767284)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L767294;}
L76728a:;
ecx=0x3770558u;
CP(0x767294)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L767294:;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x7672ab)g_esp=esp;eax=f_766ca0(0,0);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x14u;
M32(ecx,4)=eax;
eax=M32(ebp-0x14u,0);
L7672b6:;
ecx=M32(ebp-0x8u,0);
esi=eax;
L7672bb:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7672dd;}
L7672bf:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7672dd;}
L7672c6:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7672d6;}
L7672d1:;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7672ee;}
L7672d6:;
ecx=0x37705dcu;
goto L7672e9;
L7672dd:;
ecx=0x37705a8u;
goto L7672e9;
L7672e4:;
ecx=0x37705c0u;
L7672e9:;
CP(0x7672ee)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7672ee:;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L7672f3:;
{u8 a=M8(esi,0),b=0x4cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L767317;}
L7672f8:;
eax=M32(edi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L76730b;}
L767301:;
ecx=0x377060cu;
CP(0x76730b)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L76730b:;
eax=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(eax+16),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L767317:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L76733d;}
L76731e:;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x767324)g_esp=esp;eax=f_766e00(ecx,0);esp+=4;
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L767338;}
L76732b:;
ecx=0x37714b4u;
CP(0x767335)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L767338:;
ecx=M32(edi,0);
M8(ecx,8)=(u8)eax;
L76733d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_767350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L767383;}
L767361:;
if(((i32)fr<0)){goto L767367;}
L767363:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;}
if(!0){goto L767383;}
L767367:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
ecx=0x100002du;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
M32(eax,0)=esi;
M32(eax,4)=edx;
M32(eax,8)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L767383:;
eax=M32(ebp,8);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x100002bu;
M32(ebp-0x4u,0)=0x1000020u;
ecx=M32(ebp+ecx*4-0x10u,0);
M32(eax,0)=esi;
M32(eax,4)=edx;
M32(eax,8)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_7673c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7673c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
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
if(!((i32)fr==0)){goto L76743f;}
L7673dc:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767413;}
L7673e3:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767413;}
L7673eb:;

L7673f0:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767400;}
L7673f9:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767400)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767400:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7673f0;}
L767413:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,28);
ecx=(ebp-0x30u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
SG(eax);CP(0x767424)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x767433)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L76743f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x76744a)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(edi,12);
ecx=esi;
ecx=ecx-M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=MV(ebp,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=esi;
MV(ebp-0x2cu,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-edx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76748f;}
L76747d:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x76748a)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76748f:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L7674ba;}
L767497:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7674a7;}
L7674a0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7674a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7674a7:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L767497;}
L7674ba:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x7674ce)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x24u,0);
ecx=(ebp-0x30u);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(eax,0);
SG(eax);CP(0x7674e1)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x7674f0)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767509;}
L7674f7:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x767504)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L767509:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_767520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L767520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37714f0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0x37714dcu;
esp-=4;M32(esp,0)=edi;
edi=(edx+ecx);
if((fa==fb)){ebx=eax;}
edx=M32(ebp,12);
M32(ebp-0x4u,0)=edi;
L767544:;
eax=esi;
edi=(edi-0x1u);
eax=eax&0xfu;
{u32 n=4,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=esi;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,0));
M8(edi,0)=(u8)eax;
if(!((i32)fr==0)){goto L767544;}
L76755e:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_767570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,12));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ecx,4);
ecx=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
edx=(ecx+edi);
{u32 a=M32(ebx,12),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7675c4;}
L767598:;
if((ca<cb)){edx=M32(ebx,12);}
ecx=M32(ebx,4);
M32(ebx,8)=edx;
{u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7675c4;}
L7675a7:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x7675b3)g_esp=esp;eax=f_767520(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7675c4:;
ecx=(ebp-0x1cu);
ecx=ecx+edi;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
edx=ecx;
edi=0x37714dcu;
ecx=0x37714f0u;
if((fa==fb)){edi=ecx;}

L7675e0:;
ecx=esi;
edx=(edx-0x1u);
ecx=ecx&0xfu;
{u32 n=4,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+edi,0));
M8(edx,0)=(u8)ecx;
ecx=esi;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L7675e0;}
L7675fa:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x767609)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_767620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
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
if(!((i32)fr==0)){goto L767690;}
L76763c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767673;}
L767643:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767673;}
L76764b:;

L767650:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767660;}
L767659:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767660)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767660:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L767650;}
L767673:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0x767680)g_esp=esp;eax=f_767570(ecx,0);esp+=12;edx=RG(edx);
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
L767690:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x76769b)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
x0=MV(ebp,20);
M32(ebp-0x2cu,0)=eax;
eax=esi;
eax=eax-ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=ebx;
MV(ebp-0x24u,0)=x0;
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
if(((i32)fr==0)){goto L7676ed;}
L7676db:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x7676e8)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7676ed:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767718;}
L7676f5:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767705;}
L7676fe:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767705)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767705:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7676f5;}
L767718:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x76772c)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x24u);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x76773d)g_esp=esp;eax=f_767570(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767759;}
L767747:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x767754)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L767759:;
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
u32 f_767770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
edx=M32(ecx,0);
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(edi,8);
M32(ebp-0x4u,0)=ecx;
esi=(ecx+ebx);
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7677cb;}
L767792:;
if((ca<cb)){esi=M32(edi,12);}
ecx=M32(edi,4);
M32(edi,8)=esi;
{u32 b=M32(ebp-0x4u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7677cb;}
L7677a1:;
esi=(ecx+ebx);
L7677a4:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
esi=(esi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M8(esi,0)=(u8)ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L7677a4;}
L7677bd:;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7677cb:;
esi=(ebp-0x50u);
ebx=ebx+esi;
esi=ebx;
L7677d2:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
esi=(esi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=1,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M8(esi,0)=(u8)ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L7677d2;}
L7677eb:;
ecx=M32(ebp,12);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x7677f8)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_767810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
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
if(!((i32)fr==0)){goto L767880;}
L76782c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767863;}
L767833:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767863;}
L76783b:;

L767840:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767850;}
L767849:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767850:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L767840;}
L767863:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0x767870)g_esp=esp;eax=f_767770(ecx,0);esp+=12;edx=RG(edx);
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
L767880:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x76788b)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
x0=MV(ebp,20);
M32(ebp-0x2cu,0)=eax;
eax=esi;
eax=eax-ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=ebx;
MV(ebp-0x24u,0)=x0;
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
if(((i32)fr==0)){goto L7678dd;}
L7678cb:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x7678d8)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L7678dd:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767908;}
L7678e5:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7678f5;}
L7678ee:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x7678f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7678f5:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7678e5;}
L767908:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x76791c)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x24u);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x76792d)g_esp=esp;eax=f_767770(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767949;}
L767937:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x767944)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L767949:;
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
u32 f_767960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L767960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=0;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);

L767970:;
{u32 n=3,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=esi;
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L767970;}
L76797e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_767990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=M32(ecx,0);
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(edi,8);
M32(ebp-0x4u,0)=ecx;
esi=(ecx+ebx);
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7679ec;}
L7679b2:;
if((ca<cb)){esi=M32(edi,12);}
ecx=M32(edi,4);
M32(edi,8)=esi;
{u32 b=M32(ebp-0x4u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L7679ec;}
L7679c1:;
esi=(ecx+ebx);
L7679c4:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
esi=(esi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=3,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M8(esi,0)=(u8)ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L7679c4;}
L7679de:;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L7679ec:;
esi=(ebp-0x1cu);
ebx=ebx+esi;
esi=ebx;
L7679f3:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
esi=(esi-0x1u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
{u32 n=3,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M8(esi,0)=(u8)ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edx;
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L7679f3;}
L767a0d:;
ecx=M32(ebp,12);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x767a1a)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_767a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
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
if(!((i32)fr==0)){goto L767aa0;}
L767a4c:;
esi=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767a83;}
L767a53:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767a83;}
L767a5b:;

L767a60:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767a70;}
L767a69:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767a70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767a70:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L767a60;}
L767a83:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+20);
CP(0x767a90)g_esp=esp;eax=f_767990(ecx,0);esp+=12;edx=RG(edx);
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
L767aa0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x14u);
CP(0x767aab)g_esp=esp;eax=f_768550(ecx,0);esp+=16;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
x0=MV(ebp,20);
M32(ebp-0x2cu,0)=eax;
eax=esi;
eax=eax-ecx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=ebx;
MV(ebp-0x24u,0)=x0;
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
if(((i32)fr==0)){goto L767afd;}
L767aeb:;
eax=(edi+17);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+16);
CP(0x767af8)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L767afd:;
{u32 b=0xffffffu,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L767b28;}
L767b05:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L767b15;}
L767b0e:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x767b15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L767b15:;
ecx=M32(esi,8);
eax=M32(esi,4);
M8(ecx+eax,0)=(u8)ebx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L767b05;}
L767b28:;
edx=M32(ebp-0x10u,0);
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
M8(ebp,19)=0x30u;
CP(0x767b3c)g_esp=esp;eax=f_76e5e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x24u);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
CP(0x767b4d)g_esp=esp;eax=f_767990(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
eax=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767b69;}
L767b57:;
ecx=(edi+17);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0x767b64)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L767b69:;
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
u32 f_767b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767b80:;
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
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x1u,0)=(u8)eax;
eax=(u8)eax;
ecx=esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L767dd1;}
L767bbd:;
eax=M8(eax+0x767e04u,0);
switch(eax){case 0:goto L767bcb;case 1:goto L767d39;case 2:goto L767c37;case 3:goto L767cc0;case 4:goto L767db5;case 5:goto L767dd1;default:BADJMP(0x767bc4,eax);}
L767bcb:;
{u8 a=M8(edx,16),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L767bf2;}
L767bd1:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,16);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+8);
SG(edi);CP(0x767be7)g_esp=esp;eax=f_767f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L767ddb;}
L767bf2:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x767bfd)g_esp=esp;eax=f_76ac20(ecx,0);esp+=4;
ecx=M32(ebx,16);
esp=esp-0x8u;
edx=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x1cu,0)=ecx;
ecx=esp;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=eax;
edx=eax;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(ecx,0)=x0;
ecx=edi;
CP(0x767c29)g_esp=esp;eax=f_7673c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767c37:;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x2u,0)=((fa==fb)?1:0);
{u8 a=M8(edx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L767c65;}
L767c45:;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7830u;
edx=0x5830u;
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767c5d;}
L767c5a:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L767c5d:;
esi=esi|eax;
esi=esi+0x2000000u;
L767c65:;
edx=M32(ebx,16);
edi=0;
ecx=M32(ebx,20);

L767c70:;
{u32 n=4,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L767c70;}
L767c7e:;
eax=M32(ebx,16);
esp=esp-0x10u;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebp-0x14u,0)=(u8)eax;
eax=esp;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=edi;
edx=edi;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
CP(0x767cb1)g_esp=esp;eax=f_767620(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767cc0:;
{u8 a=M8(edx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L767ce6;}
L767cc6:;
{u8 a=M8(ebp-0x1u,0),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x6230u;
edx=0x4230u;
if((fa==fb)){eax=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767cde;}
L767cdb:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L767cde:;
esi=esi|eax;
esi=esi+0x2000000u;
L767ce6:;
edx=M32(ebx,16);
edi=0;
ecx=M32(ebx,20);

L767cf0:;
{u32 n=1,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=edx;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L767cf0;}
L767cfd:;
eax=M32(ebx,16);
esp=esp-0x10u;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x1cu,0)=eax;
eax=esp;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=edi;
edx=edi;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
CP(0x767d2a)g_esp=esp;eax=f_767810(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767d39:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x767d44)g_esp=esp;eax=f_767960(0,0);esp+=4;
edx=M32(ebp-0x8u,0);
esp=esp+0x8u;
M32(ebp-0xcu,0)=eax;
{u8 a=M8(edx,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L767d7d;}
L767d53:;
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L767d7d;}
L767d58:;
ecx=M32(ebx,16);
{u32 b=M32(ebx,20),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L767d7d;}
L767d60:;
eax=M32(ebp-0x10u,0);
esi=0x3000u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x30u;
if(((i32)fr==0)){esi=ecx;}
esi=esi|eax;
eax=M32(ebp-0xcu,0);
esi=esi+0x1000000u;
L767d7d:;
ecx=M32(ebx,16);
esp=esp-0x10u;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x18u,0)=eax;
eax=esp;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=ecx;
ecx=edi;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
MV(eax,0)=x0;
CP(0x767da7)g_esp=esp;eax=f_767a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767db5:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
ecx=edi;
CP(0x767dc3)g_esp=esp;eax=f_7687a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767dd1:;
ecx=0x37714b4u;
CP(0x767ddb)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L767ddb:;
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
u32 f_767e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L767e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)edx)<<8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M8(ebp-0x1u,0)=(u8)(eax>>8);
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L767e6a;}
L767e3d:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L767e6a;}
L767e41:;
esp-=4;M32(esp,0)=ecx;
eax=esp;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
edx=M8(ebp-0x1u,0);
M32(eax,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x767e5a)g_esp=esp;eax=f_768ab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L767e6a:;
ecx=0x29607bcu;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
ebx=0x29607c4u;
if(((i8)fr==0)){ebx=ecx;}
esi=ebx;
ecx=(esi+1);

L767e80:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L767e80;}
L767e87:;
eax=M32(edx,12);
esi=esi-ecx;
ecx=M32(edx,0);
ecx=ecx-esi;
{u32 a=esi,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi&ecx;
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714ccu,0));
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-eax;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767ecd;}
L767eb8:;
eax=(edx+17);
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x14u);
CP(0x767ec8)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(eax,0);
L767ecd:;
eax=(ebx+esi);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x767ed9)g_esp=esp;eax=f_76e780(ecx,edx);esp+=12;edx=RG(edx);
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L767ef5;}
L767ee0:;
eax=M32(ebp,12);
ecx=(ebp+12);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x767ef0)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(eax,0);
L767ef5:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_767f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L767f10:;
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
esp-=4;M32(esp,0)=0x26e986du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x18u,0)=edx;
ecx=(ebp-0x3cu);
M32(ebp-0x20u,0)=esi;
SG(edi);CP(0x767f56)g_esp=esp;eax=f_76d260(ecx,edx);esp+=12;
ecx=M32(ebx,8);
eax=ecx;
edx=M32(ebx,12);
eax=eax|0x1u;
{u32 a=edx;if(a){edi=31-__builtin_clz(a);}zf=(a==0);}
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,0);
M32(ebp-0x1cu,0)=0x0u;
if(zf){goto L767f7b;}
L767f76:;
eax=(edi+32);
goto L767f7e;
L767f7b:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
L767f7e:;
eax=eax^0x3fu;
eax=eax^0x3fu;
edi=M8(eax+0x3770e48u,0);
{u32 a=edx,b=M32(edi*8+0x3770da4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L767fa6;}
L767f94:;
if((ca<cb)){goto L767f9f;}
L767f96:;
{u32 a=ecx,b=M32(edi*8+0x3770da0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L767fa6;}
L767f9f:;
eax=0x1u;
goto L767fa8;
L767fa6:;
eax=0;
L767fa8:;
esp-=4;M32(esp,0)=edx;
edi=edi-eax;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=(ebp-0x64u);
SG(eax);CP(0x767fb6)g_esp=esp;eax=f_76ac80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edi;
CP(0x767fc2)g_esp=esp;eax=f_76d380(ecx,0);esp+=8;
ecx=0;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=(edi+eax);
edx=edx+ecx;
ecx=M32(ebx,16);
eax=M32(ecx,0);
ecx=eax;
ecx=ecx-edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,16);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&ecx;
M32(ebp-0x14u,0)=edx;
eax=M32(eax,12);
{u32 n=28;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=28;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+0x37714d4u,0));
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L76801b;}
L768003:;
eax=M32(ebx,16);
ecx=(ebp-0x14u);
edx=M32(ebp-0x14u,0);
eax=eax+0x11u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x768016)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
L76801b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L768040;}
L768021:;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L768031;}
L76802a:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,0);CP(0x768031)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L768031:;
eax=M32(esi,8);
ecx=M32(esi,4);
edx=M32(ebp-0x18u,0);
M8(ecx+eax,0)=(u8)edx;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L768040:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x768052)g_esp=esp;eax=f_76d530(ecx,0);esp+=20;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L768071;}
L76805c:;
ecx=M32(ebx,16);
ecx=ecx+0x11u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0x76806c)g_esp=esp;eax=f_76e640(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=M32(eax,0);
L768071:;
ecx=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L76808b;}
L76807e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x76808b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L76808b:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
