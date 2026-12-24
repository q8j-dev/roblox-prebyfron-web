#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7345e0(u32,u32);
u32 f_745690(u32,u32);
u32 f_a4afc0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1b4e820(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_1f638d0(u32,u32);
u32 f_1f73d30(u32,u32);
u32 f_203d500(u32,u32);
u32 f_20d7980(u32,u32);
u32 f_220ac70(u32,u32);
u32 f_220acd0(u32,u32);
u32 f_2226c20(u32,u32);
u32 f_2226ea0(u32,u32);
u32 f_2227ce0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2226b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2226b60:;
M32(ecx,8)=0x0u;
M32(ecx,4)=0xfdu;
esp+=4;g_esp=esp;return eax;
}
u32 f_2226b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L2226b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=eax-M32(ebx,4);
eax=eax*M32(ebp,8);
edx=(u32)((i32)eax>>31);
ecx=eax;
edi=edx;
eax=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)M32(ebx,8);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=8,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=0x100u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L2226bb5;}
L2226baf:;
if(!(zf||sf!=of)){goto L2226bc6;}
L2226bb1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2226bc6;}
L2226bb5:;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
edi=M32(esp,12);
ecx=M32(esp,8);
L2226bc6:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2226bcd)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebx,8)=eax;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2226be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2226be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2226bf6;}
L2226beb:;
M32(ecx,4)=0xfbu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2226bf6:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2226c06;}
L2226bfb:;
M32(ecx,4)=0xfcu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2226c06:;
eax=0;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=eax+0xfdu;
M32(ecx,4)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2226c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2226c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283582du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
x0=MV(0x399a8d0u,0);
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
MV(ebp-0xa0u,0)=x0;
M8(ebp-0x80u,0)=0x0u;
x0=MV(0x399a890u,0);
MV(ebp-0x90u,0)=x0;
M32(esi,0)=0x3e147ae1u;
x0=v_q(M64(0x39905c0u,0));
M32(esi,4)=0x7fe9u;
M64(esi,8)=v_lo64(x0);
M8(esi,16)=0x1u;
SG(ebx);SG(edi);CP(0x2226c8b)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
x2=(V){0,0,0,0};
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2226e02;}
L2226c96:;
ecx=(ebp-0xa0u);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
edx=(ecx+1);
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
L2226cb8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2226cb8;}
L2226cbf:;
ecx=ecx-edx;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x2226cd1)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edx=(ebp-0x64u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x2226ce3)g_esp=esp;eax=f_1f638d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2226d27;}
L2226cf2:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2226d10;}
L2226cff:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2226e93;}
L2226d10:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2226d1d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2226d27:;
{u32 a=M32(ebp-0x68u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x34u);
x0=v_q(M64(0x3990fe8u,0));
eax=(ebp-0x7cu);
if((ca>=cb)){eax=M32(ebp-0x7cu,0);}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
M64(ebp-0x24u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
M64(ebp-0x2cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x398a370u;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x34u,0)=v_lo64(x0);
SG(ebx);SG(esi);CP(0x2226d60)g_esp=esp;eax=f_a4afc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
esp=esp+0x14u;
x2=(V){0,0,0,0};
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2226dea;}
L2226d6b:;
x0=v_q(M64(ebp-0x24u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L2226dea;}
L2226d76:;
x3=v_q(M64(0x3990850u,0));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L2226dea;}
L2226d84:;
x1=v_q(M64(ebp-0x2cu,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L2226dea;}
L2226d8f:;
x4=v_q(M64(0x3990480u,0));
{double a=v_g(x4),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L2226dea;}
L2226d9d:;
x0=S_mulsd(x0,v_q(M64(0x3990ae8u,0)));
x1=S_mulsd(x1,v_q(M64(0x39909a0u,0)));
x0=S_divsd(x0,x3);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
x0=v_q(M64(ebp-0x34u,0));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
M32(esi,0)=eax;
eax=S_tt(v_g(x1));
M32(esi,4)=eax;
eax=(ebp-0x1cu);
if((!(da>=db))){goto L2226ddf;}
L2226dd4:;
M64(ebp-0x1cu,0)=v_lo64(x0);
M8(ebp-0x14u,0)=0x1u;
goto L2226de3;
L2226ddf:;
M8(ebp-0x14u,0)=0x0u;
L2226de3:;
x0=MV(eax,0);
MV(esi,8)=x0;
L2226dea:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2226e02;}
L2226df2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2226dff)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
L2226e02:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp+11);
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0x3cu);
eax=(ebp-0x18u);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x38u,0)=eax;
ecx=(ebp-0x44u);
eax=M32(esi,0);
M32(ebp-0x18u,0)=0x398a300u;
M32(ebp-0x14u,0)=0x249u;
M32(ebp-0x3cu,0)=0x398a394u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x4cu,0)=0x398a384u;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0xb0u,0)=0x398a3c4u;
if((fa==fb)){goto L2226e50;}
L2226e4b:;
x2=v_q(M64(esi,8));
L2226e50:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x2);
esp-=4;M32(esp,0)=0x398a3c4u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398a384u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398a394u;
esp-=4;M32(esp,0)=0x249u;
esp-=4;M32(esp,0)=0x398a300u;
esp-=4;M32(esp,0)=0x398a464u;
CP(0x2226e7f)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x28u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2226e93:;
SG(ebx);SG(edi);CP(0x2226e98)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2226e98);
}
u32 f_2226ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2226ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283586eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebx,8)=eax;
eax=M32(ebp,28);
M32(ebx,0)=0x398a41cu;
M8(ebx,4)=0x0u;
M32(ebp,28)=0x0u;
M32(ebx,12)=eax;
eax=M32(ebp,16);
M32(ebx,16)=eax;
eax=M32(ebp,24);
M32(ebx,20)=eax;
eax=M32(ebp,12);
M32(ebx,24)=eax;
M32(ebx,28)=eax;
M32(ebx,32)=0x0u;
M8(ebp-0x4u,0)=0x2u;
edi=(ebx+76);
eax=0;
M32(ebx,36)=0x4u;
M16(ebx,48)=(u16)eax;
M32(ebx,52)=eax;
M32(ebx,56)=eax;
M32(ebx,60)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M32(ebx,40)=0x400u;
M32(ebx,44)=0x0u;
M32(ebx,64)=0x1u;
M8(ebx,68)=(u8)eax;
M32(ebx,72)=0x0u;
esp-=4;M32(esp,0)=0x8u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x2226f6a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22270a1;}
L2226f75:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22270d2;}
L2226f8f:;
M32(ebx,44)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2226f9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226fb1;}
L2226fa2:;
eax=(ecx-0x1u);
M32(edi,16)=eax;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2226fa2;}
L2226fae:;
M32(edi,12)=eax;
L2226fb1:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226fe0;}
L2226fb9:;

L2226fc0:;
eax=M32(edi,4);
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2226fdc;}
L2226fcb:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2226fd5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L2226fdc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2226fc0;}
L2226fe0:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227018;}
L2226fe7:;
eax=M32(edi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2227007;}
L2226ff4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22270b7;}
L2227005:;
ecx=edx;
L2227007:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x2227011)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
L2227018:;
M32(edi,8)=0x0u;
M32(edi,4)=0x0u;
esi=M32(ebx,20);
esp-=4;M32(esp,0)=0x10u;
M32(ebx,36)=0x4u;
M32(ebx,40)=0x400u;
SG(ebx);CP(0x222703e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22270bc;}
L2227045:;
M32(eax,0)=esi;
ecx=M32(esi,0);
edx=M32(esi,4);
M32(eax,8)=ecx;
ecx=(ebp+20);
M32(eax,12)=edx;
edx=(ebx+32);
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222706c;}
L222705d:;
ecx=M32(edx,0);
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227079;}
L2227065:;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
goto L2227071;
L222706c:;
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
L2227071:;
SG(ebx);CP(0x2227076)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2227079:;
ecx=M32(ebp,28);
M32(ebx,64)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222708d;}
L2227087:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x222708d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L222708d:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L22270a1:;
ecx=(ebp-0x28u);
CP(0x22270a9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x22270b7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22270b7:;
SG(ebx);SG(edi);CP(0x22270bc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22270bc);
L22270bc:;
ecx=(ebp-0x1cu);
CP(0x22270c4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x22270d2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22270d2:;
esp-=4;M32(esp,0)=0x398a3b8u;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x398a300u;
ecx=(ebp-0x1cu);
CP(0x22270e6)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22270f8)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x22270f8);
}
u32 f_2227100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2227100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(edi+76);
M32(edi,0)=0x398a41cu;
SG(ebx);CP(0x222712a)g_esp=esp;eax=f_1b4e820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,76);
M32(edi,76)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2227141)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227169;}
L2227152:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x222715f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2227169:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227176;}
L2227170:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2227176)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2227176:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L222718c;}
L222717c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2227189)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222718c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22271b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L22271b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28358b6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4cu);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=ecx;
SG(ebx);SG(edi);CP(0x22271dc)g_esp=esp;eax=f_2226c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x30u;
x0=MV(eax,0);
MV(ebp-0x64u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x54u,0)=v_lo64(x0);
SG(ebx);CP(0x22271f4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227329;}
L2227201:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x398a470u;
esp-=4;M32(esp,0)=0x190u;
M32(ebp-0x10u,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
SG(ebx);CP(0x2227237)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222733f;}
L2227242:;
M32(esi,8)=eax;
ecx=(ebp-0x10u);
eax=eax+0x190u;
M32(ebp-0x14u,0)=0x0u;
M32(esi,16)=eax;
edx=(ebp-0x14u);
eax=M32(ecx,0);
edi=M32(esi,8);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222727f;}
L2227263:;
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2227283;}
L2227267:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2227283;}
L222726f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2227283;}
L2227277:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L2227283;}
L222727f:;
eax=0;
goto L2227288;
L2227283:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L2227288:;
ecx=(edi+400);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22272a6;}
L2227295:;
esp-=4;M32(esp,0)=0x190u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x22272a1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L22272af;
L22272a6:;
ecx=0x64u;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L22272af:;
eax=M32(ebp-0x14u,0);
M32(esi,12)=eax;
x0=MV(ebp-0x5cu,0);
eax=M32(ebp-0x60u,0);
M32(esi,20)=0x0u;
M32(esi,24)=eax;
M32(esi,28)=0x0u;
MV(esi,32)=x0;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22272e2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227355;}
L22272e9:;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M8(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=esi;
ecx=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x2227312)g_esp=esp;eax=f_2226ea0(ecx,edx);esp+=28;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2227329:;
ecx=(ebp-0x40u);
CP(0x2227331)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x222733f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L222733f:;
ecx=(ebp-0x28u);
CP(0x2227347)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x2227355)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2227355:;
ecx=(ebp-0x34u);
CP(0x222735d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x222736b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x222736b);
}
u32 f_2227370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2227370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
if(((i32)fa>(i32)fb)){goto L22273b3;}
L2227399:;
eax=M32(ebp,8);
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L22273b3:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2227422;}
L22273b9:;
ecx=M32(esi,20);
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22273c5)g_esp=esp;eax=f_220acd0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(esi+32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22273f3;}
L22273cc:;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
eax=M32(edx,0);
M32(edx,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22273f3;}
L22273dc:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22273e9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22273f3:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222740a;}
L22273fa:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2227407)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L222740a:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(esi,48)=(u16)eax;
eax=M32(ebp,8);
M8(esi,4)=0x1u;
M8(eax,4)=0x0u;
goto L22277cf;
L2227422:;
eax=M32(ebp,16);
edi=eax;
ecx=M32(esi,52);
edi=edi-ecx;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2227558;}
L2227438:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L222756c;}
L2227440:;
eax=M32(esi,44);
L2227443:;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x10u,0)=eax;
M8(ebp-0x20u,0)=(u8)ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2227731;}
L2227453:;
ecx=M32(esi,32);
CP(0x222745b)g_esp=esp;eax=f_220ac70(ecx,0);esp+=4;
ebx=M16(esi,48);
edi=eax;
ecx=M32(ebp,12);
edx=(ebx+1);
CP(0x222746c)g_esp=esp;eax=f_20d7980(ecx,edx);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22275c0;}
L2227474:;
eax=M32(ebp,12);
eax=eax-ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=(u16)eax;
eax=eax*M32(ebp-0x10u,0);
edi=edi-eax;
L2227483:;
eax=M32(esi,88);
ecx=M32(esi,92);
eax=eax+ecx;
edi=edi-M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22274a5;}
L2227492:;
eax=(ecx+2);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,84),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22274a5;}
L222749c:;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+76);
CP(0x22274a5)g_esp=esp;eax=f_745690(ecx,0);esp+=8;edx=RG(edx);x7=g_x7;
L22274a5:;
ecx=M32(esi,84);
eax=(ecx*2-0x1u);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&M32(esi,88);
M32(esi,88)=eax;
edx=M32(esi,92);
edx=edx+eax;
eax=edx;
M32(ebp-0x14u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(esi,80);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22274f4;}
L22274d3:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x22274da)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22277e8;}
L22274e5:;
ecx=M32(esi,80);
edx=M32(ebp-0x10u,0);
M32(edx+ecx,0)=eax;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
L22274f4:;
eax=M32(esi,80);
edx=edx&0x1u;
ebx=M32(ebp,16);
eax=M32(eax+ecx,0);
ecx=M32(ebp,16);
M32(eax+edx*8,4)=ecx;
M32(eax+edx*8,0)=edi;
{u32 t=(esi+92);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esi,88);
eax=edi;
edx=M32(esi,84);
ecx=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=ecx&0x1u;
eax=M32(esi,80);
eax=M32(eax+edx*4,0);
ecx=(eax+ecx*8);
eax=M32(ebp,20);
edx=(eax+eax);
eax=ebx;
eax=eax-M32(ecx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2227621;}
L222753b:;

L2227540:;
{u32 t=(esi+92);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22275f0;}
L222754a:;
M32(esi,88)=0x0u;
edi=0;
goto L22275f6;
L2227558:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227440;}
L2227560:;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2227440;}
L222756c:;
ebx=M32(ebp,12);
ecx=ebx;
edx=M16(esi,48);
CP(0x222757a)g_esp=esp;eax=f_20d7980(ecx,edx);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2227440;}
L2227582:;
ecx=ebx;
eax=edi;
ecx=ecx-edx;
ebx=0x3e8u;
edx=0;
ecx=(u16)ecx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2227592);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
eax=0;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
eax=ecx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
edi=edi+edx;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x22275b1)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x22275b8)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L2227443;
L22275c0:;
ecx=M32(ebp,12);
edx=ebx;
CP(0x22275ca)g_esp=esp;eax=f_20d7980(ecx,edx);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2227483;}
L22275d2:;
ebx=ebx-M32(ebp,12);
eax=0x0u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(ebp,23)=0x1u;
ebx=(u16)ebx;
ebx=ebx*M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x10u,0);
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ebx=eax;}
goto L222766a;
L22275f0:;
{u32 t=(esi+88);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esi,88);
L22275f6:;
edx=M32(esi,84);
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
ecx=edi;
eax=M32(esi,80);
ecx=ecx&0x1u;
eax=M32(eax+edx*4,0);
edx=M32(ebp,20);
ecx=(eax+ecx*8);
eax=ebx;
eax=eax-M32(ecx,4);
ecx=(edx+edx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2227540;}
L2227621:;
edx=M32(esi,92);
ebx=0;
edx=edx+edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227666;}
L222762c:;
eax=M32(esi,84);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,20)=eax;
eax=M32(esi,80);
esi=M32(ebp,20);
M32(ebp-0x14u,0)=eax;

L2227640:;
eax=edi;
ecx=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0x1u;
eax=eax&esi;
esi=M32(ebp-0x14u,0);
eax=M32(esi+eax*4,0);
esi=M32(ebp,20);
eax=M32(eax+ecx*8,0);
ecx=0;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ebx=ecx;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2227640;}
L2227663:;
esi=M32(ebp-0x18u,0);
L2227666:;
M8(ebp,23)=0x0u;
L222766a:;
M8(ebp-0x18u,0)=0x1u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22277fe;}
L222767f:;
ecx=M32(esi,12);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 t=M32(eax,16);CP(0x2227698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22276a5;}
L222769c:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x22276a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22276a5:;
eax=M32(esi,0);
edi=(esi+40);
ecx=esi;
{u32 t=M32(eax,8);CP(0x22276af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,44);
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22276d7;}
L22276b8:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22276d7;}
L22276bf:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22276c3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x18u);
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){ecx=edi;}
eax=M32(ecx,0);
ecx=M32(esi,44);
M32(edi,0)=eax;
L22276d7:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22276f7;}
L22276de:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22276f7;}
L22276e2:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22276e6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x18u);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if(((i32)fa>=(i32)fb)){ecx=edi;}
eax=M32(ecx,0);
M32(edi,0)=eax;
L22276f7:;
eax=M32(esi,8);
ecx=(eax+eax*2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebp-0x18u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if(((i32)fa>=(i32)fb)){eax=edi;}
ecx=M32(eax,0);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x18u);
M32(edi,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,23));
if(((i32)fa>=(i32)fb)){eax=edi;}
M32(ebp-0x18u,0)=0x100u;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=M32(ebp-0x10u,0);
goto L2227737;
L2227731:;
edi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
L2227737:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227768;}
L222773d:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2227768;}
L2227741:;
eax=M32(esi,72);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2227768;}
L2227749:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,72)=eax;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M32(eax,4)=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L2227768:;
ecx=M32(esi,20);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M32(esi,72)=0x0u;
SG(ebx);CP(0x222777b)g_esp=esp;eax=f_220acd0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(esi+32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22277a9;}
L2227782:;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
eax=M32(edx,0);
M32(edx,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22277a9;}
L2227792:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x222779f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22277a9:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22277c0;}
L22277b0:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x22277bd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22277c0:;
eax=M32(ebp,12);
M16(esi,48)=(u16)eax;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M32(eax,4)=edi;
L22277cf:;
ecx=M32(ebp,16);
M32(esi,52)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L22277e8:;
ecx=(ebp-0x28u);
CP(0x22277f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x22277fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22277fe:;
CP(0x2227803)g_esp=esp;eax=f_7345e0(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2227803);
}
u32 f_2227810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2227810:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,12);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x222781e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
eax=0x1u;
if(((i32)fa<=(i32)fb)){goto L2227836;}
L222782b:;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,44);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2227832);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
L2227836:;
ecx=0x1u;
M32(esi,36)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,40)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2227850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2227850:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22278eb;}
L222788a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398a3dcu;
esp-=4;M32(esp,0)=0x3766da0u;
esp-=4;M32(esp,0)=0x398a3ecu;
esp-=4;M32(esp,0)=0x913u;
ecx=(ebp-0x11u);
M32(ebp-0x30u,0)=0x398a300u;
esp-=4;M32(esp,0)=0x398a300u;
esp-=4;M32(esp,0)=0x3950510u;
M32(ebp-0x2cu,0)=0x913u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x1cu,0)=0x398a3ecu;
M32(ebp-0x24u,0)=0x3766da0u;
CP(0x22278d0)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
eax=eax|0xffffffffu;
L22278d6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L22278eb:;
edi=M32(esi,20);
esp-=4;M32(esp,0)=0x10u;
M32(esi,44)=eax;
SG(ebx);CP(0x22278f8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227943;}
L22278ff:;
M32(eax,0)=edi;
ecx=M32(edi,0);
edx=M32(edi,4);
M32(eax,8)=ecx;
ecx=(ebp-0x18u);
M32(eax,12)=edx;
edx=(esi+32);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227928;}
L2227916:;
ecx=M32(edx,0);
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227938;}
L222791e:;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
goto L2227930;
L2227928:;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
L2227930:;
SG(ebx);CP(0x2227935)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2227938:;
M32(esi,64)=0x1u;
eax=0;
goto L22278d6;
L2227943:;
ecx=(ebp-0x3cu);
CP(0x222794b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x2227959)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2227959);
}
u32 f_2227960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2227960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,12);
M32(esi,44)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x222798e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(esi+76);
SG(ebx);CP(0x2227996)g_esp=esp;eax=f_1b4e820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,20);
esp-=4;M32(esp,0)=0x10u;
M32(esi,36)=0x4u;
M32(esi,40)=0x400u;
SG(ebx);CP(0x22279ae)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227a05;}
L22279b5:;
M32(eax,0)=edi;
ecx=M32(edi,0);
edx=M32(edi,4);
M32(eax,8)=ecx;
ecx=(esi+32);
M32(eax,12)=edx;
edx=(ebp-0x10u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22279de;}
L22279cc:;
edx=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22279ee;}
L22279d4:;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
goto L22279e6;
L22279de:;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
L22279e6:;
SG(ebx);CP(0x22279eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22279ee:;
ecx=M32(ebp-0xcu,0);
M32(esi,64)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2227a05:;
ecx=(ebp-0x1cu);
CP(0x2227a0d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2227a1b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2227a1b);
}
u32 f_2227a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2227a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x10u;
esi=M32(edi,20);
SG(ebx);CP(0x2227a59)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227aa9;}
L2227a60:;
M32(eax,0)=esi;
ecx=M32(esi,0);
edx=M32(esi,4);
M32(eax,8)=ecx;
ecx=(ebp-0x10u);
M32(eax,12)=edx;
edx=(edi+32);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227a9f;}
L2227a79:;
ecx=M32(edx,0);
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227a91;}
L2227a81:;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
L2227a89:;
SG(ebx);CP(0x2227a8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2227a91:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2227a9f:;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
goto L2227a89;
L2227aa9:;
ecx=(ebp-0x1cu);
CP(0x2227ab1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2227abf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2227abf);
}
u32 f_2227ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2227ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x2227ae1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2227af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2227af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(esp,16)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227b84;}
L2227b06:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227b84;}
L2227b0d:;
esi=M32(ebp,8);
eax=(esi+esi*2);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,12)=eax;
M32(edi,0)=eax;
eax=M32(esp,16);
eax=M32(eax,44);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2227b59;}
L2227b31:;
eax=0x5500u;
ecx=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2227b39);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx-eax;
eax=(esp+20);
{u32 a=M32(esp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=ecx;
ecx=M32(ebp,16);
if(((i32)fa>=(i32)fb)){eax=edi;}
eax=M32(eax,0);
M32(esp,12)=eax;
M32(edi,0)=eax;
L2227b59:;
edi=M32(esp,16);
eax=0x7fffu;
edi=M32(edi,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2227b71;}
L2227b69:;
eax=0x1400u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2227b6f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L2227b71:;
eax=eax+M32(esp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
M32(ecx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2227b84:;
esp-=4;M32(esp,0)=0x398a2b8u;
esp-=4;M32(esp,0)=0x3766da0u;
esp-=4;M32(esp,0)=0x398a2d8u;
esp-=4;M32(esp,0)=0xa33u;
esp-=4;M32(esp,0)=0x398a300u;
esp-=4;M32(esp,0)=0x38fd6a0u;
M32(esp,52)=0x398a300u;
M32(esp,56)=0xa33u;
M32(esp,44)=0x398a2d8u;
CP(0x2227bbf)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2227bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2227bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227be4;}
L2227bd9:;
M32(ecx,64)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L2227be4:;
{u32 a=M32(ecx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2227bf1;}
L2227bea:;
M32(ecx,64)=0xffffffffu;
L2227bf1:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2227c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2227c00:;
{u32 t=(ecx+48);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_2227c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2227c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2227c60;}
L2227c1e:;
eax=M32(esi,44);
eax=eax*M32(esi,8);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0x2710u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2227c60;}
L2227c4e:;
ecx=esi;
M32(esi,56)=edi;
CP(0x2227c58)g_esp=esp;eax=f_2227ce0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2227c60:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2227c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2227c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2227c8a;}
L2227c7a:;
{u32 a=eax,b=M32(ecx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2227c84;}
L2227c7f:;
{u32 a=eax,b=M32(ecx,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2227c8a;}
L2227c84:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2227c8a:;
M32(ecx,60)=eax;
CP(0x2227c92)g_esp=esp;eax=f_2227ce0(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2227ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2227ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2227cb3;}
L2227cad:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2227cb3:;
M32(ecx,24)=eax;
CP(0x2227cbb)g_esp=esp;eax=f_2227ce0(ecx,0);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2227cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2227cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,64)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2227ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2227ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x2710u;
ecx=esi;
eax=M32(edi,44);
eax=eax*M32(edi,8);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(edi,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2227d1f;}
L2227d1b:;
edx=0;
goto L2227d24;
L2227d1f:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=esi;}
L2227d24:;
{u32 a=M32(edi,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+56);
ecx=(ebp-0x4u);
M32(ebp-0x4u,0)=edx;
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=M32(ecx,0);
M32(edi,28)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2227d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2227d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x4u,0)=edi;
ebx=(u32)(i32)(i16)M16(esi,2);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
M32(ebp-0x8u,0)=esi;
{u32 n=10;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=ebx;
ecx=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=edx*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(esi,4);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-0x400u;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*edi;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffcu;
edi=(ecx+eax*4);
eax=edi;
ecx=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=edx*M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(esi,6);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(ebp-0x4u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffcu;
esi=(ecx+eax*4);
esi=esi-ebx;
ebx=M32(ebp-0x8u,0);
eax=esi;
ecx=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=edx*M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,8);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(ebp-0x4u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffcu;
ecx=(ecx+eax*4);
ecx=ecx-edi;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=edx*M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=(u32)(i32)(i16)M16(ebx,10);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(ebp-0x4u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
eax=eax+edx;
eax=(ecx+eax*2);
edi=M32(esp,0);esp+=4;
eax=eax-esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x1fffc00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2227e3d;}
L2227e34:;
eax=0x7fffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2227e3d:;
{u32 a=eax,b=0xfe000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2227e4d;}
L2227e44:;
eax=0xffff8000u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2227e4d:;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2227e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2227e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=ecx;
CP(0x2227e79)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=eax;
CP(0x2227e88)g_esp=esp;eax=f_203d500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=0x50u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x10u;
eax=eax*esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x1cu,0)=eax;
eax=0;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x18u,0)=edx;
if(!((i32)fr==0)){goto L2227ea8;}
L2227ea3:;
edx=(ecx-0x30u);
goto L2227eaa;
L2227ea8:;
edx=0;
L2227eaa:;
x1=v_q(M64(ebp-0x1cu,0));
esi=(ebx-0x4fu);
eax=0x20u;
M32(ebp-0x18u,0)=esi;
eax=eax-edx;
x0=v_d(eax);
x1=S_psrlq(x1,v_lo64(x0));
ecx=x1[0];
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=0x21u;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i8)M8(eax+0x31ad368u,0);
ecx=ecx-eax;
eax=0x0u;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){eax=ecx;}
M32(ebp,8)=eax;
x4=v_d(eax);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222805f;}
L2227f1a:;
ecx=M32(ebp-0x8u,0);
eax=ecx;
edx=M32(ebp,12);
eax=eax-edx;
edi=M32(ebp-0x10u,0);
ebx=edx;
ebx=ebx-ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=ebx;
L2227f31:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2227fc0;}
L2227f3e:;
eax=eax+0x8u;
ecx=0;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
eax=eax+edx;

L2227f50:;
x0=v_q(M64(edx+ecx*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
ecx=ecx+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(ebx+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=ecx,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2227f50;}
L2227f9e:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edx=x2[0];
goto L2228030;
L2227fc0:;
edi=0;
eax=(edx+2);
ebx=0;
esi=0;

L2227fd0:;
edx=(u32)(i32)(i16)M16(ecx+esi*2,0);
eax=(eax+4);
ecx=(u32)(i32)(i16)M16(eax-0x6u,0);
esi=esi+0x2u;
edx=edx*ecx;
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0xcu,0);
edi=edi+edx;
edx=(u32)(i32)(i16)M16(ecx+eax-0x4u,0);
ecx=(u32)(i32)(i16)M16(eax-0x4u,0);
edx=edx*ecx;
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x8u,0);
ebx=ebx+edx;
{u32 a=esi,b=0x4fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2227fd0;}
L2228006:;
edx=0;
{u32 a=esi,b=0x50u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2228022;}
L222800d:;
eax=M32(ebp,12);
edx=ecx;
ecx=M32(ebp,8);
edx=(u32)(i32)(i16)M16(edx+esi*2,0);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
edx=edx*eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L2228022:;
esi=M32(ebp-0x18u,0);
eax=(ebx+edi);
ebx=M32(ebp-0x14u,0);
edx=edx+eax;
edi=M32(ebp-0x10u,0);
L2228030:;
ecx=M32(ebp-0x8u,0);
ebx=ebx-0x2u;
eax=M32(ebp-0xcu,0);
ecx=ecx+0x2u;
M32(edi,0)=edx;
eax=eax+0x2u;
edx=M32(ebp,12);
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x18u,0)=esi;
if((fa!=fb)){goto L2227f31;}
L222805f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
