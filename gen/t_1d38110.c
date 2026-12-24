#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_738160(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_852300(u32,u32);
u32 f_8731f0(u32,u32);
u32 f_8ae940(u32,u32);
u32 f_98bba0(u32,u32);
u32 f_9c67e0(u32,u32);
u32 f_9c6a50(u32,u32);
u32 f_9c6ce0(u32,u32);
u32 f_9c6d80(u32,u32);
u32 f_9c6e20(u32,u32);
u32 f_9c9e40(u32,u32);
u32 f_a16750(u32,u32);
u32 f_a17550(u32,u32);
u32 f_a1a2d0(u32,u32);
u32 f_a1aa70(u32,u32);
u32 f_a1b490(u32,u32);
u32 f_a1e3f0(u32,u32);
u32 f_a7ede0(u32,u32);
u32 f_a84f10(u32,u32);
u32 f_a850b0(u32,u32);
u32 f_a85130(u32,u32);
u32 f_a85190(u32,u32);
u32 f_aa98f0(u32,u32);
u32 f_c2af30(u32,u32);
u32 f_ccbd80(u32,u32);
u32 f_cf2270(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de4440(u32,u32);
u32 f_deacd0(u32,u32);
u32 f_df73c0(u32,u32);
u32 f_1167810(u32,u32);
u32 f_17f8e50(u32,u32);
u32 f_17f8f50(u32,u32);
u32 f_184f4b0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1a22ff0(u32,u32);
u32 f_1a5c7b0(u32,u32);
u32 f_1a5d710(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_1d37e20(u32,u32);
u32 f_1d39350(u32,u32);
u32 f_1d39680(u32,u32);
u32 f_1d397d0(u32,u32);
u32 f_1d39fd0(u32,u32);
u32 f_1d3a3f0(u32,u32);
u32 f_1d3b1e0(u32,u32);
u32 f_1d3b3b0(u32,u32);
u32 f_1d3c800(u32,u32);
u32 f_1d3c980(u32,u32);
u32 f_1d3cc30(u32,u32);
u32 f_1d3cc90(u32,u32);
u32 f_1d3ccf0(u32,u32);
u32 f_1d3cff0(u32,u32);
u32 f_1d3d2d0(u32,u32);
u32 f_1d3d500(u32,u32);
u32 f_1d3d760(u32,u32);
u32 f_1d3da40(u32,u32);
u32 f_1d409f0(u32,u32);
u32 f_1d40b70(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26dffb0(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_1d38110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d38110:;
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
ecx=M32(edi,216);
M32(edi,0)=0x39281a4u;
M32(edi,100)=0x392819cu;
M32(edi,104)=0x39282b0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38150;}
L1d3814a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d38150)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38150:;
ecx=M32(edi,220);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38160;}
L1d3815a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d38160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38160:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,224);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38176;}
L1d38171:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d38176)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38176:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x39283c0u;
M32(edi,100)=0x39283b8u;
M32(edi,104)=0x39284ccu;
if((fa==fb)){goto L1d381be;}
L1d3819a:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d381be;}
L1d381a3:;
CP(0x1d381a8)g_esp=esp;eax=f_1d3c980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d381af)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d381b7)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d381be)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d381be:;
ecx=edi;
SG(ebx);CP(0x1d381c5)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d381e2;}
L1d381d2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d381df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d381e2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d38200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,212),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d38236;}
L1d3820c:;
eax=M32(ebp,8);
ecx=M32(eax,20);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1d3821d;}
L1d3821b:;
ecx=M32(ecx,0);
L1d3821d:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x380f1b0u;
CP(0x1d38229)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d38236;}
L1d38230:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d38236:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d38240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(edx,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3828e;}
L1d38260:;
eax=M32(edx,216);
M32(edx,184)=x0[0];
esp-=4;M32(esp,0)=0x415e07cu;
M32(eax,72)=x0[0];
ecx=M32(edx,220);
eax=M32(edx,184);
M32(ecx,76)=eax;
ecx=edx;
SG(esi);CP(0x1d3828e)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3828e:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d382a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d382a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f7825u;
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=(u8)eax,b=M8(esi,212);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d384e9;}
L1d382ce:;
ecx=M32(esi,172);
M8(esi,212)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d383e0;}
L1d382e2:;
{u32 t=M32(esi,216);esp-=4;M32(esp,0)=t;}
CP(0x1d382ed)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
esp=esp-0x10u;
ecx=(ebp-0x30u);
eax=esp;
M32(eax,0)=0x1d389a0u;
M32(eax,4)=0x0u;
M32(eax,8)=esi;
SG(ebx);CP(0x1d3830a)g_esp=esp;eax=f_1d3cc90(ecx,0);esp+=20;
esp=esp-0x10u;
M32(ebp-0x4u,0)=0x0u;
eax=esp;
ecx=(ebp-0x20u);
M32(eax,0)=0x1d388e0u;
M32(eax,4)=0x0u;
M32(eax,12)=esi;
SG(ebx);CP(0x1d3832e)g_esp=esp;eax=f_1d3cc30(ecx,0);esp+=20;edx=RG(edx);
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d38341)g_esp=esp;eax=f_9c6e20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ebx=M32(ebp-0x14u,0);
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38386;}
L1d38354:;
ecx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d3837a;}
L1d38365:;
eax=eax&0xfffffff8u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,8);
eax=(ebp-0x20u);
if(((i8)fr==0)){eax=M32(ebp-0x20u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d38377)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1d3837a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d38386;}
L1d3837e:;
ecx=M32(ebp-0x20u,0);
SG(ebx);CP(0x1d38386)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d38386:;
M32(ebp-0x4u,0)=0x3u;
ebx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d383ce;}
L1d3839c:;
ecx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d383c2;}
L1d383ad:;
eax=eax&0xfffffff8u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,8);
eax=(ebp-0x30u);
if(((i8)fr==0)){eax=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d383bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1d383c2:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d383ce;}
L1d383c6:;
ecx=M32(ebp-0x30u,0);
SG(ebx);CP(0x1d383ce)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d383ce:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,220);
goto L1d384ad;
L1d383e0:;
{u32 t=M32(esi,220);esp-=4;M32(esp,0)=t;}
CP(0x1d383eb)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x4u;
M32(ebp-0x34u,0)=0x0u;
eax=(ebp-0x50u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d38413)g_esp=esp;eax=f_9c6e20(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ebx=M32(ebp-0x34u,0);
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38458;}
L1d38426:;
ecx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d3844c;}
L1d38437:;
eax=eax&0xfffffff8u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,8);
eax=(ebp-0x40u);
if(((i8)fr==0)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d38449)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1d3844c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d38458;}
L1d38450:;
ecx=M32(ebp-0x40u,0);
SG(ebx);CP(0x1d38458)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d38458:;
M32(ebp-0x4u,0)=0x7u;
ebx=M32(ebp-0x44u,0);
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d384a0;}
L1d3846e:;
ecx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d38494;}
L1d3847f:;
eax=eax&0xfffffff8u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,8);
eax=(ebp-0x50u);
if(((i8)fr==0)){eax=M32(ebp-0x50u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d38491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1d38494:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d384a0;}
L1d38498:;
ecx=M32(ebp-0x50u,0);
SG(ebx);CP(0x1d384a0)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d384a0:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,216);
L1d384ad:;
ecx=M32(esi,172);
esp-=4;M32(esp,0)=eax;
CP(0x1d384b9)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
esp-=4;M32(esp,0)=0x415e238u;
ecx=esi;
SG(esi);CP(0x1d384c5)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x415e2a0u;
ecx=esi;
SG(esi);CP(0x1d384d1)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x415e26cu;
ecx=esi;
SG(esi);CP(0x1d384dd)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x415e204u;
ecx=esi;
SG(esi);CP(0x1d384e9)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d384e9:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d38500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,196);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3853b;}
L1d3851e:;
eax=M32(ecx,220);
M32(ecx,196)=x0[0];
esp-=4;M32(esp,0)=0x415e238u;
M32(eax,84)=x0[0];
SG(esi);CP(0x1d3853b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3853b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d38540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,200);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3857b;}
L1d3855e:;
eax=M32(ecx,220);
M32(ecx,200)=x0[0];
esp-=4;M32(esp,0)=0x415e2a0u;
M32(eax,88)=x0[0];
SG(esi);CP(0x1d3857b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3857b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d38580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,204);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d385bb;}
L1d3859e:;
eax=M32(ecx,220);
M32(ecx,204)=x0[0];
esp-=4;M32(esp,0)=0x415e26cu;
M32(eax,92)=x0[0];
SG(esi);CP(0x1d385bb)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d385bb:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d385c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d385c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x3990948u,0));
eax=(ebp-0x4u);
{double a=v_f(x0),b=MF(ebp,8);da=a;db=b;}
edx=(ebp+8);
M32(ebp-0x4u,0)=0x40a00000u;
x0=v_d(M32(0x3990c70u,0));
if((!(da>db))){eax=edx;}
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1d385f7;}
L1d385f1:;
x1=v_ss(x1,x1);
goto L1d385fb;
L1d385f7:;
x1=v_ss(x1,x0);
L1d385fb:;
{double a=v_f(x1),b=MF(ecx,208);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d38639;}
L1d38608:;
eax=M32(ecx,220);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398fae0u,0)));
esp-=4;M32(esp,0)=0x415e2d4u;
M32(ecx,208)=x1[0];
M32(eax,100)=x1[0];
x0=S_mulss(x0,x1);
M32(eax,96)=x0[0];
SG(esi);CP(0x1d38639)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d38639:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d38640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fe6cu,0));
eax=(ebp+8);
{double a=v_f(x0),b=MF(ebp,8);da=a;db=b;}
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0x3f800000u;
x0=(V){0,0,0,0};
if((!(da>db))){eax=edx;}
x1=v_d(M32(eax,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1d38672;}
L1d3866c:;
x0=v_ss(x0,x0);
goto L1d38676;
L1d38672:;
x0=v_ss(x0,x1);
L1d38676:;
{double a=v_f(x0),b=MF(ecx,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d386a0;}
L1d38683:;
eax=M32(ecx,216);
M32(ecx,188)=x0[0];
esp-=4;M32(esp,0)=0x415e1d0u;
M32(eax,80)=x0[0];
SG(esi);CP(0x1d386a0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d386a0:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d386b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d386b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,192);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d386e0;}
L1d386ce:;
esp-=4;M32(esp,0)=0x415e308u;
M32(ecx,192)=x0[0];
SG(esi);CP(0x1d386e0)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d386e0:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d386f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d386f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,8)=eax;
{u8 a=M8(eax,183),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d38712;}
L1d3870a:;
fp_push(0.0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d38712:;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
CP(0x1d38722)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38752;}
L1d38733:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38752;}
L1d3873c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d38742)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38752;}
L1d3874b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d38752)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d38752:;
ecx=M32(esp,8);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d38766)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,44);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38792;}
L1d38774:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38792;}
L1d3877d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d38783)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d38792;}
L1d3878b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d38792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38792:;
esi=M32(esp,12);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d387a2)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+80);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
esi=M32(esp,12);
ecx=esi;
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,20)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
CP(0x1d3882e)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,48);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x3=MV(esp,16);
x0=x5;
x3=S_subss(x3,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x0=MV(esp,64);
x3=S_mulss(x3,x3);
x0=S_subss(x0,x1);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d388cf)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,12)=x0[0];
fp_push((double)MF(esp,12));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d388e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1d388e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ecx,212),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3898f;}
L1d388f0:;
edx=M32(ecx,220);
eax=(ebp+8);
x3=v_d(M32(ebp,8));
ecx=(edx+88);
x4=v_d(M32(edx,76));
x0=x4;
x2=v_d(M32(edx,84));
x0=S_subss(x0,v_d(M32(edx,80)));
x2=S_subss(x2,x4);
x0=S_divss(x0,x3);
x2=S_mulss(x2,v_d(M32(edx,96)));
x0=S_mulss(x0,v_d(M32(edx,100)));
x2=S_subss(x2,x0);
x0=v_d(M32(ecx,0));
x1=x0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x2=S_mulss(x2,x3);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
M32(ebp,8)=x2[0];
x2=v_d(M32(edx,72));
if((!(da>db))){eax=ecx;}
ecx=(edx+72);
x0=v_d(M32(eax,0));
M32(edx,80)=x4[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d38962;}
L1d3895c:;
x0=v_ss(x0,x1);
goto L1d38966;
L1d38962:;
x0=v_ss(x0,x0);
L1d38966:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x3);
x0=S_addss(x0,x4);
if((!(da>db))){goto L1d3897c;}
L1d38973:;
M32(edx,76)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3897c:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(ebp+8);
M32(ebp,8)=x0[0];
if((!(da>db))){eax=ecx;}
eax=M32(eax,0);
M32(edx,76)=eax;
L1d3898f:;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d389a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d389a0:;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(edx,212),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d389fa;}
L1d389ac:;
eax=M32(edx,220);
x0=v_d(M32(eax,76));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(edx,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d389fa;}
L1d389cc:;
eax=M32(edx,216);
M32(edx,184)=x0[0];
esp-=4;M32(esp,0)=0x415e07cu;
M32(eax,72)=x0[0];
ecx=M32(edx,220);
eax=M32(edx,184);
M32(ecx,76)=eax;
ecx=edx;
SG(esi);CP(0x1d389fa)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d389fa:;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1d38a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d38a68;}
L1d38a14:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d38aac;}
L1d38a1d:;
CP(0x1d38a22)g_esp=esp;eax=f_9c6d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d38a31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,216);
x0=v_q(M64(esp,44));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,68)=eax;
ecx=M32(esi,220);
x0=v_q(M64(esp,44));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,68)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d38a68:;
CP(0x1d38a6d)g_esp=esp;eax=f_9c6ce0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d38a7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,216);
x0=v_q(M64(esp,44));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,56)=eax;
ecx=M32(esi,220);
x0=v_q(M64(esp,44));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,52);
M32(ecx,56)=eax;
L1d38aac:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d38ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
M32(esp,8)=ecx;
eax=(ecx+140);
esp-=4;M32(esp,0)=edi;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d38ae4)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=esi|0xffffffffu;
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38b14;}
L1d38af5:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38b14;}
L1d38afe:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d38b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38b14;}
L1d38b0d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d38b14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38b14:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d38b24)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,144));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+140);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,12);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,148));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1d38bb3)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38be0;}
L1d38bc1:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38be0;}
L1d38bca:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d38bd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38be0;}
L1d38bd9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d38be0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38be0:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d38bf0)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+140);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,16);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1d38c7f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38cac;}
L1d38c8d:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38cac;}
L1d38c96:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d38c9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38cac;}
L1d38ca5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d38cac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38cac:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d38cbc)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x2=MV(eax,16);
ecx=(ecx+152);
x3=MV(eax,32);
eax=(esp+16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,52)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,36)=x0;
CP(0x1d38d4c)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38d78;}
L1d38d5a:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38d78;}
L1d38d63:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d38d69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1d38d78;}
L1d38d71:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d38d78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38d78:;
esi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d38d88)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esi=M32(esp,12);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,96)=x5;
x0=S_shufps(x0,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
MV(esp,16)=x0;
x0=S_subss(x0,v_d(M32(esp,32)));
x1=x5;
x1=S_shufps(x1,x5,170);
MV(esp,80)=x1;
x1=S_subss(x1,v_d(M32(esp,48)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d38e36)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,184));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d38e6b;}
L1d38e43:;
eax=M32(ebp,8);
x0=MV(esp,64);
M32(eax,0)=x0[0];
x0=MV(esp,32);
M32(eax,4)=x0[0];
x0=MV(esp,48);
M32(eax,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d38e6b:;
x1=MV(esp,64);
x1=S_subss(x1,v_d(M32(esp,96)));
x3=MV(esp,32);
x2=MV(esp,48);
x3=S_subss(x3,v_d(M32(esp,16)));
x2=S_subss(x2,v_d(M32(esp,80)));
x0=x1;
MV(esp,64)=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,32)=x3;
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
MV(esp,48)=x2;
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d38ebd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
x3=v_d(M32(esi,184));
x1=x2;
x0=x2;
x2=S_mulss(x2,v_d(M32(esp,60)));
esi=M32(esp,0);esp+=4;
x1=S_mulss(x1,v_d(M32(esp,24)));
x0=S_mulss(x0,v_d(M32(esp,40)));
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x2=S_addss(x2,v_d(M32(esp,88)));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(esp,8)));
x0=S_addss(x0,v_d(M32(esp,72)));
M32(eax,0)=x2[0];
M32(eax,4)=x1[0];
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d38f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d38f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
M32(esp,12)=ecx;
eax=(ecx+152);
esp-=4;M32(esp,0)=edi;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d38f44)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
esi=esi|0xffffffffu;
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d38f74;}
L1d38f55:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38f74;}
L1d38f5e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d38f64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d38f74;}
L1d38f6d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d38f74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d38f74:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d38f87)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,144));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,16);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+152);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,12);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,148));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1d39016)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d39043;}
L1d39024:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d39043;}
L1d3902d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d39033)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d39043;}
L1d3903c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d39043)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d39043:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d39056)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,16);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+140);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,16);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1d390e5)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d39112;}
L1d390f3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d39112;}
L1d390fc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d39102)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d39112;}
L1d3910b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d39112)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d39112:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d39125)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,16);
x4=MV(eax,0);
x2=MV(eax,16);
ecx=(ecx+152);
x3=MV(eax,32);
eax=(esp+20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,52)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,36)=x0;
CP(0x1d391b5)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d391e1;}
L1d391c3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d391e1;}
L1d391cc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d391d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1d391e1;}
L1d391da:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d391e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d391e1:;
esi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d391f4)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,80)=x5;
x1=S_shufps(x1,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
MV(esp,96)=x1;
x1=S_subss(x1,v_d(M32(esp,32)));
x0=x5;
x0=S_shufps(x0,x5,170);
x3=x0;
M32(esp,20)=x2[0];
x3=S_subss(x3,v_d(M32(esp,48)));
MV(esp,112)=x0;
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,28)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d392bc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,16);
x3=v_d(M32(eax,184));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=M32(ebp,8);
if((!(da>db))){goto L1d392f5;}
L1d392d0:;
x0=MV(esp,80);
M32(eax,0)=x0[0];
x0=MV(esp,96);
M32(eax,4)=x0[0];
x0=MV(esp,112);
M32(eax,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d392f5:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=x2;
x0=x2;
x2=S_mulss(x2,v_d(M32(esp,12)));
x1=S_mulss(x1,v_d(M32(esp,4)));
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x2=S_addss(x2,v_d(M32(esp,56)));
x0=S_mulss(x0,x3);
x1=S_addss(x1,v_d(M32(esp,24)));
x0=S_addss(x0,v_d(M32(esp,40)));
M32(eax,0)=x2[0];
M32(eax,4)=x1[0];
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d39350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d39350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
x0=v_d(M32(ebp,16));
x2=x3;
x1=x2;
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=esi;
x1=S_mulss(x1,x2);
esi=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=x2[0];
edi=ecx;
x0=S_subss(x0,x1);
g_x0=x0;CP(0x1d39381)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp,12));
x0=S_cvtss2sd(x0,x0);
x3=S_cvtps2pd(x3,x3);
M64(esp,40)=v_lo64(x0);
x3=S_divsd(x3,x0);
x0=v_q(M64(0x39900b8u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
M64(esp,24)=v_lo64(x3);
if((!(da>db))){goto L1d393e0;}
L1d393ab:;
x1=v_q(M64(0x39904e0u,0));
x0=x3;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1d393bb)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_q(M64(esp,24));
x2=x0;
x1=x3;
x1=S_mulsd(x1,v_q(M64(0x39901c0u,0)));
x1=S_addsd(x1,v_q(M64(0x3990120u,0)));
x2=S_mulsd(x2,x1);
goto L1d39475;
L1d393e0:;
x0=v_q(M64(0x3990410u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1d3942d;}
L1d393ee:;
x1=v_q(M64(0x3990480u,0));
x0=x3;
x0=S_mulsd(x0,v_q(M64(0x3990190u,0)));
x1=S_subsd(x1,x3);
x2=x3;
x2=S_mulsd(x2,v_q(M64(0x3990138u,0)));
x0=S_mulsd(x0,x3);
x2=S_addsd(x2,v_q(M64(0x3990098u,0)));
x2=S_subsd(x2,x0);
x0=x3;
x0=S_divsd(x0,x1);
x2=S_mulsd(x2,x0);
goto L1d39475;
L1d3942d:;
x1=x3;
x1=S_mulsd(x1,x3);
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x3990210u,0)));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d39460;}
L1d3945a:;
x0=S_sqrtsd(x0,x0);
goto L1d39465;
L1d39460:;
g_x0=x0;CP(0x1d39465)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d39465:;
x2=v_q(M64(esp,8));
x3=v_q(M64(esp,24));
x2=S_divsd(x2,x0);
L1d39475:;
x0=x3;
x1=x3;
x0=S_mulsd(x0,x3);
x1=S_divsd(x1,x2);
x2=v_q(M64(0x3990480u,0));
x2=S_divsd(x2,x0);
x0=x1;
M64(esp,32)=v_lo64(x1);
M64(esp,8)=v_lo64(x2);
g_x0=x0;CP(0x1d394a3)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
x2=x1;
x2=S_addsd(x2,x0);
x0=S_subsd(x0,x1);
x1=v_q(M64(esp,32));
x2=S_subsd(x2,v_q(M64(0x39905c0u,0)));
x0=S_mulsd(x0,x1);
x3=x2;
x3=S_addsd(x3,x2);
x2=S_subsd(x2,x0);
x3=S_subsd(x3,x0);
x3=S_mulsd(x3,x1);
x1=S_mulsd(x1,x1);
x1=S_mulsd(x1,v_q(M64(esp,8)));
x1=S_addsd(x1,x2);
x3=S_divsd(x3,x1);
x0=x3;
M64(esp,32)=v_lo64(x3);
g_x0=x0;CP(0x1d394ff)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
x2=x1;
x2=S_addsd(x2,x0);
x0=S_subsd(x0,x1);
x1=v_q(M64(esp,32));
x2=S_subsd(x2,v_q(M64(0x39905c0u,0)));
x0=S_mulsd(x0,x1);
x3=x2;
x3=S_addsd(x3,x2);
x2=S_subsd(x2,x0);
x3=S_subsd(x3,x0);
x3=S_mulsd(x3,x1);
x1=S_mulsd(x1,x1);
x1=S_mulsd(x1,v_q(M64(esp,8)));
x1=S_addsd(x1,x2);
x3=S_divsd(x3,x1);
x0=x3;
M64(esp,32)=v_lo64(x3);
g_x0=x0;CP(0x1d3955b)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x3=x0;
x1=S_divsd(x1,x3);
esp-=4;M32(esp,0)=ecx;
x2=x1;
x2=S_addsd(x2,x3);
x3=S_subsd(x3,x1);
x1=v_q(M64(esp,36));
x2=S_subsd(x2,v_q(M64(0x39905c0u,0)));
x3=S_mulsd(x3,x1);
x0=x2;
x0=S_addsd(x0,x2);
x2=S_subsd(x2,x3);
x0=S_subsd(x0,x3);
x0=S_mulsd(x0,x1);
x1=S_mulsd(x1,x1);
x1=S_mulsd(x1,v_q(M64(esp,12)));
x1=S_addsd(x1,x2);
x0=S_divsd(x0,x1);
x1=v_q(M64(esp,28));
x1=S_divsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(esp,44)));
x0=S_cvtpd2ps(x0,x1);
M64(esp,28)=v_lo64(x1);
x1=v_d(M32(ebp,12));
x1=S_divss(x1,x0);
M32(edi,0)=x0[0];
M32(esp,0)=x1[0];
CP(0x1d395de)g_esp=esp;eax=f_cf2270(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(esp,12)=(float)ST(0);fp_pop();
esp=esp+0x4u;
x1=v_q(M64(esp,24));
x0=v_d(M32(esp,8));
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x2=S_cvtpd2ps(x2,x1);
x1=v_d(M32(esp,20));
x1=S_addss(x1,v_d(M32(ebp,16)));
x0=S_mulss(x0,x2);
x0=S_divss(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1d39615)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x2=v_q(M64(esp,24));
x1=S_cvtpd2ps(x1,x2);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=S_divss(x0,x1);
x0=S_cvtss2sd(x0,x0);
M64(esp,40)=v_lo64(x0);
fp_push(MD(esp,40));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3963e)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,40)=ST(0);fp_pop();
x0=v_q(M64(esp,40));
x0=S_cvtpd2ps(x0,x0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_cvtps2pd(x1,x0);
x0=v_q(M64(esp,16));
x1=S_subsd(x1,v_q(M64(0x3990480u,0)));
x2=S_cvtpd2ps(x2,x0);
x0=S_cvtps2pd(x0,x2);
x1=S_mulsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(eax,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1d39680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d39680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(eax,0));
edi=edx;
x0=v_d(M32(eax,8));
x0=S_subss(x0,v_d(M32(ecx,8)));
x1=S_subss(x1,v_d(M32(ecx,0)));
x2=v_d(M32(eax,4));
x2=S_subss(x2,v_d(M32(ecx,4)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_andps(x2,MV(0x399a940u,0));
M32(esp,8)=x2[0];
x0=S_addss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d396dc;}
L1d396d6:;
x0=S_sqrtsd(x0,x0);
goto L1d396e1;
L1d396dc:;
g_x0=x0;CP(0x1d396e1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d396e1:;
x1=v_d(M32(ebp,16));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
M32(esp,12)=x0[0];
x0=v_d(M32(esp,8));
x0=S_mulss(x0,x0);
x1=S_subss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d39714;}
L1d3970e:;
x0=S_sqrtsd(x0,x0);
goto L1d39719;
L1d39714:;
g_x0=x0;CP(0x1d39719)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d39719:;
x4=v_d(M32(0x398f97cu,0));
x2=v_d(M32(esp,12));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d3979f;}
L1d39734:;
x5=v_d(M32(ebp,16));
x1=v_d(M32(esp,8));
x3=x5;
x3=S_subss(x3,x1);
x0=x3;
x0=S_mulss(x0,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d3977b;}
L1d39752:;
x3=S_mulss(x3,v_d(M32(0x398f83cu,0)));
x1=S_addss(x1,x5);
x2=S_mulss(x2,x2);
x4=(V){0,0,0,0};
x2=S_divss(x2,x3);
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esi,0)=x1[0];
goto L1d397a8;
L1d3977b:;
x2=S_divss(x2,x4);
x3=S_subss(x3,x2);
x0=S_cvtps2pd(x0,x3);
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
x4=S_cvtpd2ps(x4,x0);
x0=x4;
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
goto L1d397a8;
L1d3979f:;
x4=(V){0,0,0,0};
M32(esi,0)=0x0u;
L1d397a8:;
eax=M32(ebp,12);
M32(edi,0)=x4[0];
x0=v_d(M32(eax,4));
eax=M32(ebp,8);
{double a=v_f(x0),b=MF(eax,4);da=a;db=b;}
if((!(da>db))){goto L1d397c9;}
L1d397bd:;
x0=v_d(M32(esi,0));
eax=M32(edi,0);
M32(esi,0)=eax;
M32(edi,0)=x0[0];
L1d397c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d397d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d397d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x6cu;
eax=M32(ebp,8);
x4=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
x6=v_d(M32(eax,4));
x7=v_d(M32(eax,8));
x5=v_d(M32(eax,0));
x3=v_d(M32(ebx,4));
x1=v_d(M32(ebx,0));
x0=x3;
x0=S_addss(x0,x6);
x2=x1;
x1=S_subss(x1,x5);
x3=S_subss(x3,x6);
x2=S_addss(x2,x5);
esp-=4;M32(esp,0)=esi;
x0=S_mulss(x0,x4);
esi=ecx;
esp-=4;M32(esp,0)=edi;
x1=S_mulss(x1,x1);
edi=edx;
M32(esp,12)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_addss(x0,x7);
x3=S_mulss(x3,x3);
x2=S_mulss(x2,x4);
x3=S_addss(x3,x1);
x1=v_d(M32(esp,12));
x1=S_subss(x1,v_d(M32(edi,4)));
x0=S_mulss(x0,x4);
M32(esp,20)=x2[0];
x2=S_subss(x2,v_d(M32(edi,0)));
M32(esp,16)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_subss(x0,x7);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(esp,16));
x0=S_subss(x0,v_d(M32(edi,8)));
x3=S_mulss(x3,v_d(M32(0x398fae0u,0)));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d398ef;}
L1d3989a:;
x0=v_d(M32(esp,20));
M32(esi,0)=x0[0];
x0=v_d(M32(esp,12));
M32(esi,4)=x0[0];
x0=v_d(M32(esp,16));
L1d398b5:;
M32(esi,8)=x0[0];
x0=S_cvtps2pd(x0,x3);
L1d398bd:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d398da;}
L1d398c6:;
x0=S_sqrtsd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
M32(esi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d398da:;
g_x0=x0;CP(0x1d398df)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esi,12)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d398ef:;
x3=v_d(M32(edi,4));
x1=v_d(M32(edi,0));
x0=x3;
x0=S_addss(x0,v_d(M32(ebx,4)));
x3=S_subss(x3,v_d(M32(ebx,4)));
x2=x1;
x2=S_addss(x2,v_d(M32(ebx,0)));
x1=S_subss(x1,v_d(M32(ebx,0)));
x0=S_mulss(x0,x4);
x3=S_mulss(x3,x3);
M32(esp,16)=x0[0];
x0=v_d(M32(edi,8));
x0=S_addss(x0,v_d(M32(ebx,8)));
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x4);
x3=S_addss(x3,x1);
M32(esp,20)=x2[0];
x1=x2;
x2=v_d(M32(esp,16));
M32(esp,12)=x0[0];
x2=S_subss(x2,x6);
x0=v_d(M32(edi,8));
x1=S_subss(x1,x5);
x0=S_subss(x0,v_d(M32(ebx,8)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(esp,12));
x0=S_subss(x0,x7);
x2=S_addss(x2,x1);
x3=S_mulss(x3,v_d(M32(0x398fae0u,0)));
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d399b2;}
L1d39992:;
x0=v_d(M32(esp,20));
M32(esi,0)=x0[0];
x0=v_d(M32(esp,16));
M32(esi,4)=x0[0];
x0=v_d(M32(esp,12));
goto L1d398b5;
L1d399b2:;
x0=v_d(M32(edi,8));
x1=v_d(M32(edi,0));
x0=S_addss(x0,x7);
x2=v_d(M32(edi,4));
x1=S_addss(x1,x5);
x5=S_subss(x5,v_d(M32(edi,0)));
x7=S_subss(x7,v_d(M32(edi,8)));
x2=S_addss(x2,x6);
x6=S_subss(x6,v_d(M32(edi,4)));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
M32(esp,20)=x0[0];
x3=x6;
x0=x5;
x3=S_mulss(x3,x6);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x4);
x4=v_d(M32(esp,20));
x3=S_addss(x3,x0);
x0=x7;
M32(esp,16)=x1[0];
x1=S_subss(x1,v_d(M32(ebx,0)));
x0=S_mulss(x0,x7);
M32(esp,12)=x2[0];
x2=S_subss(x2,v_d(M32(ebx,4)));
x3=S_addss(x3,x0);
x1=S_mulss(x1,x1);
x0=x4;
M32(esp,24)=x5[0];
x0=S_subss(x0,v_d(M32(ebx,8)));
x2=S_mulss(x2,x2);
x5=x3;
M32(esp,28)=x6[0];
x5=S_mulss(x5,v_d(M32(0x398fae0u,0)));
x2=S_addss(x2,x1);
x0=S_mulss(x0,x0);
M32(esp,32)=x7[0];
x2=S_addss(x2,x0);
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d39a84;}
L1d39a62:;
x0=v_d(M32(esp,16));
M32(esi,0)=x0[0];
x0=v_d(M32(esp,12));
M32(esi,4)=x0[0];
M32(esi,8)=x4[0];
x0=S_cvtps2pd(x0,x5);
goto L1d398bd;
L1d39a84:;
x0=x3;
g_x0=x0;CP(0x1d39a8c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+52);
x1=S_divss(x1,x0);
ecx=(esp+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
CP(0x1d39ad7)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(ebx,4));
x2=v_d(M32(ebx,0));
x4=x1;
x4=S_subss(x4,v_d(M32(esp,72)));
x3=v_d(M32(ebx,8));
x0=x2;
x0=S_subss(x0,v_d(M32(esp,68)));
x1=S_subss(x1,v_d(M32(edi,4)));
x2=S_subss(x2,v_d(M32(edi,0)));
x4=S_mulss(x4,v_d(M32(esp,84)));
x0=S_mulss(x0,v_d(M32(esp,80)));
M32(esp,28)=x1[0];
M32(esp,32)=x2[0];
x4=S_addss(x4,x0);
x0=x3;
x0=S_subss(x0,v_d(M32(esp,76)));
x3=S_subss(x3,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(esp,88)));
M32(esp,24)=x3[0];
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,20)=x4[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d39b62)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+52);
x1=S_divss(x1,x0);
ecx=(esp+92);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
CP(0x1d39bad)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x1;
x0=S_subss(x0,v_d(M32(esp,96)));
x3=v_d(M32(eax,8));
x4=x2;
x4=S_subss(x4,v_d(M32(esp,100)));
x1=S_addss(x1,v_d(M32(edi,0)));
x0=S_mulss(x0,v_d(M32(esp,108)));
x4=S_mulss(x4,v_d(M32(esp,112)));
x4=S_addss(x4,x0);
x0=x3;
x0=S_subss(x0,v_d(M32(esp,104)));
x0=S_mulss(x0,v_d(M32(esp,116)));
x4=S_addss(x4,x0);
M32(esp,16)=x4[0];
x2=S_addss(x2,v_d(M32(edi,4)));
x0=v_d(M32(0x398fc00u,0));
x3=S_addss(x3,v_d(M32(edi,8)));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x0=v_d(M32(esp,84));
M32(esp,44)=x2[0];
x2=v_d(M32(esp,20));
x0=S_mulss(x0,x2);
M32(esp,48)=x3[0];
x3=v_d(M32(ebx,4));
x0=S_addss(x0,v_d(M32(esp,72)));
M32(esp,40)=x1[0];
x1=v_d(M32(ebx,0));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(esp,68)));
M32(esp,28)=x3[0];
x1=S_subss(x1,x0);
x0=v_d(M32(esp,88));
x0=S_mulss(x0,x2);
x2=v_d(M32(ebx,8));
x0=S_addss(x0,v_d(M32(esp,76)));
M32(esp,32)=x1[0];
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d39cb1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+52);
x1=S_divss(x1,x0);
ecx=(esp+64);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
CP(0x1d39d00)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,0));
x0=S_addss(x0,v_d(M32(ebx,0)));
x1=v_d(M32(0x398fc00u,0));
x2=v_d(M32(esp,16));
eax=M32(ebp,8);
x0=S_mulss(x0,x1);
x3=v_d(M32(eax,4));
M32(esp,40)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_addss(x0,v_d(M32(edi,4)));
x0=S_mulss(x0,x1);
M32(esp,44)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_addss(x0,v_d(M32(edi,8)));
x0=S_mulss(x0,x1);
x1=v_d(M32(eax,0));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,112));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(esp,100)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,108));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(esp,96)));
M32(esp,28)=x3[0];
x1=S_subss(x1,x0);
M32(esp,32)=x1[0];
x0=v_d(M32(esp,116));
x0=S_mulss(x0,x2);
x2=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esp,104)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
M32(esp,24)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d39dc9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(esp+52);
x1=S_divss(x1,x0);
ecx=(esp+92);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x1);
M32(esp,60)=x0[0];
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
CP(0x1d39e18)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(esp+40);
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
M32(esp,60)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=(esp+100);
M32(esp,68)=0x0u;
ecx=(esp+72);
M32(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
CP(0x1d39e5f)g_esp=esp;eax=f_1d3da40(ecx,edx);esp+=4;
x6=v_d(M32(esp,48));
esp=esp+0x8u;
x6=S_addss(x6,v_d(M32(esp,52)));
x5=v_d(M32(esp,44));
x3=v_d(M32(esp,48));
x0=v_d(M32(0x398fc00u,0));
x5=S_addss(x5,v_d(M32(esp,56)));
x3=S_addss(x3,v_d(M32(esp,60)));
eax=M32(ebp,8);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x3=S_mulss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_subss(x0,x6);
x4=v_d(M32(edi,0));
x1=v_d(M32(edi,4));
x4=S_subss(x4,x6);
x2=v_d(M32(edi,8));
x1=S_subss(x1,x5);
x2=S_subss(x2,x3);
M32(esp,32)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x5);
M32(esp,28)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x3);
M32(esp,24)=x0[0];
x0=v_d(M32(ebx,0));
x0=S_subss(x0,x6);
M32(esp,16)=x0[0];
x0=v_d(M32(ebx,4));
x0=S_subss(x0,x5);
M32(esp,20)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_subss(x0,x3);
M32(esp,36)=x0[0];
x4=S_mulss(x4,x4);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x1);
M32(esi,0)=x6[0];
M32(esi,4)=x5[0];
M32(esi,8)=x3[0];
x4=S_addss(x4,x2);
x0=x4;
g_x0=x0;CP(0x1d39f39)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,32));
M32(esp,12)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d39f6a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x0);
M32(esp,12)=x1[0];
x1=v_d(M32(esp,20));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d39fa5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,12));
x1=S_addss(x1,x0);
edi=M32(esp,0);esp+=4;
x1=S_divss(x1,v_d(M32(0x39907a8u,0)));
M32(esi,12)=x1[0];
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d39fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d39fd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=ecx;
x1=v_d(M32(edi,4));
x1=S_subss(x1,v_d(M32(eax,4)));
x3=v_d(M32(edi,0));
x3=S_subss(x3,v_d(M32(eax,0)));
x2=v_d(M32(edi,8));
x2=S_subss(x2,v_d(M32(eax,8)));
x0=x1;
M32(ebp-0x14u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
M32(ebp-0x4u,0)=x3[0];
x1=S_mulss(x1,x3);
M32(ebp-0x10u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3a043)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
eax=M32(esi,20);
M32(ebp-0x28u,0)=eax;
x3=v_d(M32(esi,20));
M32(ebp-0x38u,0)=x0[0];
x6=x3;
x6=S_mulss(x6,v_d(M32(esi,4)));
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=v_d(M32(esi,16));
x1=S_mulss(x1,v_d(M32(esi,0)));
M32(ebp-0x18u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x3=S_mulss(x3,v_d(M32(esi,0)));
M32(ebp-0x1cu,0)=x0[0];
x0=v_q(M64(esi,12));
x4=x0;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_d(M32(esi,16));
x0=S_mulss(x0,v_d(M32(esi,8)));
x7=S_mulss(x7,v_d(M32(ebp-0x10u,0)));
x6=S_subss(x6,x0);
x2=v_d(M32(ebp-0x2cu,0));
x0=v_d(M32(0x399a9d0u,0));
M32(ebp-0x20u,0)=x7[0];
x6=S_xorps(x6,x0);
M32(ebp-0x8u,0)=x6[0];
x6=x4;
x4=S_mulss(x4,v_d(M32(esi,4)));
x6=S_mulss(x6,v_d(M32(esi,8)));
x1=S_subss(x1,x4);
x6=S_subss(x6,x3);
x1=S_xorps(x1,x0);
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x28u,0));
x6=S_xorps(x6,x0);
x0=x2;
M32(ebp-0xcu,0)=x6[0];
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x3=x1;
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x30u,0));
x4=x0;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x4=S_mulss(x4,x7);
x2=S_subss(x2,x0);
M32(ebp-0x24u,0)=x3[0];
x4=S_subss(x4,x1);
x1=x3;
M32(ebp-0x14u,0)=x2[0];
x0=x4;
M32(ebp-0x10u,0)=x4[0];
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3a159)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(ebp-0x4u,0));
x3=v_d(M32(ebp-0x8u,0));
x1=x7;
x2=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x4=x2;
x4=S_mulss(x4,v_d(M32(ebp-0x20u,0)));
x7=S_mulss(x7,v_d(M32(ebp-0x18u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x18u,0)));
x4=S_subss(x4,x1);
M32(ebp-0x34u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
x1=x4;
x7=S_subss(x7,x0);
x1=S_mulss(x1,x4);
x3=S_subss(x3,x2);
M32(ebp-0xcu,0)=x4[0];
x0=x7;
M32(ebp-0x4u,0)=x7[0];
x0=S_mulss(x0,x7);
M32(ebp-0x8u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3a1d1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x34u,0));
x2=x0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1d3a254;}
L1d3a1e6:;
x0=S_divss(x0,x1);
x1=v_d(M32(ebp-0x14u,0));
x3=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x4=x3;
x4=S_mulss(x4,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x14u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x4=S_subss(x4,x0);
M32(ebp-0x24u,0)=x2[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x4u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x1=S_subss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
goto L1d3a2c0;
L1d3a254:;
x0=S_divss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=v_d(M32(ebp-0x4u,0));
x4=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x4=S_mulss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
x3=x2;
x3=S_mulss(x3,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x4u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x3=S_subss(x3,x0);
M32(ebp-0x8u,0)=x2[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x24u,0)=x3[0];
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x20u,0)));
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_subss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
L1d3a2c0:;
ecx=(ebp-0x78u);
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0xcu,0)=x4[0];
CP(0x1d3a2d2)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=v_d(M32(ebp-0xcu,0));
edx=(ebp-0x98u);
eax=M32(ebx,8);
x1=v_d(M32(edi,4));
x3=v_d(M32(0x398fc00u,0));
M32(ebp-0x74u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(eax,0));
x2=S_addss(x2,v_d(M32(edi,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0x18u,0));
ecx=M32(esi,44);
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x6=v_d(M32(ebp-0x1cu,0));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edi,8)));
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=0xffffffffu;
x1=S_mulss(x1,x3);
esp-=4;M32(esp,0)=0x0u;
x0=S_mulss(x0,x3);
esp-=4;M32(esp,0)=0x8u;
x2=S_unpcklps(x2,x1);
x1=v_d(M32(esi,24));
M64(ebp-0x54u,0)=v_lo64(x2);
M64(ebp-0x88u,0)=v_lo64(x2);
x2=v_d(M32(ebp-0x38u,0));
M32(ebp-0x4cu,0)=x0[0];
eax=M32(ebp-0x4cu,0);
x2=S_mulss(x2,x3);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
x0=x2;
M32(ebp-0x78u,0)=x5[0];
x5=v_d(M32(ebp-0x20u,0));
x0=S_addss(x0,x1);
edx=(ebp-0x48u);
M32(ebp-0x6cu,0)=x6[0];
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x88u);
M32(ebp-0x60u,0)=x5[0];
esp-=4;M32(esp,0)=edx;
M32(ebp-0x7cu,0)=x0[0];
edx=(ebp-0x30u);
x0=(V){0,0,0,0};
M32(ebp-0x80u,0)=eax;
eax=M32(ecx,0);
MV(ebp-0x98u,0)=x0;
esp-=4;M32(esp,0)=edx;
x0=MV(esi,28);
edx=(ebp-0x78u);
M32(ebp-0x30u,0)=x2[0];
esp-=4;M32(esp,0)=edx;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=x1[0];
{u32 t=M32(eax,164);CP(0x1d3a3e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d3a3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1d3a3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x4u,0)=x3[0];
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x80u);
CP(0x1d3a40b)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
esi=M32(ebp,12);
x4=(V){0,0,0,0};
edi=M32(ebp,8);
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x70u,0)=0x3f800000u;
x6=v_d(M32(esi,0));
x5=v_d(M32(esi,8));
x0=x6;
x7=v_d(M32(esi,4));
x1=x5;
x0=S_mulss(x0,x4);
x2=x7;
eax=M32(edi,8);
x1=S_mulss(x1,x4);
M32(ebp-0x64u,0)=0x0u;
x2=S_mulss(x2,x4);
M32(ebp-0x54u,0)=eax;
x1=S_subss(x1,x0);
M32(ebp-0x80u,0)=x6[0];
x0=x6;
M32(ebp-0x74u,0)=x7[0];
x0=S_subss(x0,x2);
M32(ebp-0x68u,0)=x5[0];
x3=x2;
M32(ebp-0x1cu,0)=eax;
x3=S_subss(x3,x5);
M32(ebp-0x6cu,0)=x1[0];
x1=v_d(M32(ebp,20));
M32(ebp-0x60u,0)=x0[0];
x4=S_subss(x4,x1);
x0=v_q(M64(edi,0));
M64(ebp-0x5cu,0)=v_lo64(x0);
x0=x6;
x0=S_mulss(x0,x1);
x4=S_divss(x4,v_d(M32(ebp,16)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(ebp-0x78u,0)=x3[0];
M32(ebp-0x40u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edi,4)));
M32(ebp-0x3cu,0)=x0[0];
x0=x5;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edi,8)));
M32(ebp-0x38u,0)=x0[0];
x0=v_q(M64(edi,0));
M64(ebp-0x24u,0)=v_lo64(x0);
x0=S_cvtps2pd(x0,x4);
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3a4e7)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x4u,0));
MD(ebp-0x10u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x10u,0));
x0=S_cvtpd2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,0)));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(edi,8)));
M32(ebp-0x28u,0)=x0[0];
x0=x2;
x0=S_subss(x0,v_d(M32(ebp,20)));
x0=S_divss(x0,v_d(M32(ebp,16)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3a550)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esi,4));
eax=(ebp-0x30u);
x1=S_mulss(x1,v_d(M32(ebp-0x4u,0)));
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
MD(ebp-0x10u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x10u,0));
eax=(ebp-0x24u);
x1=S_addss(x1,v_d(M32(edi,4)));
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_addss(x0,x1);
M32(ebp-0x2cu,0)=x0[0];
x0=(V){0,0,0,0};
MV(ebp-0x18u,0)=x0;
CP(0x1d3a59b)g_esp=esp;eax=f_1d397d0(ecx,edx);esp+=4;
x1=v_d(M32(ebx,24));
edx=(ebp-0x50u);
ecx=M32(ebx,44);
esp=esp+0x8u;
x0=x1;
M32(ebp-0x44u,0)=x1[0];
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0xcu,0)=x0[0];
edx=(ebp-0x34u);
x0=v_d(M32(ebp-0x4u,0));
esp-=4;M32(esp,0)=edx;
M32(ebp-0x50u,0)=x0[0];
edx=(ebp-0x18u);
x0=v_d(M32(ebp,20));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=edx;
M32(ebp-0x48u,0)=x0[0];
edx=(ebp-0x40u);
eax=M32(ecx,0);
x0=MV(ebx,28);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x80u);
M32(ebp-0x40u,0)=0x3f800000u;
esp-=4;M32(esp,0)=edx;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x38u,0)=0x3f800000u;
{u32 t=M32(eax,164);CP(0x1d3a619)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d3a630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d3a630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=(esp+40);
esi=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3a64f)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,144));
ecx=edi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+88);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,148));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,44)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,48)=x0[0];
M32(esp,52)=x1[0];
CP(0x1d3a6d7)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(esp,52)=x5[0];
x0=S_shufps(x0,x5,85);
x1=x5;
M32(esp,56)=x0[0];
x0=v_d(M32(esi,192));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_shufps(x1,x5,170);
M32(esp,60)=x1[0];
M32(esp,64)=x0[0];
SG(edi);CP(0x1d3a76e)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,176);
eax=M32(eax,36);
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x1=MV(eax+ecx*8,8);
M32(esp,68)=x1[0];
x0=x1;
eax=M32(ebp,8);
ecx=edi;
x0=S_shufps(x0,x1,85);
M32(esp,72)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
M32(esp,84)=eax;
eax=(esp+88);
M32(esp,76)=x0[0];
x0=v_d(M32(esi,184));
x1=S_shufps(x1,x1,255);
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x1[0];
M32(esp,16)=x0[0];
CP(0x1d3a7cc)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
esi=M32(ebp,12);
ecx=esi;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+88);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,20)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,24)=x0[0];
M32(esp,28)=x1[0];
CP(0x1d3a85a)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+40);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,28)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,32)=x0[0];
M32(esp,36)=x1[0];
x2=v_d(M32(esp,12));
edx=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(esp+32);
g_x2=x2;CP(0x1d3a8f1)g_esp=esp;eax=f_1d3ccf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3a900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3a900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x118u;
eax=ecx;
ecx=(esp+56);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,12)=eax;
CP(0x1d3a924)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,68);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,44)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3a954;}
L1d3a935:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3a954;}
L1d3a93e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3a944)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3a954;}
L1d3a94d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3a954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d3a954:;
ecx=M32(esp,8);
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d3a96b)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,140);
eax=M32(eax,0);
M32(esp,40)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3a99a;}
L1d3a97c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3a99a;}
L1d3a985:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3a98b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3a99a;}
L1d3a993:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3a99a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3a99a:;
esi=M32(esp,44);
eax=(esp+228);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3a9ad)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+228);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
esi=M32(esp,44);
ecx=esi;
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,148)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,100)=x0;
MV(esp,164)=x1;
M32(esp,88)=x5[0];
M32(esp,92)=x1[0];
M32(esp,96)=x0[0];
CP(0x1d3aa54)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x2=v_d(M32(esp,144));
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(esp,160));
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,176)=x5;
x1=S_shufps(x1,x5,85);
x2=S_subss(x2,x5);
x3=x5;
M32(esp,76)=x1[0];
x3=S_shufps(x3,x5,170);
x0=S_subss(x0,x1);
MV(esp,192)=x1;
x1=v_d(M32(esp,96));
MV(esp,208)=x3;
M32(esp,72)=x5[0];
M32(esp,80)=x3[0];
esi=M32(esp,8);
x1=S_subss(x1,x3);
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x3=v_d(M32(esi,192));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
M32(esp,8)=x3[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3ab3a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esi,184));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,64)=x0[0];
if((!(da>db))){goto L1d3b14e;}
L1d3ab51:;
x0=v_d(M32(esp,176));
x2=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esp,144)));
x1=v_d(M32(esp,208));
x1=S_subss(x1,v_d(M32(esp,96)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3ab8a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=MV(esp,144);
ecx=(esp+72);
x4=MV(esp,176);
x1=x5;
x2=MV(esp,160);
x7=MV(esp,96);
x6=MV(esp,208);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x1=S_unpcklps(x1,x2);
x3=x0;
M64(esp,24)=v_lo64(x1);
M64(esp,12)=v_lo64(x1);
x1=MV(esp,192);
M32(esp,32)=x7[0];
eax=M32(esp,32);
M32(esp,20)=eax;
eax=(esp+12);
if((!(da>db))){eax=ecx;}
x3=S_mulss(x3,x3);
ecx=(esp+76);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(esp+16);
M32(esp,128)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+80);
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+20);
M32(esp,132)=x1[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+72);
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+24);
M32(esp,16)=x1[0];
x1=MV(esp,160);
if((!(da>db))){eax=ecx;}
ecx=(esp+76);
M32(esp,12)=x0[0];
{double a=v_f(x1),b=MF(esp,192);da=a;db=b;}
M32(esp,20)=x2[0];
x0=v_d(M32(eax,0));
eax=(esp+28);
if((!(da>db))){eax=ecx;}
M32(esp,44)=x0[0];
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
ecx=(esp+80);
M32(esp,136)=x2[0];
x1=v_d(M32(eax,0));
eax=(esp+32);
if((!(da>db))){eax=ecx;}
M32(esp,40)=x1[0];
x2=v_d(M32(eax,0));
M32(esp,24)=x0[0];
x0=v_d(M32(esi,184));
x0=S_mulss(x0,x0);
M32(esp,28)=x1[0];
x1=(V){0,0,0,0};
M32(esp,124)=x2[0];
x0=S_subss(x0,x3);
M32(esp,32)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d3acca;}
L1d3acc4:;
x0=S_sqrtsd(x0,x0);
goto L1d3accf;
L1d3acca:;
g_x0=x0;CP(0x1d3accf)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d3accf:;
x2=v_d(M32(0x398fc00u,0));
ecx=(esp+48);
x4=v_d(M32(esp,144));
edx=(esp+24);
x4=S_addss(x4,v_d(M32(esp,176)));
x5=v_d(M32(esp,160));
edi=(esp+12);
x5=S_addss(x5,v_d(M32(esp,192)));
x6=v_d(M32(esp,96));
x3=(V){0,0,0,0};
x6=S_addss(x6,v_d(M32(esp,208)));
x0=S_cvtsd2ss(x0,x0);
eax=ecx;
esp-=4;M32(esp,0)=0x3ef6430u;
esp-=4;M32(esp,0)=0x3ef5e47u;
x4=S_mulss(x4,x2);
x0=S_mulss(x0,x2);
x5=S_mulss(x5,x2);
x1=x0;
x6=S_mulss(x6,x2);
x1=S_mulss(x1,x3);
x5=S_subss(x5,x0);
x0=v_d(M32(esp,52));
x4=S_subss(x4,x1);
x6=S_subss(x6,x1);
M32(esp,60)=x5[0];
x1=v_d(M32(esp,16));
x1=S_mulss(x1,x2);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(esp,48));
x7=x1;
M32(esp,56)=x4[0];
x3=x1;
if((da>db)){eax=edx;}
M32(esp,64)=x6[0];
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
edx=(esp+60);
x0=v_d(M32(esp,132));
x7=S_addss(x7,v_d(M32(eax,0)));
eax=(esp+36);
M32(esp,68)=x1[0];
if((!(da>db))){eax=edx;}
edx=(esp+64);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x3=S_addss(x3,v_d(M32(eax,0)));
eax=(esp+40);
x0=x1;
if((!(da>db))){eax=edx;}
{double a=v_f(x4),b=MF(esp,136);da=a;db=b;}
x0=S_addss(x0,v_d(M32(eax,0)));
x4=v_d(M32(esp,68));
eax=(esp+24);
if((da>db)){ecx=edi;}
x7=S_unpcklps(x7,x3);
{double a=v_f(x5),b=MF(esp,140);da=a;db=b;}
x2=v_d(M32(ecx,0));
ecx=(esp+60);
x2=S_subss(x2,x1);
M32(esp,292)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=edx;
{double a=v_f(x6),b=MF(esp,144);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(esp+28);
x1=S_subss(x1,x4);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
x0=S_subss(x0,x4);
x2=S_unpcklps(x2,x1);
M64(esp,20)=v_lo64(x2);
M64(esp,32)=v_lo64(x7);
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
M32(esp,64)=x0[0];
eax=M32(esp,64);
M32(esp,28)=eax;
eax=M32(esp,292);
M32(esp,40)=eax;
eax=(esp+56);
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
ecx=edi;
edx=(edi+12);
CP(0x1d3ae68)g_esp=esp;eax=f_df73c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d3b140;}
L1d3ae73:;
x0=v_d(M32(0x3990e68u,0));
x1=v_d(M32(esp,64));
M32(esp,44)=x0[0];
x0=MV(edi,0);
M32(esp,228)=0x7f800000u;
MV(esp,236)=x0;
x0=v_q(M64(edi,16));
M64(esp,252)=v_lo64(x0);
x0=v_d(M32(esp,8));
M32(esp,232)=x0[0];
x0=v_d(M32(esi,184));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3af62;}
L1d3aecb:;
x0=MV(esp,144);
eax=(esp+12);
M32(esp,12)=x0[0];
ecx=(esp+236);
x0=MV(esp,160);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=x4[0];
M32(esp,20)=x0[0];
x0=MV(esp,100);
M32(esp,24)=x0[0];
x0=MV(esp,180);
M32(esp,28)=x0[0];
x0=MV(esp,196);
M32(esp,32)=x0[0];
x0=MV(esp,212);
M32(esp,36)=x0[0];
CP(0x1d3af33)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3af46;}
L1d3af40:;
x0=v_ss(x0,x0);
goto L1d3af4a;
L1d3af46:;
x0=v_ss(x0,x1);
L1d3af4a:;
M32(esp,228)=x0[0];
fp_push((double)MF(esp,228));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3af62:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
edx=(esp+52);
ecx=(esp+20);
CP(0x1d3af7f)g_esp=esp;eax=f_1d39680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x4=MV(esp,172);
esp=esp+0xcu;
x5=MV(esp,192);
x3=MV(esp,96);
x2=MV(esp,208);
x1=MV(esp,144);
x7=x4;
x7=S_subss(x7,v_d(M32(esp,8)));
x0=MV(esp,176);
x6=x5;
x6=S_subss(x6,v_d(M32(esp,40)));
M32(esp,56)=x3[0];
x3=v_d(M32(esp,8));
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
x3=MV(esp,96);
M32(esp,48)=x1[0];
M32(esp,52)=x7[0];
M32(esp,84)=x0[0];
M32(esp,92)=x2[0];
M32(esp,64)=x6[0];
M32(esp,88)=x6[0];
if((!(da>db))){goto L1d3b088;}
L1d3b003:;
x0=v_d(M32(esp,60));
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
ecx=(esp+240);
M32(esp,16)=x1[0];
M32(esp,20)=x4[0];
M32(esp,24)=x3[0];
M32(esp,28)=x1[0];
M32(esp,32)=x7[0];
M32(esp,36)=x3[0];
M32(esp,40)=x0[0];
CP(0x1d3b044)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(0x3990e68u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3b057;}
L1d3b051:;
x1=v_ss(x1,x0);
goto L1d3b05b;
L1d3b057:;
x1=v_ss(x1,x1);
L1d3b05b:;
x0=MV(esp,176);
x2=MV(esp,208);
x5=MV(esp,192);
x6=v_d(M32(esp,64));
M32(esp,44)=x1[0];
M32(esp,228)=x1[0];
L1d3b088:;
x1=v_d(M32(esp,40));
x3=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1d3b0fb;}
L1d3b096:;
M32(esp,12)=x0[0];
eax=(esp+12);
M32(esp,24)=x0[0];
ecx=(esp+236);
x0=v_d(M32(esp,60));
esp-=4;M32(esp,0)=eax;
M32(esp,20)=x5[0];
M32(esp,24)=x2[0];
M32(esp,32)=x6[0];
M32(esp,36)=x2[0];
M32(esp,40)=x0[0];
CP(0x1d3b0d7)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(esp,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3b0e8;}
L1d3b0e2:;
x0=v_ss(x0,x0);
goto L1d3b0ec;
L1d3b0e8:;
x0=v_ss(x0,x1);
L1d3b0ec:;
x1=v_d(M32(esp,40));
M32(esp,228)=x0[0];
L1d3b0fb:;
x0=v_d(M32(esi,184));
x0=S_subss(x0,v_d(M32(esp,8)));
x0=S_subss(x0,x1);
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3b131;}
L1d3b116:;
eax=(esp+228);
x2=x0;
esp-=4;M32(esp,0)=eax;
edx=(esp+88);
ecx=(esp+52);
SG(ebx);g_x2=x2;CP(0x1d3b12e)g_esp=esp;eax=f_1d3d760(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1d3b131:;
fp_push((double)MF(esp,228));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3b140:;
fp_push((double)MF(0x3990e68u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3b14e:;
x0=MV(esp,144);
eax=(esp+12);
M32(esp,12)=x0[0];
x0=MV(esp,160);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M32(esp,20)=x0[0];
x0=MV(esp,100);
M32(esp,24)=x0[0];
x0=MV(esp,180);
M32(esp,28)=x0[0];
x0=MV(esp,196);
M32(esp,32)=x0[0];
x0=MV(esp,212);
M32(esp,36)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,40)=x0[0];
CP(0x1d3b1c0)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
M32(esp,60)=x0[0];
fp_push((double)MF(esp,60));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3b1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1d3b1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x4cu;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
if((fa==fb)){goto L1d3b226;}
L1d3b1f7:;
esp-=4;M32(esp,0)=0x39280b0u;
esp-=4;M32(esp,0)=0x3927f68u;
SG(ebx);SG(edi);CP(0x1d3b206)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(0x3d1dc3cu,0));
ebx=(esp+64);
eax=M32(0x3d1dc44u,0);
ecx=M32(esi,4);
M64(esp,64)=v_lo64(x0);
M32(esp,72)=eax;
goto L1d3b241;
L1d3b226:;
x0=v_q(M64(0x3d1dc84u,0));
ebx=(esp+76);
eax=M32(0x3d1dc8cu,0);
M64(esp,76)=v_lo64(x0);
M32(esp,84)=eax;
L1d3b241:;
x0=v_d(M32(ecx,24));
edi=ecx;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=M32(ebp,8);
M32(esp,36)=x0[0];
x0=v_d(M32(eax,0));
x2=x0;
M32(esp,24)=x0[0];
x0=v_d(M32(eax,4));
x2=S_subss(x2,v_d(M32(esi,0)));
x1=x0;
M32(esp,28)=x0[0];
x1=S_subss(x1,v_d(M32(esi,4)));
x0=v_d(M32(eax,8));
x3=x0;
M32(esp,32)=x0[0];
x3=S_subss(x3,v_d(M32(esi,8)));
M32(esp,12)=x2[0];
x0=x1;
M32(esp,16)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,20)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3b2cb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=x0;
{double a=v_f(x3),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1d3b398;}
L1d3b2db:;
x1=v_d(M32(0x398fe6cu,0));
ecx=(esp+40);
x1=S_divss(x1,x3);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x1);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x398fc00u,0));
M32(esp,60)=x0[0];
x0=v_d(M32(esi,0));
x0=S_addss(x0,v_d(M32(esp,36)));
x0=S_mulss(x0,x1);
M32(esp,64)=x0[0];
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(esp,40)));
x0=S_mulss(x0,x1);
M32(esp,68)=x0[0];
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(esp,44)));
x0=S_mulss(x0,x1);
M32(esp,72)=x0[0];
x0=v_d(M32(edi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,48)));
M32(esp,4)=x0[0];
M32(esp,0)=x3[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+68);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0x1d3b398)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3b398:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d3b3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1d3b3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
x2=x3;
x3=v_d(M32(0x398f8ccu,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=esi;
edi=0;
L1d3b3e8:;
x0=v_d(edi);
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_cvtdq2ps(x0,x0);
x1=v_d(edi);
x0=S_mulss(x0,x3);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
M32(ebp-0x1cu,0)=x0[0];
x0=S_subss(x0,v_d(M32(ebp,20)));
M32(ebp-0x14u,0)=x1[0];
x0=S_divss(x0,v_d(M32(ebp,16)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x40u,0)=v_lo64(x0);
fp_push(MD(ebp-0x40u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3b427)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x40u,0));
x0=S_cvtpd2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(ebp,16)));
M32(ebp,12)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x14u,0)=x0[0];
x0=S_subss(x0,v_d(M32(ebp,20)));
x0=S_divss(x0,v_d(M32(ebp,16)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x40u,0)=v_lo64(x0);
fp_push(MD(ebp-0x40u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3b46e)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(ebp-0x1cu,0));
eax=M32(ebp,8);
x7=v_d(M32(ebx,0));
x6=v_d(M32(ebx,4));
x5=v_d(M32(ebx,8));
x1=x6;
x4=v_d(M32(eax,0));
x2=x5;
MD(ebp-0x40u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x40u,0));
x0=S_cvtpd2ps(x0,x0);
x2=S_mulss(x2,x3);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_mulss(x1,x3);
x0=S_mulss(x0,v_d(M32(ebp,16)));
M32(ebp-0x18u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x3);
x3=v_d(M32(eax,4));
x3=S_addss(x3,x1);
x1=v_d(M32(eax,8));
x4=S_addss(x4,x0);
x0=x1;
x0=S_addss(x0,x2);
x2=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x4[0];
x4=v_d(M32(ebp,12));
x4=S_mulss(x4,x2);
x2=x4;
x2=S_addss(x2,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x1cu,0)=x2[0];
x2=v_d(M32(ebp,12));
x2=S_addss(x2,x3);
x3=v_d(M32(ebp-0x18u,0));
M32(ebp,12)=x2[0];
x2=x4;
x2=S_addss(x2,x0);
x4=x3;
x0=v_d(M32(ebp-0x14u,0));
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x1=S_addss(x1,x5);
x0=v_d(M32(eax,4));
x5=(V){0,0,0,0};
M32(ebp-0x10u,0)=x2[0];
x2=v_d(M32(eax,0));
x0=S_addss(x0,x6);
x2=S_addss(x2,x7);
x4=S_mulss(x4,x5);
esi=M32(esi,4);
x3=S_addss(x3,x0);
x0=v_q(M64(0x3d1dc84u,0));
x5=x4;
eax=M32(0x3d1dc8cu,0);
x4=S_addss(x4,x1);
M64(ebp-0x64u,0)=v_lo64(x0);
x5=S_addss(x5,x2);
M32(ebp-0x5cu,0)=eax;
x0=v_d(M32(esi,24));
x1=x3;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
eax=M32(ebp-0x24u,0);
x1=S_subss(x1,v_d(M32(ebp,12)));
x2=x5;
M32(ebp-0x18u,0)=x3[0];
x2=S_subss(x2,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=x4;
x3=S_subss(x3,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x28u,0)=x1[0];
M32(ebp-0x3cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(ebp-0x48u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x30u,0)=x5[0];
M32(ebp-0x34u,0)=x4[0];
x0=S_addss(x0,x1);
M32(ebp-0x14u,0)=x2[0];
x1=x3;
M32(ebp-0x4cu,0)=x2[0];
x1=S_mulss(x1,x3);
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x44u,0)=x3[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3b5e8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d3b6a3;}
L1d3b5f7:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x64u);
x2=S_divss(x2,x4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=(ebp-0x4cu);
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
x0=S_addss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x4cu,0)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x2cu,0)));
x0=S_mulss(x0,x1);
M32(ebp-0x44u,0)=x2[0];
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(ebp,12)));
x0=S_mulss(x0,x1);
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x1);
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0x1d3b6a3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3b6a3:;
x2=v_d(M32(ebp-0x20u,0));
x3=v_d(M32(0x398f8ccu,0));
esi=M32(ebp-0x24u,0);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d3b3e8;}
L1d3b6bc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d3b6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3b6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,44)=edi;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3baac;}
L1d3b701:;
ecx=M32(ebp,12);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d3b70e)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+48);
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,100)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,164)=x0;
MV(esp,148)=x1;
M32(esp,12)=x5[0];
M32(esp,16)=x1[0];
M32(esp,20)=x0[0];
CP(0x1d3b7b2)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x2=MV(eax,16);
x4=MV(eax,0);
x3=MV(eax,32);
eax=M32(ebp,16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x1=S_shufps(x1,x2,172);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,176)=x5;
x1=S_subss(x1,v_d(M32(esp,96)));
x2=x5;
M32(esp,28)=x5[0];
x2=S_shufps(x2,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,48)=x2;
MV(esp,192)=x0;
M32(esp,32)=x0[0];
x0=S_subss(x0,v_d(M32(esp,144)));
M32(esp,36)=x2[0];
x2=S_subss(x2,v_d(M32(esp,160)));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x0=S_addss(x0,x1);
M32(esp,40)=x1[0];
M32(esp,20)=x2[0];
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d3b889)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,184));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d3ba2a;}
L1d3b89a:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
ecx=(esp+52);
CP(0x1d3b8a8)g_esp=esp;eax=f_ccbd80(ecx,0);esp+=8;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x1d3b8b2)g_esp=esp;eax=f_8731f0(ecx,0);esp+=8;
x2=v_d(M32(esp,40));
x1=(V){0,0,0,0};
x0=v_d(M32(edi,184));
x2=S_addss(x2,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,v_d(M32(esp,20)));
x0=S_subss(x0,x2);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d3b8e4;}
L1d3b8de:;
x0=S_sqrtsd(x0,x0);
goto L1d3b8e9;
L1d3b8e4:;
g_x0=x0;CP(0x1d3b8e9)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d3b8e9:;
x4=v_d(M32(0x398fc00u,0));
eax=(esp+8);
x2=(V){0,0,0,0};
ecx=(esp+48);
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=eax;
x0=(V){0,0,0,0};
x2=S_mulss(x2,x4);
x1=x2;
x1=S_mulss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_addss(x0,v_d(M32(esp,100)));
x0=S_mulss(x0,x4);
x0=S_subss(x0,x1);
M32(esp,12)=x0[0];
x0=v_d(M32(esp,36));
x0=S_addss(x0,v_d(M32(esp,148)));
x0=S_mulss(x0,x4);
x0=S_subss(x0,x2);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,164)));
x0=S_mulss(x0,x4);
x0=S_subss(x0,x1);
M32(esp,20)=x0[0];
CP(0x1d3b968)g_esp=esp;eax=f_8731f0(ecx,0);esp+=8;
x3=v_d(M32(edi,192));
edx=(esi+40);
x0=v_d(M32(esp,68));
ecx=(esi+28);
x5=v_d(M32(esp,60));
x2=v_d(M32(esp,48));
x1=v_d(M32(esp,52));
x3=S_mulss(x3,x4);
esp-=4;M32(esp,0)=0x3ef6430u;
x4=v_d(M32(esp,68));
esp-=4;M32(esp,0)=0x3ef5e47u;
x0=S_addss(x0,x3);
M32(esp,16)=0x0u;
x1=S_subss(x1,x3);
M32(esp,20)=0x0u;
x5=S_addss(x5,x3);
x4=S_addss(x4,x3);
x2=S_subss(x2,x3);
M32(esp,44)=x0[0];
x0=v_d(M32(esp,64));
x0=S_subss(x0,x3);
x5=S_unpcklps(x5,x4);
x2=S_unpcklps(x2,x1);
M64(esp,56)=v_lo64(x2);
M64(esp,68)=v_lo64(x5);
M32(esp,24)=x0[0];
eax=M32(esp,24);
M32(esp,64)=eax;
eax=M32(esp,44);
M32(esp,76)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d3ba15)g_esp=esp;eax=f_df73c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d3bdf2;}
L1d3ba25:;
goto L1d3baac;
L1d3ba2a:;
x0=MV(esp,96);
eax=(esp+96);
M32(esp,96)=x0[0];
ecx=(esi+28);
x0=MV(esp,144);
esp-=4;M32(esp,0)=eax;
M32(esp,104)=x0[0];
x0=MV(esp,164);
M32(esp,108)=x0[0];
x0=MV(esp,180);
M32(esp,112)=x0[0];
x0=MV(esp,196);
M32(esp,116)=x0[0];
x0=MV(esp,52);
M32(esp,120)=x0[0];
x0=v_d(M32(edi,192));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,124)=x0[0];
CP(0x1d3ba9b)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3bdf2;}
L1d3baac:;
esp-=4;M32(esp,0)=0x3927fa8u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3bab8)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,184));
if((fa!=fb)){goto L1d3bb08;}
L1d3bac6:;
eax=M32(esi,76);
edi=(esi+76);
M32(edi,4)=eax;
M32(esp,20)=x0[0];
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3bae6;}
L1d3bada:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(edi,4)=eax;
goto L1d3baf3;
L1d3bae6:;
ecx=(esp+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3baf3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d3baf3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x37f29e0u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3bb08)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d3bb08:;
edi=M32(ebp,12);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3bb17)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+96);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
edi=M32(ebp,16);
ecx=edi;
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,52)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,180)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,196)=x0;
CP(0x1d3bba8)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x1=S_subss(x1,v_d(M32(esp,176)));
x0=S_shufps(x0,x5,85);
x5=S_subss(x5,v_d(M32(esp,48)));
x0=S_subss(x0,v_d(M32(esp,192)));
if((fa!=fb)){goto L1d3bc93;}
L1d3bc33:;
eax=M32(esi,76);
edi=(esi+76);
x0=S_mulss(x0,x0);
M32(edi,4)=eax;
x5=S_mulss(x5,x5);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3bc55)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
M32(esp,40)=x0[0];
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3bc6e;}
L1d3bc62:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(edi,4)=eax;
goto L1d3bc7b;
L1d3bc6e:;
ecx=(esp+40);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3bc7b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d3bc7b:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x3928068u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3bc90)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
edi=M32(ebp,16);
L1d3bc93:;
eax=M32(esp,44);
ecx=edi;
M32(esp,24)=esi;
x0=v_d(M32(eax,192));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,184));
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=x0[0];
CP(0x1d3bcc3)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+48);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
edi=M32(ebp,12);
ecx=edi;
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,12)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,16)=x0[0];
M32(esp,20)=x1[0];
CP(0x1d3bd51)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
edx=(esp+8);
x0=S_shufps(x0,x0,0);
ecx=(esp+28);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x2=v_d(M32(esp,48));
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
M32(esp,32)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,36)=x0[0];
M32(esp,40)=x1[0];
SG(ebx);g_x2=x2;CP(0x1d3bde8)g_esp=esp;eax=f_1d3cff0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3bdf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3bdf2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3be00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3be00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
eax=ecx;
ecx=(esp+20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,20)=eax;
CP(0x1d3be24)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,32);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3be54;}
L1d3be35:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3be54;}
L1d3be3e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3be44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3be54;}
L1d3be4d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3be54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d3be54:;
ecx=M32(esp,16);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d3be68)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,44);
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3be94;}
L1d3be76:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3be94;}
L1d3be7f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3be85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3be94;}
L1d3be8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3be94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3be94:;
edi=M32(esp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c165;}
L1d3bea0:;
esi=M32(esp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c165;}
L1d3beac:;
eax=(esp+96);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3beb8)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+96);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,68)=x5;
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
MV(esp,84)=x1;
M32(esp,56)=x5[0];
M32(esp,60)=x0[0];
M32(esp,64)=x1[0];
CP(0x1d3bf4d)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x1=(V){0,0,0,0};
M32(esp,44)=0x0u;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x2=x5;
M32(esp,28)=x5[0];
x2=S_shufps(x2,x5,170);
x0=x5;
x0=S_shufps(x0,x5,85);
x5=S_subss(x5,v_d(M32(esp,64)));
M32(esp,32)=x0[0];
M32(esp,36)=x2[0];
x2=S_subss(x2,v_d(M32(esp,80)));
x0=x5;
MV(esp,64)=x5;
x0=S_mulss(x0,x5);
MV(esp,80)=x2;
M32(esp,40)=x5[0];
x0=S_addss(x0,x1);
M32(esp,48)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3c014)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
M32(esp,24)=x0[0];
if((!(da>db))){goto L1d3c165;}
L1d3c027:;
esi=M32(esp,16);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
edx=(esp+32);
M32(esp,24)=0x7f800000u;
ecx=(esp+56);
x2=v_d(M32(esi,184));
g_x2=x2;CP(0x1d3c04d)g_esp=esp;eax=f_1d3d2d0(ecx,edx);esp+=4;
x0=v_d(M32(esp,28));
esp=esp+0x4u;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1d3c099;}
L1d3c067:;
x1=S_divss(x1,x0);
x0=MV(esp,64);
x2=(V){0,0,0,0};
x0=S_mulss(x0,x1);
M32(esp,40)=x0[0];
x0=x1;
x0=S_mulss(x0,x2);
M32(esp,44)=x0[0];
x0=MV(esp,80);
x0=S_mulss(x0,x1);
M32(esp,48)=x0[0];
L1d3c099:;
eax=(esp+40);
M32(esp,64)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
edx=(esp+68);
M32(esp,72)=0x0u;
ecx=(esp+100);
M32(esp,76)=0x0u;
CP(0x1d3c0c3)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x4u;
x5=v_d(M32(esp,32));
x5=S_maxss(x5,v_d(M32(esp,56)));
x0=MV(eax,0);
x4=v_d(M32(esp,20));
x3=v_d(M32(esp,36));
x2=x4;
x1=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x5);
x3=S_addss(x3,v_d(M32(esp,60)));
MV(ecx,0)=x0;
x0=MV(eax,16);
x2=S_mulss(x2,x1);
x5=S_subss(x5,x4);
MV(ecx,16)=x0;
eax=M32(eax,32);
x0=v_d(M32(esp,28));
x0=S_addss(x0,v_d(M32(esp,52)));
M32(ecx,32)=eax;
eax=M32(ebp,12);
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
M32(ecx,36)=x0[0];
M32(ecx,40)=x2[0];
M32(ecx,44)=x3[0];
x1=v_d(M32(esi,192));
x0=x1;
x5=S_addss(x5,x1);
x0=S_addss(x0,v_d(M32(esp,24)));
M32(eax,0)=x0[0];
M32(eax,4)=x5[0];
M32(eax,8)=x1[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d3c165:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3c170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+140);
CP(0x1d3c18d)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c1bc;}
L1d3c19b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3c1bc;}
L1d3c1a5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3c1ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3c1bc;}
L1d3c1b5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3c1bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d3c1bc:;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
ecx=(esi+152);
CP(0x1d3c1cc)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,44);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c1fb;}
L1d3c1da:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3c1fb;}
L1d3c1e4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3c1ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3c1fb;}
L1d3c1f4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3c1fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3c1fb:;
eax=M32(esp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c3bb;}
L1d3c207:;
edi=M32(esp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c3bb;}
L1d3c213:;
ecx=(esp+80);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d3c21f)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=edi;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(esp,8);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+80);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,20)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,68)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,52)=x0;
CP(0x1d3c2ab)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x4=S_shufps(x4,x2,90);
x2=MV(esp,48);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x3=MV(esp,16);
x0=x5;
x3=S_subss(x3,x5);
x0=S_shufps(x0,x5,85);
x1=x5;
x2=S_subss(x2,x0);
x1=S_shufps(x1,x5,170);
x0=MV(esp,64);
x3=S_mulss(x3,x3);
x0=S_subss(x0,x1);
x2=S_mulss(x2,x2);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x1d3c34c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(esi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c38f;}
L1d3c361:;
eax=M32(esi,216);
M32(esi,184)=x0[0];
esp-=4;M32(esp,0)=0x415e07cu;
M32(eax,72)=x0[0];
ecx=M32(esi,220);
eax=M32(esi,184);
M32(ecx,76)=eax;
ecx=esi;
SG(esi);CP(0x1d3c38f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3c38f:;
{u8 a=M8(esi,181),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3c3bb;}
L1d3c398:;
esp-=4;M32(esp,0)=0x3f34c6cu;
ecx=esi;
M8(esi,181)=0x1u;
SG(esi);CP(0x1d3c3ab)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(esi,120);
esi=esi+0x68u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c3bb;}
L1d3c3b5:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1d3c3bb)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L1d3c3bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d3c3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
x0=v_d(M32(edi,192));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c406;}
L1d3c3f8:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c406)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c406:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,184));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c43c;}
L1d3c42e:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c43c)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c43c:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,204));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c472;}
L1d3c464:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c472)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c472:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,200));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c4a8;}
L1d3c49a:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c4a8)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c4a8:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,196));
M32(esp,12)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c4de;}
L1d3c4d0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c4de)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c4de:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3c500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x1=(V){0,0,0,0};
esi=ecx;
edx=M32(edi,4);
eax=(edx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+edx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,192);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c545;}
L1d3c530:;
esp-=4;M32(esp,0)=0x415e308u;
M32(esi,192)=x0[0];
SG(esi);CP(0x1d3c542)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d3c545:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c599;}
L1d3c568:;
eax=M32(esi,216);
M32(esi,184)=x0[0];
esp-=4;M32(esp,0)=0x415e07cu;
M32(eax,72)=x0[0];
ecx=M32(esi,220);
eax=M32(esi,184);
M32(ecx,76)=eax;
ecx=esi;
SG(esi);CP(0x1d3c596)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d3c599:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,204);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c5de;}
L1d3c5bc:;
eax=M32(esi,220);
ecx=esi;
M32(esi,204)=x0[0];
esp-=4;M32(esp,0)=0x415e26cu;
M32(eax,92)=x0[0];
SG(esi);CP(0x1d3c5db)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d3c5de:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,200);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c623;}
L1d3c601:;
eax=M32(esi,220);
ecx=esi;
M32(esi,200)=x0[0];
esp-=4;M32(esp,0)=0x415e2a0u;
M32(eax,88)=x0[0];
SG(esi);CP(0x1d3c620)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
x1=(V){0,0,0,0};
L1d3c623:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,x1);
{double a=v_f(x0),b=MF(esi,196);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3c665;}
L1d3c646:;
eax=M32(esi,220);
ecx=esi;
M32(esi,196)=x0[0];
esp-=4;M32(esp,0)=0x415e238u;
M32(eax,84)=x0[0];
SG(esi);CP(0x1d3c665)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3c665:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d3c670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
x0=x1;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c6be;}
L1d3c6ab:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c6b9)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d3c6be:;
edx=M32(esi,4);
x0=x1;
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c706;}
L1d3c6f3:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c701)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d3c706:;
edx=M32(esi,4);
x0=x1;
ecx=M32(esi,0);
eax=M32(esp,12);
x0=S_mulss(x0,x1);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
x0=S_mulss(x0,x1);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c756;}
L1d3c743:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c751)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d3c756:;
edx=M32(esi,4);
x0=x1;
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c79e;}
L1d3c78b:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c799)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp,16));
L1d3c79e:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
esi=M32(ebx,0);
eax=M32(eax,0);
x1=S_mulss(x1,v_d(M32(eax+ecx*4,0)));
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=x1[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d3c7de;}
L1d3c7d0:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3c7de)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d3c7de:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d3c800:;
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
esp-=4;M32(esp,0)=0x27f7865u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x4264444u,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d3c85c;}
L1d3c838:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4328a00u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d3c86d;}
L1d3c84d:;
M32(0x4264444u,0)=0x4328a08u;
eax=0x4328a08u;
L1d3c85c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d3c86d:;
esp-=4;M32(esp,0)=0x4328a00u;
CP(0x1d3c877)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4328a00u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3c84d;}
L1d3c883:;
M32(ebp-0x4u,0)=0x0u;
CP(0x1d3c88f)g_esp=esp;eax=f_9c9e40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x10u;
M8(ebp-0x28u,0)=0x0u;
ecx=esp;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1bu;
x0=MV(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x392809cu;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x4328a08u;
SG(ebx);CP(0x1d3c8ca)g_esp=esp;eax=f_1a5c7b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(0x4328c38u,0)=0x3928188u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d3c8dd)g_esp=esp;eax=f_1a5d710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3c8fd;}
L1d3c8e1:;
ecx=M32(0x4328a0cu,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x1d3c8f5)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x4328c38u;
goto L1d3c8fd;
L1d3c8fd:;
esp-=4;M32(esp,0)=0x28afa30u;
CP(0x1d3c907)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x4328a00u;
CP(0x1d3c914)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1d3c84d;
}
u32 f_1d3c980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3c980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d3c98b)g_esp=esp;eax=f_1d3c800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1d3c990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3c990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d3c99b)g_esp=esp;eax=f_1d3c800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3c9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1d3c9bb)g_esp=esp;eax=f_1d3c800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3c9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d3c9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d3c9e6)g_esp=esp;eax=f_1d3d500(0,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,20);
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3ca2c;}
L1d3ca0b:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ca2c;}
L1d3ca17:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3ca1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1d3ca2c;}
L1d3ca25:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x1d3ca2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3ca2c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3ca40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d3ca40:;
eax=M32(0x4264448u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d3ca56;}
L1d3ca49:;
CP(0x1d3ca4e)g_esp=esp;eax=f_1d3c800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264448u,0)=eax;
L1d3ca56:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3cae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d3cae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x39283c0u;
M32(edi,100)=0x39283b8u;
M32(edi,104)=0x39284ccu;
if((fa==fb)){goto L1d3cb44;}
L1d3cb20:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3cb44;}
L1d3cb29:;
CP(0x1d3cb2e)g_esp=esp;eax=f_1d3c980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d3cb35)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d3cb3d)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d3cb44)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d3cb44:;
ecx=edi;
SG(ebx);CP(0x1d3cb4b)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d3cb68;}
L1d3cb58:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d3cb65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d3cb68:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3cb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d3cb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x1d3cba7)g_esp=esp;eax=f_1d3c800(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(esp,44)=ebx;
SG(ebx);CP(0x1d3cbc7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3cc12;}
L1d3cbd0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x3928364u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x1d3cc01)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x392831cu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L1d3cc12:;
ecx=(esp+44);
CP(0x1d3cc1b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d3cc2a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d3cc2a);
}
u32 f_1d3cc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d3cc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=0x8u;
ecx=(edx+8);
M32(edi,12)=0x0u;
SG(ebx);CP(0x1d3cc4e)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(edi,0)=esi;
M32(edi,4)=0x10u;
M32(edi,8)=0x8u;
ecx=M32(ebp,8);
edx=M32(ebp,12);
M32(esi,0)=ecx;
M32(esi,4)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
M8(esi,8)=(u8)ecx;
eax=M32(ebp,20);
M32(esi,12)=eax;
eax=0x3d1c060u;
eax=eax&0xfffffffdu;
eax=eax|0x4u;
M32(edi,12)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d3cc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1d3cc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0x8u;
ecx=(edx+8);
M32(esi,12)=0x0u;
SG(ebx);CP(0x1d3ccae)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
M32(esi,4)=0x10u;
M32(esi,8)=0x8u;
ecx=M32(ebp,8);
edx=M32(ebp,12);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=M32(ebp,16);
M32(eax,8)=ecx;
eax=0x3d1c070u;
eax=eax&0xfffffffdu;
eax=eax|0x4u;
M32(esi,12)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1d3ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d3ccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
edi=edx;
x3=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x3=S_subss(x3,v_d(M32(edi,0)));
x1=v_d(M32(esi,8));
x1=S_subss(x1,v_d(M32(edi,8)));
x0=S_mulss(x0,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3cd3a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esp-=4;M32(esp,0)=ecx;
if((!(da>=db))){goto L1d3cd56;}
L1d3cd45:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1d3cd4f)g_esp=esp;eax=f_1d39fd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d3cd56:;
M32(esp,0)=x1[0];
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
CP(0x1d3cd68)g_esp=esp;eax=f_1d39680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esi,0));
x3=(V){0,0,0,0};
x1=v_d(M32(ebp-0x10u,0));
esp=esp+0xcu;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=M32(esi,8);
ebx=M32(ebp,8);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
M64(ebp-0x34u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_subss(x0,x1);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x30u,0)=x0[0];
x0=v_q(M64(edi,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x1cu,0)=x0[0];
if((!(da>db))){goto L1d3cdd3;}
L1d3cdc3:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x34u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1d3cdd0)g_esp=esp;eax=f_1d39fd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x3=(V){0,0,0,0};
L1d3cdd3:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1d3cded;}
L1d3cddd:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1d3cdea)g_esp=esp;eax=f_1d39fd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x3=(V){0,0,0,0};
L1d3cded:;
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1d3cf19;}
L1d3ce0e:;
x1=v_d(M32(ebp-0x20u,0));
x1=S_subss(x1,v_d(M32(ebp-0x34u,0)));
x2=v_d(M32(ebp-0x18u,0));
x2=S_subss(x2,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x40u,0)=0x0u;
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
M32(ebp-0x44u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x3);
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x3cu,0)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3ce58)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x14u,0));
eax=(ebp-0x14u);
x1=v_d(M32(ebp-0x8u,0));
edx=(ebp-0x8u);
x3=S_subss(x3,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
M32(ebp-0x10u,0)=x0[0];
ecx=(ebp-0x50u);
M32(esp,4)=x1[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
SG(ebx);g_x3=x3;CP(0x1d3ce89)g_esp=esp;eax=f_1d39350(ecx,edx);esp+=4;ecx=RG(ecx);
x3=v_d(M32(ebp-0x10u,0));
esp=esp+0xcu;
{double a=v_f(x3),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3cecc;}
L1d3ce9a:;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x1=S_divss(x1,x3);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x44u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x48u,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x3cu,0)=x1[0];
M32(ebp-0x40u,0)=x0[0];
L1d3cecc:;
x0=v_q(M64(ebp-0x34u,0));
esp=esp-0x8u;
eax=M32(ebp-0x4cu,0);
ecx=ebx;
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0x1d3cf12)g_esp=esp;eax=f_1d3a3f0(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d3cf19:;
x2=v_d(M32(ebp-0x20u,0));
edx=(ebp-0x90u);
x1=v_d(M32(ebp-0x2cu,0));
x3=v_d(M32(ebp-0x14u,0));
x2=S_addss(x2,v_d(M32(ebp-0x34u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x28u,0)));
x0=v_d(M32(0x398fc00u,0));
ecx=M32(ebx,44);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
eax=M32(ecx,0);
x2=S_mulss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
x3=S_mulss(x3,x0);
esp-=4;M32(esp,0)=0x1u;
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edx;
MV(ebp-0x90u,0)=x0;
edx=(ebp-0x24u);
M32(ebp-0x60u,0)=0x3f800000u;
x0=MV(ebx,28);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x38u);
M32(ebp-0x38u,0)=x2[0];
MV(ebp-0x24u,0)=x0;
esp-=4;M32(esp,0)=edx;
x0=v_d(M32(ebx,24));
edx=(ebp-0x44u);
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x3cu,0)=x0[0];
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=edx;
MV(ebp-0x80u,0)=x0;
edx=(ebp-0x80u);
x0=MV(0x3993a10u,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x30u,0)=x1[0];
MV(ebp-0x70u,0)=x0;
M32(ebp-0x5cu,0)=x2[0];
M32(ebp-0x58u,0)=x3[0];
M32(ebp-0x54u,0)=x1[0];
{u32 t=M32(eax,164);CP(0x1d3cfdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d3cff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d3cff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
edi=edx;
x3=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
x0=S_subss(x0,v_d(M32(edi,4)));
x3=S_subss(x3,v_d(M32(edi,0)));
x1=v_d(M32(esi,8));
x1=S_subss(x1,v_d(M32(edi,8)));
x0=S_mulss(x0,x0);
x3=S_mulss(x3,x3);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3d037)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3d067;}
L1d3d044:;
x0=S_addss(x0,v_d(M32(0x398f8a4u,0)));
ecx=M32(ebp,8);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1d3d060)g_esp=esp;eax=f_1d3b1e0(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d3d067:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x14u);
CP(0x1d3d07a)g_esp=esp;eax=f_1d39680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esi,0));
x1=(V){0,0,0,0};
x2=v_d(M32(ebp-0x14u,0));
esp=esp+0xcu;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=M32(esi,8);
ebx=M32(ebp,8);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x34u,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_subss(x0,x2);
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x2cu,0)=x0[0];
x0=v_q(M64(edi,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x38u,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x38u,0)=x0[0];
if((!(da>db))){goto L1d3d0e6;}
L1d3d0d5:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x30u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1d3d0e3)g_esp=esp;eax=f_1d3b1e0(ecx,edx);esp+=16;edx=RG(edx);
x1=(V){0,0,0,0};
L1d3d0e6:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d3d101;}
L1d3d0f0:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x3cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1d3d0fe)g_esp=esp;eax=f_1d3b1e0(ecx,edx);esp+=16;edx=RG(edx);
x1=(V){0,0,0,0};
L1d3d101:;
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
{double a=v_f(x0),b=MF(0x398f97cu,0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto L1d3d22d;}
L1d3d122:;
x2=v_d(M32(ebp-0x3cu,0));
x2=S_subss(x2,v_d(M32(ebp-0x30u,0)));
x3=v_d(M32(ebp-0x34u,0));
x3=S_subss(x3,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x44u,0)=0x0u;
x0=x2;
M32(ebp-0xcu,0)=x2[0];
x0=S_mulss(x0,x2);
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x1cu,0)=x3[0];
x0=S_addss(x0,x1);
M32(ebp-0x40u,0)=x3[0];
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3d16c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x18u,0));
eax=(ebp-0x18u);
x2=v_d(M32(ebp-0x8u,0));
edx=(ebp-0x8u);
x3=S_subss(x3,v_d(M32(ebp-0x10u,0)));
esp=esp-0x8u;
M32(ebp-0x14u,0)=x0[0];
ecx=(ebp-0x24u);
M32(esp,4)=x2[0];
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
SG(ebx);g_x3=x3;CP(0x1d3d19d)g_esp=esp;eax=f_1d39350(ecx,edx);esp+=4;ecx=RG(ecx);
x3=v_d(M32(ebp-0x14u,0));
esp=esp+0xcu;
{double a=v_f(x3),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3d1e0;}
L1d3d1ae:;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x1=S_divss(x1,x3);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x48u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x40u,0)=x1[0];
M32(ebp-0x44u,0)=x0[0];
L1d3d1e0:;
x0=v_q(M64(ebp-0x30u,0));
esp=esp-0x8u;
eax=M32(ebp-0x20u,0);
ecx=ebx;
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0x1d3d226)g_esp=esp;eax=f_1d3b3b0(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d3d22d:;
x0=v_d(M32(ebp-0x3cu,0));
edx=(ebp-0x3cu);
x0=S_addss(x0,v_d(M32(ebp-0x30u,0)));
x2=v_d(M32(0x398fc00u,0));
ecx=M32(ebx,4);
eax=M32(0x3d1dc8cu,0);
esp-=4;M32(esp,0)=edx;
x0=S_mulss(x0,x2);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x34u,0)=eax;
x0=S_mulss(x0,x2);
M32(ebp-0x40u,0)=x0[0];
x0=v_q(M64(0x3d1dc84u,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=v_d(M32(ecx,20));
x1=v_d(M32(ecx,24));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
eax=M32(ecx,0);
x1=S_mulss(x1,x2);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_mulss(x1,v_d(M32(ebx,0)));
x1=S_mulss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,28);CP(0x1d3d2bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d3d2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d3d2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
x3=v_d(M32(ecx,0));
eax=edx;
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x1=v_d(M32(ecx,8));
x3=S_subss(x3,v_d(M32(eax,0)));
x1=S_subss(x1,v_d(M32(eax,8)));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(eax+4);
esp-=4;M32(esp,0)=edi;
edi=(ecx+4);
x0=S_mulss(x0,x0);
M32(ebp-0xcu,0)=eax;
x3=S_mulss(x3,x3);
M32(ebp-0x8u,0)=ecx;
x1=S_mulss(x1,x1);
x0=S_addss(x0,x3);
M32(ebp-0x10u,0)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3d324)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x10u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1d3d34f;}
L1d3d32e:;
x0=v_d(M32(edi,0));
eax=esi;
{double a=v_f(x0),b=MF(ebx,0);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){edi=ebx;}
{double a=v_f(x0),b=MF(edi,0);da=a;db=b;}
if((da>db)){eax=edi;}
eax=M32(eax,0);
M32(esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d3d34f:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
edx=(ebp-0x18u);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d3d366)g_esp=esp;eax=f_1d39680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
x6=(V){0,0,0,0};
x5=v_d(M32(ebp-0x14u,0));
esp=esp+0xcu;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
x1=v_d(M32(ebp-0x18u,0));
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xcu,0);
M64(ebp-0x28u,0)=v_lo64(x0);
x4=v_d(M32(ebp-0x24u,0));
x4=S_subss(x4,x5);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x34u,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x30u,0));
x2=S_subss(x2,x1);
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x30u,0)=x2[0];
if((!(da>db))){goto L1d3d3e5;}
L1d3d3c8:;
x0=v_d(M32(edi,0));
ecx=(ebp-0x24u);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=esi;
x0=v_d(M32(esi,0));
if((!(da>db))){ecx=edi;}
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(esi,0)=eax;
L1d3d3e5:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1d3d407;}
L1d3d3ea:;
x0=v_d(M32(ebx,0));
ecx=(ebp-0x30u);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=esi;
x0=v_d(M32(esi,0));
if((!(da>db))){ecx=ebx;}
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(esi,0)=eax;
L1d3d407:;
x3=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0x34u,0));
x3=S_subss(x3,x5);
x5=v_d(M32(esi,0));
x3=S_subss(x3,x1);
{double a=v_f(x3),b=MF(0x398f97cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3d4af;}
L1d3d42a:;
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
x1=v_d(M32(ebp-0x2cu,0));
esp=esp-0x8u;
x1=S_subss(x1,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x6);
M32(esp,4)=x3[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3d457)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(ebp-0x18u,0));
eax=(ebp-0x18u);
x3=S_subss(x3,v_d(M32(ebp-0x8u,0)));
M32(esp,0)=x0[0];
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x10u);
SG(ebx);g_x3=x3;CP(0x1d3d475)g_esp=esp;eax=f_1d39350(ecx,edx);esp+=4;ecx=RG(ecx);
x0=v_q(M64(ebp-0x28u,0));
esp=esp+0xcu;
x1=v_d(M32(esi,0));
eax=M32(ebp-0x1cu,0);
M64(ebp-0x34u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x30u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x30u,0)=x0[0];
if((!(da>db))){eax=esi;}
eax=M32(eax,0);
M32(esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d3d4af:;
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
x1=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x4);
eax=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x1);
if((!(da>db))){eax=esi;}
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x38u,0)=x0[0];
eax=M32(eax,0);
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d3d500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d3d500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f78c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
CP(0x1d3d531)g_esp=esp;eax=f_1d3c980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d53f;}
L1d3d53b:;
ecx=M32(eax,0);
goto L1d3d545;
L1d3d53f:;
ecx=M32(0x40f64bcu,0);
L1d3d545:;
eax=M32(g_fs,44);
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xe4u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d3d573)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d6af;}
L1d3d57e:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d3d58c)g_esp=esp;eax=f_1d37e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d3d5bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d6af;}
L1d3d5c7:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x3928174u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d650;}
L1d3d5ea:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d5f7;}
L1d3d5f1:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3d650;}
L1d3d5f7:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d60d;}
L1d3d605:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L1d3d60d:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d62b;}
L1d3d61d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3d62b;}
L1d3d626:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d3d62b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3d62b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3d64d;}
L1d3d62f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3d64d;}
L1d3d638:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3d63e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3d64d;}
L1d3d646:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3d64d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d3d64d:;
esi=M32(ebp-0x14u,0);
L1d3d650:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d3d693;}
L1d3d664:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d3d693;}
L1d3d673:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
L1d3d693:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d3d6af:;
ecx=(ebp-0x3cu);
CP(0x1d3d6b7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1d3d6c5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d3d6c5);
}
u32 f_1d3d6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1d3d6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=M32(eax,12);
ecx=ecx+M32(eax,4);
eax=M32(eax,0);
{u32 t=eax;CP(0x1d3d6eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3d6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3d6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esi,8));
M8(edx,8)=(u8)eax;
eax=M32(esi,12);
M32(edx,12)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3d720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3d720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,8);
ecx=ecx+M32(eax,4);
eax=M32(eax,0);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1d3d740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d3d740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(esi,8);
M32(edx,8)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3d760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1d3d760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x20u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=x0[0];
x3=(V){0,0,0,0};
x1=v_d(M32(esi,0));
x2=v_d(M32(esi,8));
x1=S_subss(x1,v_d(M32(edi,0)));
x2=S_subss(x2,v_d(M32(edi,8)));
x0=x1;
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x3);
M32(ebp-0x14u,0)=x2[0];
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3d7b4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esi,4));
eax=(ebp-0x20u);
x1=v_d(M32(ebp-0x20u,0));
edx=(ebp-0x18u);
x3=S_subss(x3,v_d(M32(edi,4)));
esp=esp-0x8u;
ecx=(ebp-0xcu);
x2=x0;
M32(ebp-0x8u,0)=x2[0];
M32(esp,4)=x1[0];
M32(esp,0)=x2[0];
esp-=4;M32(esp,0)=eax;
SG(ebx);g_x3=x3;CP(0x1d3d7e8)g_esp=esp;eax=f_1d39350(ecx,edx);esp+=4;ecx=RG(ecx);
x2=v_d(M32(ebp-0x8u,0));
esp=esp+0xcu;
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3d835;}
L1d3d7f9:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x0=x1;
x2=S_mulss(x2,x0);
M32(ebp-0x10u,0)=x2[0];
x2=(V){0,0,0,0};
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
L1d3d835:;
x0=v_q(M64(edi,0));
esi=M32(ebp,8);
eax=M32(edi,8);
edi=0;
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x48u,0)=eax;
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x38u,0)=x0[0];


L1d3d870:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
x0=S_mulss(x0,x2);
M32(ebp-0x28u,0)=x0[0];
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x0=S_divss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x34u,0)=v_lo64(x0);
fp_push(MD(ebp-0x34u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3d8a2)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x34u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x34u,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_cvtpd2ps(x0,x0);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x24u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x30u,0)=x0[0];
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x0=S_divss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x44u,0)=v_lo64(x0);
fp_push(MD(ebp-0x44u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x1d3d8f4)g_esp=esp;eax=f_26dffb0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x6cu);
x4=v_d(M32(ebp-0x28u,0));
ecx=(esi+8);
x0=(V){0,0,0,0};
x3=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x4);
MD(ebp-0x44u,0)=ST(0);fp_pop();
x2=v_q(M64(ebp-0x44u,0));
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
x2=S_cvtpd2ps(x2,x2);
x0=S_addss(x0,x1);
x2=S_subss(x2,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x4);
x2=S_mulss(x2,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
x0=S_addss(x0,x1);
x1=x2;
M32(ebp-0x64u,0)=x0[0];
x0=(V){0,0,0,0};
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x60u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_addss(x0,x2);
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ebp-0x48u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x54u,0)=x0[0];
CP(0x1d3d9d5)g_esp=esp;eax=f_deacd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3d9e4;}
L1d3d9de:;
x0=v_ss(x0,x0);
goto L1d3d9e8;
L1d3d9e4:;
x0=v_ss(x0,x1);
L1d3d9e8:;
x2=v_d(M32(ebp-0x8u,0));
M32(esi,0)=x0[0];
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d3d870;}
L1d3d9fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d3da10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d3da10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d56e1cu;
esp-=4;M32(esp,0)=eax;
CP(0x1d3da27)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d3da36;}
L1d3da2e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3da36:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3da40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1d3da40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
x0=v_q(M64(ecx,4));
M64(ebp-0x3cu,0)=v_lo64(x0);
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(edx,4));
M64(ebp-0x30u,0)=v_lo64(x0);
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(ebp-0x54u,0)=v_lo64(x0);
x0=v_q(M64(edx,16));
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x54u,0));
x2=x0;
x6=v_d(M32(ebp-0x50u,0));
x3=x4;
x5=v_d(M32(ebp-0x60u,0));
x7=v_d(M32(ebp-0x5cu,0));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
M32(ebp-0x18u,0)=x0[0];
x0=S_subss(x0,v_d(M32(ebp-0x38u,0)));
eax=M32(ecx,24);
x2=S_subss(x2,v_d(M32(ebp-0x3cu,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,12);
M32(ebp-0x8u,0)=x0[0];
x3=S_mulss(x3,x5);
esi=M32(ecx,12);
M32(ebp-0x40u,0)=edi;
x0=v_d(M32(ebp-0x40u,0));
x1=x0;
M32(ebp-0x1cu,0)=x0[0];
x0=x6;
M32(ebp-0x4cu,0)=eax;
eax=M32(edx,24);
x0=S_mulss(x0,x7);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x34u,0)=esi;
x1=S_subss(x1,v_d(M32(ebp-0x34u,0)));
x3=S_addss(x3,x0);
eax=M32(ebp,8);
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(ebp-0x58u,0));
x0=S_mulss(x0,x3);
M32(ebp-0xcu,0)=x3[0];
x3=v_d(M32(ebp-0x4u,0));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x5);
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(ebp-0x8u,0));
x3=S_mulss(x3,x6);
x3=S_addss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x7);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x2=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x0);
x2=S_subss(x2,x0);
x0=x2;
x2=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3dc17;}
L1d3db91:;
x1=S_divss(x1,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x3);
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x1);
x1=v_d(M32(ebp-0x10u,0));
x4=S_mulss(x4,x0);
x6=S_mulss(x6,x0);
x4=S_addss(x4,v_d(M32(ebp-0x3cu,0)));
x1=S_mulss(x1,x0);
x6=S_addss(x6,v_d(M32(ebp-0x38u,0)));
x5=S_mulss(x5,x3);
x1=S_addss(x1,v_d(M32(ebp-0x34u,0)));
M32(eax,0)=x4[0];
M32(eax,4)=x6[0];
x7=S_mulss(x7,x3);
M32(eax,8)=x1[0];
x5=S_addss(x5,v_d(M32(ebp-0x20u,0)));
eax=M32(ebp,12);
x7=S_addss(x7,v_d(M32(ebp-0x18u,0)));
x2=S_mulss(x2,x3);
x2=S_addss(x2,v_d(M32(ebp-0x1cu,0)));
M32(eax,0)=x5[0];
M32(eax,4)=x7[0];
M32(eax,8)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d3dc17:;
x0=v_q(M64(ebp-0x28u,0));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
M32(eax,8)=esi;
eax=M32(ebp,12);
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d3dc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d3dc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f7911u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x39286f8u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1d3dc6c)g_esp=esp;eax=f_9c67e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(edi,0)=0x39288a0u;
M32(edi,100)=0x39289d0u;
M32(edi,104)=0x39289acu;
CP(0x1d3dc8c)g_esp=esp;eax=f_1d40b70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,12)=eax;
if((fa==fb)){goto L1d3dcc1;}
L1d3dc98:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3dcc1;}
L1d3dca1:;
CP(0x1d3dca6)g_esp=esp;eax=f_1d40b70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d3dcad)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d3dcb5)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+4);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1d3dcc1:;
M32(ebp-0x4u,0)=0x1u;
esi=(edi+212);
ecx=(ebp-0x14u);
M32(edi,0)=0x3928ad8u;
M32(edi,100)=0x3928ad0u;
M32(edi,104)=0x3928be4u;
M32(edi,184)=0x40a00000u;
M32(edi,188)=0x3dcccccdu;
M32(edi,192)=0x42b40000u;
M32(edi,196)=0x42b40000u;
M8(edi,200)=0x0u;
M32(edi,204)=0x0u;
M32(edi,208)=0x0u;
M32(ebp-0x14u,0)=esi;
SG(ebx);SG(edi);CP(0x1d3dd30)g_esp=esp;eax=f_a84f10(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3d140b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3dd8e;}
L1d3dd47:;
eax=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3dd52;}
L1d3dd4d:;
esi=M32(eax,52);
goto L1d3dd54;
L1d3dd52:;
esi=0;
L1d3dd54:;
eax=M32(0x4264450u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d3dd6a;}
L1d3dd5d:;
CP(0x1d3dd62)g_esp=esp;eax=f_1d409f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x4264450u,0)=eax;
L1d3dd6a:;
edx=M32(eax,16);
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3799910u;
esp=esp-0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L1d3dd81;}
L1d3dd7f:;
eax=M32(eax,0);
L1d3dd81:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(edi);CP(0x1d3dd8e)g_esp=esp;eax=f_184f4b0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
L1d3dd8e:;
esp-=4;M32(esp,0)=0x58u;
M32(edi,176)=0x1au;
SG(ebx);CP(0x1d3dd9f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3def4;}
L1d3ddac:;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6u;
ecx=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d3ddc4)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x3928c28u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x3f800000u;
M32(esi,76)=0x3f800000u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
eax=M32(esi,36);
M32(eax,64)=0x3f800000u;
eax=M32(esi,36);
M8(ebp-0x4u,0)=0x2u;
M32(eax,56)=0x3f800000u;
eax=M32(edi,184);
M32(edi,204)=esi;
M32(esi,72)=eax;
{u32 t=M32(edi,204);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,172);
CP(0x1d3de48)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x1d3de4f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3def4;}
L1d3de5c:;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x19u;
ecx=esi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1d3de74)g_esp=esp;eax=f_a7ede0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(esi,0)=0x3928c08u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x3fc90fdbu;
M32(esi,100)=0x3fc90fdbu;
M32(edi,208)=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d3def4:;
ecx=(ebp-0x24u);
CP(0x1d3defc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1d3df0a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d3df0a);
}
u32 f_1d3df10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d3df10:;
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
ecx=M32(edi,204);
M32(edi,0)=0x3928ad8u;
M32(edi,100)=0x3928ad0u;
M32(edi,104)=0x3928be4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3df50;}
L1d3df4a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d3df50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3df50:;
ecx=M32(edi,208);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3df60;}
L1d3df5a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d3df60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3df60:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,212);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3df76;}
L1d3df71:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1d3df76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3df76:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x39288a0u;
M32(edi,100)=0x39289d0u;
M32(edi,104)=0x39289acu;
if((fa==fb)){goto L1d3dfbe;}
L1d3df9a:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3dfbe;}
L1d3dfa3:;
CP(0x1d3dfa8)g_esp=esp;eax=f_1d40b70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1d3dfaf)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1d3dfb7)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1d3dfbe)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1d3dfbe:;
ecx=edi;
SG(ebx);CP(0x1d3dfc5)g_esp=esp;eax=f_9c6a50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1d3dfe2;}
L1d3dfd2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1d3dfdf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d3dfe2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d3e000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,20);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1d3e017;}
L1d3e015:;
ecx=M32(ecx,0);
L1d3e017:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3799a24u;
CP(0x1d3e023)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d3e03a;}
L1d3e02a:;
{u8 a=M8(esi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3e03a;}
L1d3e033:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3e03a:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3e050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(0x398fab0u,0));
x0=S_maxss(x0,v_d(M32(ebp,8)));
{double a=v_f(x0),b=MF(ecx,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e08b;}
L1d3e06e:;
eax=M32(ecx,204);
M32(ecx,184)=x0[0];
esp-=4;M32(esp,0)=0x415e370u;
M32(eax,72)=x0[0];
SG(esi);CP(0x1d3e08b)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e08b:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3e090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(0x3990c50u,0));
eax=(ebp-0x4u);
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
{double a=v_f(x0),b=MF(ebp,8);da=a;db=b;}
edx=(ebp+8);
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3e0c2;}
L1d3e0bc:;
x0=v_ss(x0,x0);
goto L1d3e0c6;
L1d3e0c2:;
x0=v_ss(x0,x1);
L1d3e0c6:;
{double a=v_f(x0),b=MF(ecx,192);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e0fc;}
L1d3e0d3:;
M32(ecx,192)=x0[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
eax=M32(ecx,208);
esp-=4;M32(esp,0)=0x415e3d8u;
x0=S_divss(x0,x1);
M32(eax,96)=x0[0];
SG(esi);CP(0x1d3e0fc)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e0fc:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3e110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(0x3990c50u,0));
eax=(ebp-0x4u);
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
{double a=v_f(x0),b=MF(ebp,8);da=a;db=b;}
edx=(ebp+8);
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d3e142;}
L1d3e13c:;
x0=v_ss(x0,x0);
goto L1d3e146;
L1d3e142:;
x0=v_ss(x0,x1);
L1d3e146:;
{double a=v_f(x0),b=MF(ecx,196);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e17c;}
L1d3e153:;
M32(ecx,196)=x0[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
eax=M32(ecx,208);
esp-=4;M32(esp,0)=0x415e40cu;
x0=S_divss(x0,x1);
M32(eax,100)=x0[0];
SG(esi);CP(0x1d3e17c)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e17c:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d3e190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=(u8)eax,b=M8(edi,200);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3e1f8;}
L1d3e1a3:;
edx=M32(edi,208);
ecx=M32(edi,172);
M8(edi,200)=(u8)eax;
esp-=4;M32(esp,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d3e1c1;}
L1d3e1ba:;
CP(0x1d3e1bf)g_esp=esp;eax=f_17f8e50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
goto L1d3e1c6;
L1d3e1c1:;
CP(0x1d3e1c6)g_esp=esp;eax=f_17f8f50(ecx,0);esp+=8;edx=RG(edx);
L1d3e1c6:;
eax=(ebp+8);
M32(ebp,8)=0x415e3d8u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+92);
SG(ebx);CP(0x1d3e1d9)g_esp=esp;eax=f_738160(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
eax=(ebp+8);
M32(ebp,8)=0x415e40cu;
esp-=4;M32(esp,0)=eax;
ecx=(edi+92);
SG(ebx);CP(0x1d3e1ec)g_esp=esp;eax=f_738160(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=0x415e3a4u;
ecx=edi;
SG(esi);CP(0x1d3e1f8)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e1f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3e200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,8));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(ecx,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e230;}
L1d3e21e:;
esp-=4;M32(esp,0)=0x415e440u;
M32(ecx,188)=x0[0];
SG(esi);CP(0x1d3e230)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e230:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d3e240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(0x398fab0u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
eax=(edx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=S_maxss(x0,v_d(M32(eax+edx*4,0)));
{double a=v_f(x0),b=MF(esi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e28e;}
L1d3e271:;
eax=M32(esi,204);
M32(esi,184)=x0[0];
esp-=4;M32(esp,0)=0x415e370u;
M32(eax,72)=x0[0];
SG(esi);CP(0x1d3e28e)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e28e:;
ecx=M32(edi,4);
eax=(ecx+1);
M32(edi,4)=eax;
eax=M32(edi,0);
eax=M32(eax,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
{double a=v_f(x0),b=MF(esi,188);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d3e2c9;}
L1d3e2b5:;
esp-=4;M32(esp,0)=0x415e440u;
ecx=esi;
M32(esi,188)=x0[0];
SG(esi);CP(0x1d3e2c9)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1d3e2c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
L1d3e2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d3e369;}
L1d3e2e8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3e3da;}
L1d3e2f1:;
CP(0x1d3e2f6)g_esp=esp;eax=f_9c6d80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d3e305)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,204);
x0=v_q(M64(esp,52));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,60);
M32(ecx,68)=eax;
ecx=M32(esi,208);
x0=v_q(M64(esp,52));
M64(ecx,60)=v_lo64(x0);
eax=M32(esp,60);
M32(ecx,68)=eax;
x2=v_d(M32(esp,16));
x1=v_d(M32(esp,28));
ecx=M32(esi,208);
x0=v_d(M32(esp,40));
x2=S_unpcklps(x2,x1);
M32(esp,12)=x0[0];
eax=M32(esp,12);
M64(ecx,84)=v_lo64(x2);
M32(ecx,92)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d3e369:;
CP(0x1d3e36e)g_esp=esp;eax=f_9c6ce0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,212);CP(0x1d3e37d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,204);
x0=v_q(M64(esp,52));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,60);
M32(ecx,56)=eax;
ecx=M32(esi,208);
x0=v_q(M64(esp,52));
M64(ecx,48)=v_lo64(x0);
eax=M32(esp,60);
M32(ecx,56)=eax;
x2=v_d(M32(esp,16));
x1=v_d(M32(esp,28));
ecx=M32(esi,208);
x0=v_d(M32(esp,40));
x2=S_unpcklps(x2,x1);
M32(esp,12)=x0[0];
eax=M32(esp,12);
M64(ecx,72)=v_lo64(x2);
M32(ecx,80)=eax;
L1d3e3da:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3e3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
M32(esp,8)=ecx;
eax=(ecx+140);
esp-=4;M32(esp,0)=edi;
ecx=(esp+16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d3e414)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
esi=esi|0xffffffffu;
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e444;}
L1d3e425:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e444;}
L1d3e42e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e434)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e444;}
L1d3e43d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e444)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e444:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3e454)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,144));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+140);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,12);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,148));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1d3e4e3)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e510;}
L1d3e4f1:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e510;}
L1d3e4fa:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e500)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e510;}
L1d3e509:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e510)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e510:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3e520)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x3=MV(eax,12);
ecx=(ecx+140);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,16);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x1d3e5af)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e5dc;}
L1d3e5bd:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e5dc;}
L1d3e5c6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e5cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e5dc;}
L1d3e5d5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e5dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e5dc:;
edi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3e5ec)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,12);
x4=MV(eax,0);
x2=MV(eax,16);
ecx=(ecx+152);
x3=MV(eax,32);
eax=(esp+16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,52)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,36)=x0;
CP(0x1d3e67c)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,20);
eax=M32(eax,0);
M32(esp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e6a8;}
L1d3e68a:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e6a8;}
L1d3e693:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e699)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3e6a8;}
L1d3e6a1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e6a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e6a8:;
esi=M32(esp,8);
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3e6b8)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,96)=x5;
x0=S_shufps(x0,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
MV(esp,16)=x0;
x0=S_subss(x0,v_d(M32(esp,32)));
x1=x5;
x1=S_shufps(x1,x5,170);
MV(esp,80)=x1;
x1=S_subss(x1,v_d(M32(esp,48)));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3e762)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f8a4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d3e797;}
L1d3e76f:;
eax=M32(ebp,8);
x0=MV(esp,64);
M32(eax,0)=x0[0];
x0=MV(esp,32);
M32(eax,4)=x0[0];
x0=MV(esp,48);
M32(eax,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d3e797:;
x1=MV(esp,64);
x1=S_subss(x1,v_d(M32(esp,96)));
x3=MV(esp,32);
x2=MV(esp,48);
x3=S_subss(x3,v_d(M32(esp,16)));
x2=S_subss(x2,v_d(M32(esp,80)));
x0=x1;
MV(esp,64)=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,32)=x3;
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
MV(esp,48)=x2;
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3e7e9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=v_d(M32(eax,184));
eax=M32(ebp,8);
x2=x3;
x2=S_mulss(x2,v_d(M32(esp,24)));
x0=x3;
x3=S_mulss(x3,v_d(M32(esp,56)));
x0=S_mulss(x0,v_d(M32(esp,40)));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_addss(x3,v_d(M32(esp,88)));
x0=S_mulss(x0,x1);
x2=S_addss(x2,v_d(M32(esp,8)));
x0=S_addss(x0,v_d(M32(esp,72)));
M32(eax,0)=x3[0];
M32(eax,4)=x2[0];
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3e850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3e850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
eax=(ecx+152);
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esp+20);
M32(esp,16)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1d3e878)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
esi=esi|0xffffffffu;
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e8a8;}
L1d3e889:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e8a8;}
L1d3e892:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e898)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e8a8;}
L1d3e8a1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e8a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e8a8:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3e8bb)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,144));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,16);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,12);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,148));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1d3e944)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3e971;}
L1d3e952:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e971;}
L1d3e95b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3e961)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3e971;}
L1d3e96a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3e971)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3e971:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3e984)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,156));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,28);
x4=MV(eax,0);
ecx=ecx+0x8cu;
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=M32(ebp,16);
x5=S_mulps(x5,x0);
x0=v_d(M32(edi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(edi,160));
x4=S_shufps(x4,x1,68);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
M32(eax,0)=x5[0];
x1=x5;
x0=S_shufps(x0,x5,85);
M32(eax,4)=x0[0];
x1=S_shufps(x1,x5,170);
M32(eax,8)=x1[0];
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1d3ea13)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3ea40;}
L1d3ea21:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ea40;}
L1d3ea2a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3ea30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ea40;}
L1d3ea39:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3ea40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3ea40:;
edi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1d3ea53)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,16);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+20);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,52)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,36)=x0;
CP(0x1d3eadd)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,24);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3eb09;}
L1d3eaeb:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3eb09;}
L1d3eaf4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d3eafa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3eb09;}
L1d3eb02:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d3eb09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3eb09:;
esi=M32(esp,12);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3eb1c)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,80)=x5;
x1=S_shufps(x1,x5,85);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
MV(esp,96)=x1;
x1=S_subss(x1,v_d(M32(esp,32)));
x0=x5;
x0=S_shufps(x0,x5,170);
x3=x0;
M32(esp,20)=x2[0];
x3=S_subss(x3,v_d(M32(esp,48)));
MV(esp,112)=x0;
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,16)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3ebe4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398f8a4u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d3ec19;}
L1d3ebf1:;
eax=M32(ebp,8);
x0=MV(esp,80);
M32(eax,0)=x0[0];
x0=MV(esp,96);
M32(eax,4)=x0[0];
x0=MV(esp,112);
M32(eax,8)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d3ec19:;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
eax=M32(esp,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=v_d(M32(eax,184));
eax=M32(ebp,8);
x2=x3;
x2=S_mulss(x2,v_d(M32(esp,4)));
x0=x3;
x3=S_mulss(x3,v_d(M32(esp,12)));
x0=S_mulss(x0,v_d(M32(esp,8)));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x3=S_addss(x3,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
x2=S_addss(x2,v_d(M32(esp,24)));
x0=S_addss(x0,v_d(M32(esp,40)));
M32(eax,0)=x3[0];
M32(eax,4)=x2[0];
M32(eax,8)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3ec80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3ec80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xc8u;
eax=ecx;
ecx=(esp+48);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,32)=eax;
CP(0x1d3eca4)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3ecd4;}
L1d3ecb5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ecd4;}
L1d3ecbe:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3ecc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ecd4;}
L1d3eccd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3ecd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d3ecd4:;
ecx=M32(esp,28);
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x98u;
CP(0x1d3ece8)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3ed14;}
L1d3ecf6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3ed14;}
L1d3ecff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3ed05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3ed14;}
L1d3ed0d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3ed14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3ed14:;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3efbf;}
L1d3ed20:;
esi=M32(esp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3efbf;}
L1d3ed2c:;
eax=(esp+160);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3ed3b)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(edi,132));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+160);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(edi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(edi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,68)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,100)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,84)=x0;
CP(0x1d3edc6)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,112)=x5;
x1=S_shufps(x1,x5,85);
x0=x5;
x0=S_shufps(x0,x5,170);
x2=x5;
x2=S_subss(x2,v_d(M32(esp,64)));
x3=x0;
x3=S_subss(x3,v_d(M32(esp,96)));
MV(esp,128)=x1;
x1=S_subss(x1,v_d(M32(esp,80)));
MV(esp,144)=x0;
M32(esp,24)=x2[0];
M32(esp,32)=x2[0];
x0=x1;
M32(esp,20)=x1[0];
M32(esp,36)=x1[0];
M32(esp,44)=x3[0];
M32(esp,40)=x3[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3eea6)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
M32(esp,56)=x0[0];
if((!(da>db))){goto L1d3efbf;}
L1d3eeb9:;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
x1=v_d(M32(0x398fe6cu,0));
if((!(da>db))){goto L1d3eef8;}
L1d3eeca:;
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(esp,32)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,44)));
M32(esp,36)=x0[0];
M32(esp,40)=x1[0];
L1d3eef8:;
eax=(esp+32);
M32(esp,44)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
edx=(esp+48);
M32(esp,52)=0x0u;
ecx=(esp+164);
M32(esp,56)=0x0u;
CP(0x1d3ef25)g_esp=esp;eax=f_de4440(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp=esp+0x4u;
x2=MV(esp,80);
x0=MV(eax,0);
x1=MV(esp,64);
x3=MV(esp,144);
x1=S_addss(x1,v_d(M32(esp,112)));
x2=S_addss(x2,v_d(M32(esp,128)));
x3=S_addss(x3,v_d(M32(esp,96)));
MV(ecx,0)=x0;
x0=MV(eax,16);
MV(ecx,16)=x0;
eax=M32(eax,32);
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
M32(ecx,32)=eax;
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_unpcklps(x1,x2);
M64(ecx,36)=v_lo64(x1);
M32(esp,40)=x3[0];
eax=M32(esp,40);
M32(ecx,44)=eax;
eax=M32(esp,28);
x1=v_d(M32(eax,188));
eax=M32(ebp,12);
x0=x1;
x0=S_addss(x0,v_d(M32(esp,56)));
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
M32(eax,8)=x1[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d3efbf:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3efd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3efd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
M8(esp,11)=(u8)eax;
eax=(esp+256);
esp-=4;M32(esp,0)=eax;
CP(0x1d3effa)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,12);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
eax=(esp+256);
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
esp-=4;M32(esp,0)=eax;
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,180)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,244)=x0;
MV(esp,212)=x1;
M32(esp,116)=x5[0];
M32(esp,120)=x1[0];
M32(esp,124)=x0[0];
CP(0x1d3f0a4)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
eax=M32(ebp,16);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(eax,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,160)=x5;
x1=x5;
x0=S_shufps(x0,x5,170);
x1=S_shufps(x1,x5,85);
MV(esp,224)=x0;
MV(esp,192)=x1;
M32(esp,124)=x5[0];
M32(esp,128)=x1[0];
ecx=M32(ebp,12);
eax=(esp+256);
esp-=4;M32(esp,0)=eax;
M32(esp,136)=x0[0];
CP(0x1d3f154)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,12);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,144));
x2=S_unpcklps(x2,x3);
x0=S_shufps(x0,x0,0);
x5=x2;
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+256);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(ecx,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,148));
ecx=M32(ebp,16);
x4=S_unpckhps(x4,x3);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x1=x5;
M32(esp,76)=x5[0];
x0=x5;
x1=S_shufps(x1,x5,170);
x0=S_shufps(x0,x5,85);
M32(esp,80)=x0[0];
M32(esp,84)=x1[0];
CP(0x1d3f1e3)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x0=v_d(M32(ecx,144));
x2=S_unpcklps(x2,x3);
x5=x2;
x0=S_shufps(x0,x0,0);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,140));
x2=S_shufps(x2,x3,244);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,148));
x4=S_unpckhps(x4,x3);
x3=v_d(M32(esp,224));
x3=S_subss(x3,v_d(M32(esp,240)));
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x2=v_d(M32(esp,160));
x2=S_subss(x2,v_d(M32(esp,176)));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
M32(esp,36)=x3[0];
M32(esp,28)=x2[0];
M32(esp,100)=x2[0];
x5=S_addps(x5,x4);
M32(esp,108)=x3[0];
x1=x5;
M32(esp,60)=x5[0];
x1=S_shufps(x1,x5,170);
x0=x5;
M32(esp,68)=x1[0];
x1=v_d(M32(esp,192));
x1=S_subss(x1,v_d(M32(esp,208)));
x0=S_shufps(x0,x5,85);
M32(esp,64)=x0[0];
M32(esp,32)=x1[0];
M32(esp,104)=x1[0];
x0=x1;
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3f2de)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esp,40)=x2[0];
M32(esp,96)=x0[0];
if((!(da>db))){goto L1d3f6b2;}
L1d3f2f9:;
{double a=v_f(x2),b=MF(0x398f9f4u,0);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x1=v_d(M32(esp,28));
x1=S_mulss(x1,x0);
M32(esp,28)=x1[0];
M32(esp,100)=x1[0];
x1=v_d(M32(esp,32));
x1=S_mulss(x1,x0);
M32(esp,32)=x1[0];
M32(esp,104)=x1[0];
x1=v_d(M32(esp,36));
x1=S_mulss(x1,x0);
M32(esp,36)=x1[0];
M32(esp,108)=x1[0];
if((!(da>db))){goto L1d3f6b8;}
L1d3f354:;
esp-=4;M32(esp,0)=0x3928708u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f360)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d3f3b4;}
L1d3f366:;
eax=M32(esi,76);
ecx=(esi+76);
x0=v_d(M32(esp,40));
M32(ecx,4)=eax;
M32(esp,44)=ecx;
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3f390;}
L1d3f384:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d3f39f;
L1d3f390:;
edx=(esp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d3f39b)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
L1d3f39f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x3928068u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3f3b4)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d3f3b4:;
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,184));
if((fa!=fb)){goto L1d3f40a;}
L1d3f3c2:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,44)=ecx;
M32(esp,12)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3f3e6;}
L1d3f3da:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d3f3f5;
L1d3f3e6:;
edx=(esp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d3f3f1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
L1d3f3f5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3799c20u;
esp-=4;M32(esp,0)=0x37f29e0u;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3f40a)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d3f40a:;
x1=v_d(M32(edi,184));
x0=v_d(M32(esp,40));
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(0x398f8a4u,0)));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d3f51f;}
L1d3f439:;
esp-=4;M32(esp,0)=0x39287c8u;
esp-=4;M32(esp,0)=0x39285e0u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f44a)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3f4f9;}
L1d3f455:;
x0=v_d(M32(esp,40));
{double a=v_f(x0),b=MF(edi,184);da=a;db=b;}
x1=v_d(M32(esp,32));
x0=v_d(M32(esp,28));
if((!(da>db))){goto L1d3f48d;}
L1d3f470:;
eax=M32(esp,108);
ecx=(esp+84);
x0=S_unpcklps(x0,x1);
M64(esp,100)=v_lo64(x0);
M64(esp,84)=v_lo64(x0);
M32(esp,92)=eax;
goto L1d3f4ba;
L1d3f48d:;
x2=v_d(M32(0x399a9d0u,0));
ecx=(esp+16);
x0=S_xorps(x0,x2);
x1=S_xorps(x1,x2);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,36));
x0=S_xorps(x0,x2);
M32(esp,20)=x1[0];
M32(esp,24)=x0[0];
L1d3f4ba:;
eax=M32(0x3d1dc44u,0);
x0=v_q(M64(0x3d1dc3cu,0));
M32(esp,144)=eax;
eax=(esp+136);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(esp+136);
M64(esp,148)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1d3f4f9)g_esp=esp;eax=f_a1aa70(ecx,edx);esp+=24;edx=RG(edx);
L1d3f4f9:;
eax=M32(0x3d1dc44u,0);
x0=v_q(M64(0x3d1dc3cu,0));
M32(esp,144)=eax;
eax=(esp+136);
M64(esp,136)=v_lo64(x0);
goto L1d3f543;
L1d3f51f:;
eax=M32(0x3d1dc8cu,0);
x0=v_q(M64(0x3d1dc84u,0));
M32(esp,156)=eax;
eax=(esp+148);
M64(esp,148)=v_lo64(x0);
L1d3f543:;
x0=v_d(M32(edi,188));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,48)=eax;
x1=v_d(M32(esp,192));
x1=S_subss(x1,v_d(M32(esp,208)));
x0=S_mulss(x0,v_d(M32(esi,24)));
x2=v_d(M32(esp,160));
x2=S_subss(x2,v_d(M32(esp,176)));
x3=v_d(M32(esp,224));
x3=S_subss(x3,v_d(M32(esp,240)));
M32(esp,56)=x0[0];
x0=x1;
x0=S_mulss(x0,x1);
M32(esp,44)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
M32(esp,12)=x2[0];
M32(esp,52)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3f5cc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=x0;
{double a=v_f(x4),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1d3f6a9;}
L1d3f5dc:;
x2=v_d(M32(0x398fe6cu,0));
ecx=(esp+16);
x2=S_divss(x2,x4);
eax=M32(esi,0);
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(esp,48)));
esp=esp-0x8u;
x1=S_mulss(x1,v_d(M32(esp,24)));
M32(esp,32)=x0[0];
x0=MV(esp,172);
x0=S_addss(x0,v_d(M32(esp,188)));
M32(esp,28)=x1[0];
x1=v_d(M32(0x398fc00u,0));
x2=S_mulss(x2,v_d(M32(esp,64)));
x0=S_mulss(x0,x1);
M32(esp,36)=x2[0];
M32(esp,96)=x0[0];
x0=MV(esp,204);
x0=S_addss(x0,v_d(M32(esp,220)));
x0=S_mulss(x0,x1);
M32(esp,100)=x0[0];
x0=MV(esp,236);
x0=S_addss(x0,v_d(M32(esp,252)));
x0=S_mulss(x0,x1);
M32(esp,104)=x0[0];
x0=v_d(M32(esi,20));
x0=S_mulss(x0,v_d(M32(0x398f8f4u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(esp,68)));
M32(esp,4)=x0[0];
M32(esp,0)=x4[0];
esp-=4;M32(esp,0)=ecx;
ecx=(esp+100);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,36);CP(0x1d3f6a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3f6a9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3f6b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1d3f6b8;
L1d3f6b2:;
M32(esp,40)=x0[0];
L1d3f6b8:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3fd41;}
L1d3f6c3:;
{u8 a=M8(edi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3fd41;}
L1d3f6d0:;
esp-=4;M32(esp,0)=0x3928624u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f6dc)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1d3f6e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esp+72);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
esp-=4;M32(esp,0)=eax;
CP(0x1d3f6f7)g_esp=esp;eax=f_a1a2d0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0x1d3f700)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x379ab40u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f70c)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,192));
if((fa!=fb)){goto L1d3f762;}
L1d3f71a:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,52)=ecx;
M32(esp,56)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3f73e;}
L1d3f732:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d3f74d;
L1d3f73e:;
edx=(esp+56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d3f749)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
L1d3f74d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x3799e7cu;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3f762)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d3f762:;
esp-=4;M32(esp,0)=0x3928640u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f76e)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x3=v_d(M32(edi,192));
eax=(esp+72);
esp-=4;M32(esp,0)=eax;
eax=(esp+116);
ecx=esi;
esp-=4;M32(esp,0)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d3f787)g_esp=esp;eax=f_a1b490(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3f78e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x379ab28u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f79a)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1d3f7a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esp+60);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
CP(0x1d3f7b8)g_esp=esp;eax=f_a1a2d0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,8);CP(0x1d3f7c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x379ab40u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f7cd)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(edi,196));
if((fa!=fb)){goto L1d3f823;}
L1d3f7db:;
eax=M32(esi,76);
ecx=(esi+76);
M32(ecx,4)=eax;
M32(esp,52)=ecx;
M32(esp,56)=x0[0];
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d3f7ff;}
L1d3f7f3:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto L1d3f80e;
L1d3f7ff:;
edx=(esp+56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d3f80a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,52);
L1d3f80e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x3799e7cu;
esp-=4;M32(esp,0)=0x32u;
ecx=(esi+64);
CP(0x1d3f823)g_esp=esp;eax=f_a1e3f0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
L1d3f823:;
esp-=4;M32(esp,0)=0x3928698u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3f82f)g_esp=esp;eax=f_a85190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
x3=v_d(M32(edi,196));
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d3f84b)g_esp=esp;eax=f_a1b490(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3f852)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,40));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
if((!(da>db))){goto L1d3fd41;}
L1d3f865:;
x1=v_d(M32(esp,32));
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(esp,72)));
x1=S_mulss(x1,v_d(M32(esp,76)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(esp,80)));
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1d3f899)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x1=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x1=S_mulss(x1,v_d(M32(esp,64)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(esp,60)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(esp,68)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1d3f8f2)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x1=v_d(M32(esp,40));
{double a=v_f(x1),b=MF(edi,192);da=a;db=b;}
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esp,48)=x0[0];
if((!(da>db))){goto L1d3fb0a;}
L1d3f91f:;
x4=v_d(M32(esp,32));
x6=v_d(M32(esp,36));
x3=x4;
x3=S_mulss(x3,v_d(M32(esp,80)));
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,76)));
x2=x6;
x5=v_d(M32(esp,28));
x2=S_mulss(x2,v_d(M32(esp,72)));
x1=x5;
x1=S_mulss(x1,v_d(M32(esp,76)));
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,80)));
M32(esp,16)=x3[0];
x3=S_mulss(x3,x3);
x2=S_subss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,72)));
M32(esp,20)=x2[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x2);
M32(esp,24)=x1[0];
x2=S_addss(x2,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d3fa71;}
L1d3f9a9:;
x2=v_d(M32(0x399a940u,0));
x3=x5;
x0=x4;
x3=S_andps(x3,x2);
x0=S_andps(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3f9dc;}
L1d3f9c2:;
x0=x6;
x0=S_andps(x0,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3f9dc;}
L1d3f9cd:;
x2=x4;
x3=(V){0,0,0,0};
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1d3f9ec;
L1d3f9dc:;
x3=x4;
x2=(V){0,0,0,0};
x3=S_xorps(x3,MV(0x399a9d0u,0));
x5=x6;
L1d3f9ec:;
x1=x2;
M32(esp,24)=x3[0];
x0=x5;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x5);
M32(esp,12)=x3[0];
M32(esp,20)=x5[0];
x0=S_addss(x0,x1);
M32(esp,16)=x2[0];
x1=x3;
M32(esp,44)=x2[0];
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3fa2c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3fa71;}
L1d3fa35:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
L1d3fa71:;
esp-=4;M32(esp,0)=0x379ae28u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3fa7d)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3928510u;
esp-=4;M32(esp,0)=0x39285a8u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3fa8e)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(edi,192));
ecx=esi;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x39285d0u;
g_x3=x3;CP(0x1d3faa7)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,40));
ecx=esi;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x379af18u;
g_x3=x3;CP(0x1d3fabe)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esp,40));
eax=(esp+100);
x0=S_subss(x0,v_d(M32(edi,192)));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
CP(0x1d3fafd)g_esp=esp;eax=f_a17550(ecx,0);esp+=24;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3fb04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(esp,48));
L1d3fb0a:;
{double a=v_f(x0),b=MF(edi,196);da=a;db=b;}
x1=v_d(M32(esp,68));
x6=v_d(M32(esp,60));
x5=v_d(M32(esp,64));
if((!(da>db))){goto L1d3fd41;}
L1d3fb29:;
x7=v_d(M32(0x399a9d0u,0));
x0=x5;
x4=v_d(M32(esp,36));
x2=v_d(M32(esp,32));
x4=S_xorps(x4,x7);
x3=v_d(M32(esp,28));
x2=S_xorps(x2,x7);
x0=S_mulss(x0,x4);
x3=S_xorps(x3,x7);
x1=S_mulss(x1,x2);
M32(esp,36)=x4[0];
x5=S_mulss(x5,x3);
x1=S_subss(x1,x0);
M32(esp,28)=x3[0];
x0=x6;
M32(esp,32)=x2[0];
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,68));
x4=S_mulss(x4,x3);
x6=S_mulss(x6,x2);
x0=S_subss(x0,x4);
M32(esp,16)=x1[0];
x4=v_d(M32(esp,36));
x5=S_subss(x5,x6);
x1=S_mulss(x1,x1);
M32(esp,20)=x0[0];
x0=S_mulss(x0,x0);
M32(esp,24)=x5[0];
x5=S_mulss(x5,x5);
x0=S_addss(x0,x1);
x0=S_addss(x0,x5);
x5=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d3fc8a;}
L1d3fbca:;
x1=v_d(M32(0x399a940u,0));
x6=x3;
x0=x2;
x6=S_andps(x6,x1);
x0=S_andps(x0,x1);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3fbf9;}
L1d3fbe3:;
x0=x4;
x0=S_andps(x0,x1);
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d3fbf9;}
L1d3fbee:;
x6=x2;
x1=x3;
x6=S_xorps(x6,x7);
goto L1d3fc0b;
L1d3fbf9:;
x5=x2;
x6=(V){0,0,0,0};
x5=S_xorps(x5,x7);
x1=x4;
M32(esp,96)=x5[0];
L1d3fc0b:;
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
M32(esp,24)=x5[0];
M32(esp,16)=x6[0];
x0=S_addss(x0,x1);
M32(esp,12)=x6[0];
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3fc45)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3fc8a;}
L1d3fc4e:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x1);
M32(esp,16)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
M32(esp,20)=x0[0];
x0=v_d(M32(esp,96));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
L1d3fc8a:;
esp-=4;M32(esp,0)=0x379ae28u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3fc96)g_esp=esp;eax=f_a16750(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3928510u;
esp-=4;M32(esp,0)=0x39285a8u;
ecx=esi;
SG(ebx);SG(edi);CP(0x1d3fca7)g_esp=esp;eax=f_a850b0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(edi,196));
ecx=esi;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x39285d0u;
g_x3=x3;CP(0x1d3fcc0)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(esp,48));
ecx=esi;
esp-=4;M32(esp,0)=0x3799a8cu;
esp-=4;M32(esp,0)=0x379af18u;
g_x3=x3;CP(0x1d3fcd7)g_esp=esp;eax=f_a85130(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esp,28));
eax=(esp+84);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,32));
M32(esp,88)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,92)=x0[0];
x0=v_d(M32(esp,48));
x0=S_subss(x0,v_d(M32(edi,196)));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
esp-=4;M32(esp,0)=eax;
CP(0x1d3fd3a)g_esp=esp;eax=f_a17550(ecx,0);esp+=24;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x1d3fd41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3fd41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d3fd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d3fd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x168u;
eax=ecx;
ecx=(esp+40);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+140);
M32(esp,44)=eax;
CP(0x1d3fd74)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,52);
edi=edi|0xffffffffu;
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3fda4;}
L1d3fd85:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3fda4;}
L1d3fd8e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3fd94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3fda4;}
L1d3fd9d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3fda4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3fda4:;
esi=M32(esp,12);
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3fdb4)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
ecx=M32(esp,40);
x4=MV(eax,0);
ecx=ecx+0x98u;
x2=MV(eax,16);
x3=MV(eax,32);
eax=(esp+48);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x2,90);
x4=S_shufps(x4,x3,8);
x5=S_addps(x5,x1);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x0=x5;
MV(esp,212)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,244)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,228)=x0;
CP(0x1d3fe4d)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,52);
eax=M32(eax,0);
M32(esp,12)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d3fe79;}
L1d3fe5b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d3fe79;}
L1d3fe64:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d3fe6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d3fe79;}
L1d3fe72:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d3fe79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d3fe79:;
esi=M32(esp,12);
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3fe89)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,132));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x2=MV(eax,16);
x3=MV(eax,32);
x5=x4;
x1=x4;
x5=S_shufps(x5,x2,197);
x1=S_shufps(x1,x2,172);
x5=S_shufps(x5,x5,248);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,128));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x0=v_d(M32(esi,136));
x4=S_shufps(x4,x2,90);
x0=S_shufps(x0,x0,0);
x5=S_addps(x5,x1);
x4=S_shufps(x4,x3,8);
x4=S_mulps(x4,x0);
x3=S_shufps(x3,x3,57);
x5=S_addps(x5,x4);
x5=S_addps(x5,x3);
x1=x5;
MV(esp,304)=x5;
x1=S_subss(x1,v_d(M32(esp,208)));
x2=x5;
x0=x5;
x0=S_shufps(x0,x5,170);
x2=S_shufps(x2,x5,85);
x3=x0;
x3=S_subss(x3,v_d(M32(esp,240)));
MV(esp,192)=x0;
MV(esp,176)=x2;
x2=S_subss(x2,v_d(M32(esp,224)));
x0=x1;
M32(esp,16)=x1[0];
x0=S_mulss(x0,x1);
M32(esp,24)=x3[0];
x1=x2;
M32(esp,20)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d3ff63)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
M32(esp,44)=x0[0];
if((!(da>db))){goto L1d40586;}
L1d3ff76:;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1d3ffb9;}
L1d3ff7f:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(esp,16)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,20)));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x1);
M32(esp,24)=x0[0];
L1d3ffb9:;
esi=M32(ebp,16);
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d3ffcb)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+320);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,152));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
MV(esp,292)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,276)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,148)=x0;
CP(0x1d4005c)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,144));
ecx=esi;
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x4=S_unpckhps(x4,x3);
x5=S_shufps(x5,x1,78);
x1=v_d(M32(eax,32));
eax=(esp+320);
x5=S_mulps(x5,x0);
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,140));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,148));
x0=S_shufps(x0,x0,0);
x4=S_shufps(x4,x1,68);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x4);
x0=x5;
MV(esp,260)=x5;
x0=S_shufps(x0,x5,170);
MV(esp,52)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
MV(esp,84)=x0;
CP(0x1d400e7)g_esp=esp;eax=f_98bba0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=v_d(M32(esi,156));
x0=S_shufps(x0,x0,0);
x4=MV(eax,0);
x3=MV(eax,12);
x1=v_d(M32(eax,28));
x2=x4;
x2=S_unpcklps(x2,x3);
x5=x2;
x5=S_shufps(x5,x1,78);
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,152));
x1=v_d(M32(eax,32));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x3,244);
x2=S_mulps(x2,x0);
x0=v_d(M32(esi,160));
x0=S_shufps(x0,x0,0);
x4=S_unpckhps(x4,x3);
x3=MV(esp,48);
x4=S_shufps(x4,x1,68);
x5=S_addps(x5,x2);
x4=S_mulps(x4,x0);
x5=S_addps(x5,x4);
x4=MV(esp,80);
x1=x5;
x6=x5;
x1=S_shufps(x1,x5,170);
x6=S_shufps(x6,x5,85);
x2=x1;
x0=x6;
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x3);
x2=S_subss(x2,x0);
x0=v_d(M32(0x399a9d0u,0));
x2=S_xorps(x2,x0);
M32(esp,28)=x2[0];
x2=x5;
x5=S_mulss(x5,x4);
x4=MV(esp,144);
x2=S_mulss(x2,x3);
x3=MV(esp,256);
x1=S_mulss(x1,x3);
x6=S_mulss(x6,x3);
x2=S_subss(x2,x1);
x1=MV(esp,272);
x6=S_subss(x6,x5);
x5=x1;
x1=S_mulss(x1,v_d(M32(esp,16)));
x5=S_mulss(x5,v_d(M32(esp,20)));
x2=S_xorps(x2,x0);
x6=S_xorps(x6,x0);
M32(esp,12)=x2[0];
x0=x4;
x4=S_mulss(x4,v_d(M32(esp,16)));
x0=S_mulss(x0,v_d(M32(esp,24)));
MV(esp,80)=x6;
x5=S_subss(x5,x0);
x0=MV(esp,288);
x6=x0;
x0=S_mulss(x0,v_d(M32(esp,20)));
x6=S_mulss(x6,v_d(M32(esp,24)));
x4=S_subss(x4,x0);
M32(esp,36)=x5[0];
x6=S_subss(x6,x1);
x1=x5;
x1=S_mulss(x1,x5);
MV(esp,144)=x4;
x0=x6;
M32(esp,32)=x6[0];
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d40239)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esp,80);
x2=v_d(M32(esp,12));
x5=v_d(M32(esp,28));
x1=x4;
x4=S_mulss(x4,v_d(M32(esp,16)));
x1=S_mulss(x1,v_d(M32(esp,20)));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,24));
x6=x0;
x0=S_mulss(x0,x5);
x5=S_mulss(x5,v_d(M32(esp,20)));
x6=S_mulss(x6,x2);
x4=S_subss(x4,x0);
x6=S_subss(x6,x1);
MV(esp,80)=x4;
M32(esp,12)=x6[0];
x2=S_mulss(x2,v_d(M32(esp,16)));
x1=x6;
x0=x4;
x1=S_mulss(x1,x6);
x5=S_subss(x5,x2);
x0=S_mulss(x0,x4);
x0=S_addss(x0,x1);
x1=x5;
M32(esp,28)=x5[0];
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1d402bb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x0=v_d(M32(esp,48));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d4035b;}
L1d402cd:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=MV(esp,144);
x2=v_d(M32(esp,24));
x6=x1;
x6=S_mulss(x6,v_d(M32(esp,32)));
x5=x1;
x5=S_mulss(x5,v_d(M32(esp,36)));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x6);
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,16)));
x2=S_subss(x2,x0);
M32(esp,48)=x6[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x5);
M32(esp,76)=x2[0];
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(esp,28)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esp,20)));
x1=S_subss(x1,x0);
M32(esp,32)=x1[0];
goto L1d403db;
L1d4035b:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x1);
x4=v_d(M32(esp,24));
x6=x2;
x1=x2;
x2=S_mulss(x2,v_d(M32(esp,28)));
x0=x4;
x1=S_mulss(x1,v_d(M32(esp,80)));
x6=S_mulss(x6,v_d(M32(esp,12)));
x5=x2;
x5=S_mulss(x5,v_d(M32(esp,20)));
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x6);
x5=S_subss(x5,x0);
M32(esp,28)=x1[0];
x1=S_mulss(x1,v_d(M32(esp,16)));
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,16)));
M32(esp,76)=x6[0];
M32(esp,32)=x2[0];
x4=S_subss(x4,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_subss(x1,x0);
M32(esp,48)=x4[0];
M32(esp,12)=x1[0];
L1d403db:;
ecx=(esp+96);
M32(esp,36)=x5[0];
CP(0x1d403ea)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
x0=v_d(M32(esp,24));
x3=v_d(M32(esp,20));
x2=v_d(M32(esp,16));
x1=MV(esp,208);
x1=S_addss(x1,v_d(M32(esp,304)));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,100)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,32));
edi=M32(ebp,8);
M32(esp,124)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,108)=x3[0];
x3=MV(esp,224);
M32(esp,104)=x0[0];
x0=v_d(M32(esp,48));
x3=S_addss(x3,v_d(M32(esp,176)));
M32(esp,96)=x2[0];
x2=MV(esp,240);
M32(esp,116)=x0[0];
x0=v_d(M32(esp,12));
x2=S_addss(x2,v_d(M32(esp,192)));
M32(esp,128)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x1=S_unpcklps(x1,x3);
M64(esp,132)=v_lo64(x1);
M64(esp,160)=v_lo64(x1);
x1=v_d(M32(esp,44));
x1=S_mulss(x1,x0);
M32(esp,140)=x2[0];
eax=M32(esp,140);
M32(esp,168)=eax;
eax=M32(esp,40);
M32(esp,44)=x1[0];
M32(esp,172)=x1[0];
x1=v_d(M32(eax,188));
eax=M32(edi,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
MV(esp,192)=x0;
esi=M32(eax,164);
M32(esp,12)=x1[0];
SG(edi);CP(0x1d40516)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,40);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,36);
ecx=M32(ecx,176);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
ecx=(ecx+ecx*2);
ecx=ecx+ecx;
x0=MV(eax+ecx*8,8);
eax=(esp+212);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+200);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
MV(esp,208)=x0;
eax=(esp+80);
x0=v_d(M32(esp,76));
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x0[0];
eax=(esp+132);
x0=v_d(M32(esp,48));
esp-=4;M32(esp,0)=eax;
M32(esp,92)=x0[0];
M32(esp,96)=x0[0];
{u32 t=esi;CP(0x1d40586)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d40586:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
